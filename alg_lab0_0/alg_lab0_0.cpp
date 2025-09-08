#include <vector>
#include <fstream>
#include <iostream>
#include <algorithm>
#include <set>

int main()
{
    std::ifstream file("input.txt");
    std::set<long long> numbers;

    int num;
    while (file >> num)
    {
        numbers.insert(num);
    }
    
    long long sum = 0;
    for (long long term : numbers)
    {
        sum += term;

    }
    std::ofstream fileoutput("output.txt");
   
    
        fileoutput << sum;
    
    file.close();
}
