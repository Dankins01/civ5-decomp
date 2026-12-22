// src: GUESS (confidence: low)
struct Item_008270e0 {
    int m_ai0[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Device_008270e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
    virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113();
    virtual void __stdcall SetState(int iIndex, const void* pState);
};
// src: GUESS (confidence: low) [0x00b30f40]
extern Device_008270e0** g_ppkDevices_008270e0;
// src: GUESS (confidence: low)
class Queue_008270e0 {
public:
    // src: GUESS (confidence: low) [0x008268d0]
    void Draw(int iDevice, Device_008270e0* pkDevice, Item_008270e0* pkItem);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_008270e0* g_pkQueue_008270e0;

// src: GUESS (confidence: low)
class Batch_008270e0 {
public:
    // src: GUESS (confidence: low) [0x008270e0]
    void DrawAll(int iDevice);
private:
    int m_ai0[4];  // src: GUESS (confidence: low)
    Item_008270e0* m_pkFirst;  // src: GUESS (confidence: low)
    Item_008270e0* m_pkLast;  // src: GUESS (confidence: low)
    int m_ai18[1];  // src: GUESS (confidence: low)
};

void Batch_008270e0::DrawAll(int iDevice)
{
    Device_008270e0* pkDevice = g_ppkDevices_008270e0[iDevice];
    for (Item_008270e0* pkItem = m_pkFirst; pkItem != m_pkLast; ++pkItem)
        g_pkQueue_008270e0->Draw(iDevice, pkDevice, pkItem);
    pkDevice->SetState(0, m_ai18);
}
