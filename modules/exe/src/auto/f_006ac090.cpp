// Deleting destructor: releases the members, runs the base destructor, then frees the object
// when bit 0 of the flags is set.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Member_006c3850
{
public:
    // src: GUESS (confidence: low) [0x006c3850]
    void Destroy();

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
    char m_pad00[0xb8];
};

// src: GUESS (confidence: low)
class Object_006ac090 : public Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x006ac090]
    void* DeletingDestructor(unsigned int uiFlags);

    // src: GUESS (confidence: low)
    Member_006c3850 m_kb8;
    // src: GUESS (confidence: low)
    char m_padbc[0x5c];
    // src: GUESS (confidence: low)
    Member_006c3850 m_k118;
    // src: GUESS (confidence: low)
    char m_pad11c[0x5c];
    // src: GUESS (confidence: low)
    Member_006c3850 m_k178;
    // src: GUESS (confidence: low)
    char m_pad17c[0x5c];
    // src: GUESS (confidence: low)
    Member_006c3850 m_k1d8;
};

void* Object_006ac090::DeletingDestructor(unsigned int uiFlags)
{
    m_k1d8.Destroy();
    m_k178.Destroy();
    m_k118.Destroy();
    m_kb8.Destroy();
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
