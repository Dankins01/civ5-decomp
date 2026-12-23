#pragma once
#include <string>

// src: GUESS (confidence: low) [0x006c7f30]
class GameObject_0042c640
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low) [0x006c7f30]
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    // src: GUESS (confidence: low) [0x007d2150]
    virtual int __stdcall GetValue0C();
    // 0x0078dfb0 passes it to CreateHandle_006c8e00.
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue10();
    // src: GUESS (confidence: low) [0x007d2270]
    virtual int __stdcall GetValue14();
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
    // 0x004adaa0 passes it a value from the CreateHandle_005d1de0 object.
    // src: GUESS (confidence: low)
    virtual void __stdcall SetValueA4(int value);
    virtual void __stdcall v2a();
    virtual void __stdcall v2b();
    virtual void __stdcall v2c();
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low) [0x007d2ad0]
    virtual bool __stdcall GetFlagB8();
};

// src: GUESS (confidence: low) [0x007d2c70]
struct Guid_007d2c70
{
    unsigned m_data[4];
};

// src: GUESS (confidence: low) [0x006c7fd0]
class PlayerObject_0040c140
{
public:
    // src: GUESS (confidence: low) [0x007d2c70]
    virtual void* __stdcall Query(Guid_007d2c70 id);
    // src: GUESS (confidence: low) [0x006c7fd0]
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // 0x004adaa0 calls it on every player slot.
    // src: GUESS (confidence: low)
    virtual void __stdcall DoAction10();
    virtual void __stdcall v05();
    // src: GUESS (confidence: low) [0x007d22c0]
    virtual bool __stdcall GetFlag18();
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
    // src: GUESS (confidence: low) [0x007d1380]
    virtual bool __stdcall IsAlive50();
    virtual void __stdcall v15();
    // src: GUESS (confidence: low) [0x007d2c70]
    virtual bool __stdcall GetFlag58();
    virtual void __stdcall v17();
    // src: GUESS (confidence: low) [0x007d2e40]
    virtual int __stdcall GetValue60();
    virtual void __stdcall v19();
    virtual void __stdcall v1a();
    virtual void __stdcall v1b();
    virtual void __stdcall v1c();
    virtual void __stdcall v1d();
    // 0x0078dfb0 passes it to the CreateHandle_006c8e00 object's slot 10.
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue78();
    virtual void __stdcall v1f();
    virtual void __stdcall v20();
    virtual void __stdcall v21();
    virtual void __stdcall v22();
    virtual void __stdcall v23();
    virtual void __stdcall v24();
    virtual void __stdcall v25();
    virtual void __stdcall v26();
    // 0x006c84e0 calls it with the second int of its argument.
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue9C(int iArg);
    virtual void __stdcall v28();
    virtual void __stdcall v29();
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low) [0x007d2e40]
    virtual void __stdcall RefreshAC();
    // src: GUESS (confidence: low) [0x007d2b90]
    virtual void __stdcall SetValueB0(int value);
    virtual void __stdcall v2d();
    virtual void __stdcall v2e();
    virtual void __stdcall v2f();
    virtual void __stdcall v30();
    virtual void __stdcall v31();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    virtual void __stdcall v35();
    // src: GUESS (confidence: low) [0x0075e5d0]
    virtual class LeaderObject_0075e5d0* __stdcall GetLeader();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    // src: GUESS (confidence: low) [0x00667670]
    virtual void __stdcall SetValueEC(int value);
    // src: GUESS (confidence: low) [0x00667530]
    virtual void __stdcall SetValueF0(int value, bool b);
    // src: GUESS (confidence: low) [0x00667530]
    virtual bool __stdcall CanSetValueF4(int value);
    // 0x00667740 calls it on the active player.
    // src: GUESS (confidence: low)
    virtual void __stdcall DoActionF8();
};

// src: GUESS (confidence: low) [0x0075e5d0]
class LeaderObject_0075e5d0
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low) [0x0075e5d0]
    virtual void __stdcall Release();
    virtual void __stdcall v02();
    virtual void __stdcall v03();
    // src: GUESS (confidence: low) [0x0075e5d0]
    virtual void __stdcall SendMessage(int toPlayer, int message, int data);
};

