#include<iostream>
#include<string>
using namespace std;

class Robot{
    private:
    string name;
    
    public:
    void set_name(string robot_name){
        name=robot_name;}
    void say_hello(){
        cout<<"hello!I am "<<name<<endl;
    }    
};

int main()
{
    Robot robot1;
    robot1.set_name("JaneEl");
    robot1.say_hello();
    return 0;
}