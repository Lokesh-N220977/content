import java.util.*;

class Vehicle {
    String name;
    String color;
    double price;
    Vehicle(String name, String color, double price) {
        this.name = name;
        this.color = color;
        this.price = price;
    }
}

class W2 extends Vehicle {
    int mileage;
    int maxSpeed;
    W2(String name, String color, double price, int mileage, int maxSpeed) {
        super(name, color, price);
        this.mileage = mileage;
        this.maxSpeed = maxSpeed;
    }
}

class W4 extends Vehicle {
    int horsePower;
    String engineType;
    W4(String name, String color, double price, int horsePower, String engineType) {
        super(name, color, price);
        this.horsePower = horsePower;
        this.engineType = engineType;
    }
}

class Bike extends W2 {
    String model; // company model name like splender,roy
    Bike(String name, String color, double price, int mileage, int maxSpeed, String model) {
        super(name, color, price, mileage, maxSpeed);
        this.model = model;
    }
}

class Cycle extends W2 {
    String model; // electrical or gear or normal
    Cycle(String name, String color, double price, int mileage, int maxSpeed, String model) {
        super(name, color, price, mileage, maxSpeed);
        this.model = model;
    }
}

class Truck extends W4 {
    int loadCapacity;
    String permit; // national or international
    Truck(String name, String color, double price, int horsePower, String engineType, int loadCapacity, String permit) {
        super(name, color, price, horsePower, engineType);
        this.loadCapacity = loadCapacity;
        this.permit = permit;
    }
}

class Car extends W4 {
    String gearType; // auto or manual
    Car(String name, String color, double price, int horsePower, String engineType, String gearType) {
        super(name, color, price, horsePower, engineType);
        this.gearType = gearType;
    }
}

public class MentalVehical {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int ch;
        do {
            System.out.println("1.Bike \t 2.Cycle \t 3.Car \t 4.Truck \t 5.Exit");
            System.out.println("Select a choice to enter the details:");
            ch = sc.nextInt();
            sc.nextLine();
            switch (ch) {
                case 1:
                System.out.print("Enter the Company/Name of the Vehicle(Bike): ");
                String bikeName = sc.nextLine();
                System.out.print("Enter the Color of the Vehicle: ");
                String bikeColor = sc.nextLine();
                System.out.print("Enter the Price of the Vehicle: ");
                double bikePrice = sc.nextDouble();
                System.out.print("Enter the Mileage of the Vehicle: ");
                int bikeMileage = sc.nextInt();
                System.out.print("Enter the MaxSpeed of the Vehicle: ");
                int bikeMaxSpeed = sc.nextInt();
                sc.nextLine(); 
                System.out.print("Enter the Model name of the Vehicle: ");
                String bikeModel = sc.nextLine();
                Bike b = new Bike(bikeName, bikeColor, bikePrice, bikeMileage, bikeMaxSpeed, bikeModel);
                break;
                case 2:
                System.out.print("Enter the Company/Name of the Vehicle: ");
                String Name = sc.nextLine();
                System.out.print("Enter the Color of the Vehicle: ");
                String Color = sc.nextLine();
                System.out.print("Enter the Price of the Vehicle: ");
                double Price = sc.nextDouble();
                System.out.print("Enter the Mileage of the Vehicle: ");
                int Mileage = sc.nextInt();
                System.out.print("Enter the MaxSpeed of the Vehicle: ");
                int MaxSpeed = sc.nextInt();
                sc.nextLine();
                System.out.print("Enter the Model (electrical/gear/normal): ");
                String Model = sc.nextLine();
                Cycle cy = new Cycle(Name, Color, Price, Mileage, MaxSpeed, Model);
                break;
                case 3:
                System.out.print("Enter the Company/Name of the Vehicle: ");
                 Name = sc.nextLine();
                System.out.print("Enter the Color of the Vehicle: ");
                 Color = sc.nextLine();
                System.out.print("Enter the Price of the Vehicle: ");
                 Price = sc.nextDouble();
                System.out.print("Enter the HorsePower of the Vehicle: ");
                int HorsePower = sc.nextInt();
                sc.nextLine(); 
                System.out.print("Enter the Engine Type of the Vehicle: ");
                String EngineType = sc.nextLine();
                System.out.print("Enter the Gear type (auto/manual): ");
                String GearType = sc.nextLine();
                Car ca = new Car(Name, Color, Price, HorsePower, EngineType,GearType);
                break;
                case 4:
                System.out.print("Enter the Company/Name of the Vehicle: ");
                 Name = sc.nextLine();
                System.out.print("Enter the Color of the Vehicle: ");
                 Color = sc.nextLine();
                System.out.print("Enter the Price of the Vehicle: ");
                 Price = sc.nextDouble();
                System.out.print("Enter the HorsePower of the Vehicle: ");
                int horsePower = sc.nextInt();
                sc.nextLine();
                System.out.print("Enter the Engine Type of the Vehicle: ");
                EngineType = sc.nextLine();
                System.out.print("Enter the Load Capacity of the Vehicle: ");
                int loadCapacity = sc.nextInt();
                sc.nextLine();
                System.out.print("Enter the Permit (National/International): ");
                String permit = sc.nextLine();
                Truck t = new Truck(Name, Color, Price, horsePower, EngineType, loadCapacity, permit);
                break;
                case 5:
                    System.out.print("Ending...");
                    break;
                default:
                System.out.println("Invalid Choice");
                break;
            }
        } while (ch != 5);
    }
}
