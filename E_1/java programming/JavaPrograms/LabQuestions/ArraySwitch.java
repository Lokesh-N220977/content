import java.util.Scanner;

class Creation{
    Scanner sc=new Scanner(System.in);
    int[] create(int n){
        int[] arr=new int[n];
        for(int i=0;i<n;i++)
        {
            System.out.print("Enter "+(i+1)+" number");
            arr[i]=sc.nextInt();
        }
        return arr;
    }
}
class Reverse{
    Scanner sc=new Scanner(System.in);
    void revSort(int n,int l,int i,int arr[]){
        int j=l-1;
        for(;i<l;i++,j--){
            if(j>=i){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
        System.out.println("The reversed array is");
        for(i=0;i<n;i++)
            System.out.print(arr[i]+"\t");
    }
}
class SortIndex{
    void sortIndex(int n,int i,int arr[]){
        for(int k=i;k<n;k+=2){
            for(int j=k+2;j<n;j+=2){
                if(arr[k]>arr[j] ){
                    int temp=arr[j];
                    arr[j]=arr[k];
                    arr[k]=temp;
                }
            }
        }
        System.out.println("The sorted array is");
        for(i=0;i<n;i++)
            System.out.print(arr[i]+"\t");
    }
}
class RemoveDuplicates{
    void removeDuplicates(int arr[]){
        int n = arr.length;
        int[] dupe= new int[n];
        int k = 0;
        for (int i = 0; i < n; i++) {
            boolean du= false;
            for (int j = 0; j < k; j++) {
                if (arr[i] == dupe[j]) {
                    du = true;
                    break;
                }
            }
            if (!du) {
                dupe[k++] = arr[i];
            }
        }
        System.out.println("The array without duplicaates is");
        for(int i=0;i<k;i++)
            System.out.print(dupe[i]+"\t");
        }
    }
public class ArraySwitch{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int n,ch,op,l,r;
        Creation c=new Creation();
        Reverse rs=new Reverse();
        SortIndex si=new SortIndex();
        RemoveDuplicates rd=new RemoveDuplicates();
        int arr[];
        System.out.print("Enter the size of the array :");
        n=sc.nextInt();
        arr = c.create(n);
        do{
            System.out.println("\n1.Reverse \n2.Reverse the Half \n3.Sort on Index \n4.Remove Duplicates \n5.Exit");
            System.out.print("Select a Choice :");
            ch=sc.nextInt();
            switch(ch){
                case 1:
                    rs.revSort(n,n,0,arr);
                    break;
                case 2:
                    System.out.println("\t1.Left-HalfReverse \n\t2.Right-HalfReverse");
                    System.out.print("Select a choice :");
                    op=sc.nextInt();
                    switch(op){
                        case 1:
                            l=n/2;
                            rs.revSort(n,l,0,arr);
                            break;
                        case 2:
                            r = n%2==0 ? n/2 : (int)n/2+1;
                            rs.revSort(n,n,n-r,arr);
                            break;
                        default:
                            System.out.print("Invalid Choice");
                    }
                    break;
                case 3:
                    System.out.println("\t1.Odd-Sorting \n\t2.Even-Sorting");
                    System.out.print("Select a choice :");
                    op=sc.nextInt();
                    switch(op){
                        case 1:
                            si.sortIndex(n,0,arr);
                            break;
                        case 2:
                            si.sortIndex(n,1,arr);
                            break;
                        default:
                            System.out.print("Invalid Choice");
                    }
                    break;
                case 4:
                    rd.removeDuplicates(arr);
                    break;
                case 5:
                    System.out.println("Exiting...");
                    break;
                default:
                    System.out.print("Invalid Choice");
                    break;
            }        
        }while(ch < 5);
    }
}
