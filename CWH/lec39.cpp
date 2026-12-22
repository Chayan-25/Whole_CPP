// Protected Access modifier : 
#include<iostream>
using namespace std;
class base{
    protected:// it is like private, but we can inherit this.
int a;
private:
int b;

};
class derived : protected base {
    
};
/*
For a protected member:
                           | public derived   |   private derived           |   protected derived   |
1. Private members  -->    |  Not inherited   |     Not inherited           |     Not inherited     |   
2. Protected members -->   |   Protected      |    protected mem->private   |      Protected        |                                            
3. Public members -->      |    public        |       private               |       Protected       | 
*/
int main(){
     base b;
     derived d;
    //  cout<<d.a; ==> This will not work since a is protected in both base as well as derived class
     return 0;
}