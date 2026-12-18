// Deleting destructor: releases the members, runs the base destructor, then frees the object
// when bit 0 of the flags is set.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Base_006bd1a0
{
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    void Destroy();

    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
class Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006950c0]
    void Destroy();

    // src: GUESS (confidence: low)
    char m_pad00[0x108];
};

// src: GUESS (confidence: low)
class Object_006b8c80 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006b8c80]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    Base_006bd1a0 m_k108;
};

void* Object_006b8c80::DeletingDestructor(unsigned int uiFlags)
{
    m_k108.Destroy();
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
