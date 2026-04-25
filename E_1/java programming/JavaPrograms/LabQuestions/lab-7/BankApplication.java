package Lab;


import java.util.*;
class InsufficientBalance extends Exception{
    InsufficientBalance(String s){
        super(s);
    }
}
class DepositeLimit extends Exception{
    DepositeLimit(String s){
        super(s);
    }
}
public class BankApplication{
    static double balance=0;
    static void deposite(double amt){
        try{
            if(amt<200001)
            {
                balance+=amt;
                System.out.println("Amount has deposited successfully");
            }
            else
                throw new DepositeLimit("Deposite Limit has exceeded");
        }
        catch(DepositeLimit d){
            System.out.println("Can't deposite that much amount\n Exeption occured:"+d);
        }
    }
    static void withdraw(double amt){
        try{
            if(amt<=balance){
                balance-=amt;
                System.out.println("Amount has been withdrawed");
            }
            else
                throw new InsufficientBalance("InsufficientBalance");
        }
        catch(InsufficientBalance e){
            System.out.println("Amount can't be withdrawed \nException occured:"+e);
        }
    }
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int ch,n;
        double amt;
        do{
            System.out.println("1.Deposite \n2.Withdraw \n3.Display \n4.Exit");
            System.out.print("Select a choice :");
            n=sc.nextInt();
            switch(n){
                case 1:
                    System.out.print("Enter amount to Deposite :");
                    amt=sc.nextDouble();
                    deposite(amt);
                    break;
                case 2:
                    System.out.print("Enter amount to Withdraw :");
                    amt=sc.nextDouble();
                    withdraw(amt);
                    break;
                case 3:
                    System.out.println("The Total balance is "+balance);
                    break;
                case 4:
                    System.out.println("Exiting...");
                    break;
                default :
                    System.out.println("Invalid Choice");
                    break;
            }
        }while(n!=4);
    }
}
