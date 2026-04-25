import java.util.*;

interface Ram{
    void ram();
    void charan();
}

class Charan implements Ram{
    public void ram(){
        System.out.println("Ram is a tall boy");
    }
    public void charan(){
        System.out.println("Charan is a fat boy");
    }
    void ramCharan(){
        System.out.println("RamCharan is combinational characteristics of Ram and Charan");
    }
}
public class ABCD extends Charan{
    public static void main(String[] args){
        Ram r=new Charan();
        r.ram();
        r.charan();
        Charan c=new Charan();
        c.ram();
        c.charan();
        c.ramCharan();
    }
}