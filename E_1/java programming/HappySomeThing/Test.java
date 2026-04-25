abstract class A {
    A() {
        System.out.println("A's Constructor");
    }
void display(){
System.out.print("hshhs ");
}
  
}

class B extends A{
    B() {
        System.out.println("B's Constructor");
    }
    

}

public class Test {
    public static void main(String[] args) {
        B obj = new B();
      
    }
}