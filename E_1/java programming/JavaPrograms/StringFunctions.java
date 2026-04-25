import java.util.Scanner;

public class StringFunctions{
	public static void main(String args[]){
		Scanner sc=new Scanner(System.in);
		System.out.print("Enter 1 string");
		String s1=sc.nextLine();
		System.out.print("Enter 2 string");
		String s2=sc.nextLine();
		System.out.print("Enter 3 string");
		String s3=sc.nextLine();
		System.out.println("s1= "+s1);
		System.out.println("s2= "+s2);
		System.out.println("s3= "+s3);
		//String s6="hello java, hello python, hello C, java";
		//System.out.println("Position of hello from last in string s6 : "+s6.lastIndexOf("java"));
		System.out.println(s2.join(s1));
		//System.out.println(s1);
		//System.out.println(s1.equalsIgnoreCase(s2));
		//System.out.println(s1.startsWith(s2));
		//System.out.println(s1.charAt(0));
		String str1 = new String("Hello, World!"); 
		//String str2 = new String("Hello, World!");  
		//System.out.println(str1 == str2);   
		//String inStr1 = str1.intern(); 
		//String inStr2 = str2.intern(); 
		//System.out.println(inStr1 == inStr2);
	}
}