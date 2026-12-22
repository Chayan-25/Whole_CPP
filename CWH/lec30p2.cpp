#include <iostream>
#include <cmath>
using namespace std;
class dist;
class point
{
    int x, y;

public:
    point(int a, int b)
    {
        x = a;
        y = b;
    }
    void displaypoint()
    {
        cout << "The point is: (" << x << "," << y << ")" << endl;
    }
    // friend class dist;
    friend void distance(point p1, point p2);
};

// class dist{
//     public:
//     int distance(point, point);
// };
// int dist :: distance(point p1, point p2){
//     int p=(p2.x-p1.x)*(p2.x-p1.x);
//     int q=(p2.y-p1.y)*(p2.y-p1.y);
//     cout<<"distance between x axis: "<<sqrtf(p)<<endl;
//     cout<<"distance between y axis: "<<sqrtf(q)<<endl;
//     cout<<"distance b/w two points: "<<sqrtf(p+q);
// }

void distance(point p1, point p2)
{
    int p = (p2.x - p1.x) * (p2.x - p1.x);
    int q = (p2.y - p1.y) * (p2.y - p1.y);
    cout << "distance between x axis: " << sqrtf(p) << endl;
    cout << "distance between y axis: " << sqrtf(q) << endl;
    cout << "distance b/w two points: " << sqrtf(p + q);
}
int main()
{
    point chayan(2, 1), ayan(4, 6);
    chayan.displaypoint();
    ayan.displaypoint();
    distance(chayan, ayan);
    //   dist cp;
    //   cp.distance(chayan, ayan);
    return 0;
}