#include <iostream>
using namespace std;

// product class

// 1st product burger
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

// product 2 garlic bread
class GarlicBread {
    public: 
    virtual void prepare() = 0;
}; 

class BasicsGarlicBread : public GarlicBread {
    public: 

    void prepare() {
        cout<< " preapring Basic garlic bread with butter and garlic \n";
    }
};

class CheeseGarlicBread : public GarlicBread {
    public: 

    void prepare() {
        cout<< " preapring Cheese garlic bread with butter and garlic \n";
    }
};


// factory and its concreations 
class MealFactory {
    public: 
    virtual Burger* CreateBurger(string &type) = 0; 
    virtual GarlicBread * CreateGarlicBread(string &type) = 0; 
}; 

class Singhburger : public MealFactory{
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

    GarlicBread* CreateGarlicBread(string &type) {
          if(type == "basic") {
            return new BasicsGarlicBread();
        } else if(type == "cheese") {
            return new CheeseGarlicBread();
        } else {
            cout<< " invalid burger type\n";
            return nullptr;
        }
    }
};

class Kinghburger : public MealFactory{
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
    GarlicBread* CreateGarlicBread(string &type) {
          if(type == "basic") {
            return new BasicsGarlicBread();
        } else if(type == "cheese") {
            return new CheeseGarlicBread();
        } else {
            cout<< " invalid garlic bread type\n";
            return nullptr;
        }
    }
};


int main() {
    string burgertype = "basic";
    string garlicbreadtype = "cheese";


    // to create non wheat burger
    MealFactory *mealfactory = new Kinghburger();
    Burger* burger = mealfactory->CreateBurger(burgertype);
    GarlicBread *gbread = mealfactory->CreateGarlicBread(garlicbreadtype);
    burger->prepare(); 
    gbread->prepare();

    return 0;
}