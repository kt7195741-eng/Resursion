#include<iostream> // cin , cout , ...
#include<vector> // vectors
#include<iomanip> // input/output format , boolalpha , ...
#include<cmath> // ceil , floor , ...
#include <algorithm> // beging , end , reverse , ...
#include <climits> // INT_MIN , INT_MAX , ...
#include <cctype> // for digit functions
#include <stack> // PUSH , POP , ...
#include <string> // empty() , ...
using namespace std; // Using the standard namespace

//1_Lesson : Two different simple functions for recursion
/*
//Head Recursion
void fun1(int n){
    if(n>0){
        fun1(n-1);
        cout<<n<<" "; // 1 2 3
    }
}

//Tail Recursion
void fun2(int n){
    if(n>0){
        cout<<n<<" "; // 3 2 1
        fun2(n-1);
    }
}

void fun3(int n){
    if(n>0){
        cout<<n<<" "; // 3 2 1 (Descending) implement while calling
        fun3(n-1);
        if(n==1)
        cout<<endl;
        cout<<n<<" "; // 1 2 3 (Ascending) implement while returning
    }
}

int main(){
    int x = 3;

    fun1(x); // 1 2 3

    cout<<endl;

    fun2(x); // 3 2 1

    cout<<endl;

    fun3(x); // 3 2 1 .. 1 2 3
}
*/

                //_________________________________//

//2_ Static and Global variables with recursion
/*
int fun(int n){
    if(n>0){
        return fun(n-1)+n;
    }else{
        return 0;
    }
}
int fun2(int n){
    if(n>0){
        static int x = 0; // static means the value of (x) will be implemented by the last value of (x) for all the functions
        x++;
        return fun2(n-1)+x; // f4 1 .. f3 2 .. f2 3 .. f1 4 .. f0 5 -> f4 5 .. f3 5 .. f2 5 .. f1 5 .. f0 5 -> 25
    }else{
        return 0;
    }
}
int result = 0;
int fun3(int n){
    if(n>0){
        result++;
        return fun3(n-1)+result;
    }else{
        return 0;
    }
}
int fun4(int n){
    if(n>0){
        result++;
        return fun4(n-1)+result; 
    }else{
        return 0;
    }
}
int main(){
    int value = 5;
    cout<<fun(value)<<endl; // 15
    cout<<fun2(value)<<endl; // 25
    cout<<fun2(value)<<endl; // 50 cuz the value of (x) will be 10
    cout<<fun3(value)<<endl; // 25
    cout<<fun4(value); // 50
}
*/

                //_________________________________//

//3_ compare Head,Tail Recursions and Loops

//Head Recursion : calling function is the first thing

//Tail Recursion : calling function is the last thing

//In this function not in general : Loop (time complexity -> O(n) space complexity O(1)"in the stack"), Tail Recursion(time complexity -> O(n) space complexity O(n)"n+1 in the stack") So Loop is better than Tail Recursion

// Tail Recursion
/*
void fun(int n){
    if(n>0){
        cout<<n<<" ";
        fun(n-1);
    }
}
// Head Recursion
void fun2(int n){
    if(n>0){
        fun2(n-1);
        cout<<n<<" ";
    }
}
// Loop
void fun3(int n){
    while(n>0){
        cout<<n<<" ";
        n--;
    }
}
int main(){
    int x = 3;
    fun(x); // 3 2 1
    cout<<endl;
    fun2(x); // 1 2 3
    cout<<endl;
    fun3(x); // 3 2 1
}
*/

                //_________________________________//

//4_ Tree Recursion
/*
id fun(int n){ // In this function time complexity O(n^2)
    if(n>0){
    cout<<n<<" ";
    fun(n-1);
    fun(n-1);
    }
}
int main(){
    int x = 5;
    fun(x); // 3 2 1 1 2 1 1
}
*/

                //_________________________________//

//5_ Indirect Recursion
/*
void fun2(int n); // We've to write this prototipe before
void fun1(int n){
    if(n>0){
        cout<<n<<" ";
        return fun2(n-1);
    }
}
void fun2(int n){
    if(n>0){
        cout<<n<<" ";
        return fun1(n/2);
    }
}
int main(){
    int x = 20;
    fun1(x); // 20 19 9 8 4 3 1
}
*/

                //_________________________________//

//6_ Nested Recursion
/*
int fun(int n){
    if(n>100)
        return n-10;
    return fun(fun(n+11)); // The result will be the same just in this function not a public rule
}
int main(){
    cout<<fun(30)<<endl; // 91
    cout<<fun(90)<<endl; // 91
    cout<<fun(78)<<endl; // 91
    cout<<fun(200)<<endl; // 190
}
*/

                //_________________________________//

//7_ Sum Natural Nums
/*

//sum(n)=1+2+3+4+n

// Three Ways To Sum Natural Nums

// Using recursion -> O(n)
int recursion(int n){
    if(n==0){
        return 0;
    }else{
        return recursion(n-1)+n;
    }
}

// Using loop -> O(n)
int loop(int n){
    int result=0;
    for(int i=1;i<=n;i++)
    {
        result+=i;
    }return result;
}

// Using formala -> O(n)
int formala(int n){
    return n*(n+1)/2;
}
int main(){
    cout<<recursion(3)<<endl; // 6
    cout<<loop(3)<<endl; // 6
    cout<<formala(3)<<endl; // 6
}
*/

                //_________________________________//

