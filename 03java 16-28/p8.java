public class p8 {
    public static void main(String[] args) {
        // Create a SavingAccount with interest rate
        SavingAccount savingAcc = new SavingAccount("S12345", "Ahem Roy", 2000.0, 5.0);
        savingAcc.displayAccountDetails();
        savingAcc.deposit(500.0);
        savingAcc.addInterest();
        savingAcc.withdraw(200.0);

        savingAcc.displayAccountDetails();
        System.out.println();
        // Create a CurrentAccount with overdraft limit
        CurrentAccount currentAcc = new CurrentAccount("C12345", "", 300.0, 1000.0);
        currentAcc.displayAccountDetails();
        currentAcc.withdraw(1200.0); // Should allow overdraft currentAcc.deposit(300.0);
                                     // currentAcc.withdraw(1000.0); currentAcc.displayAccountDetails();

    }
}
