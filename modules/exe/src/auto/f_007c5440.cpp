// c5d-pch: string
// c5d-cflags: -/EHsc -/GL
// Destructor of an object that owns two blocks, two arrays of texts and a text.
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void operator delete[](void* pBlock);

// src: GUESS (confidence: low)
inline void SafeFree_007c5440(void*& p)
{
    FStringFree(p);
    p = 0;
}
// Destroys an array of texts from its end and frees it; their number stands before the first one.
// src: GUESS (confidence: low)
__forceinline void SafeDelete_007c5440(std::string*& p)
{
    if (p)
    {
        int* pBlock = (int*)p - 1;
        int iLeft = *pBlock;
        std::string* pText = p + iLeft;
        while (--iLeft >= 0)
        {
            --pText;
            pText->~basic_string();
        }
        operator delete[](pBlock);
    }
    p = 0;
}
// src: GUESS (confidence: low) [0x00a175dc]
class Base_007c0cc0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Base_007c0cc0() {}
};
// src: GUESS (confidence: low) [0x009c017c]
class Object_007c5440 : public Base_007c0cc0
{
public:
    // src: GUESS (confidence: low) [0x007c5440]
    virtual ~Object_007c5440();

    char m_ac04[0x2c];         // src: GUESS (confidence: low)
    void* m_p30;               // src: GUESS (confidence: low)
    void* m_p34;               // src: GUESS (confidence: low)
    std::string m_strName;     // src: GUESS (confidence: low)
    std::string* m_pstrFirst;  // src: GUESS (confidence: low)
    std::string* m_pstrSecond; // src: GUESS (confidence: low)
};

Object_007c5440::~Object_007c5440()
{
    SafeFree_007c5440(m_p30);
    SafeFree_007c5440(m_p34);
    SafeDelete_007c5440(m_pstrFirst);
    SafeDelete_007c5440(m_pstrSecond);
}
