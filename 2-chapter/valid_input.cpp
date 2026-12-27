#include <iostream>


int main()
{
  int number{};

  std::cout<<"Enter a number";
  
  std::cin>>number;
  
  //If standard input is valid integer print the integer
  if (std::cin) {
    std::cout<<number<<'\n';
  }
  else {
    std::cout<<"Something went wrong\n";
  }
}
