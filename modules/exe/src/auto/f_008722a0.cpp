// c5d-cflags: -/EHsc
// src: GUESS (confidence: low)
class Name_008722a0 {
public:
    Name_008722a0& operator=(const Name_008722a0& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListA_008722a0 {
public:
    ListA_008722a0& operator=(const ListA_008722a0& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListB_008722a0 {
public:
    ListB_008722a0& operator=(const ListB_008722a0& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Sound_008722a0 {
    int m_iKind;  // src: GUESS (confidence: low)
    Name_008722a0 m_kName;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1C;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    ListA_008722a0 m_kFirst;  // src: GUESS (confidence: low)
    ListA_008722a0 m_kSecond;  // src: GUESS (confidence: low)
    ListB_008722a0 m_kThird;  // src: GUESS (confidence: low)
    bool m_bLoop;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x008722a0]
Sound_008722a0* CopyBackward_008722a0(Sound_008722a0* pkFirst, Sound_008722a0* pkLast, Sound_008722a0* pkTarget)
{
    while (pkFirst != pkLast)
        *--pkTarget = *--pkLast;
    return pkTarget;
}
