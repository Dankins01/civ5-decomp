// src: GUESS (confidence: low)
class Base_00651570
{
public:
    // src: GUESS (confidence: low) [0x00847410]
    virtual ~Base_00651570();
};

// src: GUESS (confidence: low)
class Derived_00651570 : public Base_00651570
{
public:
    // src: GUESS (confidence: low) [0x00651570]
    virtual ~Derived_00651570();
};

// Destructor: only the base has anything to do.
Derived_00651570::~Derived_00651570()
{
}