//8_ Factorial
/*

//fact(n)=1*2*3*4*n

// Two Ways To Find The Factorial

//Using Recursion
int recursion(int n){
    if(n==0){
        return 1;
    }else if(n<0){
        cout<<"Not Acceptibale"<<endl;
        return 0;
    }else{
        return recursion(n-1)*n;
    }
}
//Using Loop
int loop(int n){
    int result=1;
    for(int i=1;i<=n;i++){
        result*=i;
    }return result;
}
int main(){
    cout<<loop(5)<<endl; // 120
    cout<<recursion(5)<<endl; // 120
}
*/

                //_________________________________//

//9_ Power Of Number
/*

// pow(n,m) = n*n*n*n*n*...m times 

// Using Recursion
int recursion(int n,int m){
    if(m==0){
        return 1;
    }return recursion(n,m-1)*n;
}
// Using Better Recursion
int betterRecursion(int n,int m){
    if(m==0)
        return 1;
    if(m%2==0)
        return betterRecursion(n*n,m/2);
    return n*betterRecursion(n*n,(m-1)/2);
}
// Using Loop
int loop(int n,int m){
    int result=1;
    for(int i=;i<m;i++){
        result*=n;
    }return result;
}
int main(){
    cout<<recursion(2,5)<<endl; // 32
    cout<<betterRecursion(2,5)<<endl; // 32
    cout<<loop(2,5)<<endl; // 32
}
*/

                //_________________________________//

//10_ Taylor Series
/*
// e^x = 1 + x/1 + x^2/!2 + x^3/!3

// Three ways to find Taylor Series

//Using Recursion
double taylor(int e,int x){
    static double p=1,f=1;
    double result;
    if(x==0){
        return 1;
    }else{
        result=taylor(e,x-1);
        p=p*e; // Update the power term
        f=f*x; // Update the factorial term
        return result+p/f; // Add the current term
    }
}
// Using Horner's Rule Recursion
double taylor2(int e,int x){
    static double s = 1;
    if(x==0){
        return s;
    }else{
        s=1+e*s/x;
        return taylor2(e,x-1);
    }
}
// Using Iterative
double taylor3(int e,int x){
    static double s=1;
    double num=1;
    double den=1;
    for(int i=1;i<=x;i++){
        num*=e;
        den*=i;
        s+=num/den;
    }return s;
}
int main(){
     cout<<taylor(1,10)<<endl; // 2.71828
     cout<<taylor2(1,10)<<endl; // 2.71828
     cout<<taylor3(1,10)<<endl; // 2.71828
}
*/

                //_________________________________//

//11_ Fibonacci
/*
// 0 1 1 2 3 5 8 ...

// Using Recursion -> O(2^n)
int fibonacci(int n){
    if (n<=1)
        return n;
    return fibonacci(n-2)+fibonacci(n-1);
}

// Using Memoized Rucursion -> O(n)

int f[10];
int fibonacci2(int n){
    if(n<=1)
    {
        f[n]=n;
        return n;
    }
    else{
        if(f[n-2]==-1){
            f[n-2] = fibonacci(n-2);
        }
        if(f[n-1]==-1){
            f[n-1] = fibonacci(n-1);
        }
    }
    return fibonacci(n-2)+fibonacci(n-1);
}

// Using Loop -> O(n)

int fibonacciByLoop(int n){
    int t0=0,t1=1,result;
    if(n<=1){
        return n;
    }else{
        for(int i=2;i<=n;i++){
            result = t0+t1;
            t0=t1;
            t1=result;
        }
    }return result;
}
int main(){
    cout<<fibonacci(6)<<endl; // 8
    cout<<fibonacci2(6)<<endl; // 8
    cout<<fibonacciByLoop(6)<<endl; // 8
}
*/

                //_________________________________//

//12_ nCr
/*
// nCr = n! / r!*(n-r)!

int factorial(int n){
    if(n==0)
        return 1;
    return factorial(n-1)*n;
}
// Using Factorial
int nCr(int n,int r){
    if(n==0)
        return 1;
    return factorial(n)/(factorial(r)*factorial(n-r));
}
// Using Rucursion
int nCr2(int n,int r){
    if(n==r || r==0)
        return 1;
    return nCr2(n-1,r-1)+nCr2(n-1,r);
}
int main(){
    cout<<nCr(5,2)<<endl; // 10
    cout<<nCr2(5,2)<<endl; // 10
}
*/

                //_________________________________//

//13_ Tower of Hanoi
/*
void tower(int n,int a,int b, int c){
    if(n>0){
        tower(n-1,a,c,b);
        cout<<"("<<a<<","<<c<<")"<<endl;
        tower(n-1,b,a,c);
    }
}
int main(){
    tower(1,1,2,3); // (1,3)
}
*/