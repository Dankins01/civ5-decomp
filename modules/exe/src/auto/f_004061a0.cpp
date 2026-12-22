// src: GUESS (confidence: low)
class Base_004061a0
{
public:
    // src: GUESS (confidence: low) [0x00401b70]
    virtual ~Base_004061a0();
};

// src: GUESS (confidence: low)
class Derived_004061a0 : public Base_004061a0
{
public:
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~Derived_004061a0();
};

// Destructor: only the base has anything to do.
Derived_004061a0::~Derived_004061a0()
{
}
