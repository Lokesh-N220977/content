import java.util.*;

class A{
	int i,j;
	void showij(){
		System.out.println("i and j "+i+" "+j);
	}
}
class B extends A {
	B b=new B();
	int k;
	void showk()
	{
		System.out.println("k :"+k);
	}
	void sum(){
		System.out.println("i+j+k :"+(i+j+k));
	}
}
public class SimpleInheritance {
	
	public static void main(String args[]){
		Scanner sc=new Scanner(System.in);
		A a=new A();
		B b=new B();
		System.out.print("Enter A class i value :");
		a.i=sc.nextInt();
		System.out.print("Enter A class i value :");
		a.j=sc.nextInt();
		System.out.print("Enter A class i value :");
		b.i=sc.nextInt();
		System.out.print("Enter A class i value :");
		b.j=sc.nextInt();
		System.out.print("Enter A class i value :");
		b.k=sc.nextInt();
		a.showij();
		b.showij();
		B.showk();
		b.sum();
	}
}
	