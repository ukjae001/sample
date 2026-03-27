

#include <cmath>
#include <iostream>
using namespace std;

#define ull unsigned long long int

// Function to generate all cyclic permutations
// of a number
bool isCyclic(ull N, int leading_zero)
{
    // Count digits and check if all
    // digits are same
    ull num = N;
    int count;
    int digit = num % 10;
    bool allSame = true;
    
    // write the code
    count=0;
    
    while (num) {
        count++;
        if (num % 10 != digit)
            allSame = false;
        num = num / 10;
    }

    // If all digits are same, then
    // not considered cyclic.
    if (allSame == true)
        return false;

    // If counts of digits is even and
    // two halves are same, then the
    // number is not considered cyclic.

    if (count % 2 == 0) {
        ull halfPower = pow(10, count / 2);
        ull firstHalf = N % halfPower;
        ull secondHalf = N / halfPower;
        if (firstHalf == secondHalf)
            return false;
    }

    num = N;
    if(leading_zero == 1) {count++;}

    int new_num;
    int Cnt = count;
    ull q,r;

    while (1) {
        /*
        142857 × 1 = 142857
        142857 × 2 = 285714
        142857 × 3 = 428571
        142857 × 4 = 571428
        142857 × 5 = 714285
        142857 × 6 = 857142
        076923 ??
       */
        // write the code //076432 

        for(int i=1;i<=Cnt;i++)
        {
          new_num = num;

          q = new_num / (ull)pow(10,Cnt);
          r = new_num % (ull)pow(10,Cnt);
          new_num = r*10+q;

          if(num*i != new_num)
          {
            return false;
          }
        }
        count--;
        if(count<=1) {break;}
    }
    return true;
}

// Driver Program
int main()
{ 
    ull N;
    int leading_zero;
    cout << "Enter number: " << endl;
    cin >> N;
    cout << "Is the number starting with zero? (select 0(False) or 1(True))" << endl; 
    cin >> leading_zero; 
    if (isCyclic(N, leading_zero))
        if (leading_zero==0)
        cout << "Yes, " << N << " is cyclic number";
        else
            cout << "Yes, 0" << N << " is cyclic number";
    else
        if (leading_zero==0)
        cout << "No, " << N << " is not cyclic number";
        else
            cout << "No, 0" << N << " is not cyclic number";
    return 0;
}
