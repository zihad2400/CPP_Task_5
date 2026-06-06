// Roll: 5103
// Name: MD MY ZIHAD
// Task No: 05
// Experiment Name: Factorial of Prime Number

#include <iostream>  // ইনপুট ও আউটপুটের জন্য
using namespace std; // std:: না লিখে cin, cout ব্যবহার করার জন্য

// ফাংশন: number prime কিনা check করে
bool isPrime(int n)
{
    if (n <= 1) // 0, 1 prime না
        return false;

    // 2 থেকে n-1 পর্যন্ত check করা হচ্ছে
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)   // যদি কোনো সংখ্যা দিয়ে ভাগ যায়
            return false; // তাহলে prime না
    }

    return true; // কোনো ভাগ না গেলে prime
}

// ফাংশন: factorial বের করে
long long factorial(int n)
{
    long long fact = 1; // শুরুতে factorial = 1

    for (int i = 1; i <= n; i++) // 1 থেকে n পর্যন্ত loop
    {
        fact = fact * i; // প্রতিবার গুণ করা হচ্ছে
    }

    return fact; // final factorial return করছে
}

int main()
{
    int num; // user input রাখার জন্য variable

    cout << "Input: "; // user কে input দিতে বলছে
    cin >> num;        // number input নিচ্ছে

    // যদি number prime হয়
    if (isPrime(num))
    {
        cout << factorial(num) << endl; // factorial print করবে
    }
    else
    {
        // prime না হলে error দেখাবে
        cout << "Error! Not a prime number." << endl;
    }

    return 0; // program শেষ
}