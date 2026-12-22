// c5d-cflags: -/EHsc
#include <string>

// src: GUESS (confidence: low)
class Settings_0067ae80
{
public:
    virtual void __stdcall v00();
    // src: GUESS (confidence: low)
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
    virtual void __stdcall v4f();
    virtual void __stdcall v50();
    virtual void __stdcall v51();
    virtual void __stdcall v52();
    virtual void __stdcall v53();
    virtual void __stdcall v54();
    virtual void __stdcall v55();
    virtual void __stdcall v56();
    virtual void __stdcall v57();
    virtual void __stdcall v58();
    virtual void __stdcall v59();
    virtual void __stdcall v5a();
    // src: GUESS (confidence: low)
    virtual float __stdcall GetFloat(const char* pszName);
};

// Owns one reference to the settings.
// src: GUESS (confidence: low)
struct SettingsHandle_0067ae80
{
    ~SettingsHandle_0067ae80()
    {
        if (m_pSettings)
            m_pSettings->Release();
    }
    Settings_0067ae80* operator->() const { return m_pSettings; }

    Settings_0067ae80* m_pSettings;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006c7ea0]
SettingsHandle_0067ae80 GetSettings_0067ae80();

// src: GUESS (confidence: low)
class ValueBase_0067ae80
{
public:
    ValueBase_0067ae80() : m_i08(0), m_fValue(2.0f) {}
    virtual void v00();

protected:
    int m_i04;       // src: GUESS (confidence: low)
    int m_i08;       // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class NamedValue_0067ae80 : public ValueBase_0067ae80
{
public:
    // src: GUESS (confidence: low) [0x0067ae80]
    NamedValue_0067ae80(const char* pszName);
    virtual void v00();

private:
    std::string m_strName;  // src: GUESS (confidence: low)
};

// A setting looked up by its name.
NamedValue_0067ae80::NamedValue_0067ae80(const char* pszName)
    : m_strName(pszName)
{
    float fValue = GetSettings_0067ae80()->GetFloat(pszName);
    m_fValue = fValue;
}
