// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_007c0cc0
{
public:
    // src: GUESS (confidence: low) [0x007c0cc0]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_007c5b00 : public Base_007c0cc0
{
public:
    // src: GUESS (confidence: low) [0x007c5b00]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_007c5b00::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
