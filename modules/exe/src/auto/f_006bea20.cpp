// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control loads itself from its layout file (slot 0x44): the shared "Style" attribute
// (0x0069b350), then its own attributes (0x006be650), then what its base class loads (0x0069f8a0).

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
    // src: GUESS (confidence: low) [0x0069f8a0]
    void Load(XmlNode_004e2b70* pNode, int iContext);
};

// src: GUESS (confidence: low)
class PoolObject_00b23f98 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006bea20]
    void Load(XmlNode_004e2b70* pNode, int iContext);
    // src: GUESS (confidence: low) [0x006be650]
    void LoadAttributes(XmlNode_004e2b70* pNode, int iContext);
};

void PoolObject_00b23f98::Load(XmlNode_004e2b70* pNode, int iContext)
{
    LoadStyle(pNode, iContext);
    LoadAttributes(pNode, iContext);
    Control_0069b1b0::Load(pNode, iContext);
}
