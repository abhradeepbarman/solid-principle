#include <iostream>
#include <string>

using namespace std;

// DIP: OrderService uses this abstraction instead of depending on a concrete notifier.
class Notifier {
public:
    virtual void send(const string& msg) = 0;
    virtual ~Notifier() = default;
};

class EmailSender : public Notifier {
public:
    void send(const string& msg) override {
        cout << "Email: " << msg << endl;
    }
};

class SmsSender : public Notifier {
public:
    void send(const string& msg) override {
        cout << "SMS: " << msg << endl;
    }
};

class OrderService {
    Notifier& notifier;

public:
    explicit OrderService(Notifier& n) : notifier(n) { }

    void placeOrder() {
        notifier.send("Order placed");
    }
};

int main() {
    EmailSender emailSender;
    OrderService emailOrderService(emailSender);
    emailOrderService.placeOrder();

    SmsSender smsSender;
    OrderService smsOrderService(smsSender);
    smsOrderService.placeOrder();

    return 0;
}