// src: GUESS (confidence: low) [0x006c7ec0]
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
    // src: GUESS (confidence: low) [0x00772b10]
    virtual std::string __stdcall GetString09(int iIndex);
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low) [0x00772930]
    virtual std::string __stdcall GetString0B(int iIndex);
    virtual void __stdcall v0c();
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low) [0x00772c60]
    virtual std::string __stdcall GetString0E(int iIndex);
    // src: GUESS (confidence: low) [0x00772a20]
    virtual std::string __stdcall GetString0F(int iIndex);
    virtual void __stdcall v10();
    // src: GUESS (confidence: low) [0x00771b90]
    virtual std::string __stdcall GetString11(int iIndex);
    virtual void __stdcall v12();
    virtual void __stdcall v13();
    virtual void __stdcall v14();
    // src: GUESS (confidence: medium) [0x007c5720]
    virtual int __stdcall GetClimate();
    virtual void __stdcall v16();
    virtual void __stdcall v17();
    virtual void __stdcall v18();
    virtual void __stdcall v19();
    // CvEngineUtilityImpl::endTurnTimerLength (0x006cbdf0) returns this value as is.
    // src: GUESS (confidence: medium)
    virtual float __stdcall GetEndTurnTimerLength();
    // src: GUESS (confidence: medium) [0x007c5720]
    virtual int __stdcall GetEra();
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
    // src: GUESS (confidence: low) [0x007d22c0]
    virtual bool __stdcall GetFlagC4();
    virtual void __stdcall v32();
    virtual void __stdcall v33();
    virtual void __stdcall v34();
    // src: GUESS (confidence: low) [0x007d1420]
    virtual bool __stdcall GetFlagD4();
    virtual void __stdcall v36();
    virtual void __stdcall v37();
    virtual void __stdcall v38();
    virtual void __stdcall v39();
    virtual void __stdcall v3a();
    virtual void __stdcall v3b();
    virtual void __stdcall v3c();
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low) [0x007724a0]
    virtual std::string __stdcall GetString3E(int iIndex);
    virtual void __stdcall v3f();
    // src: GUESS (confidence: low) [0x00772610]
    virtual std::string __stdcall GetString40(int iIndex);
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
    virtual void __stdcall v4f();
    // src: GUESS (confidence: low) [0x007723b0]
    virtual std::string __stdcall GetString50(int iIndex);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetValue144();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    virtual void __stdcall v5b();
    virtual void __stdcall v5c();
    virtual void __stdcall v5d();
    virtual void __stdcall v5e();
    virtual void __stdcall v5f();
    virtual void __stdcall v60();
    virtual void __stdcall v61();
    virtual void __stdcall v62();
    // src: GUESS (confidence: medium) [0x007c5720]
    virtual int __stdcall GetSeaLevel();
    virtual void __stdcall v64();
    virtual void __stdcall v65();
    virtual void __stdcall v66();
    virtual void __stdcall v67();
    virtual void __stdcall v68();
    virtual void __stdcall v69();
    virtual void __stdcall v6a();
    virtual void __stdcall v6b();
    virtual void __stdcall v6c();
    virtual void __stdcall v6d();
    virtual void __stdcall v6e();
    virtual void __stdcall v6f();
    // src: GUESS (confidence: low) [0x00772b80]
    virtual void __stdcall SetString70(int iIndex, const std::string& str);
    // src: GUESS (confidence: low) [0x007729a0]
    virtual void __stdcall SetString71(int iIndex, const std::string& str);
    virtual void __stdcall v72();
    // src: GUESS (confidence: low) [0x00772a90]
    virtual void __stdcall SetString73(int iIndex, const std::string& str);
    // src: GUESS (confidence: low) [0x00771b10]
    virtual void __stdcall SetString74(int iIndex, const std::string& str);
    virtual void __stdcall v75();
    virtual void __stdcall v76();
    virtual void __stdcall v77();
    virtual void __stdcall v78();
    virtual void __stdcall v79();
    virtual void __stdcall v7a();
    virtual void __stdcall v7b();
    virtual void __stdcall v7c();
    // The Lua global setEndTurnTimerLength (0x00758520) passes it its number argument.
    // src: GUESS (confidence: low)
    virtual void __stdcall SetEndTurnTimerLength(float fLength);
    virtual void __stdcall v7e();
    virtual void __stdcall v7f();
    virtual void __stdcall v80();
    virtual void __stdcall v81();
    virtual void __stdcall v82();
    virtual void __stdcall v83();
    virtual void __stdcall v84();
    virtual void __stdcall v85();
    virtual void __stdcall v86();
    virtual void __stdcall v87();
    virtual void __stdcall v88();
    virtual void __stdcall v89();
    virtual void __stdcall v8a();
    virtual void __stdcall v8b();
    virtual void __stdcall v8c();
    virtual void __stdcall v8d();
    virtual void __stdcall v8e();
    virtual void __stdcall v8f();
    // src: GUESS (confidence: low) [0x00772510]
    virtual void __stdcall SetString90(int iIndex, const std::string& str);
    // src: GUESS (confidence: low) [0x00772590]
    virtual void __stdcall SetString91(int iIndex, const std::string& str);
    virtual void __stdcall v92();
    virtual void __stdcall v93();
    virtual void __stdcall v94();
    virtual void __stdcall v95();
    virtual void __stdcall v96();
    virtual void __stdcall v97();
    virtual void __stdcall v98();
    virtual void __stdcall v99();
    virtual void __stdcall v9a();
    virtual void __stdcall v9b();
    virtual void __stdcall v9c();
    virtual void __stdcall v9d();
    virtual void __stdcall v9e();
    virtual void __stdcall v9f();
    // src: GUESS (confidence: low) [0x00772420]
    virtual void __stdcall SetStringA0(int iIndex, const std::string& str);
    virtual void __stdcall va1();
    virtual void __stdcall va2();
    virtual void __stdcall va3();
    virtual void __stdcall va4();
    virtual void __stdcall va5();
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag298(bool value);
    // src: GUESS (confidence: low)
    virtual void __stdcall SetFlag29C(bool value);
    virtual void __stdcall va8();
    virtual void __stdcall va9();
    virtual void __stdcall vaa();
    virtual void __stdcall vab();
    virtual void __stdcall vac();
    virtual void __stdcall vad();
    virtual void __stdcall vae();
    virtual void __stdcall vaf();
    virtual void __stdcall vb0();
    virtual void __stdcall vb1();
    virtual void __stdcall vb2();
    virtual void __stdcall vb3();
    virtual void __stdcall vb4();
    virtual void __stdcall vb5();
    virtual void __stdcall vb6();
    virtual void __stdcall vb7();
    virtual void __stdcall vb8();
    // Lua PreGame.SetVictory (0x00774060) forwards to it.
    // src: GUESS (confidence: medium)
    virtual void __stdcall SetVictory(int iVictory, bool bValue);
    virtual void __stdcall vba();
    virtual void __stdcall vbb();
    virtual void __stdcall vbc();
    virtual void __stdcall vbd();
    virtual void __stdcall vbe();
    // src: GUESS (confidence: low) [0x007d1420]
    virtual int __stdcall GetSlotState2FC(int slot);
    virtual void __stdcall vc0();
    virtual void __stdcall vc1();
    virtual void __stdcall vc2();
    virtual void __stdcall vc3();
    virtual void __stdcall vc4();
    // src: GUESS (confidence: medium) [0x007c5720]
    virtual int __stdcall GetWorldSize();
};

