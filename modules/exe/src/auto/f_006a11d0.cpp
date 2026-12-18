// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_006a0730
{
public:
    // src: GUESS (confidence: low) [0x006a0730]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_006a11d0 : public Base_006a0730
{
public:
    // src: GUESS (confidence: low) [0x006a11d0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_006a11d0::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
