// c5d-cflags: -/GL
// Constructor of an object that points its base at a kind kept in the object itself.
// src: GUESS (confidence: low)
class Class_006a8fb0
{
public:
    // src: GUESS (confidence: low) [0x007bb9d0]
    Class_006a8fb0();
    virtual void VirtMethod();

    int* m_piKind;    // src: GUESS (confidence: low)
    int m_ai08[7];    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_007bbda0 : public Class_006a8fb0
{
public:
    // src: GUESS (confidence: low) [0x007bbd00]
    Object_007bbda0();
    virtual void VirtMethod();

    int m_iKind; // src: GUESS (confidence: low)
};

Object_007bbda0::Object_007bbda0()
{
    m_piKind = &m_iKind;
    *m_piKind = 3;
}
