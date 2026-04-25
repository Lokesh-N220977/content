import java.util.*;
class  Product{
    String name;
    double price;
    int quantity;
    Product(String name,double price,int quantity){
        this.name=name;
        this.price=price;
        this.quantity=quantity;
    }
}
class GroceryStore{
    static int numProducts=0;
    static double totalRevenue=0;
    LinkedList<Product> list=new LinkedList<Product>();
    void addProduct(Product p){
        int ch=1;
        for(Product check:list){
            if(((check.name).equalsIgnoreCase(p.name))==true && check.price==p.price){
                check.quantity+=p.quantity;
                ch=0;
            }
        }
        if(ch==1){
            list.add(p);
            numProducts++;
        }
    }
    void sellProduct(Product p,int quantity){
        boolean ch=true;
        for(Product check:list){
            if(((check.name).equals(p.name))==true){
                if(check.quantity<quantity){
                    System.out.println("Product is available but Quantity is only "+check.quantity);
                    return;
                }
                check.quantity-=p.quantity;
                totalRevenue=totalRevenue+(quantity*check.price);
                ch=false;
                if(check.quantity==0){
                    numProducts--;
                    list.remove(check);
                    return;
                }
            }    
        }
        if(ch)
            System.out.println("The product is not available");
    }
    void displayStats(){
        System.out.println("The total Revenue: "+totalRevenue);
        System.out.println("The total number of products available: "+numProducts);
        System.out.println("Name \t Price \t Quantity");
        for(Product dis:list)
        System.out.println(dis.name+" \t "+dis.price+" \t "+dis.quantity);
    }
}
public class SmallStore{
    public static void main(String args[]){
        Scanner sc=new Scanner(System.in);
        GroceryStore gs=new GroceryStore();
        System.out.print("Enter the number of products you like to add :");
        int n=sc.nextInt();
        
        for(int i=0;i<n;i++)
        {
            System.out.print("Enter the product name :");
            sc.nextLine();
            String name=sc.nextLine();
            System.out.print("Price of the product :");
            double price=sc.nextDouble();
            System.out.print("Quantity of the Product :");
            int quantity=sc.nextInt();
            Product p=new Product(name,price,quantity);
            gs.addProduct(p);
        }
        do{
            System.out.println("\n1.Add Product \n2.Sell Product \n3.Display Products \n4.Exit");
            System.out.print("Select a choice:");
            n=sc.nextInt();
            switch(n){
                case 1:
                    System.out.print("Enter the product name :");
                    sc.nextLine();
                    String name=sc.nextLine();
                    System.out.print("Price of the product :");
                    double price=sc.nextDouble();
                    System.out.print("Quantity of the Product :");
                    int quantity=sc.nextInt();
                    Product p=new Product(name,price,quantity);
                    gs.addProduct(p);
                    break;
                case 2:
                    System.out.print("Enter the product name :");
                    sc.nextLine();
                    name=sc.nextLine();
                    System.out.print("Quantity of the Product :");
                    quantity=sc.nextInt();
                    Product p1=new Product(name,0,quantity);
                    gs.sellProduct(p1,quantity);
                    break;
                case 3:
                gs.displayStats();
                    break;
                case 4:
                    break;
                default:
                System.out.println("Invalid Choice");
            }
        }while(n!=4);
    }
}