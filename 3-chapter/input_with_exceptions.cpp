#include <exception>
#include <iostream>

double get_number(std::istream & input_stream)
{
  double number{};
  input_stream >> number;

  if(input_stream)
  {
    return number;
  }
  throw std::exception{};
  
}

int main()
{
  std::cout << "Enter a double precision floating point number:" ;

  double user_number = get_number(std::cin);

  std::cout << "Your number is " << user_number;
}
