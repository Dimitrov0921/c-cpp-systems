#include <iostream>
#include <string>
int main(void){
  int age; 
  double height;
  char grade;
  std::string name;

  std::cout<<"Enter your data (age, height, grade, name): "<< '\n';
  std::cin>>age >> height >> grade >> name;
  std::cout<<"Here's tje data: "<< age << " "<< height << " " << grade << " "<< name<<'\n';

  return 0;
}
