// src: GUESS (confidence: low)
class Base_00401c10
{
public:
    // src: GUESS (confidence: low) [0x00401b70]
    virtual ~Base_00401c10();
};

// src: GUESS (confidence: low)
class Derived_00401c10 : public Base_00401c10
{
public:
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~Derived_00401c10();
};

// Destructor: only the base has anything to do.
Derived_00401c10::~Derived_00401c10()
{
}