// Owning handle returned by CreateHandle_0042c640.
// src: GUESS (confidence: low) [0x006c7f30]
struct Handle_0042c640
{
    Handle_0042c640(const Handle_0042c640& other);
    ~Handle_0042c640()
    {
        if (m_object)
            m_object->Release();
    }
    GameObject_0042c640* operator->() const { return m_object; }
    GameObject_0042c640* Detach()
    {
        GameObject_0042c640* p = m_object;
        m_object = 0;
        return p;
    }

    GameObject_0042c640* m_object;
};

// Owning handle returned by CreateHandle_0040c140.
// src: GUESS (confidence: low) [0x006c7fd0]
struct Handle_0040c140
{
    Handle_0040c140(const Handle_0040c140& other);
    ~Handle_0040c140()
    {
        if (m_object)
            m_object->Release();
    }
    PlayerObject_0040c140* operator->() const { return m_object; }
    PlayerObject_0040c140* Detach()
    {
        PlayerObject_0040c140* p = m_object;
        m_object = 0;
        return p;
    }

    PlayerObject_0040c140* m_object;
};

// Owning handle returned by CreateHandle_004455d0.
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
    Object_004455d0* Detach()
    {
        Object_004455d0* p = m_object;
        m_object = 0;
        return p;
    }

    Object_004455d0* m_object;
};

// src: GUESS (confidence: low) [0x007d2ad0]
class EngineView_007d2ad0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    // src: GUESS (confidence: low) [0x007d2ad0]
    virtual void Refresh();
};

// src: GUESS (confidence: low) [0x007d2ad0]
class EngineUtility_007d2ad0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low) [0x007d2ad0]
    virtual EngineView_007d2ad0* GetView();
};

// Releases a detached object on scope exit, if any.
// src: GUESS (confidence: low) [0x007d2ad0]
template<typename T>
struct ObjectRef_0042c640
{
    explicit ObjectRef_0042c640(T* p) : m_p(p) {}
    ~ObjectRef_0042c640()
    {
        if (m_p)
            m_p->Release();
    }
    T* operator->() const { return m_p; }

    T* m_p;
};

// src: GUESS (confidence: low) [0x006c7f30]
Handle_0042c640 CreateHandle_0042c640();
// src: GUESS (confidence: low) [0x006c7fd0]
Handle_0040c140 CreateHandle_0040c140(int key);
// src: GUESS (confidence: low) [0x006c7ec0]
Handle_004455d0 CreateHandle_004455d0();
