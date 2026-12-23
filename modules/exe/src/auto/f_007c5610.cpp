// c5d-cflags: -/EHsc +/MD
// Deleting destructor of an event that holds two standard strings.
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x00a175dc]
class Base_007c5610
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007c5610() {}
};

// src: GUESS (confidence: low)
class Object_007c5610 : public Base_007c5610
{
public:
    // src: GUESS (confidence: low) [0x007c5610]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    char m_pad04[0x30];
    // src: GUESS (confidence: low)
    std::string m_str34;
    // src: GUESS (confidence: low)
    std::string m_str50;
};

void* Object_007c5610::DeletingDestructor(unsigned int uiFlags)
{
    this->Object_007c5610::~Object_007c5610();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
