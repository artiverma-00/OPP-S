class BankAccount {
              private String accountNumber;
              private String accountHolderName;
              private double balance;

              public BankAccount(String accountNumber, String accountHolderName, double initialBalance) {
                            this.accountNumber = accountNumber;
                            this.accountHolderName = accountHolderName;
                            this.balance = initialBalance;
              }

              public String getAccountNumber() {
                            return accountNumber;
              }

              public void setAccountNumber(String accountNumber) {
                            this.accountNumber = accountNumber;
              }

              public String getAccountHolderName() {
                            return accountHolderName;
              }

              public void setAccountHolderName(String accountHolderName) {
                            this.accountHolderName = accountHolderName;
              }

              public double getBalance() {
                            return balance;
              }

              public void deposit(double amount) {
                            if (amount > 0) {
                                          balance += amount;
                                          System.out.println("Deposited: " + amount);
                            } else {
                                          System.out.println("Invalid deposit amount.");
                            }
              }

              public void withdraw(double amount) {
                            if (amount > 0 && balance >= amount) {
                                          balance -= amount;
                                          System.out.println("Withdrawn: " + amount);
                            } else {

                                          System.out.println("Invalid withdraw amount or insufficient balance.");
                            }
              }

              public void displayAccountDetails() {
                            System.out.println("Account Number: " + accountNumber);
                            System.out.println("Account Holder: " + accountHolderName);
                            System.out.println("Balance: " + balance);
              }
}

class SavingAccount extends BankAccount {
              private double interestRate;

              public SavingAccount(String accountNumber, String accountHolderName, double initialBalance,
                                          double interestRate) {
                            super(accountNumber, accountHolderName, initialBalance);
                            this.interestRate = interestRate;
              }

              public void addInterest() {
                            double interest = getBalance() * interestRate / 100;
                            deposit(interest);
                            System.out.println("Interest Added: " + interest);
              }

              @Override
              public void displayAccountDetails() {
                            super.displayAccountDetails();
                            System.out.println("Interest Rate: " + interestRate + "%");
              }
}

class CurrentAccount extends BankAccount {
              private double overdraftLimit;

              public CurrentAccount(String accountNumber, String accountHolderName, double initialBalance,
                                          double overdraftLimit) {
                            super(accountNumber, accountHolderName, initialBalance);
                            this.overdraftLimit = overdraftLimit;
              }

              public void setOverdraftLimit(double overdraftLimit) {
                            this.overdraftLimit = overdraftLimit;
              }

              @Override

              public void withdraw(double amount) {
                            if (amount > 0 && (getBalance() + overdraftLimit) >= amount) {
                                          super.withdraw(amount);
                            } else {
                                          System.out.println("Insufficient balance or overdraft limit exceeded.");
                            }
              }

              @Override
              public void displayAccountDetails() {
                            super.displayAccountDetails();
                            System.out.println("Overdraft Limit: " + overdraftLimit);
              }
}

public class p7 {
              public static void main(String[] args) {

                            SavingAccount savingAcc = new SavingAccount("S8775", "Prachi", 6000.0, 4.0);
                            savingAcc.displayAccountDetails();
                            savingAcc.deposit(1900.0);
                            savingAcc.addInterest();
                            savingAcc.withdraw(900.0);
                            savingAcc.displayAccountDetails();
                            System.out.println();

                            CurrentAccount currentAcc = new CurrentAccount("C12585", "Prachi", 900.0, 1050.0);
                            currentAcc.displayAccountDetails();
                            currentAcc.withdraw(1500.0);
                            currentAcc.deposit(300.0);
                            currentAcc.withdraw(1000.0);
                            currentAcc.displayAccountDetails();
              }
}
