#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int num;
    cout<<"Enter a num: ";
    cin>>num;
 int status;

 if (num>0) {
     status = 1;
 }else if (num<0) {
     status = -1;
 }else {
     status =0;
 }

 switch (status) {
     case 1:
         cout<<"Output: Positive"<<endl;
         break;
     case -1:
         cout<<"Output: Negative"<<endl;
         break;
     case 0 :
         cout<<"Output: Zero"<<endl;
         break;
         default :
         cout<<"Invalid Input"<<endl;
 }


    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
