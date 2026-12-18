// When active, finds the visible widget with the given id in the first list, then the second.

// src: GUESS (confidence: low)
struct Widget_00881c20;

// src: GUESS (confidence: low) [0x00881c20]
struct WidgetList_00881c20
{
    // src: GUESS (confidence: low) [0x00881c20]
    Widget_00881c20* FindVisible(int iId) const;

    // src: GUESS (confidence: low)
    char m_data[0x10];
};

// src: GUESS (confidence: low) [0x009067b0]
class Fielde0Holder_009067b0
{
public:
    // src: GUESS (confidence: low) [0x0086c1e0]
    Widget_00881c20* FindVisible_0086c1e0(int iId);

    // src: GUESS (confidence: low)
    char m_pad000[0xc0];
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    char m_pad0c1[0x99b];
    // src: GUESS (confidence: low)
    WidgetList_00881c20 m_kListA;
    // src: GUESS (confidence: low)
    WidgetList_00881c20 m_kListB;
};

Widget_00881c20* Fielde0Holder_009067b0::FindVisible_0086c1e0(int iId)
{
    if (!m_bActive)
        return 0;
    Widget_00881c20* pWidget = m_kListA.FindVisible(iId);
    if (!pWidget)
        pWidget = m_kListB.FindVisible(iId);
    return pWidget;
}
