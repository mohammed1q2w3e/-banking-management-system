#pragma once
#include "clsCurrency.h"
#include "clsScreen.h"
#include "clsFindCurrenciy.h"
class clsUpdateCurrency:protected clsScreen
{

	static void _PrintCurrency(clsCurrency Currency)
	{
		cout << "\nCurrency Card:\n";
		cout << "_____________________________\n";
		cout << "\nCountry    : " << Currency.Country();
		cout << "\nCode       : " << Currency.CurrencyCode();
		cout << "\nName       : " << Currency.CurrencyName();
		cout << "\nRate(1$) = : " << Currency.Rate();

		cout << "\n_____________________________\n";

	}


	static void _UpdateRate(clsCurrency Currency) {


		cout << "please enter new rate : ";
		float NewRate;
		cin >> NewRate;
		Currency.UpdateRate(NewRate);
		cout << "currency update is succssfuly\n";
		cout << "new currency is : \n";
		_PrintCurrency(Currency);
	}





public :



	static void UpdateCurrency() {
		_DrawScreenHeader("update currency");

		clsCurrency Currency = clsFindCurrenciy::FindCurrencyWithReturn();
		cout << "are you sure do you want to update this currency :y/n ";
		char answer;
		cin >> answer;
		if (answer == 'y' || answer == 'Y') {
			
			_UpdateRate(Currency);

		}
		


	}

};

