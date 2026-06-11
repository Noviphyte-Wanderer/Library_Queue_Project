#ifndef __INPUT_H__
#define __INPUT_H__


#include "menu.h"

class InputChecker{
    protected:
        bool validInput = false;
        string invalidResponse = "Input is invalid. Type in a valid input/choice.";
        shared_ptr<Menu> menu;
    public:
        InputChecker(){

        }
        InputChecker(shared_ptr<Menu> menu) : menu(menu){}
        ~InputChecker(){}
        void checkInput(string input){
            while (validInput == false){
                vector<string> keys = menu->getKeys();
                for (vector<string>::iterator i = keys.begin(); i != keys.end(); i = i + 1){
                    if (input == *i){
                        validInput = true;
                    }
                }
                if (validInput == false){
                    cout << this->invalidResponse << endl;
                    input = getInput();
                }
            }
        } 
        string getInput(){
            cin.clear();
            cin.ignore(0, '\n');
            string input;
            getline(cin, input);
            return input;
        }
};

#endif