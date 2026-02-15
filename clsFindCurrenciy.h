#pragma once
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
using namespace std;

class clsFindCurrenciy:protected clsScreen
{

	static string _ReadCurrencyName()
	{
		cout << "please enter the Currency Name :";
		string CurrencyName;
		CurrencyName = clsInputValidate::ReadString();


		return CurrencyName;
	}
	
	static string _ReadCurrencyCod()
	{
		cout << "please enter the Currency cod :";
		string CurrencyCod;
		CurrencyCod = clsInputValidate::ReadString();
		


		return CurrencyCod;
	}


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


	static void _ShowResults(clsCurrency Currency)
	{
		if (!Currency.IsEmpty())
		{
			cout << "\nCurrency Found :-)\n";
			_PrintCurrency(Currency);


		}
		else
		{
			cout << "\nCurrency Was not Found :-(\n";
		}
	}





public:


	static void FindCurrency() {


		_DrawScreenHeader("Find Currency screen ");

		cout << "Find By : [1]Cod or [2]Contry";
		short Choose;
		Choose = clsInputValidate::ReadIntNumberBetween(1, 2);

		if (Choose == 1) {
			
			
			clsCurrency Currency = clsCurrency::FindByCode(_ReadCurrencyCod());
			

			_ShowResults(Currency);

		}
		else {



			clsCurrency Currency = clsCurrency::FindByCountry(_ReadCurrencyName());


			_ShowResults(Currency);

		}







	}



	static clsCurrency FindCurrencyWithReturn() {


		

		cout << "Find By : [1]Cod or [2]Contry";
		short Choose;
		Choose = clsInputValidate::ReadIntNumberBetween(1, 2);

		if (Choose == 1) {


			clsCurrency Currency = clsCurrency::FindByCode(_ReadCurrencyCod());


			_ShowResults(Currency);
			return  Currency;
		}
		else {



			clsCurrency Currency = clsCurrency::FindByCountry(_ReadCurrencyName());


			_ShowResults(Currency);

			return Currency;
		}







	}





};

