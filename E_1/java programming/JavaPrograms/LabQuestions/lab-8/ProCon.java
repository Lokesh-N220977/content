import java.util.*;

public class ProCon {
    Queue<Integer> a;
    ProCon(){
        a=new LinkedList<>();
    }
    int capacity=4;
    boolean producer(int number){
        synchronized(a){
            while(a.size()==capacity){
                try{
                    a.wait();
                }catch(InterruptedException e){}
            }
            a.add(number);
            System.out.println("added - "+number);
            a.notify();
            return true;
        }
    }
    int consumer(){
        synchronized(a){
            while(a.size()==0){
                try{
                    a.wait();
                }catch(InterruptedException e){}
            }
            int num=a.poll();
            a.notify();
            return num;
        }
    }
    public static void main(String args[]){
        ProCon pc=new ProCon();
        new Thread(()->{
           for(int i=1;i<11;i++){
            pc.producer(i);
           }
        }).start();
        new Thread(()->{
            for(int i=1;i<11;i++){
                int k=pc.consumer();
                System.out.println("removed - "+k);
            }
         }).start();
    }
}
