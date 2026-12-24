// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Base_0067a250
{
public:
    // src: GUESS (confidence: low) [0x0067a250]
    ~Base_0067a250();
};

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Object_0067a670 : public Base_0067a250
{
public:
    // src: GUESS (confidence: low) [0x0067a670]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_0067a670::DeletingDestructor(unsigned int uiFlags)
{
    this->~Object_0067a670();
    if (uiFlags & 1)
        FStringFree(this);
    return this;
}
