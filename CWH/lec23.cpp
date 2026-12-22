// Lecture  ---> 23
// Objects Memory Allocation & Using Arrays in Classes
#include <iostream>
using namespace std;
class shop
{
    int itemId[100];    // itemId ARRAY: amra compiler ke ekhane bollam je amader shop e total 100ta item ache tai mot item id 100
    int itemPrice[100]; // itemPrice ARRAY: jehetu 100 ta jinish ache tai jinisher dam o hobe 100 rokomeri
    int counter;

public:
    void incounter(void) { counter = 0; }; // initialize counter from 0 for all objects example: in this case only in dukan counter becomes 0
    void setPrice(void);
    void getPrice(void);
};
void shop ::setPrice(void)
{
    cout << "Enter ID of your item number " << counter + 1 << endl;
    cin >> itemId[counter]; // item id te amra store korlam oi jinisher id ta
    cout << "Enter Price of your item: " << endl;
    cin >> itemPrice[counter];
    counter++;
}
void shop ::getPrice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "The Price of item with ID: " << itemId[i] << " is: " << itemPrice[i] << endl;
    }
}

int main()
{
    shop dukan;
    dukan.incounter();
    dukan.setPrice();
    dukan.setPrice();
    dukan.setPrice();
    dukan.getPrice();
    return 0;
}

// HOME WORK ::  make a code in which we can call setprice as much time as we want and make this using loops
