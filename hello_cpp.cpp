#include<iostream>
#include<string>
using namespace std;
void say_hello(string name)
{
    cout<<"Hello,I am"<<name<<endl;
}
int main()
{
    string name="JaneEl";
    say_hello(name);
    return 0;
}