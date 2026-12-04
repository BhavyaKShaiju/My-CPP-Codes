#include<iostream>


  template<typename T>
  T add(T a, T b)
  {
    return a+b;
  }
  
  template<typename T1>
  T1 sub(T1 a, T1 b)
  {
    return a+b;
  }


  int main()
  {
    int a =3, b =4;
	double c = 5.4, d = 6.5;
	
	int e = add(a,b);
	double f = sub(c,d);
	
  }  