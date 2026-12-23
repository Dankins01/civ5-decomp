// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that owns another object.
// The destructor is defined out of line so this file emits the virtual table and the scalar
// deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Item_00848a10
{
public:
    // src: GUESS (confidence: low)
    virtual ~Item_00848a10();
};

// Owns the other object.
// src: GUESS (confidence: low)
struct Owner_00848a10
{
    // src: GUESS (confidence: low)
    ~Owner_00848a10()
    {
        delete m_pItem;
        m_pItem = 0;
    }
    // src: GUESS (confidence: low)
    Item_00848a10* m_pItem;
};

// src: GUESS (confidence: low)
class Base_00848a10
{
public:
    // Only puts the virtual table back; the linker folded it with the same function of other classes.
    // src: GUESS (confidence: low) [0x0084aa80]
    virtual ~Base_00848a10();

    // src: GUESS (confidence: low)
    int m_ai04[5];
};

// src: GUESS (confidence: low)
class Object_00848a10 : public Base_00848a10
{
public:
    // src: GUESS (confidence: low) [0x00848a10]
    virtual ~Object_00848a10();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Owner_00848a10 m_kItem;
};

Object_00848a10::~Object_00848a10()
{
}
