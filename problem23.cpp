#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
strand(time(0));
    int rank = rand() %13;
    int suit = rand() % 4 ;
    switch (rank) {
        case 0 : rankName = "Ace"; break;
        case 1 : rankName = "2"; break;
        case 2 : rankName = "3"; break;
        case 3 : rankName = "4"; break;
        case 4 : rankName = "5"; break;
        case 5 : rankName = "6"; break;
        case 6 : rankName = "7"; break;
        case 7 : rankName = "8"; break;
        case 8 : rankName = "9"; break;
        case 9 : rankName = "10"; break;
        case 10 : rankName = "Jack"; break;
        case 11 : rankName = "Queen"; break;
        case 12 : rankName = "King"; break;
    }
    std::string suitName;
    switch (suit) {
        case 0 :suitName = "clubs"; break;
        case 1 :suitName = "Diamonds"; break;
        case 2 :suitName = "Hearts"; break;
        case 3 :suitName = "Spades"; break;
    }
std::cout<<"The card picked is :" <<rankName<< "of"<<suitName<<endl;
    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
