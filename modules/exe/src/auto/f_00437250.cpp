// src: GUESS (confidence: low)
struct Session_00437250 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void SetValue(int iKey, int iValue);
};
extern "C" __declspec(dllimport) Session_00437250* SteamGameServer();

// src: GUESS (confidence: low)
class Values_00437250 {
public:
    // src: GUESS (confidence: low) [0x0043ae50]
    void Set(int iKey, int iValue);
};
// src: GUESS (confidence: low)
class Lobby_00437250 {
public:
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4();
    virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9();
    virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14();
    virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19();
    virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24();
    virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29();
    virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34();
    virtual void w35(); virtual void w36(); virtual void w37(); virtual void w38(); virtual void w39();
    virtual void w40(); virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44();
    virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49();
    virtual void w50(); virtual void w51(); virtual void w52(); virtual void w53(); virtual void w54();
    virtual void w55(); virtual void w56(); virtual void w57(); virtual void w58(); virtual void w59();
    virtual void w60(); virtual void w61(); virtual void w62(); virtual void w63(); virtual void w64();
    virtual void OnChanged();
    // src: GUESS (confidence: low) [0x00437250]
    void SetValue(const int& iKey, const int& iValue);
private:
    int m_ai4[45];  // src: GUESS (confidence: low)
    Values_00437250 m_kValues;  // src: GUESS (confidence: low)
};

void Lobby_00437250::SetValue(const int& iKey, const int& iValue)
{
    Session_00437250* pkSession = SteamGameServer();
    if (pkSession)
        pkSession->SetValue(iKey, iValue);
    m_kValues.Set(iKey, iValue);
    OnChanged();
}
