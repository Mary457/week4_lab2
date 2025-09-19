#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
int grade;
  cout<<"Grade: (0-100)";
  cin>>grade;

  switch(grade /10) {
      case 10 :
      case 9 :
          std::cout<<"A"<<std::endl;
          break;
      case 8 :
          std::cout<<"B"<<std::endl;
          break;
      case 7 :
          std::cout<<"C"<<std::endl;
      case 6 :
          std::cout<<"D"<<std::endl;
      case 5 :
      case 4 :
      case 3 :
      case 2 :
      case 1 :
      case 0 :
          std::cout<<"F"<<std::endl;
          break;
      default :
          std::cout<<"Invalid Grade"<<std::endl;
          break;
  }
    return 0;
}
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
