
import java.io.*;
public class Filedirectory{
    public static void main(String args[]){
        File f=new File("C:\\Users\\Lokeshwar Reddy\\Documents\\java programming");
        if (f.isDirectory()) {
             System.out.println("Directory of " + f);
             String[] s = f.list();
             for (int i=0; i < s.length; i++) {
                 File f1 = new File(f + "/" + s[i]);
                 if (f1.isDirectory()) 
                     System.out.println(s[i] + " is a directory");
                 else 
                     System.out.println(s[i] + " is a file");
                }
        } else 
        {
            System.out.println(f + " is not a directory");
        }
    }
}