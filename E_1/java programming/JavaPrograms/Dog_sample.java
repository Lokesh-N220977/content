class Dog {
	int age;
	String breed;
	boolean prop;
	Dog(){
		this();
	}
	Dog(int x,String y,boolean z){
		age=x;
		breed=y;
		prop=z;
	}
	void bark() {
		System.out.println(age);
		System.out.println(breed);
		System.out.println(prop);
}
}

public class Dog_sample{
	public static void main(String[] args) {
		Dog d= new Dog();
		Dog d= new Dog(30,"Labrador",true);
		d.bark();
		System.out.println("jflalfjaljfl");
	}
}