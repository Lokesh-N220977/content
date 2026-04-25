package src.vivek;

public class StaticExample{
    void m1(){
        System.out.println("this is nonstaic method");
        m2();
        m3();
    }
    static void m2(){
        System.out.println("This is a static block");
    }
    void m3(){
        m2();
        System.out.println("This is a nonstatic block");
    }
    public static void main(String args[]){
        StaticExample se=new StaticExample();
        se.m1();
    }
}
