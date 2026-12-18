// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_007ad100
{
public:
    // src: GUESS (confidence: low) [0x007ad100]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_007ad1a0 : public Base_007ad100
{
public:
    // src: GUESS (confidence: low) [0x007ad1a0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_007ad1a0::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
