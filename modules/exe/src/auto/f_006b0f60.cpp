// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_006b0d70
{
public:
    // src: GUESS (confidence: low) [0x006b0d70]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_006b0f60 : public Base_006b0d70
{
public:
    // src: GUESS (confidence: low) [0x006b0f60]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_006b0f60::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
