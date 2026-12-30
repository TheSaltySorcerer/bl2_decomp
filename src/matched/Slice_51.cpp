// Auto-exported verified 100% MSVC 2010 matches for Slice_51 (146 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00DAA3A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAA3A0(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x5c) == 6)
    {
        if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x54) == 2)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAA3C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAA3C0(void* this_ptr, void* _edx, int a1) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0x54) == 3 || 
        (a1 != 0 && *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0x5C) == 3)) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAA400 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAA400(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x5c) == 6)
    {
        if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x54) == 3)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAA460 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAA460(void* this_ptr, void* _edx)
{
    if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x5c) == 6)
    {
        if (*reinterpret_cast<BYTE*>(static_cast<BYTE*>(this_ptr) + 0x54) == 4)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAA490 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac5064;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAA490()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac5064, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAA4F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1ac5068;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DAA4F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1ac5068, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAAF00 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00DAAF00 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual int v120(int, int); };
struct Sub_00DAAF00 {
    char pad[0x764];
    V_00DAAF00* m764;
    int __thiscall f(int a);
};
int __thiscall Sub_00DAAF00::f(int a) {
    if (!m764) return 0;
    return m764->v120(a, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB580 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAB580(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x694);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB590 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_00DAB590 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void Target(int a0); };
struct T_00DAB590 { unsigned char pad[1688]; I_00DAB590* p; void Sub_00DAB590(int a0); };
void T_00DAB590::Sub_00DAB590(int a0) { if (p) p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x00DAB5C0 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    void __thiscall Target(void** a1, int* a2, int* a3, int* a4);
};
void __thiscall S::Target(void** a1, int* a2, int* a3, int* a4) {
    *a1 = (*((char*)this - 0x5ea) == 3) ? ((char*)this + 0x64) : 0;
    *a2 = 0;
    *a3 = 0x1ac51cc;
    *a4 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB630 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_1ac506c;

int __stdcall Sub_00DAB630(int a1) {
    g_1ac506c = a1;
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB6E0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAB6E0(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr - 0x500);
    if (val) {
        return *reinterpret_cast<DWORD*>((BYTE*)val + 0x4fc);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_008db260(...);
extern int __cdecl Sub_008c0ae0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAB750() {
    if (*reinterpret_cast<int*>(0x001A9FDD4) == 0) {
        int eax = Sub_006d7f30(L"Engine");
        *reinterpret_cast<int*>(0x001A9FDD4) = eax;
        Sub_006a6a90();
    }

    int esi = *reinterpret_cast<int*>(0x001A9FDD4);

    if (*reinterpret_cast<int*>(0x001AACCE0) == 0) {
        int eax = Sub_008db260(L"Engine");
        *reinterpret_cast<int*>(0x001AACCE0) = eax;
        Sub_008c0ae0();
    }

    int eax = *reinterpret_cast<int*>(0x001AC5070);
    int ecx = *reinterpret_cast<int*>(0x001AACCE0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAB7B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008db260(...);
extern int __cdecl Sub_008c0ae0(...);
int __fastcall Sub_00DAB7B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aacce0) == 0) {
        int res = Sub_008db260(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacce0) = res;
        Sub_008c0ae0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aacce0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DABFF0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00d3eea0();
extern void __fastcall Sub_006a7100(void* _ecx);
void __fastcall Sub_00DABFF0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4C) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x50) = 0xFFFFFFFF;
    Sub_00d3eea0();
    Sub_006a7100(reinterpret_cast<BYTE*>(this_ptr) + 0x10);
    __m128 v1 = _mm_load_ss(reinterpret_cast<const float*>(0x165707C));
    DWORD v2 = 0xFFFFFFFE;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x44) &= v2;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x54) &= v2;
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0x48), v1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC200 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00DAC200(int a1, BYTE* a2) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a2) + 0x50) = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a2) + 0x54);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC210 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00DAC210(int a1, BYTE* a2) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a2) + 0x50) = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(a2) + 0x58);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC410 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac50b8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAC410()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac50b8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC470 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ac50bc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAC470()
{
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0)
    {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01ac50bc, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC4D0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac50c0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAC4D0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac50c0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC530 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1ac50c4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAC530() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (g_Dword_1aaa8e8 == 0) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1ac50c4, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC840 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac50d0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DAC840()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac50d0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC8F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual int v82(int, int, int, int, int); int __thiscall Sub_00dac8f0(int a, int b, int c, int d, int e); }; int __thiscall _H::Sub_00dac8f0(int a, int b, int c, int d, int e) { return v82(a, b, 0, d, e); }

