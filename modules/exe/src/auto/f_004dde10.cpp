// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that the called function doesn't change what the caller holds in registers. Without it the code differs.
// Writes down where a bone of a figure is, for the other thread.
// src: GUESS (confidence: low)
struct Host_0043e7d0;
// src: GUESS (confidence: low)
struct Vec3_004dde10
{
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
struct Matrix_004dd140
{
    // src: GUESS (confidence: low)
    Matrix_004dd140() {}
    // src: GUESS (confidence: low)
    Matrix_004dd140(const Matrix_004dd140& kOther);
    // src: GUESS (confidence: low)
    Vec3_004dde10& GetPosition() { return *(Vec3_004dde10*)m[3]; }
    // src: GUESS (confidence: low)
    float m[4][4];
};
// src: GUESS (confidence: low) [0x004dd140]
__declspec(noalias) Matrix_004dd140 GetNamedTransform_004dd140(Host_0043e7d0* pTree, int iNode, const char* szName);
// src: GUESS (confidence: low) [0x0086d2f0]
int HashName_0086d2f0(const char* szName);
// src: GUESS (confidence: low)
class Name_004dde10
{
public:
    // src: GUESS (confidence: low)
    virtual void Function0();
    // src: GUESS (confidence: low)
   __declspec(noalias)  virtual void Function1();
    // src: GUESS (confidence: low)
    virtual void Function2();
    // src: GUESS (confidence: low)
    virtual const char* GetText();
    // src: GUESS (confidence: low)
    char m_ac04[0x1d0];
};
// src: GUESS (confidence: low)
class Record_004dde10
{
public:
    // src: GUESS (confidence: low) [0x0084d2d0]
    const char* GetBone() const;
    // src: GUESS (confidence: low)
    char m_ac00[0x2c];
    // src: GUESS (confidence: low)
    Name_004dde10 m_kName;
};
// src: GUESS (confidence: low)
struct List_004dde10
{
    // src: GUESS (confidence: low)
    char* m_pkData;
};
// src: GUESS (confidence: low)
struct Position_004dde10
{
    // src: GUESS (confidence: low)
    const Record_004dde10& Get() const { return *(const Record_004dde10*)(m_pkList->m_pkData + (m_iIndex << 9) + 0x10); }
    // src: GUESS (confidence: low)
    List_004dde10* m_pkList;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_iIndex;
};
// src: GUESS (confidence: low)
struct Payload_004dcd50
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    char m_ac04[0xc];
    // src: GUESS (confidence: low)
    Vec3_004dde10 m_kPosition;
};
// src: GUESS (confidence: low)
struct TraceRing_004dcd50
{
    // src: GUESS (confidence: low) [0x004dcd50]
    Payload_004dcd50* NewRecord15();
    // src: GUESS (confidence: low)
    char m_ac00[0x800180];
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_004dcd50 g_akRings_004dde10[];
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrentRing_004dde10;
// src: GUESS (confidence: low)
struct Model_004dde10
{
    // src: GUESS (confidence: low)
    char m_ac00[0x88];
    // src: GUESS (confidence: low)
    Host_0043e7d0* m_pkHost;
};
// src: GUESS (confidence: low)
struct Figure_004dde10
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Model_004dde10* m_pkModel;
    // src: GUESS (confidence: low)
    int m_ai08[2];
    // src: GUESS (confidence: low)
    int m_iNode;
};
// src: GUESS (confidence: low)
class Effects_004dde10
{
public:
    // src: GUESS (confidence: low) [0x004dde10]
    void Report(const Position_004dde10& kPosition);
    // src: GUESS (confidence: low)
    Figure_004dde10* m_pkFigure;
};

// src: GUESS (confidence: low) [0x004dde10]
void Effects_004dde10::Report(const Position_004dde10& kPosition)
{
    Record_004dde10& kRecord = (Record_004dde10&)kPosition.Get();
    Figure_004dde10* pkFigure = m_pkFigure;
    int iNode = pkFigure->m_iNode;
    Host_0043e7d0* pkHost = pkFigure->m_pkModel->m_pkHost;
    Matrix_004dd140 kMatrix = GetNamedTransform_004dd140(pkHost, iNode, kRecord.GetBone());
    Payload_004dcd50* pkPayload = g_akRings_004dde10[g_iCurrentRing_004dde10].NewRecord15();
    const char* const kLocal558 = kRecord.m_kName.GetText();
    pkPayload->m_i00 = HashName_0086d2f0(kLocal558);
    pkPayload->m_kPosition = kMatrix.GetPosition();
}
