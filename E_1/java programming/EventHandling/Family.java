interface GrandFather{

}
class Father implements GrandFather{

      String  name="Grand Father";
      int  age=60;

    String f_name="Grand Father";
    int f_age=45;
    void work(){
        System.out.println("This is work method in father's Class");
    }
    void property(){
        System.out.println("This is fathers Property");
    }
}
class Son extends Father{
    String s_name="son";
    int s_age = super.f_age - 30;
    void play(){
        System.out.println("This is play method in son's Class");
    }
    void property(){
        System.out.println("This is sons Property given by father");
    }
}
class Daughter extends Father{
    String d_name="Daughter";
    int d_age=super.f_age-32;
    void study(){
        System.out.println("This is study method");
    }
    void property(){
        System.out.println("This is daughter's property given by father");
    }
}
public class Family {
    public static void main(String[] args) {
        Father f=new Father();
        Son s=new Son();
        Daughter d=new Daughter();
        System.out.println("Fathers name :"+f.f_name);
        System.out.println("GrandFathers name :"+f.name);
        System.out.println("Son name :"+s.s_name);
        System.out.println("Daughter name :"+d.d_name);
        System.out.println("Ages are:");
        System.out.println("Grandfather :"+f.age+"\nFathers :"+f.f_age);
        System.out.println("Son :"+s.s_age+"\nDaughter :"+d.d_age);
        f.property();
	f.work();
	s.play();
        s.property();
        d.study();
	d.property();
    }
}
