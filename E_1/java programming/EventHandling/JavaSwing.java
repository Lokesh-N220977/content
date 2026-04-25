import java.awt.*;
import javax.swing.*;

public class JavaSwing {
    public static void main(String[] args) {
        JFrame f = new JFrame("User Form");
        f.setVisible(true);
        f.setSize(500, 500);
        f.setLayout(new FlowLayout());

        JLabel l1 = new JLabel("UserName:");
        f.add(l1);

        JTextField t1 = new JTextField(20);
        f.add(t1);

        JLabel l2 = new JLabel("Password:");
        f.add(l2);

        JPasswordField t2 = new JPasswordField(20);
        t2.setEchoChar('*');
        f.add(t2);

        JButton b = new JButton("Submit");
        f.add(b);

        f.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE); // To close the program on window close
    }
}