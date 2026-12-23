// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Game_0077de00 {
public:
    virtual void __stdcall AddRef();
    virtual void __stdcall Release();
    virtual void __stdcall Slot2();
    virtual void __stdcall Slot3();
    virtual void __stdcall Slot4();
    virtual void __stdcall Slot5();
    virtual void __stdcall Slot6();
    virtual void __stdcall Slot7();
    virtual void __stdcall Slot8();
    virtual void __stdcall Slot9();
    virtual void __stdcall Slot10();
    virtual void __stdcall Slot11();
    virtual void __stdcall Slot12();
    virtual void __stdcall Slot13();
    virtual void __stdcall Slot14();
    virtual void __stdcall Slot15();
    virtual void __stdcall Slot16();
    virtual void __stdcall Slot17();
    virtual void __stdcall Slot18();
    virtual void __stdcall Slot19();
    virtual void __stdcall Slot20();
    virtual void __stdcall Slot21();
    virtual void __stdcall Slot22();
    virtual void __stdcall Slot23();
    virtual void __stdcall Slot24();
    virtual void __stdcall Slot25();
    virtual void __stdcall Slot26();
    virtual void __stdcall Slot27();
    virtual void __stdcall Slot28();
    virtual void __stdcall Slot29();
    virtual void __stdcall Slot30();
    virtual void __stdcall Slot31();
    virtual void __stdcall Slot32();
    virtual void __stdcall Slot33();
    virtual void __stdcall Slot34();
    virtual void __stdcall Slot35();
    virtual void __stdcall Slot36();
    virtual void __stdcall Slot37();
    virtual void __stdcall Slot38();
    virtual void __stdcall Slot39();
    virtual void __stdcall Slot40();
    virtual void __stdcall Slot41();
    virtual void __stdcall Slot42();
    virtual void __stdcall Slot43();
    virtual void __stdcall Slot44();
    virtual void __stdcall Slot45();
    virtual void __stdcall Slot46();
    virtual void __stdcall Slot47();
    virtual void __stdcall Slot48();
    virtual bool __stdcall IsClosing();
    virtual void __stdcall Slot50();
    virtual void __stdcall Slot51();
    virtual void __stdcall Slot52();
    virtual bool __stdcall IsOver();
};
// src: GUESS (confidence: low)
struct Handle_0077de00 {
    ~Handle_0077de00()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    Game_0077de00* operator->() const { return m_pkObject; }
    Game_0077de00* Detach()
    {
        Game_0077de00* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_0077de00* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_0077de00 CreateHandle_0077de00();
// src: GUESS (confidence: low)
class Connection_0077de00 {
public:
    void OnEvent(int iEvent);
private:
    // src: GUESS (confidence: low) [0x0077cf80]
    void Close();
};
// src: GUESS (confidence: low) [0x0077de00]
void Connection_0077de00::OnEvent(int iEvent)
{
    if (CreateHandle_0077de00()->IsOver() || CreateHandle_0077de00()->IsClosing())
        Close();
}
