package pack;
import java.util.*;
class Bank{
	Scanner sc=new Scanner(System.in);
	System.out.print("This is a super class.\n Enter a number to print :");
	int a=sc.nextInt();
	System.out.println("The number is some thing to print speed type is important :"+a);
}
public class StaticEx{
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
