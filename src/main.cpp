
#include "../headers/input.h"


int main(){
    shared_ptr<Menu> menu = make_shared<MainMenu>(MainMenu());
    cout << menu->getFullOptions() << endl;

    cout << menu->getFullString() << endl;
    shared_ptr<InputChecker> input = make_shared<InputChecker>(InputChecker(menu));

    string strInput = input->getInput();
    input->checkInput(strInput);
    return 0;
}