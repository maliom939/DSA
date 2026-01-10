#include<bits/stdc++.h>
using namespace std;

class A{
  public:
    string name;
    
    void set_name(string s){
      name = s;
    }
    
    void print_name_A(){
      cout<<name<<"\n";
    }
};

class B : public A{
  public:
    void print_name_B(){
      print_name_A();
    }
};

int main(){
  B tmp;
  tmp.set_name("sef");
  tmp.print_name_B();
    return 0;
}