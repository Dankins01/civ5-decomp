// c5d-cflags: -/EHsc
// Constructor from another object of the base class.
// src: GUESS (confidence: low)
class Base_0052fc20
{
public:
    // src: GUESS (confidence: low) [0x0047a660]
    Base_0052fc20(const Base_0052fc20& rhs);
    virtual ~Base_0052fc20();
};

// src: GUESS (confidence: low)
class Object_0052fc20 : public Base_0052fc20
{
public:
    // src: GUESS (confidence: low) [0x0052fc20]
    Object_0052fc20(const Base_0052fc20& rhs);
    virtual ~Object_0052fc20();
};

Object_0052fc20::Object_0052fc20(const Base_0052fc20& rhs)
    : Base_0052fc20(rhs)
{
}
