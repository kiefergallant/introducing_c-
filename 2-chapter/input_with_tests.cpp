#include <sstream>
#include <iostream>
#include <istream>
#include <cassert>


[[nodiscard]] bool get_number(std::istream & input_stream, double & number)
{
  input_stream >> number;
  
  if (input_stream) {
   return true; 
  }
  else {
    return false;
  }
}

void test_code()
{
  //bracket init value, it will init to 0
  double value{};
  //initialize the stringstream with name some_input and value 1
  std::stringstream some_input{"1"};
  // get number from function 
  const bool ok = get_number(some_input,value);
  assert(ok);
  assert(value==1);


  // this is passed into get number along with a stream 
  // get number assigns what is in the stream to the value
  double unused{};
  std::stringstream bad_input{"A"};

  const bool not_ok = get_number(bad_input,unused);
  assert(!not_ok);
}

//run test code and determine if we have a valid numeric 
//input from the user
int main()
{
  //call the test code
  test_code();
  
  //create number var using bracket init 
  //will contain 0
  double number{};
 
  //print please enter number to standard out
  std::cout<<"Please Enter a Number: ";
  
  //pass input stream from standard in and the number
  //var to put std in , into
  if (get_number(std::cin,number)) {
    std::cout<<"Thank you for the number" <<number <<'\n';
  }else {
    std::cout << "You did not enter a number";
  }







}
