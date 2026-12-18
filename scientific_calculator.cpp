/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <string>

int main()
{
    double add(double,double);
    double subtract(double,double);
    double multiply(double,double);
    double divide(double,double);
    std::cout<<"Scientific calculator: Use by typing math problems in format 'operand1 operator operand2';\nType x to exit. Press enter after a complete input\n";
    std::string input;
    
    while(input!="x")
    {
        std::cin>>input;
       char sp;
       size_t pos= input.find_first_not_of("0123456789. ", 1); //index 1 for negative numbers
        if(pos!= std::string::npos)      
        {double a= std::stod(input.substr(0,pos));
        double b= std::stod(input.substr(pos+1));
        sp=input[pos];
        if(sp=='+') std::cout<<add(a,b)<<"\n"; 
        else if (sp=='-') std::cout<<subtract(a,b)<<"\n";
        else if(sp=='/') std::cout<<divide(a,b)<<"\n";
        else if(sp=='*') std::cout<<multiply(a,b)<<"\n";
        else std::cout<<"Wrong input\n";
        }
    };
    
    return 0;}

double add (double a, double b)
{return a + b; }

double subtract (double a, double b)
{return a - b;}

double multiply (double a, double b)
{return a*b;}

double divide (double a, double b)
{return a/b;}
