// src: GUESS (confidence: low)
class Base_0064c8c0
{
public:
    // src: GUESS (confidence: low) [0x00846330]
    virtual ~Base_0064c8c0();
};

// src: GUESS (confidence: low)
class Derived_0064c8c0 : public Base_0064c8c0
{
public:
    // src: GUESS (confidence: low) [0x0064c8c0]
    virtual ~Derived_0064c8c0();
};

// Destructor: only the base has anything to do.
Derived_0064c8c0::~Derived_0064c8c0()
{
}
