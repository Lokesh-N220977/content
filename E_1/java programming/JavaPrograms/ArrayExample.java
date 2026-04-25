import java.util.Scanner;

public class ArrayExample{
	public static void main(String args[]){
		Scanner sc=new Scanner(System.in);
		int n;
		System.out.print("Enter the size of array");
		n=sc.nextInt();
		int[] arr=new int[n];
		for(int i=0;i<n;i++)
		{
			System.out.print("Enter "+(i+1)+" number :");
			arr[i]=sc.nextInt();
		}
		System.out.println("The numbers entered in array are :");
		for(int i=0;i<n;i++)
		{
			System.out.print(arr[i]+"\t");
		}
	}
}