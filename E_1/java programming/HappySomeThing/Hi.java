
abstract class A{
    A(){
        System.out.println("hkjj");
    }
    A(int x){
        System.out.println(x);
    }
    //abstract void ddd();
    int x=100;
    void d(){
        System.out.print("hkjj");
    }
}
class B {
    B(int x){
        System.out.println(x+"\n");
    }
    int x=8989;
    void d(){
        System.out.print("some");
    }
}
public class Hi
{
   public static void main(String args[]){
       //A ob=new A();
       //A obj=new B(10);
       //System.out.println(ob.x);
       //ob.d();
       try
       {
           
       }
       catch(ArithmeticException e){
           
       }
       System.out.print("some");
   }
}
