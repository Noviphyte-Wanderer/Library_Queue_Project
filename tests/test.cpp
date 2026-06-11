#include <gtest/gtest.h>
#include <string>
#include "../headers/pragma.h"
#include "../headers/menu.h"

TEST(MenuTests, GetTitle){
    std::string title = "";
    unique_ptr<Menu> menu = make_unique<MainMenu>(MainMenu());
    title = menu->getTitleString();
    EXPECT_EQ(title, "Library Queue Project");
}

TEST(MenuTests, GetOptions){
    string whole = "";
    unique_ptr<Menu> menu = make_unique<MainMenu>(MainMenu());
    whole = menu->getOptionsString();

    EXPECT_EQ(whole, "1- Borrow a book\n2- Return a book\n3- Check book catalogue\n4- Check borrow queue\n");
}
TEST(MenuTests, GetKeys){
    string whole = "";
    unique_ptr<Menu> menu = make_unique<MainMenu>(MainMenu());
    whole = menu->getKeysString();

    EXPECT_EQ(whole, "1- Borrow a book -- ('borrow')\n2- Return a book -- ('return')\n3- Check book catalogue -- ('catalogue')\n4- Check borrow queue -- ('check queue')\n");
}

int main(int argc, char **argv){

    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}