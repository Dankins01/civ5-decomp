// c5d-cflags: -/EHsc -/GL
// A new entry of the plots' list: nothing to draw yet.
class Unk_00653e50
{
public:
    // src: GUESS (confidence: low) [0x00653b90]
    Unk_00653e50();

    int m_ai000[0x317];
    int m_iC5C;  // src: GUESS (confidence: low)
    int m_iC60;  // src: GUESS (confidence: low)
    int m_iC64;  // src: GUESS (confidence: low)
    int m_iC68;  // src: GUESS (confidence: low)
    int m_iC6C;  // src: GUESS (confidence: low)
    int m_iC70;
    int m_iC74;  // src: GUESS (confidence: low)
    int m_iC78;  // src: GUESS (confidence: low)
    int m_iC7C;
    int m_iC80;
};
struct Plot_0065a480
{
    // src: GUESS (confidence: low)
    __forceinline Plot_0065a480(int i) : m_i(i) {}

    int m_i;  // src: GUESS (confidence: low)
};
struct Item_0065a480
{
    // src: GUESS (confidence: low) [0x0065a480]
    Item_0065a480();

    Unk_00653e50 m_kPose;  // src: GUESS (confidence: low)
    bool m_bShown;  // src: GUESS (confidence: low)
    Plot_0065a480 m_iPlot;  // src: GUESS (confidence: low)
    bool m_bWaiting;  // src: GUESS (confidence: low)
};

Item_0065a480::Item_0065a480() : m_bShown(false), m_iPlot(-1), m_bWaiting(false)
{
}
