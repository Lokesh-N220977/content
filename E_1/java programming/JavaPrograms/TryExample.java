import java.io.*;
import java.util.*;
public class TryExample{
    public static void main(String args[]){
        int a=0,b;
        try{
            System.out.println("Try block ");
            Random r=new Random();
            a=0;b=0;
            for(int i=0;i<100;i++){
                b=r.nextInt(100);
                a=123/b;
            }
        }
        catch(ArithmeticException e){
            System.out.print("Exception");
            a=0;
        }
        finally{
            System.out.print("a : "+a);
        }
    }
}