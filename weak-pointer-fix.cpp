 #include <iostream>
 #include <memory>
 
 class B;
 
 class A {
 public:
     std::shared_ptr<B> b;
 
     A()  { std::cout << "A created\n"; }
     ~A() { std::cout << "A destroyed\n"; }
 };
 
 class B {
 public:
     std::weak_ptr<A> a; // Does not increase A's shared reference count
 
     B()  { std::cout << "B created\n"; }
     ~B() { std::cout << "B destroyed\n"; }
 };
 
 int main() {
     {
         auto a = std::make_shared<A>();
         auto b = std::make_shared<B>();
 
         std::cout << "Before linking: A=" << a.use_count()
                   << ", B=" << b.use_count() << '\n';
 
         a->b = b;
         b->a = a;

      
 
         std::cout << "After linking:  A=" << a.use_count()
                   << ", B=" << b.use_count() << '\n';
 
         std::cout << "Leaving scope\n";
     }
 
     std::cout << "Scope ended\n";
 }
