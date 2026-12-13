// system design of the market is here guys we will be doing system now seriously ohkay

// vertical scaling-optimize the power and increase the thriughput using the same resource is known as vertical scaling

// preparinh beforehand before peak hours-preprocessing

// keep backups and avoid single point failure 
// ,master slave architecture


//Load Balancer 
// routing the orders to two diff shops based on the load on the two shops consider it as the pizza delivery shops now routye the order to both of the shops which is better is consider as the load balancer which is the main brain to route the orders to the shops

// distributed systems is the parition of the shops whoch treat as thr baclip of the server 


// consider it as the shops being backup is known as the backup shop

//decoupling the system so to adjust and make the performance more better of the server or of the system 

class BankAccount {
private:
    double balance;

public:
    BankAccount(double amount) {
        balance = amount;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
        }
    }

    double getBalance() {
        return balance;
    }
};

//abstraction
class ATM {
public:
    void withdrawMoney() {
        verifyPin();
        processTransaction();
        dispenseCash();
    }

private:
    void verifyPin() {
        cout << "PIN verified" << endl;
    }

    void processTransaction() {
        cout << "Transaction processed" << endl;
    }

    void dispenseCash() {
        cout << "Cash dispensed" << endl;
    }
};

int main() {
    BankAccount account(10000);

    account.deposit(2000);
    account.withdraw(1000);

    cout << account.getBalance();
}

