// c5d-cflags: -/EHsc
// src: GUESS (confidence: low) [0x007b7810]
void OnEvent_007b9320();
class Dialog_007b9320;
// src: GUESS (confidence: low)
struct Delegate_007b9320 {
    Delegate_007b9320(Dialog_007b9320* pkObject, void (*pfnHandler)()) { m_pfnHandler = pfnHandler; m_pkObject = pkObject; }
    int m_i0;  // src: GUESS (confidence: low)
    Dialog_007b9320* m_pkObject;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();
};
// src: GUESS (confidence: low) [0x007b91c0]
void Unregister_007b9320(const Delegate_007b9320& kDelegate);
// src: GUESS (confidence: low)
class Part_007b9320 {
public:
    // src: GUESS (confidence: low) [0x007b7250]
    ~Part_007b9320();
private:
    int m_ai0[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_007b9320 {
public:
    // src: GUESS (confidence: low) [0x007b9b80]
    ~Base_007b9320();
private:
    int m_ai0[103];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Dialog_007b9320 : public Base_007b9320 {
public:
    // src: GUESS (confidence: low) [0x007b9320]
    ~Dialog_007b9320();
private:
    Part_007b9320 m_kFirst;  // src: GUESS (confidence: low)
    int m_ai1B0[46];  // src: GUESS (confidence: low)
    Part_007b9320 m_kSecond;  // src: GUESS (confidence: low)
    Part_007b9320 m_kThird;  // src: GUESS (confidence: low)
    Part_007b9320 m_kFourth;  // src: GUESS (confidence: low)
    Part_007b9320 m_kFifth;  // src: GUESS (confidence: low)
};

Dialog_007b9320::~Dialog_007b9320()
{
    Unregister_007b9320(Delegate_007b9320(this, OnEvent_007b9320));
}
