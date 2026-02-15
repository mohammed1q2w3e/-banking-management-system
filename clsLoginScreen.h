#pragma once

#include <iostream>
#include "clsScreen.h"
#include "clsUser.h"
#include <iomanip>
#include "clsMainScreen.h"
#include "Global.h"
using namespace std;

class clsLoginScreen :protected clsScreen
{

private:

    static  bool _Login()
    {
        bool LoginFaild = false;

        string Username, Password;
        short Trial = 1;
       
            do
            {
                if (Trial == 3) {

                    cout << "are you locked after 3 trial ";
                    return false;

                }
                if (LoginFaild)
                {
                   
                    cout << "\nInvlaid Username/Password! You have " << 3 - Trial << " Trial " << "\n\n";
                    
                    Trial++;
                    
                }

                cout << "Enter Username? ";
                cin >> Username;

                cout << "Enter Password? ";
                cin >> Password;

                CurrentUser = clsUser::Find(Username,Password);

                LoginFaild = CurrentUser.IsEmpty();


            } while (LoginFaild);

            CurrentUser.RegisterLogIn();
       
            clsMainScreen::ShowMainMenue();
        
        }
    

public:


    static bool ShowLoginRegisterScreen()
    {
        system("cls");
        _DrawScreenHeader("\t  Login Screen");
        return _Login();

    }

};
