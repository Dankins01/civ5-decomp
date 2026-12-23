// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Scalar deleting destructor of an object that holds a game database connection. The destructor
// is defined out of line so this file emits the virtual table and the deleting destructor.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

namespace Database
{
class Connection // src: EXE (import of CvGameDatabase)
{
public:
    __declspec(dllimport) ~Connection(); // src: EXE [0x00939110]
};
}

// src: GUESS (confidence: low)
class Object_0076b170
{
public:
    // src: GUESS (confidence: low) [0x0076b170]
    virtual ~Object_0076b170();
    // src: GUESS (confidence: low)
    static void operator delete(void* p) { FStringFree(p); }

    // src: GUESS (confidence: low)
    Database::Connection m_kConnection;
};

Object_0076b170::~Object_0076b170()
{
}
