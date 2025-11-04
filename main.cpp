#include <iostream>
int sum(int a, int b) { return a + b; }
int factorial(int n) { return (n <= 1) ? 1 : n * factorial(n - 1); }
int main() {
std::cout << "Sum 3+5=" << sum(3,5) << std::endl;
std::cout << "Factorial 5=" << factorial(5) << std::endl;
return 0;
}
// зміни main 2
// зміни feature1 3
// ще зміни feature1 4
// зміни feature2 5
// ще зміни feature2 6
// зміна для feature1
// sofiia's change
