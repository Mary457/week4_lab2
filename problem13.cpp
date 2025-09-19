#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
 char traffic_lights;
   std:: cout << "Enter traffic lights: g-Go, y-Get ready, r-Stop";
   std:: cin >> traffic_lights;
    switch (traffic_lights) {
        case 'g' :
            std::cout<<"Go"<<std::endl;
            break;
        case 'y' :
            std::cout<<"ready"<<std::endl;
            break;
        case 'r' :
            std::cout<<"Stop"<<std::endl;
            break;
        default :
            std::cout<<"Invalid input. please enter 'g', 'y', 'r'. "<<std::endl;
    }

    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
