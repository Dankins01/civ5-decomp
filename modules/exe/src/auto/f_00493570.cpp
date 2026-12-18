// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Unk_00b84494
{
public:
    // src: GUESS (confidence: low) [0x004a0f20]
    void Destroy();
};

// src: GUESS (confidence: low) [0x004a0f10]
void Free_004a0f10(void* p);

// src: GUESS (confidence: low)
class Object_00493570 : public Unk_00b84494
{
public:
    // src: GUESS (confidence: low) [0x00493570]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_00493570::DeletingDestructor(unsigned int uiFlags)
{
    Destroy();
    if (uiFlags & 1)
        Free_004a0f10(this);
    return this;
}
