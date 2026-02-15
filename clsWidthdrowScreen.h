#pragma once
#include"clsScreen.h"
#include "clsBankClient.h"
#include"clsInputValidate.h"

using namespace std;
class clsWithrowScreen : protected clsScreen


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

	static void showWidthrowScreen() {

		_DrawScreenHeader("Whidthorw secreen ");





		string AccountNumber = "";

		cout << "please enter your account Number : ";
		AccountNumber = clsInputValidate::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber)) {

			cout << "invalid account number please enter account number again : ";
			AccountNumber = clsInputValidate::ReadString();

		}
		clsBankClient Clint = clsBankClient::Find(AccountNumber);

		_PrintClient(Clint);
		cout << endl;


		double Amount = 0;
		cout << "\nPlease enter Withdraw amount? ";
		Amount = clsInputValidate::ReadDblNumber();

		cout << "\nAre you sure you want to perform this transaction? ";
		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'Y' || Answer == 'y')
		{
			if (Clint.Withdraw(Amount))
			{
				cout << "\nAmount Withdrew Successfully.\n";
				cout << "\nNew Balance Is: " << Clint.AccountBalance;
			}
			else
			{
				cout << "\nCannot withdraw, Insuffecient Balance!\n";
				cout << "\nAmout to withdraw is: " << Amount;
				cout << "\nYour Balance is: " << Clint.AccountBalance;

			}
		}
		else
		{
			cout << "\nOperation was cancelled.\n";
		}

	}





	
};



