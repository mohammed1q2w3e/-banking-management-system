#pragma once
#include"clsBankClient.h"
#include "clsScreen.h"
#include "clsMainScreen.h"
#include "clsDepositScreen.h"
#include "clsWidthdrowScreen.h"
#include"clsTotalBalanceScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferLogScreen.h"
class clsTransactionScreen: protected clsScreen
{

private :


	enum enTransactionsMenueOptions {
		eDeposit =1, eWithdraw =2, eShowTotalBalance =3,eTransferLog=5, eShowMainMenue=6 ,eTransfer=4
	};



	static short ReadTransactionsMenueOption()
	{
		cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
		short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
		return Choice;
	}



	static void _ShowDepositScreen()

	{
		clsDepositScreen::showDepositScreen();

	}


	static void _ShowWithdrawScreen()

	{
		clsWithrowScreen::showWidthrowScreen();
	}

	static void _ShowTotalBalancesScreen() {
		clsTotalBalanceScreen::ShowTotalBalances();

	}


	static void _ShowTransferLog() {
		clsTransferLogScreen::ShowTransferLogScreen();
	}


	static void _ShowTransferScreen() {

		clsTransferScreen::ShowTransferScreen();


	}


	static void _GoBackToTransactionsMenue()
	{
		cout << "\n\nPress any key to go back to Transactions Menue...";
		system("pause>0");
		ShowTransactionsMenue();

	}

	static void _PerformTransactionsMenueOption(enTransactionsMenueOptions TransactionsMenueOption)
	{
		switch (TransactionsMenueOption)
		{
		case enTransactionsMenueOptions::eDeposit:
		{
			system("cls");
			_ShowDepositScreen();
			_GoBackToTransactionsMenue();
			break;
		}

		case enTransactionsMenueOptions::eWithdraw:
		{
			system("cls");
			_ShowWithdrawScreen();
			_GoBackToTransactionsMenue();
			break;
		}

		case enTransactionsMenueOptions::eTransfer :
		{
		 system("cls");
		_ShowTransferScreen();
		_GoBackToTransactionsMenue();
		}


		case enTransactionsMenueOptions::eShowTotalBalance:
		{
			system("cls");
			_ShowTotalBalancesScreen();
			_GoBackToTransactionsMenue();
			break;
		}

		case enTransactionsMenueOptions::eTransferLog:
		{
			system("cls");
			_ShowTransferLog();
			_GoBackToTransactionsMenue();
			break;
		}


		case enTransactionsMenueOptions::eShowMainMenue:
		{

			//do nothing here the main screen will handle it :-) ;


		}
		}


	}





public: 

	static void ShowTransactionsMenue() {


		system("cls");

		if (!CheckAccessRights(clsUser::enPermissions::pTranactions))
		{
			return;
		}


		_DrawScreenHeader("transaction menue screen ");


		cout << "\n\t\t\t\tTransaction Menu Screen";
		cout << "\n=============================================";
		cout << "\n[1] Deposit";
		cout << "\n[2] Withdraw";
		cout << "\n[3] Total Balance";
		cout << "\n[4] Transfer";
		cout << "\n[4] Transfer log ";
		cout << "\n[5] Back to Main Menu";
		cout << "\n============================================= \n";
		cout << "Please choose an option: ";
		short option;
		
		_PerformTransactionsMenueOption((enTransactionsMenueOptions)ReadTransactionsMenueOption());
	}





};

