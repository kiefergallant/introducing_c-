#include <limits>
#include <iostream>

int main()
{
  int largest_int = std::numeric_limits<int>::max();
  std::cout << largest_int << '\n';

  double largest_double = std::numeric_limits<double>::max();
  std::cout << largest_double;

  return 0;
}
