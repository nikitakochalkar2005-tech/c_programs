import java.awt.*;
import java.awt.event.*;

public class StudentRegistrationAWT extends Frame implements ActionListener {
    // GUI Controls declare kiye
    Label lblTitle, lblName, lblRoll, lblResult;
    TextField txtName, txtRoll;
    Button btnSubmit;

    public StudentRegistrationAWT() {
        // Step 1: Frame ki properties set ki
        setTitle("Student Registration Form");
        setSize(350, 280);
        setLayout(new FlowLayout()); // Left-to-right flow layout [29, 52]

        // Step 2: Controls initialize kiye
        lblTitle = new Label("--- Student Details Entry ---");
        lblName = new Label("Student Name: ");
        lblRoll = new Label("Roll Number:  ");
        lblResult = new Label("Fill details and click Submit");

        txtName = new TextField(20); // 20 columns width [53, 54]
        txtRoll = new TextField(10); // 10 columns width [53, 54]

        btnSubmit = new Button("Submit Details"); // [29, 55]

        // Step 3: Button ke sath listener register kiya [29]
        btnSubmit.addActionListener(this);

        // Step 4: Sabhi controls ko Frame container mein add kiya [29, 56]
        add(lblTitle);
        add(lblName);
        add(txtName);
        add(lblRoll);
        add(txtRoll);
        add(btnSubmit);
        add(lblResult);

        // Step 5: Window close button (X) handle karne ke liye Adapter class use ki [29, 40, 50]
        addWindowListener(new WindowAdapter() {
            public void windowClosing(WindowEvent we) {
                System.exit(0); // Program band karega [40, 50, 57]
            }
        });

        // Step 6: Window display ki [48, 58]
        setVisible(true);
    }

    // Button click hone par yeh method trigger hoga [45, 50]
    public void actionPerformed(ActionEvent ae) {
        String name = txtName.getText(); // [59, 60]
        String roll = txtRoll.getText(); // [59, 60]
        
        lblResult.setText("Registered: " + name + " (Roll No: " + roll + ")");
    }

    public static void main(String[] args) {
        new StudentRegistrationAWT();
    }
}
