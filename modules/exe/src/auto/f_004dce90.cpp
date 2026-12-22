// src: GUESS (confidence: low)
struct Event_004dce90 {
    int m_iType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handler_004dce90 {
public:
    // src: GUESS (confidence: low) [0x004dce90]
    bool OnEvent(const Event_004dce90* pkEvent, int iFirst, int iSecond);
private:
    // src: GUESS (confidence: low) [0x005a05b0]
    bool OnThird(const Event_004dce90* pkEvent, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x004db9d0]
    bool OnSixth(const Event_004dce90* pkEvent, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x00503810]
    bool OnLast(const Event_004dce90* pkEvent, int iFirst, int iSecond);
};

bool Handler_004dce90::OnEvent(const Event_004dce90* pkEvent, int iFirst, int iSecond)
{
    switch (pkEvent->m_iType)
    {
    case 1:
    case 2:
        return false;
    case 3:
        return OnThird(pkEvent, iFirst, iSecond);
    case 6:
        return OnSixth(pkEvent, iFirst, iSecond);
    case 42:
        return OnLast(pkEvent, iFirst, iSecond);
    default:
        return false;
    }
}
