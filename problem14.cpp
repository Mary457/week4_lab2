#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int dayNumber;
    std::cout<<"Enter a number: (1-7) for the weekday";
    std::cin>>dayNumber;

    switch (dayNumber) {
        case 1 :
            std::cout<<"Monday"<<std::endl;
            break;
        case 2 :
            std::cout<<"Tuesday"<<std::endl;
            break;
        case 3 :
            std::cout<<"Wednesday"<<std::endl;
            break;
        case 4 :
            std::cout<<"Thursday"<<std::endl;
            break;
        case 5 :
            std::cout<<"Friday"<<std::endl;
            break;
        case 6 :
            std::cout<<"Saturday"<<std::endl;
            break;
        case 7 :
            std::cout<<"Sunday"<<std::endl;
            break;
        default :
            std::cout<<"Invalid input."<<std::endl;

    }

    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
