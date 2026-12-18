// Deleting destructor: releases the members, runs the base destructor, then frees the object
// when bit 0 of the flags is set.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Member_00697c20
{
public:
    // src: GUESS (confidence: low) [0x00697c20]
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
class Object_00697160 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x00697160]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    Member_00697c20 m_k108;
};

void* Object_00697160::DeletingDestructor(unsigned int uiFlags)
{
    m_k108.Destroy();
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
