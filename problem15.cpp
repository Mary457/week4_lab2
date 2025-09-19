#include <iostream>

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int today_day;
    int days_elapsed;

    std:: cout<<"Enter today's day (0 for sunday,1 for monday, 2 for tuesday, 3 for wednesday, 4 for thursday, 5 for friday, )" <<std::endl;
    std::cin>>today_day;

    std::cout <<"Enter the number of days elapsed since today:" <<std::endl;
    std::cin>>days_elapsed;

    int future_day_index = (today_day+days_elapsed)%7;

    std::cout<<"future day is " <<today_day[future_day_index]<<std::endl;



    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
