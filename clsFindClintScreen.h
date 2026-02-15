#pragma once
#include "clsBankClient.h"
#include"clsScreen.h"
#include"clsInputValidate.h"




class clsFindClintScreen:protected clsScreen
{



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


public: 


	static void ShowFindClientScreen(){
	
		if (!CheckAccessRights(clsUser::enPermissions::pFindClient))
		{
			return;
		}


		_DrawScreenHeader("Find Client Screen");


		string AccountNumber = "";

		cout << "please enter your account Number : ";
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber)) {

			cout << "invalid account number please enter account number again : ";
			AccountNumber = clsInputValidate::ReadString();

		}

		clsBankClient Client = clsBankClient::Find(AccountNumber);

		if (Client.IsEmpty()) {
			cout << "the Client not found : \n";

		}
		else {
			cout << "the Client fouded : \n";
		
		}
			_PrintClient(Client);
		





	}

};

