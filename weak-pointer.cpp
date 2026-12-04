
 #include <iostream>
 #include <memory>
 
 class B;
 
 class A {
 public:
     std::shared_ptr<B> bclass;
 
     A() { std::cout << "A created\n"; }
     ~A() { std::cout << "A destroyed\n"; }
 };
 
 class B {
 public:
     std::shared_ptr<A> aclass;
 
     B() { std::cout << "B created\n"; }
     ~B() { std::cout << "B destroyed\n"; }
 };
 
 int main()
  {
     {
         std::shared_ptr<A> a = std::make_shared<A>();

         std::shared_ptr<B> b = std::make_shared<B>();
 
         std::cout << "Before linking: A=" << a.use_count()
                   << ", B=" << b.use_count() << '\n';
 
         a->bclass = b;
         b->aclass = a;
 
         std::cout << "After linking: A=" << a.use_count()
                   << ", B=" << b.use_count() << '\n';
 
         std::cout << "Leaving scope\n";
     }
 
     std::cout << "Scope ended\n";
 }
