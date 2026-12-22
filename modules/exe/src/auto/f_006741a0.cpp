// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x006741a0.
extern "C" __declspec(dllimport) void __cdecl free(void* pBlock);

// src: GUESS (confidence: low)
class Object_006741a0 {
public:
    Object_006741a0();
    // src: GUESS (confidence: low) [0x00672f10]
    virtual ~Object_006741a0();
    static void operator delete(void* pBlock)
    {
        free(pBlock);
    }
};

Object_006741a0::Object_006741a0()
{
}