// ----------------------------------------------------------------------------
// Address: 0x00DAC920 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00DAC920_T {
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
    virtual void v85(); virtual void v86();
    virtual void v87(int a);
    virtual void v88(); virtual void v89();
    virtual void v90();
    void __thiscall Sub_00DAC920(int a);
};
void __thiscall Sub_00DAC920_T::Sub_00DAC920(int a) {
    v90();
    v87(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC950 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F6950();

struct Helper_004F6950 { int __thiscall Sub_004F6950(); };
struct V_00DAC950 { virtual void v0(); virtual void v1(); virtual Helper_004F6950* v2(int); };
struct Sub_00DAC950 {
    char pad[0x3c];
    V_00DAC950 m3c;
    int __thiscall f(int a);
};
int __thiscall Sub_00DAC950::f(int a) {
    Helper_004F6950* p = m3c.v2(a);
    if (p) return p->Sub_004F6950();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAC980 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004F69D0(...);
struct Helper_004F6950 { int __thiscall Sub_004F69D0(); };
struct V_00DAC950 { virtual void v0(); virtual void v1(); virtual Helper_004F6950* v2(int); };
struct Sub_00DAC980 {
    char pad[0x3c];
    V_00DAC950 m3c;
    int __thiscall f(int a);
};
int __thiscall Sub_00DAC980::f(int a) {
    Helper_004F6950* p = m3c.v2(a);
    if (p) return p->Sub_004F69D0();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DACAB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac50d4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DACAB0()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac50d4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DACB20 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac50d8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DACB20()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0) {
        g_Dword_01a82ba0 = Sub_004ad730("Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01ac50d8, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DACB80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dfb410(...);
extern int __cdecl Sub_00dd7f20(...);
extern int DAT_01ac52c4;

int __cdecl Sub_00DACB80(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01ac52c4 == 0) {
            DAT_01ac52c4 = Sub_00dfb410(L"GearboxFramework");
            Sub_00dd7f20();
            if (DAT_01ac52c4 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == DAT_01ac52c4) {
                local_10 = param_1;
                goto LABEL_1;
            }
            local_8 = *(int *)(local_8 + 0x48);
        }
        local_10 = 0;
    LABEL_1:
        return local_10;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DACE00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACE00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179e468;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACE20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACE20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179e5b0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACE40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACE40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179e6f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACE60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACE60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179e840;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACE80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACE80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179e988;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACEA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACEA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179ead8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACEC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACEC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179ec48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACEE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACEE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179edc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACF00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACF00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179ef08;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACF20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACF20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f050;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACF40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACF40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f198;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACF60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACF60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f2e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACF80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACF80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f428;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACFA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACFA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f570;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACFC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACFC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f6b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DACFE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DACFE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f800;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD000 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD000(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179f948;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD020 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD020(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179fa90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD040 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD040(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179fbd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD060 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD060(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179fd20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD080 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD080(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179fe68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD0A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD0A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x179ffb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD0E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD0E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a0240;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD100 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DAD100(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a0388;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAD120 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D09C40();

struct S_00DAD120 {
    int vtbl;
    char pad[0x64];
    int m68, m6c, m70, m74;
    void __thiscall Sub_00D09C40();
};
void __cdecl Sub_00DAD120(S_00DAD120* s) {
    if (s) {
        s->Sub_00D09C40();
        s->vtbl = 0x017A04E8;
        s->m68 = 0; s->m6c = 0; s->m70 = 0; s->m74 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE510 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_00DAE510 { char pad[0x180]; unsigned char m180; };
struct V_00DAE510 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164(); virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180(); virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184(); virtual void v185(); virtual void v186(); virtual void v187(); virtual void v188(); virtual void v189(); virtual void v190(); virtual void v191(); virtual void v192(); virtual void v193(); virtual void v194(); virtual void v195(); virtual void v196(); virtual void v197(); virtual void v198(); virtual void v199(); virtual void v200(); virtual void v201(); virtual void v202(); virtual void v203(); virtual void v204(); virtual void v205(); virtual void v206(); virtual void v207(); virtual void v208(); virtual void v209(); virtual void v210(); virtual void v211(); virtual void v212(); virtual void v213(); virtual void v214(); virtual void v215(); virtual void v216(); virtual void v217(); virtual void v218(); virtual void v219(); virtual void v220(); virtual void v221(); virtual void v222(); virtual void v223(); virtual void v224(); virtual void v225(); virtual void v226(); virtual void v227(); virtual void v228(); virtual void v229(); virtual void v230(); virtual void v231(); virtual void v232(); virtual void v233(); virtual void v234(); virtual void v235(); virtual void v236(); virtual void v237(); virtual void v238(); virtual void v239(); virtual void v240(); virtual void v241(); virtual void v242(); virtual void v243(); virtual void v244(); virtual void v245(); virtual void v246(); virtual void v247(); virtual void v248(); virtual void v249(); virtual void v250(); virtual void v251(); virtual void v252(); virtual void v253(); virtual void v254(); virtual void v255(); virtual void v256(); virtual void v257(); virtual void v258(); virtual void v259(); virtual void v260(); virtual void v261(); virtual void v262(); virtual void v263(); virtual void v264(); virtual void v265(); virtual void v266(); virtual void v267(); virtual void v268(); virtual void v269(); virtual void v270(); virtual void v271(); virtual void v272(); virtual void v273(); virtual void v274(); virtual void v275(); virtual void v276(); virtual void v277(); virtual void v278(); virtual void v279(); virtual void v280(); virtual void v281(); virtual void v282(); virtual void v283(); virtual void v284(); virtual void v285(); virtual void v286(); virtual void v287(); virtual void v288(); virtual void v289(); virtual void v290(); virtual void v291(); virtual void v292(); virtual void v293(); virtual void v294(); virtual void v295(); virtual void v296(); virtual void v297(); virtual void v298(); virtual void v299(); virtual void v300(); virtual void v301(); virtual void v302(); virtual void v303(); virtual void v304(); virtual void v305(); virtual void v306(); virtual void v307(); virtual void v308(); virtual void v309(); virtual void v310(); virtual void v311(); virtual void v312(); virtual void v313(); virtual void v314(); virtual void v315(); virtual void v316(); virtual void v317(); virtual void v318(); virtual void v319(); virtual void v320(); virtual void v321(); virtual void v322(); virtual void v323(); virtual void v324(); virtual void v325(); virtual void v326(); virtual void v327(); virtual void v328(); virtual void v329(); virtual void v330(); virtual void v331(); virtual void v332(); virtual void v333(); virtual void v334(); virtual void v335(); virtual void v336(); virtual void v337(); virtual void v338(); virtual void v339(); virtual void v340(); virtual void v341(); virtual void v342(); virtual void v343(); virtual void v344(); virtual void v345(); virtual void v346(); virtual void v347(); virtual void v348(); virtual void v349(); virtual void v350(); virtual void v351(); virtual void v352(); virtual void v353(); virtual void v354(); virtual void v355(); virtual void v356(); virtual void v357(); virtual void v358(); virtual void v359(); virtual void v360(); virtual void v361(); virtual void v362(); virtual void v363(); virtual void v364(); virtual void v365(); virtual void v366(); virtual void v367(); virtual void v368(); virtual void v369(); virtual void v370(); virtual void v371(); virtual void v372(); virtual void v373(); virtual void v374(); virtual struct S_00DAE510* v375(); };
struct Sub_00DAE510 {
    char p1[0x54]; unsigned int m54;
    char p2[0x54]; V_00DAE510* mAC;
    void __thiscall f(unsigned char a);
};
void __thiscall Sub_00DAE510::f(unsigned char a) {
    if ((m54 & 1) && mAC) mAC->v375()->m180 = a;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE710 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE710(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xA8);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE720 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE720(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xB4);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE730 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE730(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xC0);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE740 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE740(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xCC);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE750 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE750(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xD8);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DAE760 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DAE760(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xE4);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB0A30 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[18]; int m48; int pad2[34]; int md4; int __thiscall Sub_00db0a30(int a, int b); }; int __thiscall _H::Sub_00db0a30(int a, int b) { int ok = (m48 != 0); if (ok) md4 = b; return ok; }

// ----------------------------------------------------------------------------
// Address: 0x00DB0AC0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    int* f0;
    int f4;
    int __thiscall Target(int* a1);
};
int __thiscall S::Target(int* a1) {
    int* end = f0 + f4;
    for (int* p = f0; p < end; ++p) {
        if (*p == *a1)
            return p - f0;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB0B00 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b65c6(void*, int, int);
extern int __cdecl Sub_008374C0();
extern int __cdecl Sub_014b65c6();

struct Sub_00DB0B00 {
    char* m0;
    void __thiscall Sub_008374C0(int a, int b);
    void __thiscall f(int a, int b);
};
void __thiscall Sub_00DB0B00::f(int a, int b) {
    Sub_008374C0(a, b);
    Sub_014b65c6(m0 + a * 16, 0, b * 16);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB0FC0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DB0FC0(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17a0db0));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB0FE0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DB0FE0(int, int) {
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17a0e14));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB1000 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00DB1000() { return 28070288; }

// ----------------------------------------------------------------------------
// Address: 0x00DB2D50 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _T00DB2D50 { void __thiscall Sub_00406650(int a); };
struct _H00DB2D50 { void __thiscall Sub_00DB2D50(int a); };
void __thiscall _H00DB2D50::Sub_00DB2D50(int a) {
    reinterpret_cast<_T00DB2D50*>(reinterpret_cast<BYTE*>(this) + 0x48)->Sub_00406650(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB2E90 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_004867b0(int, int, int, int);
struct Elem_00DB2E90 { char pad[0xc]; float f; char pad2[4]; };
struct Target_00DB2E90 { unsigned char pad[0x3c]; Elem_00DB2E90* Data; int Num; float Sub_00DB2E90(int i); };
float Target_00DB2E90::Sub_00DB2E90(int i) {
    if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
        Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
    }
    return Data[i].f;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005E31E0();
extern int __cdecl Sub_00669A10();

struct Helper_00669A10 { void __thiscall Sub_00669A10(int a, int b, int c); };
struct Sub_00DB3490 {
    char pad[0x24];
    Helper_00669A10 m24;
    void __thiscall Sub_005E31E0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00DB3490::f(int a) {
    Sub_005E31E0(a);
    m24.Sub_00669A10(a, 0x01753AA8, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3710 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DB3570();

struct Sub_00DB3710 {
    char pad[0x40];
    int m40;
    int __thiscall Sub_00DB3570(int a);
    int __thiscall f(int a);
};
int __thiscall Sub_00DB3710::f(int a) {
    if (m40 > 0 && Sub_00DB3570(a)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3740 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00DB3740(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ac4fcc;
extern void* g_Dword_01ac4fd4;
extern void* g_Dword_01a82ba0_1;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dad850(...);
extern int __cdecl Sub_00da8960(...);
extern int __cdecl Sub_00453830(...);
void Sub_00DB3750() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01ac4fcc) {
        g_Dword_01ac4fcc = reinterpret_cast<void*>(Sub_00dad850(L"GearboxFramework"));
        Sub_00da8960();
    }
    Sub_00453830(g_Dword_01ac4fcc, g_Dword_01ac4fd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB37B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dad850(...);
extern int __cdecl Sub_00da8960(...);
int __fastcall Sub_00DB37B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4fcc) == 0) {
        int res = Sub_00dad850(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4fcc) = res;
        Sub_00da8960();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4fcc);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB37F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fcc;
extern void* g_Dword_1ac4fd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad850(...);
extern int __cdecl Sub_da8960(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB37F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fcc) {
        g_Dword_1ac4fcc = reinterpret_cast<void*>(Sub_dad850(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8960();
    }
    Sub_453830(g_Dword_1ac4fcc, g_Dword_1ac4fd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3850 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fcc;
extern void* g_Dword_1ac4fdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad850(...);
extern int __cdecl Sub_da8960(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3850() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fcc) {
        g_Dword_1ac4fcc = reinterpret_cast<void*>(Sub_dad850(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da8960();
    }
    Sub_453830(g_Dword_1ac4fcc, g_Dword_1ac4fdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB38B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01ac4fd0;
extern void* g_Dword_01ac4fe0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00dad910(...);
extern int __cdecl Sub_00da89c0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00DB38B0() {
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_01a82ba0;
    if (!g_Dword_01ac4fd0) {
        g_Dword_01ac4fd0 = reinterpret_cast<void*>(Sub_00dad910(L"GearboxFramework"));
        Sub_00da89c0();
    }
    Sub_00453830(g_Dword_01ac4fd0, g_Dword_01ac4fe0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3910 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4fe4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3910() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4fe4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3970 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4fe8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3970() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4fe8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB39D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4fec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB39D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4fec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4ff0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3A30() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4ff0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3A90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4ff4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3A90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4ff4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3AF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4ff8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3AF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4ff8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac4ffc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac4ffc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3BB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac5000;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3BB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac5000, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3C10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac5004;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3C10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac5004, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3C70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac5008;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3C70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac5008, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3CD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00dad910(...);
extern int __cdecl Sub_00da89c0(...);
int __fastcall Sub_00DB3CD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac4fd0) == 0) {
        int res = Sub_00dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac4fd0) = res;
        Sub_00da89c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac4fd0);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB3D10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac4fd0;
extern void* g_Dword_1ac500c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_dad910(...);
extern int __cdecl Sub_da89c0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB3D10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac4fd0) {
        g_Dword_1ac4fd0 = reinterpret_cast<void*>(Sub_dad910(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da89c0();
    }
    Sub_453830(g_Dword_1ac4fd0, g_Dword_1ac500c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB56A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac503c;
extern void* g_Dword_1ac5040;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_daebb0(...);
extern int __cdecl Sub_da9aa0(...);
extern int __cdecl Sub_453830(...);
void Sub_00DB56A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac503c) {
        g_Dword_1ac503c = reinterpret_cast<void*>(Sub_daebb0(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_da9aa0();
    }
    Sub_453830(g_Dword_1ac503c, g_Dword_1ac5040, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB5700 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00daebb0(...);
extern int __cdecl Sub_00da9aa0(...);
int __fastcall Sub_00DB5700(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac503c) == 0) {
        int res = Sub_00daebb0(reinterpret_cast<const wchar_t*>(0x16ffb0c));
        *reinterpret_cast<DWORD*>(0x1ac503c) = res;
        Sub_00da9aa0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac503c);
}

// ----------------------------------------------------------------------------
// Address: 0x00DB8A70 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemDB8A70 {
    unsigned char pad[0xac];
    int mac;
};
struct SDB8A70 {
    unsigned char pad[0x3c];
    int m3c;
    unsigned char pad2[0xc];
    ElemDB8A70** Data;
    int Num;
    void __thiscall fn_00DB8A70(int val);
};
void __thiscall SDB8A70::fn_00DB8A70(int val) {
    m3c = val;
    for (int i = 0; i < Num; ++i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        Data[i]->mac = val;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DB8AD0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _Arr {
    void** Data; int Num; int Max;
    void*& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Hdb {
    int pad[19];
    _Arr Arr;
    void* __thiscall Sub_00db8ad0(int* out);
};
void* __thiscall _Hdb::Sub_00db8ad0(int* out) {
    if (Arr.Num > 0) {
        *out = 0;
        return Arr(0);
    }
    *out = -1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DBB210 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dbb100();

struct _H { int pad[16]; int m40; void __thiscall Sub_00dbb100(int); void __thiscall Sub_00dbb210(int a); }; void __thiscall _H::Sub_00dbb210(int a) { if (m40 > 0) Sub_00dbb100(a); }

// ----------------------------------------------------------------------------
// Address: 0x00DBBC20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00DBBC20() { return 14389120; }

// ----------------------------------------------------------------------------
// Address: 0x00DBC050 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DB0C20(...);
extern int __cdecl Sub_00DB8C80(...);

class Args_00DBC050 { int a; int b; int c; };
struct H_00DBC050 { int Sub_00DB0C20(Args_00DBC050* p); int Sub_00DB8C80(Args_00DBC050* p); };
struct S_00DBC050 { char pad[0xc8]; int Sub_00DBC050(int a, int b, int c); };
int S_00DBC050::Sub_00DBC050(int a, int b, int c) {
    int result = c;
    if (c != 0) {
        Args_00DBC050 args;
        int* p = reinterpret_cast<int*>(&args);
        p[0] = a; p[1] = b; p[2] = c;
        H_00DBC050* h = reinterpret_cast<H_00DBC050*>(reinterpret_cast<char*>(this) + 0xc8);
        result = h->Sub_00DB0C20(&args);
        if (result != -1) result = h->Sub_00DB8C80(&args);
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x00DBE960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DB8B90();
extern int __cdecl Sub_00DBE850();

struct Helper_00DB8B90 { void __thiscall Sub_00DB8B90(int a); };
struct Sub_00DBE960 {
    char pad[0x100];
    Helper_00DB8B90* m100;
    void __thiscall Sub_00DBE850(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00DBE960::f(int a) {
    Sub_00DBE850(a);
    if (m100) m100->Sub_00DB8B90(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00DBFEF0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    int f0;
    int f4;
    int __thiscall fn_75d6e0(int);
};
extern "C" void __stdcall fn_d61600(int);
struct S {
    int f0;
    int __thiscall fn_d61620();
    void __thiscall fn_d6e1a0();
    void __thiscall fn_d70d50(Obj*, int);
    void __thiscall Target(Obj* a);
};
void __thiscall S::Target(Obj* a) {
    if (!f0) fn_d61600(a->f4);
    int n = a->fn_75d6e0(1) - fn_d61620();
    fn_d6e1a0();
    fn_d70d50(a, n);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC02A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DC0210(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DC02A0(void* this_ptr, void* _edx, int a1)
{
    Sub_00DC0210(this_ptr, _edx);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x90);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DC02D0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DC0420(void* this_ptr, void* _edx, int a1)
{
    Sub_00DC02D0(this_ptr, _edx);
    if ((static_cast<unsigned int>(a1) & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xA8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC04B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DC0450(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DC04B0(void* this_ptr, void* _edx, int a1)
{
    Sub_00DC0450(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xAC);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc04e0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC0540(void* this_ptr, void* _edx, int a1)
{
    Sub_00dc04e0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xB0);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DC0570(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00DC0610(void* this_ptr, void* _edx, int a1)
{
    Sub_00DC0570(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x150);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0800 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0800(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a0ee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0820 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0820(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1030;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0840 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0840(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1180;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0860 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0860(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a12d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0880 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0880(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1420;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC08A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC08A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1570;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC08C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC08C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a16c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC08E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC08E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1810;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0900(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1960;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0920(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1ab0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0940(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1c00;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0960(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1d50;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1ea0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC09A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC09A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a1ff0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC09C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC09C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a2140;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC09E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC09E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a2290;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC0A00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC0A00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a23e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC1710 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dc15f0(...);
int __fastcall Sub_00DC1710(void* this_ptr, void* _edx) {
    Sub_00dc15f0();
    *reinterpret_cast<int*>((BYTE*)this_ptr + 0xa8) = 0;
    *reinterpret_cast<int*>((BYTE*)this_ptr + 0xac) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DC2760 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DC0180(...);

struct H { void __thiscall Sub_00DC0180(void* p); };
void __fastcall Sub_00DC2760(void* this_ptr, void* _edx) {
    H* this_ = reinterpret_cast<H*>(this_ptr);
    this_->Sub_00DC0180(reinterpret_cast<BYTE*>(this_ptr) + 0x3c);
    this_->Sub_00DC0180(reinterpret_cast<BYTE*>(this_ptr) + 0x48);
    this_->Sub_00DC0180(reinterpret_cast<BYTE*>(this_ptr) + 0x54);
    this_->Sub_00DC0180(reinterpret_cast<BYTE*>(this_ptr) + 0x60);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC3700 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DBDE80();

struct S {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88(); virtual void f89(); virtual void f90(); virtual void f91();
    virtual void f92(); virtual void f93(); virtual void f94(); virtual void f95();
    virtual void f96(); virtual void f97(); virtual void f98(); virtual void f99();
    virtual void f100(); virtual void f101();
    virtual void __thiscall vf198();
    char pad[0x184 - 4];
    unsigned int f184;
    int __thiscall Sub_00DBDE80(float a1, int z);
    void __thiscall Target(float a1);
};
void __thiscall S::Target(float a1) {
    if ((f184 & 1) && !Sub_00DBDE80(a1, 0))
        vf198();
}

// ----------------------------------------------------------------------------
// Address: 0x00DC4A10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC4A10(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a25c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC4B40 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DC4B40(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0x00 / 4] = 0x166f9b0;
    p[0x3C / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x17a3b50;
    p[0x3C / 4] = 0x17a3b18;
    p[0x40 / 4] = 0x17a3b10;
    p[0x44 / 4] = 0x17a3aec;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC4DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc4d60(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC4DC0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00dc4d60(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x250);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC4EE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00DC4DF0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}
int __fastcall Sub_00DC4EE0(void* this_ptr, void* _edx, unsigned char a1) {
    void* esi = this_ptr;
    Sub_00DC4DF0(esi);
    if ((a1 & 1) != 0) {
        Sub_004AC1D0(esi, 0x70);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC4F10 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00DC4F10(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0x00 / 4] = 0x166f9b0;
    p[0x3C / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x17a44a0;
    p[0x3C / 4] = 0x17a446c;
    p[0x40 / 4] = 0x17a4464;
    p[0x44 / 4] = 0x17a4440;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc5190(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC5200(void* this_ptr, void* _edx, int a1)
{
    Sub_00dc5190(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x190);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5230 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00DC5230(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x17a2738;
        *(volatile DWORD*)((BYTE*)a1 + 0x8c) = 0;
        *(volatile DWORD*)((BYTE*)a1 + 0x90) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5260 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DC5260(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[140 / 4] = 0;
        p[144 / 4] = 0;
        p[0 / 4] = 0x17a28c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5290 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DC5290(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[140 / 4] = 0;
        p[144 / 4] = 0;
        p[0 / 4] = 0x17a2a48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC52C0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DC52C0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[140 / 4] = 0;
        p[144 / 4] = 0;
        p[0 / 4] = 0x17a2bd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC52F0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_00DC52F0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[140 / 4] = 0;
        p[144 / 4] = 0;
        p[0 / 4] = 0x17a2d58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc5320(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC5490(void* this_ptr, void* _edx, int a1)
{
    Sub_00dc5320(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc54c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC5520(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00dc54c0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x88);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5550 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC5550(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1797200;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5570 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00DC5570(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17a2ee0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC5720(DWORD _a1, DWORD _a2) {
    return Sub_00486610(*(DWORD*)0x19dff90, (void*)0x1654960, (void*)0x17a59f8);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5740 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC5740(DWORD _a1, DWORD _a2) {
    return Sub_00486610(*(DWORD*)0x19dff90, (void*)0x1654960, (void*)0x17a5a68);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5760 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC5760(DWORD _a1, DWORD _a2) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17a5ad8));
}

// ----------------------------------------------------------------------------
// Address: 0x00DC5780 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC5780(DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x17a5b40);
}

// ----------------------------------------------------------------------------
// Address: 0x00DC57A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_00DC57A0() {
    DWORD v0 = g_0019DFF90;
    Sub_00486610(v0, L"Pure virtual not implemented (%s)", L"APopulationOpportunity::GetNumberOfActiv");
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00DC57C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC57C0(DWORD _a1) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17a5c08));
}

// ----------------------------------------------------------------------------
// Address: 0x00DC57E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00DC57E0(DWORD _a1) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17a5c68));
}

// ----------------------------------------------------------------------------
// Address: 0x00DC59A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00dc5940(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00DC59A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_00dc5940(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x210);
    }

    return reinterpret_cast<int>(esi);
}

