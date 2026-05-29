#include <iostream>
#include <cmath>
using namespace std;

//1.
//int main() {
//    double a;
//    cin >> a;
//    cout << 4 * a;
//    return 0;
//}

//2.
//int main() {
//   double a;
//    cin >> a;
//    cout << a * a;
//    return 0;
//}

//3.
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << "s = " << a * b << endl;
//     cout << "p = " << 2 * (a + b);
//     return 0;
// }

//4.
// int main() {
//     double d;
//     cin >> d;
//     cout << 3.14 * d;
//     return 0;
// }

//5
// int main() {
//     double a;
//     cin >> a;
//     cout << "v = " << a*a*a << endl;
//     cout << "s = " << 6*a*a;
//     return 0;
// }

//6
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;
//     cout << "v = " << a*b*c << endl;
//     cout << "s = " << 2*(a*b + b*c + a*c);
//     return 0;
// }

//7
// int main() {
//     double r;
//     cin >> r;
//     cout << "l = " << 2 * 3.14 * r << endl;
//     cout << "s = " << 3.14 * r * r;
//     return 0;
// }

//8
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << (a + b) / 2;
//     return 0;
// }

//9
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << sqrt(a * b);
//     return 0;
// }

//10
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << "yigindi = " << a+b << endl;
//     cout << "kopaytma = " << a*b << endl;
//     cout << "a ning kv = " << a*a << endl;
//     cout << "b ning kv = " << b*b;
//     return 0;
// }

//11
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << "yigindi = " << a+b << endl;
//     cout << "kop = " << a*b << endl;
//     cout << "a ning moduli = " << abs(a) << endl;
//     cout << "b ning moduli = " << abs(b);
//     return 0;
// }

//12
// int main() {
//     double a, b;
//     cin >> a >> b;
//     double c = sqrt(a*a + b*b);
//     cout << "c = " << c << endl;
//     cout << "p = " << a + b + c;
//     return 0;
// }

//13
// int main() {
//     double r1, r2;
//     cin >> r1 >> r2;
//     cout << 3.14 * (r1*r1 - r2*r2);
//     return 0;
// }

//14
// int main() {
//     double l;
//     cin >> l;
//     double radius = l / (2 * 3.14);
//     cout << "rad = " << radius << endl;
//     cout << "yuza = " << 3.14 * radius * radius;
//     return 0;
// }

//15
// int main() {
//     double s;
//     cin >> s;
//     double r = sqrt(s / 3.14);
//     cout << "rad = " << r << endl;
//     cout << "diametr = " << 2 * r;
//     return 0;
// }

//16
// int main() {
//     double x1, x2;
//     cin >> x1 >> x2;
//     cout << abs(x2 - x1);
//     return 0;
// }

//17
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;
//     double ac = abs(c - a);
//     double bc = abs(c - b);
//     cout << ac + bc;
//     return 0;
// }

//18
// int main() {
//     double a,b,c;
//     cin >> a >> b >> c;
//     double ac = abs(c - a);
//     double bc = abs(c - b);
//     cout << ac * bc;
//     return 0;
// }

//19
// int main() {
//     double x1, y1, x2, y2;
//     cin >> x1 >> y1 >> x2 >> y2;
//     double a = abs(x2 - x1);
//     double b = abs(y2 - y1);
//     cout << "per = " << 2*(a+b) << endl;
//     cout << "yuza = " << a*b;
//     return 0;
// }

//20
// int main() {
//     double x1, y1, x2, y2;
//     cin >> x1 >> y1 >> x2 >> y2;
//     cout << sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1));
//     return 0;
// }

//21
// int main() {
//     double x1,y1,x2,y2,x3,y3;
//     cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

//     double a = sqrt(pow(x2-x1,2) + pow(y2-y1,2));
//     double b = sqrt(pow(x3-x2,2) + pow(y3-y2,2));
//     double c = sqrt(pow(x1-x3,2) + pow(y1-y3,2));

//     double p = (a+b+c)/2;
//     double s = sqrt(p*(p-a)*(p-b)*(p-c));

//     cout << "P = " << a+b+c << endl;
//     cout << "s = " << s;

//     return 0;
// }

// //22
// int main() {
//     double a,b;
//     cin >> a >> b;

//     double temp = a;
//     a = b;
//     b = temp;

//     cout << a << " " << b;
//     return 0;
// }

