import java.util.*;

interface Department{
    String d="Computer Science Engineering";
}
interface  Administration extends Department{
    void admin();
}
interface Technical extends Department{
    void domain();
}
abstract class College{
    String name;
    College(String name){
        this.name=name;
    }
    abstract void college();
}
abstract class Faculty extends College implements Technical{
    String name1;
    Faculty(String name,String name1){
        super(name);
        this.name1=name1;
    }
    abstract void display();
}
abstract class Student extends College{
    String name2;
    Student(String name,String name2){
        super(name);
        this.name2=name2;
    }
    abstract void display();
}
class Computer extends Faculty implements Administration{
    Computer(){
        super("RGUKT","Muzakkier");
    }
    void college() { 
        System.out.println("\nCollege name:-"+name+"\n");
    }
    void display(){
        System.out.println("\nFaculty name:-"+name1+"\n");
    }
    public void domain(){
        System.out.println("This is domain");
    }
    public void admin(){
        System.out.println("Department details:-");
        System.out.println("===================");
        System.out.println("The Department of Computer Science and Engineeringat RGUKT Nuzvid \n is committed to excellence in Computer Science and Engineering in the context of the evolving discipline.\nThe Department has a strong core curriculum complemented by electives in the important emerging areas.\nIt is provided with very good experimental facilities for research and a strong technical staff.\n");
    }
    public void fee(){
        System.out.println("Fee Structure :-");
        System.out.println("==============");
        System.out.println("\u20B950,000 per year Adminstration Fee and \u20B927,720 per year is Hostel Fee");
    }
}
class NStudent extends Student{
    NStudent(){
        super("RGUKT","shyam sugundhar");
    }
    void college() { 
        System.out.println("\nCollege name :-"+name+"\n");
    }
    void display(){
        System.out.println("\nStudent name :-"+name2+"\n");
    }
}
public class University{
    public static void main(String[] args){
        Computer c=new Computer();
        c.college();
        c.display();
        c.admin();
        c.domain();
        c.fee();
        NStudent s=new NStudent();
        s.college();
        s.display();
    }
}
