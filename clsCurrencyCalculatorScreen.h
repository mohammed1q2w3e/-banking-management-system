#pragma once
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsFindCurrenciy.h"
using namespace std;
class clsCurrencyCalculatorScreen:protected clsScreen
{


private : 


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


	static float _CalculateFromUSD(clsCurrency tCurrency, float amount)

	{

		float AmountAfterCurrencyExchange = 0;
		AmountAfterCurrencyExchange = tCurrency.Rate() * amount;

		return AmountAfterCurrencyExchange;

	}


	static float _CalculateToUSD(clsCurrency fCurrency,float amount)

	{

		float AmountAfterCurrencyExchange = 0;
		AmountAfterCurrencyExchange =amount / fCurrency.Rate();

		return AmountAfterCurrencyExchange;

	}
	static void CurrencyExchange(clsCurrency fCurrency,float  amountOfFromCurrency, clsCurrency tCurrency)
	{

		cout << "convert from : \n";
		_PrintCurrency(fCurrency);



		float AmountOfUSD=_CalculateToUSD(fCurrency, amountOfFromCurrency);

		cout << "  " << amountOfFromCurrency << "  " << fCurrency.CurrencyCode() <<
			" = " << AmountOfUSD << "USD\n\n";

		if (tCurrency.CurrencyCode() != "USD") {


			cout << "convert from usd to  : \n";
			_PrintCurrency(tCurrency);


			float AmountOfTisCurrency = _CalculateFromUSD(tCurrency,AmountOfUSD);

			cout << amountOfFromCurrency <<fCurrency.CurrencyCode() << " = " 
				<< AmountOfTisCurrency <<
				tCurrency.CurrencyCode();





		}




	}



public : 

	

		static void ShowCurrencyCalculatorScrren() {
			char Continue = 'y';
			while (Continue == 'y') {

				system("cls");
				_DrawScreenHeader("currency calculator");
				cout << "enter the currency one : \n";
				clsCurrency fCurrency = clsFindCurrenciy::FindCurrencyWithReturn();
				cout << "\nenter the currency tow : \n";
				clsCurrency tCurrency = clsFindCurrenciy::FindCurrencyWithReturn();

				cout << "\n\nenter amount to exchange : ";
				int amount;
				cin >> amount;



				CurrencyExchange(fCurrency, amount, tCurrency);
			

				cout << "do you want to continue : y|n ";
				cin >> Continue;

		}
	}

};

