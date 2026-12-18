// c5d-cflags: -/GL -/EHsc +/GS-
#define CVGAMEDATABASE_API __declspec(dllexport)
#include <windows.h>
#include "Database/XMLSerializer.h"
#include "Database/Connection.h"
#include "Database/ResultsCache.h"
#include "XmlElement_10076390.h"

// src: GUESS (confidence: high) [0x10001b20]
int Sprintf512_10001b20(char* dst, const char* fmt, ...);

// src: GUESS (confidence: low)
struct XMLSerializer_10071ea0 {
    // src: GUESS (confidence: high) [0x10071ea0]
    void SetError(const char* szError);
};

// src: GUESS (confidence: low)
class XmlReaderOwner_1000b170 {
public:
    // src: GUESS (confidence: low) [0x1000b170]
    bool Read(void* pSource);
};

// src: GUESS (confidence: low)
struct Handle_1000a970;

// src: GUESS (confidence: low)
class Cursor_1000a970 {
public:
    // src: GUESS 0x1000a970 (confidence: high)
    bool Step18(Handle_1000a970* out);
};

namespace Database {

bool XMLSerializer::LoadFromMemory(const wchar_t* wszFilename, char* szMemory, unsigned int uiSize, ResultsCache& kCache) {
    WideCharToMultiByte(CP_UTF8, 0, wszFilename, -1, m_szCurrentFileName, 256, 0, 0);
    if (&kCache.Connection() != &m_db) {
        Sprintf512_10001b20(m_szErrorMessage, "Database::XMLSerializer (%s): %s", m_szCurrentFileName,
            "ResultsCache uses different database connection than XMLSerializer.");
        m_db.LogError(m_szErrorMessage);
        return false;
    }

    XmlDoc_1000afe0 kDoc;
    XmlElement_10076390 kElement;
    if (!reinterpret_cast<XmlReaderOwner_1000b170*>(&kDoc)->Read(szMemory)) {
        reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError("Cannot parse file.");
        m_db.LogError(m_szErrorMessage);
        return false;
    }
    reinterpret_cast<Cursor_1000a970*>(&kDoc)->Step18(reinterpret_cast<Handle_1000a970*>(&kElement));

    if (m_bUseTransactions) {
        m_db.BeginTransaction();
    }
    if (kElement.FirstChild(&kElement)) {
        do {
            if (kElement.Matches("Table", 5)) {
                if (!ReadTable(&kElement)) goto failed;
            } else if (kElement.Matches("Index", 5)) {
                if (!ReadIndex(&kElement)) goto failed;
            } else if (kElement.Matches("DeleteMissingReferences", 23)) {
                if (!ReadDeleteMissingReferences(&kElement)) goto failed;
            } else {
                if (!ReadTableData(&kElement, kCache)) goto failed;
            }
        } while (kElement.NextSibling(&kElement));
    }
    if (m_bUseTransactions) {
        m_db.EndTransaction();
    }
    return true;

failed:
    int iError = m_db.ErrorCode();
    if (iError != 0 && iError != 101) {
        reinterpret_cast<XMLSerializer_10071ea0*>(this)->SetError(m_db.ErrorMessage());
    }
    if (m_bUseTransactions) {
        m_db.RollbackTransaction();
    }
    return false;
}

}  // namespace Database
