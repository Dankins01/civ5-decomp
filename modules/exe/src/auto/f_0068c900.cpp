// Deleting destructor: releases the members, runs the base destructor, then frees the object
// when bit 0 of the flags is set.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
class Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();

    // src: GUESS (confidence: low)
    char m_pad00[0xa4];
};

// src: GUESS (confidence: low)
class Object_0068c900 : public Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0068c900]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    LuaRef_00905220 m_ka4;
};

void* Object_0068c900::DeletingDestructor(unsigned int uiFlags)
{
    m_ka4.Release();
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
