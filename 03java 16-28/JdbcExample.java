import java.sql.*; // Import JDBC package

public class JdbcExample {
    public static void main(String[] args) {
        Connection conn = null;
        Statement stmt = null;
        ResultSet rs = null;

        try {
            // 1️⃣ Load JDBC driver
            Class.forName("com.mysql.cj.jdbc.Driver");

            // 2️⃣ Connect to MySQL (change username & password as per your system)
            conn = DriverManager.getConnection(
                "jdbc:mysql://localhost:3306/college_db",
                "root",        // 👉 Your MySQL username
                "yourpassword" // 👉 Replace with your MySQL password
            );

            System.out.println("✅ Connected to the database successfully!\n");

            // 3️⃣ Create a statement
            stmt = conn.createStatement();

            // 4️⃣ Insert sample record
            String insertQuery = "INSERT INTO student VALUES (1, 'Arti Verma', 'BCA')";
            stmt.executeUpdate(insertQuery);
            System.out.println("✅ Record inserted successfully!\n");

            // 5️⃣ Retrieve and display data
            String selectQuery = "SELECT * FROM student";
            rs = stmt.executeQuery(selectQuery);

            System.out.println("📋 Student Table Data:");
            System.out.println("----------------------------");
            while (rs.next()) {
                int id = rs.getInt("id");
                String name = rs.getString("name");
                String course = rs.getString("course");
                System.out.println(id + " | " + name + " | " + course);
            }

        } catch (Exception e) {
            System.out.println("❌ Error: " + e.getMessage());
        } finally {
            try {
                if (rs != null) rs.close();
                if (stmt != null) stmt.close();
                if (conn != null) conn.close();
            } catch (SQLException se) {
                se.printStackTrace();
            }
        }
    }
}
