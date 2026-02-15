#pragma once

#include"clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"


class clsUpdateClientScreen:protected  clsScreen
{


	static void _ReadClientInfo(clsBankClient& Client) {

		cout << "\nEnter FirstName: ";
		Client.FirstName = clsInputValidate::ReadString();

		cout << "\nEnter LastName: ";
		Client.LastName = clsInputValidate::ReadString();

		cout << "\nEnter Email: ";
		Client.Email = clsInputValidate::ReadString();

		cout << "\nEnter Phone: ";
		Client.Phone = clsInputValidate::ReadString();

		cout << "\nEnter PinCode: ";
		Client.PinCode = clsInputValidate::ReadString();

		cout << "\nEnter Account Balance: ";
		Client.AccountBalance = clsInputValidate::ReadFloatNumber();


	}



	static void _PrintClient(clsBankClient Client)

	{
		cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFirstName   : " << Client.FirstName;
		cout << "\nLastName    : " << Client.LastName;
		cout << "\nFull Name   : " << Client.FullName();
		cout << "\nEmail       : " << Client.Email;
		cout << "\nPhone       : " << Client.Phone;
		cout << "\nAcc. Number : " << Client.AccountNumber();
		cout << "\nPassword    : " << Client.PinCode;
		cout << "\nBalance     : " << Client.AccountBalance;
		cout << "\n___________________\n";

	}




public :



	static void ShowUpdateClientScreen() {
	

		if (!CheckAccessRights(clsUser::enPermissions::pUpdateClients))
		{
			return;
		}

		_DrawScreenHeader("Update Client Screen ");

		string AccountNumber="";
	
		cout << "please enter your account Number : ";
		AccountNumber = clsInputValidate::ReadString();
	
		while (!clsBankClient::IsClientExist(AccountNumber)) {
	
			cout << "invalid account number please enter account number again : ";
			AccountNumber = clsInputValidate::ReadString();
	
		}
	
		clsBankClient Client = clsBankClient::Find(AccountNumber);
		_PrintClient(Client);

		cout << "\nAre you sure you want to update this client y/n? ";

		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{

			cout << "update client info ";
			cout << "\n________________________\n";
			_ReadClientInfo(Client);
			clsBankClient::enSaveResult SaveResult;
			SaveResult = Client.Save();


			switch (SaveResult)
			{
			case  clsBankClient::enSaveResult::svsucceeded:
			{
				cout << "\nAccount Addeded Successfully :-)\n";
				_PrintClient(Client);
				break;
			}
			case clsBankClient::enSaveResult::svFaildEmptyOpject:
			{
				cout << "\nError account was not saved because it's Empty";
				break;

			}
			}
		}
	}



};

