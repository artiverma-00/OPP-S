import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class RectangleMouseCheck extends JPanel implements MouseMotionListener, MouseListener {
    
    // Rectangle coordinates and size
    int rectX = 100, rectY = 100, rectWidth = 200, rectHeight = 100;
    String message = "Move the mouse inside the window";
    Color rectColor = Color.BLUE;

    public RectangleMouseCheck() {
        addMouseMotionListener(this);
        addMouseListener(this);
    }

    // Draw rectangle and message on the window
    public void paintComponent(Graphics g) {
        super.paintComponent(g);

        // Draw the rectangle
        g.setColor(rectColor);
        g.fillRect(rectX, rectY, rectWidth, rectHeight);

        // Draw the border
        g.setColor(Color.BLACK);
        g.drawRect(rectX, rectY, rectWidth, rectHeight);

        // Draw the message
        g.setColor(Color.RED);
        g.setFont(new Font("Arial", Font.BOLD, 16));
        g.drawString(message, 50, 50);
    }

    // When mouse moves inside the window
    public void mouseMoved(MouseEvent e) {
        int x = e.getX();
        int y = e.getY();

        // Check if inside rectangle
        if (x > rectX && x < rectX + rectWidth && y > rectY && y < rectY + rectHeight) {
            message = "Mouse is INSIDE the rectangle.";
            rectColor = Color.GREEN; // change color when inside
        } else {
            message = "Mouse is OUTSIDE the rectangle (but inside the window).";
            rectColor = Color.BLUE;
        }
        repaint();
    }

    // When mouse exits the Swing window
    public void mouseExited(MouseEvent e) {
        message = "Mouse is OUTSIDE the Swing window.";
        rectColor = Color.GRAY;
        repaint();
    }

    // Unused events (must be defined for MouseListener)
    public void mouseDragged(MouseEvent e) {}
    public void mouseClicked(MouseEvent e) {}
    public void mousePressed(MouseEvent e) {}
    public void mouseReleased(MouseEvent e) {}
    public void mouseEntered(MouseEvent e) {}

    // Main method
    public static void main(String[] args) {
        JFrame frame = new JFrame("Mouse Inside Rectangle Demo");
        RectangleMouseCheck panel = new RectangleMouseCheck();

        frame.add(panel);
        frame.setSize(450, 350);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setVisible(true);
    }
}
