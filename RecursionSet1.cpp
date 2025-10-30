#include "iostream"

void Print1(int i)
{
    if(i == 0)
    {
        return;
    }

    std::cout << i << std::endl;
    Print1(i-1);
}

void Print2(int i)
{
    if(i == 0)
    {
        return;
    }
    
    Print2(i-1);
    std::cout << i << std::endl;
}

int Fact(int n)
{
    if(n == 1)
    {
        return 1;
    }

    return n * Fact(n - 1);
}

int SumOfDigits(int n)
{
    if(n == 0)
    {
        return 0;
    }

    return (n % 10) + SumOfDigits(n / 10);
}

int PrdOfDigits(int n)
{

    if(n % 10 == n) 
    {
        return n;
    }

    return (n % 10) * PrdOfDigits(n / 10);
}

void ReverseNumber(int n)
{
    if(n == 0)
    {
        return;
    }

    std::cout << n%10 << " ";
    ReverseNumber(n/10);
}

long CountZeroes(long n, int count)
{
    if(n == 0)
    {
        return count;
    }

    if(n % 10 == 0)
    {
        return CountZeroes(n/10, ++count);
    }
    return CountZeroes(n/10, count);
}

int StepCount(int n, int count)
{
    if(n == 0)
    {
        return count;
    }

    if(n%2 == 0)
    {
        return StepCount(n/2, ++count);
    }

    return StepCount(n - 1, ++count);
}
int main()
{

    long i;

    std::cout << "Enter the Number: ";
    std::cin >> i;
    std::cout << "\nAns: " << StepCount(i, 0) << std::endl;
    //Print1(i);
    // Print2(i);
    //std::cout << "Ans: " << Fact(i);
    //std::cout << "Ans: " << SumOfDigits(i) << std::endl;
    //std::cout << "Ans: " << PrdOfDigits(i) << std::endl;
    return 0;
}