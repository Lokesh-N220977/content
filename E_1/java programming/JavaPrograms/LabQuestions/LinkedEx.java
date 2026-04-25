import java.util.*;

public class LinkedEx{
	public static void main(String args[]){
		Scanner sc=new Scanner(System.in);
		LinkedList<Integer> ll=new LinkedList<Integer>();
		System.out.print("Enter the number of elements :");
		int n=sc.nextInt();
		for(int i=0;i<n;i++){
			System.out.print("Enter "+(i+1)+" element :");
			ll.add(sc.nextInt());
		}
		System.out.println(ll);
		System.out.print("Enter the number to remove:");
		ll.remove(sc.nextInt());
	}
}