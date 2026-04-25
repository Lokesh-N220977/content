import java.awt.*;
import java.awt.event.*;
class StudentForm extends Frame{
    setSize(500,500);
    setTitle("Student Details");
    setVisible(true);
	setLayout(null);



    GridBagLayout gbag = new GridBagLayout();  
    GridBagConstraints gbc = new GridBagConstraints(); 
    gbc.insets = new Insets(0, 6, 0, 0);
    setLayout(gbag);

    Font f=new Font("ARIAL",Font.BOLD,14);
    setFont(f);

    //Name:
    Label l1=new Lable("Enter Your Name:");
    gbag.setConstraints(l1,gbc);
    add(l1);
    TextFiled t1=new TextField("Name");
    gbag.setConstraints(t1,gbc);
}

public class Form {
    public static void main(String args[]){
    StudentForm sf=new StudentForm();
    }
}
