// c5d-cflags: -/EHsc -/GL +/GS-
// Writes a saved game's start: its header, the pre-game settings and, when the pre-game asks for it, one part more.
#include "GameHandle_0042c640.h"

// src: GUESS (confidence: low)
class FDataStream;
// src: GUESS (confidence: low)
class SaveHeader_0078bd50
{
public:
    // src: GUESS (confidence: low)
    SaveHeader_0078bd50(const SaveHeader_0078bd50& kOther);
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_0078bd50();
    char m_ac00[0x84];  // src: GUESS (confidence: low)
};
// The header again, for its writing function only. That has a second name here because the whole-program build
// compiles f_007978b0.cpp differently when this file calls it by its own name.
// src: GUESS (confidence: low)
class HeaderWriter_0079a4f0
{
public:
    // src: GUESS (confidence: low) [0x007978b0]
    bool Write(FDataStream& kStream);
};
// src: GUESS (confidence: low) [0x007988d0]
SaveHeader_0078bd50 MakeHeader_007988d0();

// src: GUESS (confidence: low)
class PreGame_0079a4f0
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
    virtual void __stdcall v01();
    // src: GUESS (confidence: low)
    virtual void __stdcall v02();
    // src: GUESS (confidence: low)
    virtual void __stdcall v03();
    // src: GUESS (confidence: low)
    virtual void __stdcall v04();
    // src: GUESS (confidence: low)
    virtual void __stdcall v05();
    // src: GUESS (confidence: low)
    virtual void __stdcall v06();
    // src: GUESS (confidence: low)
    virtual void __stdcall v07();
    // src: GUESS (confidence: low)
    virtual void __stdcall v08();
    // src: GUESS (confidence: low)
    virtual void __stdcall v09();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v10();
    // src: GUESS (confidence: low)
    virtual void __stdcall v11();
    // src: GUESS (confidence: low)
    virtual void __stdcall v12();
    // src: GUESS (confidence: low)
    virtual void __stdcall v13();
    // src: GUESS (confidence: low)
    virtual void __stdcall v14();
    // src: GUESS (confidence: low)
    virtual void __stdcall v15();
    // src: GUESS (confidence: low)
    virtual void __stdcall v16();
    // src: GUESS (confidence: low)
    virtual void __stdcall v17();
    // src: GUESS (confidence: low)
    virtual void __stdcall v18();
    // src: GUESS (confidence: low)
    virtual void __stdcall v19();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v1e();
    // src: GUESS (confidence: low)
    virtual bool __stdcall GetFlag7C();
    // src: GUESS (confidence: low)
    virtual void __stdcall v20();
    // src: GUESS (confidence: low)
    virtual void __stdcall v21();
    // src: GUESS (confidence: low)
    virtual void __stdcall v22();
    // src: GUESS (confidence: low)
    virtual void __stdcall v23();
    // src: GUESS (confidence: low)
    virtual void __stdcall v24();
    // src: GUESS (confidence: low)
    virtual void __stdcall v25();
    // src: GUESS (confidence: low)
    virtual void __stdcall v26();
    // src: GUESS (confidence: low)
    virtual void __stdcall v27();
    // src: GUESS (confidence: low)
    virtual void __stdcall v28();
    // src: GUESS (confidence: low)
    virtual void __stdcall v29();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v30();
    // src: GUESS (confidence: low)
    virtual void __stdcall v31();
    // src: GUESS (confidence: low)
    virtual void __stdcall v32();
    // src: GUESS (confidence: low)
    virtual void __stdcall v33();
    // src: GUESS (confidence: low)
    virtual void __stdcall v34();
    // src: GUESS (confidence: low)
    virtual void __stdcall v35();
    // src: GUESS (confidence: low)
    virtual void __stdcall v36();
    // src: GUESS (confidence: low)
    virtual void __stdcall v37();
    // src: GUESS (confidence: low)
    virtual void __stdcall v38();
    // src: GUESS (confidence: low)
    virtual void __stdcall v39();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v3f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v40();
    // src: GUESS (confidence: low)
    virtual void __stdcall v41();
    // src: GUESS (confidence: low)
    virtual void __stdcall v42();
    // src: GUESS (confidence: low)
    virtual void __stdcall v43();
    // src: GUESS (confidence: low)
    virtual void __stdcall v44();
    // src: GUESS (confidence: low)
    virtual void __stdcall v45();
    // src: GUESS (confidence: low)
    virtual void __stdcall v46();
    // src: GUESS (confidence: low)
    virtual void __stdcall v47();
    // src: GUESS (confidence: low)
    virtual void __stdcall v48();
    // src: GUESS (confidence: low)
    virtual void __stdcall v49();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v4f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v50();
    // src: GUESS (confidence: low)
    virtual void __stdcall v51();
    // src: GUESS (confidence: low)
    virtual void __stdcall v52();
    // src: GUESS (confidence: low)
    virtual void __stdcall v53();
    // src: GUESS (confidence: low)
    virtual void __stdcall v54();
    // src: GUESS (confidence: low)
    virtual void __stdcall v55();
    // src: GUESS (confidence: low)
    virtual void __stdcall v56();
    // src: GUESS (confidence: low)
    virtual void __stdcall v57();
    // src: GUESS (confidence: low)
    virtual void __stdcall v58();
    // src: GUESS (confidence: low)
    virtual void __stdcall v59();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v5f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v60();
    // src: GUESS (confidence: low)
    virtual void __stdcall v61();
    // src: GUESS (confidence: low)
    virtual void __stdcall v62();
    // src: GUESS (confidence: low)
    virtual void __stdcall v63();
    // src: GUESS (confidence: low)
    virtual void __stdcall v64();
    // src: GUESS (confidence: low)
    virtual void __stdcall v65();
    // src: GUESS (confidence: low)
    virtual void __stdcall v66();
    // src: GUESS (confidence: low)
    virtual void __stdcall v67();
    // src: GUESS (confidence: low)
    virtual void __stdcall v68();
    // src: GUESS (confidence: low)
    virtual void __stdcall v69();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v6f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v70();
    // src: GUESS (confidence: low)
    virtual void __stdcall v71();
    // src: GUESS (confidence: low)
    virtual void __stdcall v72();
    // src: GUESS (confidence: low)
    virtual void __stdcall v73();
    // src: GUESS (confidence: low)
    virtual void __stdcall v74();
    // src: GUESS (confidence: low)
    virtual void __stdcall v75();
    // src: GUESS (confidence: low)
    virtual void __stdcall v76();
    // src: GUESS (confidence: low)
    virtual void __stdcall v77();
    // src: GUESS (confidence: low)
    virtual void __stdcall v78();
    // src: GUESS (confidence: low)
    virtual void __stdcall v79();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v7f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v80();
    // src: GUESS (confidence: low)
    virtual void __stdcall v81();
    // src: GUESS (confidence: low)
    virtual void __stdcall v82();
    // src: GUESS (confidence: low)
    virtual void __stdcall v83();
    // src: GUESS (confidence: low)
    virtual void __stdcall v84();
    // src: GUESS (confidence: low)
    virtual void __stdcall v85();
    // src: GUESS (confidence: low)
    virtual void __stdcall v86();
    // src: GUESS (confidence: low)
    virtual void __stdcall v87();
    // src: GUESS (confidence: low)
    virtual void __stdcall v88();
    // src: GUESS (confidence: low)
    virtual void __stdcall v89();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v8f();
    // src: GUESS (confidence: low)
    virtual void __stdcall v90();
    // src: GUESS (confidence: low)
    virtual void __stdcall v91();
    // src: GUESS (confidence: low)
    virtual void __stdcall v92();
    // src: GUESS (confidence: low)
    virtual void __stdcall v93();
    // src: GUESS (confidence: low)
    virtual void __stdcall v94();
    // src: GUESS (confidence: low)
    virtual void __stdcall v95();
    // src: GUESS (confidence: low)
    virtual void __stdcall v96();
    // src: GUESS (confidence: low)
    virtual void __stdcall v97();
    // src: GUESS (confidence: low)
    virtual void __stdcall v98();
    // src: GUESS (confidence: low)
    virtual void __stdcall v99();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9a();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9b();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9c();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9d();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9e();
    // src: GUESS (confidence: low)
    virtual void __stdcall v9f();
    // src: GUESS (confidence: low)
    virtual void __stdcall va0();
    // src: GUESS (confidence: low)
    virtual void __stdcall va1();
    // src: GUESS (confidence: low)
    virtual void __stdcall va2();
    // src: GUESS (confidence: low)
    virtual void __stdcall va3();
    // src: GUESS (confidence: low)
    virtual void __stdcall va4();
    // src: GUESS (confidence: low)
    virtual void __stdcall va5();
    // src: GUESS (confidence: low)
    virtual void __stdcall va6();
    // src: GUESS (confidence: low)
    virtual void __stdcall va7();
    // src: GUESS (confidence: low)
    virtual void __stdcall va8();
    // src: GUESS (confidence: low)
    virtual void __stdcall va9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vaa();
    // src: GUESS (confidence: low)
    virtual void __stdcall vab();
    // src: GUESS (confidence: low)
    virtual void __stdcall vac();
    // src: GUESS (confidence: low)
    virtual void __stdcall vad();
    // src: GUESS (confidence: low)
    virtual void __stdcall vae();
    // src: GUESS (confidence: low)
    virtual void __stdcall vaf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb0();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb1();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb2();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb4();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb5();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb6();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb7();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb8();
    // src: GUESS (confidence: low)
    virtual void __stdcall vb9();
    // src: GUESS (confidence: low)
    virtual void __stdcall vba();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbb();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbc();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbd();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbe();
    // src: GUESS (confidence: low)
    virtual void __stdcall vbf();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc0();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc1();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc2();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc3();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc4();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc5();
    // src: GUESS (confidence: low)
    virtual void __stdcall vc6();
    // src: GUESS (confidence: low)
    virtual void __stdcall Write(FDataStream& kStream);
};

