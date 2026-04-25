import java.util.Scanner;
public class Hello{
public static void main(String args[]){
Scanner myObj = new Scanner(System.in);
System.out.println("Hello World");
System.out.println("Ram Charan is a Fat Boy.");
System.out.println("What is the secret of Ram Charan's height");

int i=0,height;
height=myObj.nextInt();
if(height>10)
	System.out.println("Number is above 10  "+height);
else
	System.out.println("Number is below 10  "+height);

}
}