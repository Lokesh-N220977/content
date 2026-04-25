class Dog{
	int size;
	String breed;
	String name;
	int hi;
	char ch;
	Dog()
	{
		size=20;
	}
	Dog(int x)
	{
		size=x;
	}
	
void bark(){
	System.out.println("Bow Bow");
	System.out.println(size);
	}
}
public class Dog_tester{
	public static void main(String args[]){
		Dog d=new Dog();
		Dog c=new Dog(30);
		d.bark();
		c.bark();
		d.size=15;
		d.breed="German Sheperd";
		d.name="Happay";
		System.out.println(d.size);
		System.out.println(d.breed);
		System.out.print(d.name);
		System.out.print(d.ch);
		System.out.print(d.name);
		d.bark();
	}
}