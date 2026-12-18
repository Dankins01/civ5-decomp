// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_008508a0
{
public:
    // src: GUESS (confidence: low) [0x008508a0]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_0056c060 : public Base_008508a0
{
public:
    // src: GUESS (confidence: low) [0x0056c060]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_0056c060::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
