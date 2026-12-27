#include <iostream>
#include <limits>

int main()
{
  int number;
  std::cout<<"Enter a number larger than 214,748,3647:";
  std::cin >> number;


  // if the file is not at the end of the file
  // and the next character is not a newline
  if (!std::cin.eof() && std::cin.peek()!='\n') {
    std::cout << "There is still digits in the buffer" ;
  }
}
