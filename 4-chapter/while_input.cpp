#include <iostream>
#include <expected>
#include <string> 

//error checks whether a number is a valid number
std::expected<double,std::string> get_number(std::istream & input_string)
{
  double number{};
  input_string >> number;
  if (input_string) {
    return number;
  }
  return std::unexpected{"That is not a number"};
}

//Takes in an array and displays each double within 
//the array
void show_numbers(std::array<double,5u> & numbers)
{
  for(const auto number:numbers)
  {
    std::cout << number << '\n';
  }
}



int main(){
  std::cout << "Please enter a number:\n";
  std::array<double,5u> numbers{};
  size_t count{u};



  while (count < numbers.size()) {
    auto number = get_number(std::cin);
    
    numbers[count] = number.value();
    ++count;

    if (number.has_value()) {
      std::cout << "Your number is" << number.value() << '\n';
    }else {
      std::cout << number.error() << '\n';
      break;
    }
  }
  show_numbers(numbers);
}