// //23
// int main() {
//     double a,b,c;
//     cin >> a >> b >> c;

//     double temp = a;
//     a = b;
//     b = c;
//     c = temp;

//     cout << a << " " << b << " " << c;
//     return 0;
// }

// //24
// int main() {
//     double a,b,c;
//     cin >> a >> b >> c;

//     double temp = a;
//     a = c;
//     c = b;
//     b = temp;

//     cout << a << " " << b << " " << c;
//     return 0;
// }

// //25
// int main() {
//     double x;
//     cin >> x;

//     double y = 3*pow(x,6) - 6*pow(x,2) - 7;
//     cout << y;

//     return 0;
// }

// // 26
// int main() {
//     double x;
//     cin >> x;

//     double y = 4*pow((x-3),6) - 7*pow((x-3),3) + 2;
//     cout << y;

//     return 0;
// }
// //27
// int main() {
//     double a;
//     cin >> a;

//     cout << a*a << endl;
//     cout << a*a*a*a << endl;
//     cout << a*a*a*a*a*a*a*a;

//     return 0;
// }
// //28
// int main() {
//     double a;
//     cin >> a;

//     cout << pow(a,2) << endl;
//     cout << pow(a,3) << endl;
//     cout << pow(a,5) << endl;
//     cout << pow(a,10) << endl;
//     cout << pow(a,15);

//     return 0;
// }

// //29
// int main() {
//     double gradus;
//     cin >> gradus;

//     cout << gradus * 3.1415926535 / 180;

//     return 0;
// }

// // 30
// int main() {
//     double radian;
//     cin >> radian;

//     cout << radian * 180 / 3.1415926535;

//     return 0;
// }

// // 31
// int main() {
//     double tf;
//     cin >> tf;

//     double tc = (tf - 32) * 5 / 9;
//     cout << tc;

//     return 0;
// }

// // 32
// int main() {
//     double tc;
//     cin >> tc;

//     double tf = tc * 9 / 5 + 32;
//     cout << tf;

//     return 0;
// }

// // 33
// int main() {
//     double X, a, Y;
//     cin >> X >> a >> Y;

//     double narx1 = a / X;
//     double narxY = narx1 * Y;

//     cout << "1 kg narxi = " << narx1 << endl;
//     cout << Y << " kg narxi = " << narxY;

//     return 0;
// }

// // 34
// int main() {
//     double X, a, Y, b;
//     cin >> X >> a >> Y >> b;

//     double shokld1 = a / X;
//     double konf1 = b / Y;

//     cout << "shokolad 1kg = " << shokld1 << endl;
//     cout << "konf 1kg = " << konf1 << endl;

//     if(shokld1 > konf1)
//         cout << "shokl qimmatroq";
//     else
//         cout << "konf qimmatroq";

//     return 0;
// }
// // 35
// int main() {
//     double v, u, t1, t2;
//     cin >> v >> u >> t1 >> t2;

//     double s1 = (v + u) * t1;
//     double s2 = (v - u) * t2;

//     cout << "s = " << s1 + s2;

//     return 0;
// }

// // 36
// int main() {
//     double v1, v2, s, t;
//     cin >> v1 >> v2 >> s >> t;

//     double masofa = s + (v1 + v2) * t;
//     cout << masofa;

//     return 0;
// }

// // 37
// int main() {
//     double v1, v2, s, t;
//     cin >> v1 >> v2 >> s >> t;

//     double masofa = s - (v1 + v2) * t;
//     cout << masofa;

//     return 0;
// }

// // 38

// int main() {
//     double a, b;
//     cin >> a >> b;

//     double x = -b / a;
//     cout << x;

//     return 0;
// }

// // 39
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;

//     double d = b*b - 4*a*c;

//     double x1 = (-b + sqrt(d)) / (2*a);
//     double x2 = (-b - sqrt(d)) / (2*a);

//     cout << "x1 = " << x1 << endl;
//     cout << "x2 = " << x2;

//     return 0;
// }

// 40

// int main() {
//     double a1,b1,c1,a2,b2,c2;
//     cin >> a1 >> b1 >> c1 >> a2 >> b2 >> c2;

//     double d = a1*b2 - a2*b1;

//     double x = (c1*b2 - c2*b1) / d;
//     double y = (a1*c2 - a2*c1) / d;

//     cout << "x = " << x << endl;
//     cout << "y = " << y;

//     return 0;
// }
