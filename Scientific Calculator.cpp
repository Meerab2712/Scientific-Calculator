#include <iostream>
#include <cmath>
#include <string>
#include <cstdlib>
#include <windows.h>

using namespace std;

// EXPRESSION SOLVER
double solveExpression(string expr)
{
    double result = 0;
    double num = 0;
    char op = '+';

    for(int i=0;i<expr.length();i++)
    {
        if(isdigit(expr[i]) || expr[i]=='.')
        {
            string temp="";
            while(i<expr.length() && (isdigit(expr[i]) || expr[i]=='.'))
            {
                temp+=expr[i];
                i++;
            }
            i--;
            num = atof(temp.c_str());

            switch(op)
            {
                case '+': result+=num; break;
                case '-': result-=num; break;
                case '*': result*=num; break;
                case '/': result/=num; break;
            }
        }
        else
        op = expr[i];
    }
    return result;
}

// EQUATION SOLVER ax + b = 0
double solveEquation(double a,double b)
{
    return -b/a;
}

// UI DISPLAY
void showCalculator()
{
cout<<"_________________________________________________________"<<endl;
cout<<"__                                                     __"<<endl;
cout<<"__                 SCIENTIFIC CALCULATOR               __"<<endl;
cout<<"_________________________________________________________"<<endl;

cout<<"_________________________________________________________"<<endl;
cout<<"__           |           |           |                 __"<<endl;
cout<<"__     Add   |    Sub    |   Mul     |     Div         __"<<endl;
cout<<"__      +    |     -     |    *      |      /          __"<<endl;
cout<<"__-----------|-----------|-----------|-----------------__"<<endl;
cout<<"__   Square  |    Cube   |   Power   |    Mod          __"<<endl;
cout<<"__     s     |     c     |     p     |     m           __"<<endl;
cout<<"__-----------|-----------|-----------|-----------------__"<<endl;
cout<<"__    Sin    |    Cos    |    Tan    |    Root         __"<<endl;
cout<<"__     S     |     C     |     T     |     r           __"<<endl;
cout<<"__-----------|-----------|----------------------------__"<<endl;
cout<<"__    Log    |     Expr  |    Eqn    |    Clear        __"<<endl;
cout<<"__     L     |      x    |     E     |      k          __"<<endl;
cout<<"_____________|___________|___________|___________________"<<endl;
cout<<"_________________________________________________________"<<endl;
cout<<"__                                                     __"<<endl;
cout<<"__                UNIT CONVERSION                      __"<<endl;
cout<<"_________________________________________________________"<<endl;
cout<<"__   Meter->KM   |    Inch->CM   |      C->F           __"<<endl;
cout<<"__       u       |       i       |       f             __"<<endl;
cout<<"_________________|_______________|_______________________"<<endl;
cout<<"__                                                     __"<<endl;
cout<<"__                CURRENCY Convertor                   __"<<endl;
cout<<"_________________________________________________________"<<endl;
cout<<"__   PKR->USD    |    USD->PKR   |     PKR->EURO       __"<<endl;
cout<<"__       d       |       P       |        e            __"<<endl;
cout<<"_________________|_______________|_______________________"<<endl;
cout<<"__                                                     __"<<endl;
cout<<"__                 Press . to EXIT                     __"<<endl;
cout<<"_________________________________________________________"<<endl;
}

// OUTPUT DISPLAY
void showOutput(double ans)
{
cout<<"_________________________________________________________"<<endl;
cout<<                "ANSWER = "<<ans<<endl;
cout<<"_________________________________________________________"<<endl;
}

int main()
{
char choice;
double n1,n2,ans;

while(true)
{
system("cls");
showCalculator();

cout<<"Enter Choice: ";
cin>>choice;

if(choice=='.')
break;

switch(choice)
{

case '+':
cout<<"Enter numbers: ";
cin>>n1>>n2;
ans=n1+n2;
showOutput(ans);
break;

case '-':
cout<<"Enter numbers: ";
cin>>n1>>n2;
ans=n1-n2;
showOutput(ans);
break;

case '*':
cout<<"Enter numbers: ";
cin>>n1>>n2;
ans=n1*n2;
showOutput(ans);
break;

case '/':
cout<<"Enter numbers: ";
cin>>n1>>n2;
ans=n1/n2;
showOutput(ans);
break;

case 's':
cout<<"Enter number: ";
cin>>n1;
ans=n1*n1;
showOutput(ans);
break;

case 'c':
cout<<"Enter number: ";
cin>>n1;
ans=n1*n1*n1;
showOutput(ans);
break;

case 'p':
cout<<"Enter base and power: ";
cin>>n1>>n2;
ans=pow(n1,n2);
showOutput(ans);
break;

case 'm':
cout<<"Enter numbers: ";
cin>>n1>>n2;
ans=(int)n1%(int)n2;
showOutput(ans);
break;

case 'S':
cout<<"Enter number: ";
cin>>n1;
ans=sin(n1);
showOutput(ans);
break;

case 'C':
cout<<"Enter number: ";
cin>>n1;
ans=cos(n1);
showOutput(ans);
break;

case 'T':
cout<<"Enter number: ";
cin>>n1;
ans=tan(n1);
showOutput(ans);
break;

case 'r':
cout<<"Enter number: ";
cin>>n1;
ans=sqrt(n1);
showOutput(ans);
break;

case 'L':
cout<<"Enter number: ";
cin>>n1;
ans=log(n1);
showOutput(ans);
break;

// EXPRESSION SOLVER
case 'x':
{
string expr;
cout<<"Enter Expression: ";
cin>>expr;
ans=solveExpression(expr);
showOutput(ans);
break;
}

// EQUATION SOLVER
case 'E':
{
double a,b;
cout<<"Equation form ax + b = 0"<<endl;
cout<<"Enter a and b: ";
cin>>a>>b;
ans=solveEquation(a,b);
showOutput(ans);
break;
}

// UNIT CONVERSION
case 'u':
cout<<"Meter: ";
cin>>n1;
ans=n1/1000;
showOutput(ans);
break;

case 'i':
cout<<"Inch: ";
cin>>n1;
ans=n1*2.54;
showOutput(ans);
break;

case 'f':
cout<<"Celsius: ";
cin>>n1;
ans=(n1*9/5)+32;
showOutput(ans);
break;

// CURRENCY
case 'd':
cout<<"PKR: ";
cin>>n1;
ans=n1/280;
showOutput(ans);
break;

case 'P':
cout<<"USD: ";
cin>>n1;
ans=n1*280;
showOutput(ans);
break;

case 'e':
cout<<"PKR: ";
cin>>n1;
ans=n1/300;
showOutput(ans);
break;

case 'k':
continue;

default:
cout<<"Invalid Choice"<<endl;

}

system("pause");
}

return 0;
}
