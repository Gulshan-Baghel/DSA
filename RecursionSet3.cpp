//Recursion Subset, Subsequence, String Questions 
#include "iostream"
#include "string"

//skip a character
std::string skipChar(char skip, std::string letter)
{
    if(letter.length() == 0)
    {
        return "";
    }

    char ch = letter[0];
    if(ch == skip)
    {
        return skipChar(skip, letter.substr(1, letter.length()));
    }
    return ch + skipChar(skip, letter.substr(1, letter.length()));
}

//skip a letter
std::string skipLetter(std::string szSkip, std::string letter)
{
    if(letter.length() == 0) return "";

    int index = letter.find(szSkip);
    
    if(index == 0)
    {
        return skipLetter(szSkip, letter.substr(szSkip.length(), letter.length()));
    }

    return letter[0] + skipLetter(szSkip, letter.substr(1, letter.length()));
    
}
int main()
{
    std::string szletter = "abcdefappleg";

    std::cout<< skipLetter("apple", szletter)<<"\n";
}
