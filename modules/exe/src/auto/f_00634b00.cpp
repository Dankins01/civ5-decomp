// c5d-cflags: -/arch:SSE2
// A FireWorks FStaticVector copy constructor (FFastVector.h) on the PointArray_00634a60 (its CopyFrom,
// f_00634a60.cpp, is BaseVector::Copy): room for 4 elements in the object itself, pool 0x3b, tag 0.
// Takes the other array's sizes, gets a store of its capacity (the built-in buffer while that is
// enough) and copies the elements with CopyFrom.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// Declared the same way in f_00634a60.cpp.
// src: GUESS (confidence: low)
struct Point_00634a60
{
    Point_00634a60(const Point_00634a60& other) : x(other.x), y(other.y), z(other.z) {}

    float x;
    float y;
    float z;
};

// Declared the same way in f_00634a60.cpp.
// src: GUESS (confidence: low)
class PointArray_00634a60
{
public:
    // src: GUESS (confidence: low) [0x00634a60]
    void CopyFrom(const PointArray_00634a60& other);

    // src: GUESS (confidence: low)
    Point_00634a60* m_points;
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

// src: GUESS (confidence: low)
class StaticArray_00634b00 : public PointArray_00634a60
{
public:
    StaticArray_00634b00(const StaticArray_00634b00& other);

    // src: GUESS (confidence: low)
    unsigned int m_maxCount;            // +0x08
    // src: GUESS (confidence: low)
    unsigned char m_buffer[4 * sizeof(Point_00634a60)]; // +0x0c
    // src: GUESS (confidence: low)
    bool m_resized;
};

// src: GUESS (confidence: low) [0x00634b00]
StaticArray_00634b00::StaticArray_00634b00(const StaticArray_00634b00& other)
{
    m_count = 0;
    m_maxCount = 0;
    m_points = 0;

    m_count = other.m_count;
    m_maxCount = other.m_maxCount;
    unsigned int uiWanted = other.m_maxCount;
    Point_00634a60* pStore;
    if (uiWanted > 4)
    {
        pStore = (Point_00634a60*)FireMallocAligned(uiWanted * sizeof(Point_00634a60), 4, g_szFile_00a16da8, 793, 0x3b, 0);
        m_maxCount = uiWanted;
    }
    else
    {
        pStore = (Point_00634a60*)m_buffer;
        m_maxCount = 4;
    }
    m_points = pStore;
    CopyFrom(other);
}
