 #include<iostream>
#include<string>

 template<typename T>
  class A
  {
    private:
    T first, second;
	
	public:
	A(T a, T b)
	{
	  first = a;
	  second = b;
	}
    void display()
    {
        std::cout<< first << "\t"<< second<<std::endl;
    }
 };

 int main()
 { 
   int a =10, b =9;


   A<int> obj(a, b);
   double c = 10.2, d = 19.4;
   A<double> obj2(c,d);

   obj.display();
 }


 