#include <iostream>
using namespace std;

class Burger {
    public: 
    virtual void prepare() = 0;  // pure virtual function 
    virtual ~Burger(){};    // virtual destructor
};

class BasicsBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing basic burger with bun, patty and ketchup\n";
    }
};

class StandardBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing Standard burger with bun, patty, cheese and lettuce\n";
    }
};

class PremiumBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing Premium burger with gourmet bun, premium patty, cheese and lettuce\n";
    }
};

class BurgerFactory {
    public: 
    Burger* CreateBurger(string &type) {
        if(type == "basic") {
            return new BasicsBurger();
        } else if(type == "standard") {
            return new StandardBurger();
        } else if(type == "premium") {
            return new PremiumBurger();
        } else {
            cout<< " invalid burger type\n";
            return nullptr;
        }
    }
}; 

int main() {
    string type;
    cout<<" Enter burger type --> basic, standard, premium \n";
    cin>>type;

    BurgerFactory *myBurger = new BurgerFactory();
    Burger* burger = myBurger->CreateBurger(type);
    burger->prepare(); 
    return 0; 


}