#include <iostream>
using namespace std;
    
struct s {
    float *f;
};
    
void make(s *p, float x = 10) {
    float *f = new float;
    *f = sizeof(*f) / sizeof(float) * 10;
    p->f = f;
}
    
int main() {
    s *ss = new s;
    make(ss);
    cout << *(*ss).f;
    delete ss->f;
    delete ss;
    return 0;
}
// its dry can be found in /Essential/18_dynamic_struct_members.cpp

//#include <iostream>
//using namespace std;
//   
//int main() {
//    int *val = new int; // allocated a variable 
//    *val = sizeof(val) / sizeof(int *); // 4 / 4 = 1 
//    int *tab = new int[*val]; // allocated an array of 1 integer  // new int[1]
//    tab[0] = *val; // tab[0] = 1
//    delete val; 
//    cout << *tab; // &tab[0] = 1
//    delete [] tab;
//    return 0;
////    Exam Tip: Notice the matching pairs for cleanup—new is always paired with delete, while new[] is always paired with delete [].
//}


//#include <iostream>
//using namespace std;
//    
//int *make(int v) {
//    int *p = new int;
//    *p = v + 1;
//    return p; // address of 4
//}
//int *play(int &v) {  
//    cout << ++v;  // 5
//    return &v;  // address of 5
//}
//    
//void remove(int *v) {
//    delete v;
//}
//    int main() {
//    remove(play(*make(3))); // 5 (bcs play() executes before remove()
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int fun(int t[]) {
//    t[0] += t[1];
//    return t[0];
//}
//    
//int main() {
//    int t[] = { 5,6,7 };
//    cout << fun(t); // 11
//    cout << t[0]; // 11
//    return 0;  // 1111
//}


//#include <iostream>
//using namespace std;
//    
//int fun(long a) { //1000000000 // 1
//    return a / a;  // 1  // 1
//}
//   
//int fun(int a) { 
//    return 2 * a; 
//}
//    
//int fun(double a = 3.0) {
//    return a;  // 1
//}
//    
//int main() {
//    cout << fun(1000000000L) << fun (1L) << fun(1.f); // 111
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int fun(long a, long b = 1) { // 1, 1
//    return a << b; // 1 << 2^1 -> 2
//}
//    
//int fun(int a, char b = 'z') {  // x, z // convert x to int = 120
//    return b - a; // ascii of z = 122, so 122 - 120 = 2
//}
//    
//int fun(float a, float b = 0) {
//    return a * b;
//}
//    
//int main() {
//    cout << fun(1L) << fun('x') << fun(2e0f); //220
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int fun(int a, int b) { 
//    return a + b; // 1
//}
//    
//int fun(int a, char b) { // integral promotio to `a` = 97, `c` already char
//    return b - a; // 99 - 97 = 2
//}
//    
//int fun(float a, float b) { 
//    return a * b; //4.0
//}
//    
//int main() {
//    cout << fun(1,0) << fun('a','c') << fun(2.f,2.f);
//    return 0;
//}


//#include <iostream>
//#include <string>
//using namespace std;
//    
//string fun(string t, string s = "x", int r = 1) {
//    while(--r) // 0 -> false
//        s += s;
//    t = t + s; //ax
//    return s; // x
//}
//    
//int main() {
//    string name = "a";
//    cout << fun(name); // x
//    cout << name; // a
//    return 0; //xa
//}


//#include <iostream>
//#include <string>
//using namespace std;
//    
//string fun(string &t, string s = "", int r = 2) {
//    while(--r) // 1 
//        s += s; // xx
//    t = t + s; // xxx
//    return s; //xx
//}
//    
//int main() {
//    string name = "x";
//    cout << fun(name, name); // xx
//    cout << name; // xxx bcs t was passed by reference 
//    return 0; //xxxxx
//}


//#include <iostream>
//using namespace std;
//    
//int fun(int p1 = 1, int p2 = 1) {
//    return p2 << p1;
//}
//    
//int main() {
//    cout << fun(fun(),fun(2));    //(2, 4) = 16
//    return 0;
//}
//
////for fun() -> 1 << 1 = 1 * 2^1 = 2
//// for fun(2) -> 1 << 2^2 = 4
//// for fun(fun(), fun(2)) -> fun(2, 4) -> 4 << 2^2 = 4 * 4 = 16



//#include <iostream>
//using namespace std;
//    
//int f1(int *a) { // &t[2]
//    return *a + 1; // 2 + 1 = 3
//}
//   
//int *f2(int *a) { // &t[0]
//    return a + 1; // &t[1] = 1 
//}
//    
//int *f3(int &a) { // 1
//    return &a + 1; // &t[2]
//}
//    
//int main() {
//    int t[] = {0, 1, 2, 3};
//    cout << f1(f3(*f2(t)));
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int f1(int *a) { // address of 2
//    return *a; // dereference the address of 2 
//}
//   
//int *f2(int *a) { // int * => this function hands back a memory address of an int
//    // it accepts a memory address of an int. (int *&a)
//	return a; // it returns that address back to the caller.  
//}
//   
//int *f3(int &a) { // 2
//    return &a; // address of 2
//}
//    
//int main() {
//    int value = 2;
//    cout << f1(f2(f3(value))); // 2
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int f1(int a) { // copy of 2
//    return ++a; // 3
//}
//   
//int f2(int &a) { // 2
//    return ++a; // 3
//}
//    
//int f3(int *a) { // 3
//    return *a + 1;  // 4
//}
//    
//int main() {
//    int value = 2;
//    cout << f1(value);
//    cout << f2(value);
//    cout << f3(&value);
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//float Float(float x) {
//    return 2 * x / (.5 * x);
//}
//   
//void Void(int n) {
//    float v = n;
//    while(n) {
//        v = Float(v);
//        n >>= 1;
//    }
//    cout << v;
//}
//    
//int main() {
//    Void(4);
//    return 0;
//}

  
//#include <iostream>
//using namespace std;
//    
//int fun(float a, float b) {
//    return a / b;
//}
//   
//int main() {
//    cout << fun(fun(1.0,2.0),fun(2.0,1.0));
//    return 0;
//}



//#include <iostream>
//using namespace std;
//    
//int main() {
//    float f[2];
//    float *p1 = f, *p2 = p1 + 1;
//    cout << (p2 - p1) / sizeof(float);
//    cout << 1.0 / 2.0 << endl; 
//    return 0;
//}


//#include <iostream>
//using namespace std;
//    
//int main() {
//    int tab[5] = { 1, 2, 4, 8, 16 };
//    int *p1 = tab, *p2 = tab + 4;
//    for(int *p = p1 + 1; p < p2; p++)
//        *p = p[-1] * 2;
//    cout << tab[1] << tab[2];
//    return 0;
//}

