// Constructor of the object whose deleting destructor is f_00422c40.cpp: the base constructor
// (f_004223b0.cpp), then its own vtable (folded with the base's).

// src: GUESS (confidence: low) [0x00a17494]
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x004223b0]
    Base_004224e0(int iValue);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    void* m_pData;
    int m_i08;
    char* m_psz0c;
};

// src: GUESS (confidence: low) [0x00a17494]
class Object_00422c40 : public Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x00422c20]
    Object_00422c40(int iValue);
};

Object_00422c40::Object_00422c40(int iValue) : Base_004224e0(iValue)
{
}
