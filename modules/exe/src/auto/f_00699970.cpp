// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Class_004c2cc0
{
public:
    // src: GUESS (confidence: low) [0x0077dde0]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_00699970 : public Class_004c2cc0
{
public:
    // src: GUESS (confidence: low) [0x00699970]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_00699970::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
