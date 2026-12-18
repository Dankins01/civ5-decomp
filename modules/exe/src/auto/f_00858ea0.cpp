// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_00858b50
{
public:
    // src: GUESS (confidence: low) [0x00858b50]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_00858ea0 : public Base_00858b50
{
public:
    // src: GUESS (confidence: low) [0x00858ea0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_00858ea0::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
