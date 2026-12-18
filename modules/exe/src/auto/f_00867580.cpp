// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_00866700
{
public:
    // src: GUESS (confidence: low) [0x00866700]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_00867580 : public Base_00866700
{
public:
    // src: GUESS (confidence: low) [0x00867580]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_00867580::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
