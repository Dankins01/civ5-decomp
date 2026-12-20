// Deleting destructor: runs the base destructor, then frees the object when bit 0 of the flags is set.

// src: GUESS (confidence: low)
class Vtbl_00a10754
{
public:
    // src: GUESS (confidence: low) [0x004a0fa0]
    ~Vtbl_00a10754();
};

// src: GUESS (confidence: low) [0x004a0f10]
void Free_004a0f10(void* p);

// src: GUESS (confidence: low)
class Object_004935f0 : public Vtbl_00a10754
{
public:
    // src: GUESS (confidence: low) [0x004935f0]
    void* DeletingDestructor(unsigned int uiFlags);
};

void* Object_004935f0::DeletingDestructor(unsigned int uiFlags)
{
    Vtbl_00a10754::~Vtbl_00a10754();
    if (uiFlags & 1)
        Free_004a0f10(this);
    return this;
}
