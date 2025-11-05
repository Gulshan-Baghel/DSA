#include <iostream>
#include <memory>
using namespace std;

// ---- Abstract Products ----
class Button {
public:
    virtual void paint() = 0;
    virtual ~Button() = default;
};

class Checkbox {
public:
    virtual void check() = 0;
    virtual ~Checkbox() = default;
};

// ---- Concrete Products (Windows Family) ----
class WinButton : public Button {
public:
    void paint() override {
        cout << "Rendering a Windows-style button.\n";
    }
};

class WinCheckbox : public Checkbox {
public:
    void check() override {
        cout << "Checking a Windows-style checkbox.\n";
    }
};

// ---- Concrete Products (Mac Family) ----
class MacButton : public Button {
public:
    void paint() override {
        cout << "Rendering a Mac-style button.\n";
    }
};

class MacCheckbox : public Checkbox {
public:
    void check() override {
        cout << "Checking a Mac-style checkbox.\n";
    }
};

// ---- Abstract Factory ----
class GUIFactory {
public:
    virtual unique_ptr<Button> createButton() = 0;
    virtual unique_ptr<Checkbox> createCheckbox() = 0;
    virtual ~GUIFactory() = default;
};

// ---- Concrete Factories ----
class WinFactory : public GUIFactory {
public:
    unique_ptr<Button> createButton() override {
        return make_unique<WinButton>();
    }
    unique_ptr<Checkbox> createCheckbox() override {
        return make_unique<WinCheckbox>();
    }
};

class MacFactory : public GUIFactory {
public:
    unique_ptr<Button> createButton() override {
        return make_unique<MacButton>();
    }
    unique_ptr<Checkbox> createCheckbox() override {
        return make_unique<MacCheckbox>();
    }
};

// ---- Client Code ----
void buildUI(GUIFactory& factory) {
    auto button = factory.createButton();
    auto checkbox = factory.createCheckbox();

    button->paint();
    checkbox->check();
}

int main() {
    // Suppose runtime condition decides platform
    bool isWindows = true;

    if (isWindows) {
        WinFactory winFactory;
        buildUI(winFactory);
    } else {
        MacFactory macFactory;
        buildUI(macFactory);
    }

    return 0;
}
