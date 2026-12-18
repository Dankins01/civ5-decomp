// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_006bd1a0
{
public:
    // src: GUESS (confidence: low) [0x006bd1a0]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_006bd860 : public Base_006bd1a0
{
public:
    // src: GUESS (confidence: low) [0x006bd860]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_006bd860::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
