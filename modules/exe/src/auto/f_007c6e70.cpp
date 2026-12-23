// c5d-cflags: -/EHsc -/GL
// c5d-pch: string
// The debug text of a hot-drop notice: the player's number and name.
#include <stdio.h>
#include <string>

// The pre-game object; only the slots used here are named.
// src: GUESS (confidence: low)
class Object_004455d0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low) [0x006c7ec0]
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    virtual void __stdcall v04();
    virtual void __stdcall v05();
    virtual void __stdcall v06();
    virtual void __stdcall v07();
    virtual void __stdcall v08();
    virtual void __stdcall v09();
    virtual void __stdcall v0a();
    virtual void __stdcall v0b();
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    virtual void __stdcall v0e();
    virtual void __stdcall v0f();
    virtual void __stdcall v10();
    virtual void __stdcall v11();
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    virtual void __stdcall v15();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    virtual void __stdcall v1e();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    virtual void __stdcall v27();
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    virtual void __stdcall v3e();
    virtual void __stdcall v3f();
    virtual void __stdcall v40();
    virtual void __stdcall v41();
    virtual void __stdcall v42();
    virtual void __stdcall v43();
    virtual void __stdcall v44();
    virtual void __stdcall v45();
    virtual void __stdcall v46();
    virtual void __stdcall v47();
    virtual void __stdcall v48();
    virtual void __stdcall v49();
    virtual void __stdcall v4a();
    virtual void __stdcall v4b();
    virtual void __stdcall v4c();
    virtual void __stdcall v4d();
    virtual void __stdcall v4e();
    // src: GUESS (confidence: low)
    virtual std::string __stdcall GetPlayerName(int iPlayer);  // +0x13c
};

// src: GUESS (confidence: low) [0x006c7ec0]
struct Handle_004455d0
{
    Handle_004455d0(const Handle_004455d0& other);
    ~Handle_004455d0()
    {
        if (m_object)
            m_object->Release();
    }
    Object_004455d0* operator->() const { return m_object; }

    // src: GUESS (confidence: low)
    Object_004455d0* m_object;
};
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();

// src: GUESS (confidence: low)
class NetHotDropNotice_007c6e70
{
public:
    virtual void v00();
    // src: EXE [0x007c6e70]
    virtual void ToString(char* buffer, unsigned int size);

    char m_pad04[0x30 - 0x04];
    // src: GUESS (confidence: medium)
    int m_iPlayer;  // +0x30
};

void NetHotDropNotice_007c6e70::ToString(char* buffer, unsigned int size)
{
    sprintf_s(buffer, size, "NetHotDropNotice : Hot Drop Notification Player %d (%s)", m_iPlayer,
              CreateHandle_004455d0()->GetPlayerName(m_iPlayer).c_str());
}