// src: GUESS (confidence: low) [0x0045e5c0]
char* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FStringRef_0040a6b0() : m_szText(GetInitData_0045e5c0() + 0xc) {}
    // src: GUESS (confidence: low)
    __forceinline ~FStringRef_0040a6b0() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Writer_0079a4f0
{
public:
    // src: GUESS (confidence: low) [0x00799e60]
    bool Write(FDataStream& kStream);
};

// src: GUESS (confidence: low) [0x0079a4f0]
bool __stdcall Check_0079a890(int iStream)
{
    FDataStream& kStream = *reinterpret_cast<FDataStream*>(iStream);
    SaveHeader_0078bd50 kHeader = MakeHeader_007988d0();
    if (!reinterpret_cast<HeaderWriter_0079a4f0&>(kHeader).Write(kStream))
        return false;
    reinterpret_cast<PreGame_0079a4f0*>(CreateHandle_004455d0().operator->())->Write(kStream);
    const bool bMore = reinterpret_cast<PreGame_0079a4f0*>(CreateHandle_004455d0().operator->())->GetFlag7C();
    if (bMore)
    {
        Writer_0079a4f0 kWriter;
        FStringRef_0040a6b0 strText;
        if (!kWriter.Write(kStream))
            return false;
    }
    return true;
}
