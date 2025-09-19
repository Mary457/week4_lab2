#include <iostream>
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int month;
    cout<<"Enter a month: (1-12) ";
    cin>>month;

switch (month) {
    case 1:
        cout<<"in january there is :"<<endl;
        cout<<"-new year's day, 1 january" <<endl;
        break;
    case 3:
        cout<<"in march there is "<<endl;
        cout<<"-international women's day, 8 march " <<endl;
        cout<<"-Navruz, 21 march  " <<endl;
        break;
    case 5:
        cout<<"in may there is "<<endl;
        cout <<"-day of memory and honor, 9 may" <<endl;
        break;
    case 9 :
        cout<<"in september there is"<<endl;
        cout<<"-independence day, 1 september " <<endl;
        break;
    case 10:
        cout<<"in october there is " <<endl;
        cout<<"day of teachers, 1 october " <<endl;
        break;
    case 12:
        cout<<"in december there is " <<endl;
        cout<<"constitution day , 8 december " <<endl;
        break;
    case 2 : case 4: case 6: case 7 :  case 8 :  case 11:
        cout<<"there are no fixed calendars " <<endl;

    default :
        cout<<"Invalid Input"<<endl;
}

    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
