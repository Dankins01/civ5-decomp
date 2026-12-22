// src: GUESS (confidence: low)
class Base_00697c20
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    virtual ~Base_00697c20();
};

// src: GUESS (confidence: low)
class Derived_00697c20 : public Base_00697c20
{
public:
    // src: GUESS (confidence: low) [0x00697c20]
    virtual ~Derived_00697c20();
};

// Destructor: only the base has anything to do.
Derived_00697c20::~Derived_00697c20()
{
}
