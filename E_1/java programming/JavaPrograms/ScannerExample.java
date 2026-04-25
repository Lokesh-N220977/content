import java.util.Scanner;
public class ScannerExample{
public static void main(String args[]){
int num;
char ch;
float f;
String strOne,strLen;
Scanner sc=new Scanner(System.in);
System.out.print("Enter a integer-number :");
num=sc.nextInt();
System.out.print("Enter a float-number :");
f=sc.nextFloat();
System.out.print("Enter a character:");
ch=sc.next().charAt(0);
System.out.print("Enter a string-'only one word' :");
strOne=sc.next();
System.out.print("Enter a string-'one sentence' :");
sc.nextLine();
strLen=sc.nextLine();
System.out.println("The interger number is "+num);
System.out.println("The float number is "+f);
System.out.println("The Character is " + ch);
System.out.println("The String-In only word is "+strOne);
System.out.println("The String-In one sentence is "+strLen);
}
}
 