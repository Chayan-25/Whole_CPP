// Lecture -- 22

//       $$$$     OOPs -- Classes And Objects     $$$$
/*
c++ --> initially called 'c' with classes by strustroup
class --> extention of structures (in c)
structures had limitation
--> Members are public
--> No methods can be input
classes = structures + more
classes can have methods and properties
classes can make few members as private and few as public
structues in c++ are typedefed(we can define variable without typing typedef , but , we can't declare other name of stucture at last without typing typedef, so it is recommended to write typedef)
You can declare objects along with the class declaration like given below
/// $$$     class employeeP{
           // class decleration
                  }chayan, mu, ma ;
chayan.salary=8 makes no sense if salary is private.

*/

// Nesting of member functions ::: We can use a funtion without using dot(.) in main()

// Without Nesting:
/*
#include <iostream>
#include <string>
using namespace std;
class binary
{
      // class er membergulo by default private hoy
      string s;

public:
      void read(void);
      void chk_bin(void);
      void ones_compliment(void);
      void display(void);
};
void binary ::read(void)
{
      cout << "Enter a binary number" << endl;
      cin >> s;
}
void binary ::chk_bin(void)
{
      for (int i = 0; i < s.length(); i++)    // string header er ekta function holo 's.length' jeta kono string er length bole, eta int float double er jonyo valid noy , jodio amra kono int ke 'to_string' diye string e convert kore tar lenth ber korte pari
      {

            if (s.at(i) != '0' && s.at(i) != '1')
            {
                  cout << "Incorrect binary format" << endl;
                  exit(0);
            }

      }
}

void binary :: ones_compliment(void){
      for (int i = 0; i < s.length(); i++)

      {
        if (s.at(i) =='0'){
            s.at(i)='1';
        }
        else if(s.at(i) == '1') {
            s.at(i)= '0' ;
        }
      }

}
void binary :: display(void){
cout<<"Displaying your binary number : "<<endl;
      for (int i=0; i<s.length(); i++){
            cout<<s.at(i);
      }
}
int main()
{
      binary b;
      b.read();
      b.chk_bin();
     b.ones_compliment();
       b.display();
      return 0;
}
*/

// NESTING OF A FUNCTION ::

#include <iostream>
#include <string>
using namespace std;
class binary
{
private:
      string s;
      void check_binary(void);

public:
      void number(void);
      void ones_compliment(void);
      void display(void);
};
void binary ::number(void)
{
      cout << "Enter your number: " << endl;
      cin >> s;
}
void binary ::check_binary(void)
{
      for (int i = 0; i < s.length(); i++)
      {
            if (s.at(i) != '0' && s.at(i) != '1')
            {
                  cout << "This is not a binary number." << endl;
                  exit(0);
            }
      }
}
void binary ::ones_compliment(void)
{
      check_binary(); // Nesting of function is working here....
      for (int i = 0; i < s.length(); i++)
      {
            if (s.at(i) == '1')
            {
                  s.at(i) = '0';
            }
            else if (s.at(i) == '0')
            {
                  s.at(i) = '1';
            }
      }
}
void binary ::display(void)
{
      cout << "Your deserved binary number is: " << endl;
      for (int i = 0; i < s.length(); i++)
      {
            cout << s.at(i);
      }
      cout << endl;
}
int main()
{
      binary chayan;
      chayan.number();
      // chayan.check_binary();   ---->  Error debe karon eta ekta private function, jetake amra nije theke modify korte parbona
      chayan.ones_compliment();
      chayan.display();
      return 0;
}