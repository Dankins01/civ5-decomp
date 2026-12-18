// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_004ba980
{
public:
    // src: GUESS (confidence: low) [0x004ba980]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_004bac10 : public Base_004ba980
{
public:
    // src: GUESS (confidence: low) [0x004bac10]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_004bac10::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
