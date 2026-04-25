import java.awt.*;
import java.awt.event.*;

class Forms extends Frame {
    Forms() {
        setVisible(true);
        setSize(400,550);
        setTitle("Form");

        Font f = new Font("ARIAL", Font.BOLD + Font.ITALIC, 14);
		Font f1 = new Font("ARIAL", Font.BOLD + Font.ITALIC, 18);

        // ScrollPane
        ScrollPane scrollPane = new ScrollPane(ScrollPane.SCROLLBARS_AS_NEEDED);
        scrollPane.setSize(400, 550);
        add(scrollPane);

        Panel mainPanel = new Panel();
        mainPanel.setLayout(new GridBagLayout());
        scrollPane.add(mainPanel); 

        // GridBagLayout
        GridBagConstraints gc = new GridBagConstraints();
        gc.gridwidth = 1;
        gc.gridheight = 1;
        gc.anchor = GridBagConstraints.NORTHWEST;
        gc.insets = new Insets(10, 0, 10, 10);

		//heading
		Label l = new Label("Student Form");
        l.setFont(f1);
        gc.gridx = 0;
        gc.gridy = 0;
		gc.anchor = GridBagConstraints.CENTER;
		gc.gridwidth=2;
		l.setForeground(Color.red);
        mainPanel.add(l, gc);
		gc.anchor = GridBagConstraints.NORTHWEST;
		gc.gridwidth=1;
        // Name
        Label l1 = new Label("Enter your Name : ");
        l1.setFont(f);
        gc.gridx = 0;
        gc.gridy = 1;
        mainPanel.add(l1, gc);

        TextField t1 = new TextField(20);
        t1.setText("Enter your Name...");
        gc.gridx = 1;
        mainPanel.add(t1, gc);

        // ID Number
        Label l2 = new Label("Enter ID N.O : ");
        l2.setFont(f);
        gc.gridx = 0;
        gc.gridy = 2;
        mainPanel.add(l2, gc);

        TextField t2 = new TextField(20);
        t2.setText("Enter ID N.O");
        gc.gridx = 1;
        mainPanel.add(t2, gc);

        // Gender
        Label l3 = new Label("Gender :");
        l3.setFont(f);
        gc.gridx = 0;
        gc.gridy = 3;
        mainPanel.add(l3, gc);
		Panel n=new Panel();
        CheckboxGroup g = new CheckboxGroup();
        Checkbox ch1 = new Checkbox("Male", true, g);
        Checkbox ch2 = new Checkbox("Female", false, g);
		n.add(ch1);
		n.add(ch2);
        gc.gridx = 1;
        mainPanel.add(n, gc);
        // Branch
        Label l4 = new Label("Branch :");
        l4.setFont(f);
        gc.gridx = 0;
        gc.gridy = 4;
        mainPanel.add(l4, gc);

        Choice c = new Choice();
        c.add("Select a Choice");
        c.add("CSE");
        c.add("ECE");
        c.add("CIVIL");
        c.add("EEE");
        gc.gridx = 1;
        mainPanel.add(c, gc);

        // Address
        Label l5 = new Label("Enter Your Address :");
        l5.setFont(f);
        gc.gridx = 0;
        gc.gridy = 5;
        mainPanel.add(l5, gc);

        TextArea t3 = new TextArea("Address ...", 4, 20);
        gc.gridx = 1;
        mainPanel.add(t3, gc);

		gc.anchor = GridBagConstraints.CENTER;
        // Buttons
        Button b1 = new Button("Submit");
        gc.gridx = 0;
        gc.gridy = 6;
        mainPanel.add(b1, gc);

        Button b2 = new Button("Reset");
        gc.gridx = 1;
        mainPanel.add(b2, gc);

        addWindowListener(new WindowAdapter() {
            public void windowClosing(WindowEvent we) {
                System.exit(0);
            }
        });
    }
}

public class CreateForm {
    public static void main(String args[]) {
        new Forms();
    }
}
