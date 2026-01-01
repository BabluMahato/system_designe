#include <iostream>
using namespace std;

// product class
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
class BasicsWheatBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing basic Wheat burger with bun, patty and ketchup\n";
    }
};

class StandardWheatBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing Standard Wheat burger with bun, patty, cheese and lettuce\n";
    }
};

class PremiumWheatBurger : public Burger {
    public: 
    void prepare() override {
        cout<<" Preparing Premium Wheat burger with gourmet bun, premium patty, cheese and lettuce\n";
    }
};


// factory and its concreations 
class BurgerFactory {
    public: 
    virtual Burger* CreateBurger(string &type) = 0; 
}; 

class Singhburger : public BurgerFactory{
    public : 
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

class Kinghburger : public BurgerFactory{
    public : 
    Burger* CreateBurger(string &type) {
          if(type == "basic") {
            return new BasicsWheatBurger();
        } else if(type == "standard") {
            return new StandardWheatBurger();
        } else if(type == "premium") {
            return new PremiumWheatBurger();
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

    // to create non wheat burger
    BurgerFactory *myfactory = new Kinghburger();
    Burger* burger = myfactory->CreateBurger(type);
    burger->prepare(); 

    // to craete wheat burger
    BurgerFactory *myfactory1 = new Singhburger();
    Burger* burgerwheat = myfactory1->CreateBurger(type);
    burgerwheat->prepare(); 
    return 0; 


}