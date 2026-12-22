// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control loads itself from its layout file (slot 0x44): the shared "Style" attribute
// (0x0069b350), then its own attributes (0x006b8e30), then what its base class loads (0x00694010).

// An element of the layout file.
// src: GUESS (confidence: low)
struct XmlNode_004e2b70;

// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069b350]
    void LoadStyle(XmlNode_004e2b70* pNode, int iContext);
};

// src: GUESS (confidence: low)
class Base_006950c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00694010]
    void Load(XmlNode_004e2b70* pNode, int iContext);
};

// src: GUESS (confidence: low)
class PoolObject_00b23e28 : public Base_006950c0
{
public:
    // src: GUESS (confidence: low) [0x006b9610]
    void Load(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x006b8e30]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};

void PoolObject_00b23e28::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    LoadAttributes(pNode, iContext);
    Base_006950c0::Load(pNode, iContext);
}
