import javax.swing.*;

public class FramePanelExample {
    public static void main(String[] args) {
        JFrame frame = new JFrame("Frame and Panel Example");
        frame.setSize(400, 300);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);

        // Creating a panel
        JPanel panel = new JPanel();
        panel.add(new JLabel("Hello, Panel!")); // Adding label to panel

        // Adding panel to frame
        //frame.add(panel);

        frame.setVisible(true); // Show frame
    }
}
