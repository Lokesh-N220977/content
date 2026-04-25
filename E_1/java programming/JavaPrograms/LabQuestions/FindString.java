import java.util.*;

public class FindString{
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter a string:");
        String str=sc.nextLine();
        char[] ch=new char[str.length()];
        str.getChars(0, str.length(), ch, 0);
        System.out.print("Enter the word to find :");
        String f=sc.next();
        char[] fi=new char[f.length()];
        f.getChars(0, f.length(), fi, 0);
        boolean found = false;
        int j;
        for(int i=0;i<=str.length()-f.length();i++)
        {
            for(j=0;j<f.length();j++){
                if(ch[i+j]!=fi[j])
                    break;
            }
            if (j == f.length()) {
                found = true;
                System.out.println("Word found at index: " + i);
                break;
            }
        }
        if (!found) {
            System.out.println("Word not found in the string.");
        }
    }
}