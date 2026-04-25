package Lab;

import java.io.*;
import java.util.*;
class NumberNotFound extends Exception{
    NumberNotFound(String s){
        super(s);
    }
}
public class Number1{
    static boolean isInteger(String s){
        try {
            Integer.parseInt(s);
            return true;
        } catch (NumberFormatException e) {
            return false;
        }
    }
    public static void main(String args[])throws IOException{
        Scanner sc=new Scanner(System.in);
        String file;
        int num=0,flag=0,user;
        System.out.print("Enter Text-File name");
        file=sc.next();
        BufferedReader br = new BufferedReader(new FileReader(file));
        String line;
        while ((line = br.readLine()) != null) {
            StringTokenizer t = new StringTokenizer(line);
            while (t.hasMoreTokens()) {
                String token = t.nextToken();
                if(isInteger(token)){
                    flag=1;
                    num=Integer.parseInt(token);
                    break;
                }
            }
            if(flag==1)
                break;
        }
        System.out.println("Enter a number :");
        user=sc.nextInt();
        try{
            if(flag==0){
                throw new NumberNotFound("NO Number Available in the file");
            }
            else{
                double f;
                f=num/user;
                System.out.println("The division is :"+f);
            }
        }
        catch(NumberNotFound n){
            System.out.print("Exception raised :"+n);
        }
        catch(ArithmeticException a){
            System.out.print("Arithmetic Exception :"+a);
        }
        finally{
            br.close();
        }
    }
}
