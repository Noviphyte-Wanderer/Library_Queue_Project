#ifndef __MENU_H__
#define __MENU_H__

#include "pragma.h"

string loopString(string block, int repeatCount){
    string whole = "";
    for (int i = 0; i < repeatCount; i++){
        whole += block;
    }
    return whole;
}

class Menu{
    protected:
        vector<string> options = {
            "Borrow a book",
            "Return a book",
            "Check book catalogue",
            "Check borrow queue"
        };
        vector<string> keys = {
            "borrow",
            "return",
            "catalogue",
            "check queue"
        };
        string title = "Library Queue Project";
    public:
        Menu(){}
        virtual ~Menu(){}
        virtual string getOptionsString() = 0;
        virtual void setKey(string key, int index) = 0;
        virtual string getTitleString() = 0;
        virtual string getKeysString() = 0;
        virtual string getFullString() = 0;
        virtual string getFullOptions() = 0;
        virtual vector<string> getKeys() = 0;
};

class MainMenu : public Menu{
    private:
        string prompt = "Type in the choice you want to select an option as provided in ().";
    public:
        MainMenu(){}
        ~MainMenu(){};
        string getOptionsString(){
            string whole = "";
            int index = 0;
            for (vector<string>::iterator i = this->options.begin(); i != this->options.end(); i = i + 1){
                whole += to_string(index + 1) + "- " + *i + "\n";
                index++;
            }
            return whole;
        }
        void setKey(string key, int index){
            this->keys[index] = key;
        }
        string getKeysString(){
            string whole = "";
            int index = 0;

            for (vector<string>::iterator i = this->keys.begin(); i != this->keys.end(); i = i + 1){
                whole += to_string(index + 1) + "- " + *i + "\n";
                index++;
            }
            return whole;
        }
        string getFullOptions(){
            string whole = "";
            int maxLength = max({this->options[0].length(), this->options[1].length(), this->options[2].length(), this->options[3].length()});
            for (int i = 0; i < this->options.size(); i++){
                whole += to_string(i + 1) + "- " + this->options[i] + loopString(" ", maxLength - this->options[i].length() + 1) + "-- ('" + this->keys[i] + "')\n";
            }
            return whole;
        }
        string getTitleString(){
            return this->title;
        }
        string getFullString(){
            string whole = "";
            whole += this->title;

            whole += "\n\n~~MENU~~\n\n";
            whole += this->prompt + "\n";
            whole += this->getFullOptions();
            return whole;
        }
        vector<string> getKeys() override{ return this->keys; }
};


#endif