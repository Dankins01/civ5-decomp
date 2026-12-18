// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_004d4410
{
public:
    // src: GUESS (confidence: low) [0x004d4410]
    void Destroy();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_004d4720 : public Base_004d4410
{
public:
    // src: GUESS (confidence: low) [0x004d4720]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_004d4720::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
