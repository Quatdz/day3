#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>
#include <algorithm>

 using namespace std;

    int main(){

        //--------bai1 tinh tong 2 so nguyen

    //    int a,b;
    //    cin >> a >> b ;
    //    long long tong;
    //    tong = a + b;
    //    cout << tong << endl;

        //---------bai2 tinh tong cua 3 so nguyen

         // int a,b,c;
        // cin >> a >> b >> c;

        // long long tong;
        // tong = a + b + c;
        // cout << tong << endl;

        //bai3 tim so du

        // int a,b;
        // cin >> a >> b;

        // long long sd;
        // sd = a%b;

        // cout << sd << endl;

        //bai4 tinh chu vi, dien tich hcn

        // int d,r ;
        // cin >> d >> r ;

        // long long cv;
        // cv =1ll*(d+r)*2;

        // cout << cv << endl;

        // long long dt;
        // dt = 1ll*d*r;

        // cout << dt << endl;

        //bai5 tim so lon nhat 
         
        // int a,b;

        // cin >> a >> b;
    
        // if (a == b){
        //     cout << b << endl;
        // }
        // else {
        //     int mx;
        //     mx = max(a,b);
        //     cout << mx << endl;
        // }

        //bai6 tinh tong 2 so theo dang a + b = c

    //    int a,b; cin >> a >> b;

    //     long long tong;
    //     tong = 1ll*(a + b);

    //     long long c = tong; 

    //     cout << a << "+" << b << "=" << c << endl;

        //bai7 tinh tong, hieu, tich, thuong cua 2 so nguyen

    //     int a,b; cin >> a >> b;

    //     int tong;
    //     tong = a + b;
    //     cout << tong << endl;

    //     int hieu;
    //     hieu = a - b;
    //     cout << hieu << endl;

    //     long long tich;
    //     tich = 1ll*a*b;
    //     cout << tich << endl;

    //     double thuong;
    //     thuong = 1.0*a/b;
    //    if (b==0){
    //     cout << "ERROR" << endl;
    //    }
    //    else {
    //     cout << fixed << setprecision (2) << thuong << endl;
    //    }

        // bai8 tim so lon nhat trong 3 so

        // long long a,b,c; 
        // cin >> a >> b >> c;

        // long long mx = max(max(a, b), c);
        // cout << mx << endl;

        //bai9 tim gia tri tuyet doi

        // int a,b;
        // cin >> a >> b;

        // if(a>b){
        //     long long cl;
        //     cl = a - b;
        //     cout << cl << endl;
        // }
        // else {
        //     long long cl;
        //     cl = b - a;
        //     cout << cl << endl;
        // }

        //bai10 tinh chu vi, dien tich hinh tron

        double r;
        cin >> r;

        float pi = 3.14;

        double cv;
        cv = 1.0*2*r*pi;

        double dt;
        dt = 1.0*r*r*pi;

        cout << fixed << setprecision(3) << cv << " " << dt << endl;
       
        return 0;
    }