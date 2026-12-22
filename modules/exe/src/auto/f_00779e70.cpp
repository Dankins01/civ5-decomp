// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// The constructor is defined here so this file emits the virtual table and with it the
// compiler-made scalar deleting destructor, which is the function at 0x00779e70.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00779e70(void* pBlock);

// src: GUESS (confidence: low)
class Registry_00779e70 {
public:
    // src: GUESS (confidence: low) [0x00777390]
    void Remove(int iHandle);
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_00779e70* g_pkRegistry_00779e70;

// src: GUESS (confidence: low)
class Object_00779e70 {
public:
    Object_00779e70();
    virtual ~Object_00779e70()
    {
        if (g_pkRegistry_00779e70)
            g_pkRegistry_00779e70->Remove(m_iHandle);
    }
    static void operator delete(void* pBlock)
    {
        FStringFree_00779e70(pBlock);
    }
private:
    int m_iHandle;  // src: GUESS (confidence: low)
};

Object_00779e70::Object_00779e70()
{
}
