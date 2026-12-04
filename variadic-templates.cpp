 template<typename...Args>
 int display(Args...args)
 {
   return (args+...); 
 }
 
 int main()
 {
   std::cout<<display(4, 5,5);
   std::cout<<display(4, 5,5, 6);
 }