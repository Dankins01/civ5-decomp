// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_00844f40
{
public:
    // src: GUESS (confidence: low) [0x00844f40]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_008455c0 : public Base_00844f40
{
public:
    // src: GUESS (confidence: low) [0x008455c0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_008455c0::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
