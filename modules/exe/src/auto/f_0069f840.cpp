// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0069f5a0]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_0069f840 : public Base_0069f5a0
{
public:
    // src: GUESS (confidence: low) [0x0069f840]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_0069f840::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
