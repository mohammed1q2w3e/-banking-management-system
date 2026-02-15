#pragma once
#include"clsScreen.h"
#include "clsBankClient.h"
#include"clsInputValidate.h"

using namespace std;
class clsDepositScreen: protected clsScreen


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

	static void showDepositScreen() {

		_DrawScreenHeader("deposit secreen ");




		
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

		cout << "please enter the deposit ammount";
		int DepositAmount = clsInputValidate::ReadIntNumber("please enter the deposit ammount ");

		cout << "are you sure do you want to deposit this ammount : ";
		char an;
		cin >> an;
		if (an == 'y') {

			Clint.Deposit(DepositAmount);
			cout << "ammount deposit successfuly ";
			cout << "your balance is : "
			<<Clint.AccountBalance;

		}
		else {
			cout << "the opration is cancled";
		}


		

	}
	
};

