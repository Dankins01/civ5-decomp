// Deleting destructor: drops the reference held at +0x36c, runs the base destructor, then frees
// the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_004897f0
{
public:
    // src: GUESS (confidence: low) [0x004897f0]
    void Destroy();
};

// The free is the same code as FStringFree, so it is named that way.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// A reference-counted object that deletes itself through its first virtual.
// src: GUESS (confidence: low)
class RefCounted_00859a40
{
public:
    // src: GUESS (confidence: low)
    virtual void DeleteThis(int iFlags) = 0;

    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            DeleteThis(1);
    }

    // src: GUESS (confidence: low)
    int m_iRefs;  // +0x04
};

// src: GUESS (confidence: low)
class Object_00859a40 : public Base_004897f0
{
public:
    // src: GUESS (confidence: low) [0x00859a40]
    void* DeletingDestructor(unsigned int uiFlags);

    char m_ac000[0x36c];
    // src: GUESS (confidence: low)
    RefCounted_00859a40* m_pRef;  // +0x36c
};

void* Object_00859a40::DeletingDestructor(unsigned int uiFlags)
{
    if (m_pRef)
        m_pRef->Release();
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
