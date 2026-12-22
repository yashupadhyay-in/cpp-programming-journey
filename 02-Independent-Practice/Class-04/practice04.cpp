#include<iostream>
using namespace std;
/*
    Problem Name: Bonus Calculator (Local + Global)
    Concepts: Global Variable, Local Variable, Scope Resolution (::)

    Task:
    1. Global variable `int points = 100;` banao (main ke bahar).
    2. `main()` ke andar local variable `int points = 50;` banao.
    3. Bina naya value type kiye, local `points` aur global `points`
       ko jodkar (sum) ek `total` variable mein store karo.
    4. Output mein print karo:
       - Local points (50)
       - Global points (100)
       - Total points (150)
*/

int points = 100;

int main(){
    int points = 50;
    int totalpoints = points + ::points;
    cout<<"local points "<<points;
    cout<<"\nglobal points "<<::points;
    cout<<"\ntotal points "<<totalpoints;

    
    return 0;
}