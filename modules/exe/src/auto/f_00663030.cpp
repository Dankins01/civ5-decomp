// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00663030(void* pBlock);
// src: GUESS (confidence: low)
class Entry_00663030 {
public:
    // src: GUESS (confidence: low) [0x0082a120]
    ~Entry_00663030();
    static void operator delete(void* pBlock) { FStringFree_00663030(pBlock); }
};
// src: GUESS (confidence: low)
class Task_00663030 {
public:
    // src: GUESS (confidence: low) [0x00832da0]
    ~Task_00663030();
    static void operator delete(void* pBlock) { FStringFree_00663030(pBlock); }
};
template <class T>
inline void SafeDelete(T*& pkObject)
{
    delete pkObject;
    pkObject = 0;
}

// src: GUESS (confidence: low)
class Owner_00663030 {
public:
    // src: GUESS (confidence: low) [0x00663030]
    void Clear();
private:
    int m_ai0[89];  // src: GUESS (confidence: low)
    Entry_00663030* m_pkEntry;  // src: GUESS (confidence: low)
    Task_00663030* m_pkTask;  // src: GUESS (confidence: low)
};

void Owner_00663030::Clear()
{
    SafeDelete(m_pkEntry);
    SafeDelete(m_pkTask);
}
