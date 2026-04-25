import java.util.Scanner;

public class SortingArray{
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
		for(int i=0;i<n;i++)
		{
			for(int j=0;j<n-i-1;j++)
			{
				if(arr[j]>arr[j+1])
				{
					int temp=arr[j];
					arr[j]=arr[j+1];
					arr[j+1]=temp;
				}
			}
		}
		System.out.println("\nThe Sorted array numbers are :");
		for(int i=0;i<n;i++)
		{
			System.out.print(arr[i]+"\t");
		}

	}
}