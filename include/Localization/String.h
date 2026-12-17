// Localization::String: a localized text key plus the arguments substituted into
// it. Only the exported PushArgument overloads are declared so far; the names
// and signatures come from the DLL's export table.
#pragma once
#include "LocalizationAPI.h"
#include "SharedString.h"
#include <vector>

namespace Localization {

class Language;

// src: EXE
enum Gender {
    GENDER_NONE = 0
};

class String {
public:
    // src: EXE [0x10008790]
    CVLOCALIZATION_API String();
    // src: EXE [0x100087d0]
    CVLOCALIZATION_API String(const char* text);
    // src: EXE [0x10008920]
    CVLOCALIZATION_API String(const char* text, unsigned int length);
    // src: EXE [0x10008ae0]
    CVLOCALIZATION_API String(const String& copy);
    // src: EXE [0x10008b80]
    CVLOCALIZATION_API virtual ~String();

    // src: EXE [0x10008da0]
    CVLOCALIZATION_API bool IsEmpty() const;
    // src: EXE [0x10008ed0]
    CVLOCALIZATION_API const char* GetBaseString(unsigned int& ruiLength) const;
    // src: EXE [0x10008ef0]
    CVLOCALIZATION_API Language* GetLanguage() const;
    // src: EXE [0x10008f00]
    CVLOCALIZATION_API bool SetLanguage(Language* pkLanguage);
    // src: EXE [0x10008f60]
    CVLOCALIZATION_API unsigned int GetNumForms() const;
    // src: EXE [0x10008f80]
    CVLOCALIZATION_API unsigned int GetFormByPlurality(int iPlurality, int iOccurrence) const;
    // src: EXE [0x100095b0]
    CVLOCALIZATION_API bool SetGender(Gender eGender);
    // src: EXE [0x100095e0]
    CVLOCALIZATION_API bool SetGender(unsigned int uiForm, Gender eGender);
    // src: EXE [0x10009630]
    CVLOCALIZATION_API Gender GetGender(unsigned int uiForm) const;
    // src: EXE [0x100099a0]
    CVLOCALIZATION_API unsigned int GetPlurality(unsigned int uiForm) const;

    // src: EXE [0x10009c40]
    CVLOCALIZATION_API bool PushArgument(const char* text);
    // src: EXE [0x10009cc0]
    CVLOCALIZATION_API bool PushArgument(const char* text, unsigned int length);
    // src: EXE [0x10009d40]
    CVLOCALIZATION_API bool PushArgument(int value);
    // src: EXE [0x10009dc0]
    CVLOCALIZATION_API bool PushArgument(__int64 value);
    // src: EXE [0x10009e40]
    CVLOCALIZATION_API bool PushArgument(float value);
    // src: EXE [0x10009ec0]
    CVLOCALIZATION_API bool PushArgument(double value);
    // src: EXE [0x10009f40]
    CVLOCALIZATION_API bool PushArgument(const String& value);

private:
    // src: GUESS (confidence: low)
    struct Form88 {
        char m_pad00[0x2c];            // +0x00
        // src: GUESS (confidence: medium)
        unsigned int m_uiPlurality;    // +0x2c
        // src: GUESS (confidence: medium)
        Gender m_eGender;              // +0x30
        char m_pad34[0x20];            // +0x34
        bool m_b54;                    // +0x54
        bool m_b55;                    // +0x55
        char m_pad56[0x02];            // +0x56
    };
    // An argument substituted into the text; m_eType tells which value is set.
    // src: GUESS (confidence: medium)
    struct Argument {
        // src: GUESS (confidence: medium)
        enum Type {
            TYPE_INT = 1,
            TYPE_INT64 = 2,
            TYPE_FLOAT = 3,
            TYPE_DOUBLE = 4,
            TYPE_STRING = 5
        };
        Argument(int value) : m_spString(), m_uiCount(1), m_eType(TYPE_INT) { m_value.i = value; }
        Argument(__int64 value) : m_spString(), m_uiCount(1), m_eType(TYPE_INT64) { m_value.i64 = value; }
        Argument(float value) : m_spString(), m_uiCount(1), m_eType(TYPE_FLOAT) { m_value.f = value; }
        Argument(double value) : m_spString(), m_uiCount(1), m_eType(TYPE_DOUBLE) { m_value.d = value; }
        // src: GUESS (confidence: medium) [0x10002250]
        Argument(const String& value);
        Argument& operator=(const Argument& other) {
            m_eType = other.m_eType;
            m_spString = other.m_spString;
            m_value = other.m_value;
            m_uiCount = other.m_uiCount;
            return *this;
        }

        // src: GUESS (confidence: medium)
        union {
            int i;
            __int64 i64;
            float f;
            double d;
        } m_value;                           // +0x00
        // src: GUESS (confidence: medium)
        std::tr1::shared_ptr<String> m_spString;  // +0x08
        // src: GUESS (confidence: low)
        unsigned int m_uiCount;              // +0x10
        // src: GUESS (confidence: medium)
        Type m_eType;                        // +0x14
    };

    // src: GUESS (confidence: high)
    SharedString m_kBaseString;        // +0x04
    char m_pad18[0x14];                // +0x18
    // src: GUESS (confidence: medium)
    std::vector<Argument> m_arguments; // +0x2c (_Myfirst at +0x30)
    // src: GUESS (confidence: medium)
    std::vector<Form88> m_forms;       // +0x3c (_Myfirst at +0x40, _Mylast at +0x44)
    // src: GUESS (confidence: high)
    Language* m_pkLanguage;            // +0x4c
};

}  // namespace Localization
