// Auto-exported verified 100% MSVC 2010 matches for Slice_5 (175 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x004B9F80 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B83B0(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_004B83B0();
    UBOOL Sub_004B9F80(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_004B9F80(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_004B83B0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004BA020 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B85C0(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_004B85C0();
    UBOOL Sub_004BA020(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_004BA020(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_004B85C0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004BA0C0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B8780(...);

static FORCEINLINE UINT appCountLeadingZeros_415540(UINT Value) {
    if (Value == 0) {
        return 32;
    }
    DWORD Log2;
    _BitScanReverse(&Log2, Value);
    return 31 - Log2;
}

static FORCEINLINE UINT appCeilLog2_415540(UINT Arg) {
    INT Bitmask = ((INT)(appCountLeadingZeros_415540(Arg) << 26)) >> 31;
    return (32 - appCountLeadingZeros_415540(Arg - 1)) & (~Bitmask);
}

static FORCEINLINE UINT appRoundUpToPowerOfTwo_415540(UINT Arg) {
    return 1 << appCeilLog2_415540(Arg);
}

struct Target_415540 {
    unsigned char pad[0x38];
    INT HashSize;
    void Sub_004B8780();
    UBOOL Sub_004BA0C0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_004BA0C0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_004B8780();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x004BA460 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_418400(...);

struct Dispatcher_004BA460 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_004BA460 {
    void Sub_418400();
    void* Sub_004BA460(unsigned char flags);
};
void* Target_004BA460::Sub_004BA460(unsigned char flags) {
    Sub_418400();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_004BA460*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004BAA40 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl GCreateMalloc();
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void __thiscall Free(void* p);
};
struct Cls4BAA40 {
    void __thiscall fn_4ba280();
    Cls4BAA40* __thiscall fn_4baa40(unsigned char flags);
};
Cls4BAA40* __thiscall Cls4BAA40::fn_4baa40(unsigned char flags) {
    fn_4ba280();
    if (flags & 1) {
        if (this && (this < *(void**)0x1a82b84 || this >= *(void**)0x1a82b88)) {
            FMalloc* m = *(FMalloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(FMalloc**)0x19f29a4;
            }
            m->Free(this);
        }
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004BB270 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004BB270(DWORD* a) {
    if (a) *a = 0x1664430;
}

// ----------------------------------------------------------------------------
// Address: 0x004BD0E0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004764f0(...);
extern int __cdecl Sub_00453ff0(...);
extern int __cdecl Sub_004bba30(...);
void __cdecl Sub_004BD0E0(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6) {
    if (*(unsigned int*)0x19F7EC0 == 0) {
        *(unsigned int*)0x19F7EC0 = Sub_004764f0(reinterpret_cast<const wchar_t*>(0x1653C4C));
        Sub_00453ff0();
    }
    unsigned int v0 = *(unsigned int*)0x19DFF90;
    unsigned int v1 = *(unsigned int*)0x19F7EC0;
    Sub_004bba30(v1, a2, a3, a4, a5, a6, 0, v0, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x004CD810 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void call_it(int a, int b, int c, int d, int e);
    char pad[0x40 - 4];
    int f40;
    int f44;
    void __thiscall Target(int a, int b, int c, int d, int e);
};
void __thiscall S::Target(int a, int b, int c, int d, int e) {
    for (int i = 0; i < f40; ++i) {
        int off = f44 * i;
        call_it(a + off, b + off, c, d, e);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004CD860 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_004CD860 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void call_it(int a, int b, int c, int d, int e);
    char pad[0x40 - 4];
    int f40;
    int f44;
    void Sub_004CD860(int a, int b, int c, int d, int e);
};
void S_004CD860::Sub_004CD860(int a, int b, int c, int d, int e) {
    for (int i = 0; i < f40; ++i) {
        int off = f44 * i;
        call_it(a + off, b + off, c, d, e);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004CD8B0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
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
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void call_it(int a, int b, int c, int d, int e);
    char pad[0x40 - 4];
    int f40;
    int f44;
    void __thiscall Target(int a, int b, int c, int d, int e);
};
void __thiscall S::Target(int a, int b, int c, int d, int e) {
    for (int i = 0; i < f40; ++i) {
        int off = f44 * i;
        call_it(a + off, b + off, c, d, e);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004CD950 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_004CD950(BYTE* a1, BYTE* a2, int a3, int a4, int a5) {
    *a1 = *a2;
}

// ----------------------------------------------------------------------------
// Address: 0x004CD9B0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CD9B0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual int v113();
    int __thiscall f(unsigned char* a, unsigned char b);
};
int __thiscall Sub_004CD9B0::f(unsigned char* a, unsigned char b) {
    if ((b & 0x80) && !v113()) return 0;
    return *a != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CD9E0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual int v113(); void __thiscall Sub_004cd9e0(unsigned char* out, unsigned char b); }; void __thiscall _H::Sub_004cd9e0(unsigned char* out, unsigned char b) { if (!(b & 0x80) || v113()) *out = 0; }

// ----------------------------------------------------------------------------
// Address: 0x004CDA10 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDA10(void* a1, void* a2)
{
    int eax = 0;
    if (a1 != nullptr)
    {
        *reinterpret_cast<unsigned char*>(a2) = *reinterpret_cast<unsigned char*>(a1);
        eax = 1;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDA30 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDA30(BYTE* dst, const BYTE* src) {
    int res = 0;
    if (dst) { *dst = *src; res = 1; }
    return res;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDA50 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_004CDA50(void* a1, void* a2, int a3, int a4, int a5)
{
    *reinterpret_cast<int*>(a1) = *reinterpret_cast<int*>(a2);
}

// ----------------------------------------------------------------------------
// Address: 0x004CDAA0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDAA0(void* a1, void* a2)
{
    int eax = 0;
    if (a1 != nullptr)
    {
        eax = *reinterpret_cast<int*>(a1);
        *reinterpret_cast<int*>(a2) = eax;
        eax = 1;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDAC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDAC0() { return 4; }

// ----------------------------------------------------------------------------
// Address: 0x004CDAD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CDAD0 {
    char pad[0x80];
    int m80;
    int __thiscall f(int* a, int* b, int c);
};
int __thiscall Sub_004CDAD0::f(int* a, int* b, int c) {
    int v = b ? *b : 0;
    return ((*a ^ v) & m80) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDB00 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Ar4CD {
    virtual void __thiscall v0() = 0;
    virtual void __thiscall v4() = 0;
    virtual void __thiscall v8(void*, int) = 0;
};
struct Cls4CDB00 {
    char pad[0x80];
    unsigned int m80;
    int __thiscall fn_4cdb00(Ar4CD* a, int b, unsigned int* c);
};
int __thiscall Cls4CDB00::fn_4cdb00(Ar4CD* a, int b, unsigned int* c) {
    unsigned char flag = ((*c & m80) != 0);
    a->v8(&flag, 1);
    if (flag) {
        *c |= m80;
    } else {
        *c &= ~m80;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDB60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[32]; unsigned int m80; void __thiscall Sub_004cdb60(unsigned int* a, unsigned int* b, int c, int d, int e); }; void __thiscall _H::Sub_004cdb60(unsigned int* a, unsigned int* b, int c, int d, int e) { *a = (*a & ~m80) | (*b & m80); }

// ----------------------------------------------------------------------------
// Address: 0x004CDB90 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CDB90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual int v113();
    char pad[0x7c];
    int m80;
    int __thiscall f(int* a, unsigned char b);
};
int __thiscall Sub_004CDB90::f(int* a, unsigned char b) {
    if ((b & 0x80) && !v113()) return 0;
    return m80 & *a;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDBC0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CDBC0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual int v113();
    char pad[0x7c];
    unsigned int m80;
    void __thiscall f(unsigned int* a, unsigned char b);
};
void __thiscall Sub_004CDBC0::f(unsigned int* a, unsigned char b) {
    if (!(b & 0x80) || v113()) *a &= ~m80;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDBF0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_4CDB {
    unsigned char p0[0x80];
    unsigned int f80;
    __declspec(noinline) int __thiscall Sub_004CDBF0(unsigned int* a, int* out);
};
__declspec(noinline) int __thiscall Obj_4CDB::Sub_004CDBF0(unsigned int* a, int* out) {
    int ret = 0;
    if (a) {
        *out = (f80 & *a) != 0;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDC20 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_4CDC {
    unsigned char p0[0x80];
    unsigned int f80;
    __declspec(noinline) int __thiscall Sub_004CDC20(unsigned int* out, const int* flag);
};
__declspec(noinline) int __thiscall Obj_4CDC::Sub_004CDC20(unsigned int* out, const int* flag) {
    int ret = 0;
    if (out) {
        if (*flag) {
            *out |= f80;
            return 1;
        }
        *out &= ~f80;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDC60 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_004CDC60(float* a0, float* a1, int a2, int a3, int a4) {
    *a0 = *a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDC80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B65C0();

void __cdecl Sub_014B65C0(void* dst, void* src, int sz);
struct S {
    char pad[0x40];
    int f40;
    int f44;
    void __thiscall Target(float* dst, float* src, int a3, int a4, int a5);
};
void __thiscall S::Target(float* dst, float* src, int a3, int a4, int a5) {
    if (f40 == 1)
        *dst = *src;
    else
        Sub_014B65C0(dst, src, f44 * f40);
}

// ----------------------------------------------------------------------------
// Address: 0x004CDCC0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CDCC0 {
    int __thiscall f(float* a, float* b, int c);
};
int __thiscall Sub_004CDCC0::f(float* a, float* b, int c) {
    float v = b ? *b : 0.0f;
    return *a == v;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDD70 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDD70(const float* src, float* dst) {
    int res = 0;
    if (src) { *dst = *src; res = 1; }
    return res;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDDF0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_004CDDF0 { virtual void v0(int, int, int); virtual void v1(int, int, int); virtual void v2(int, int, int); virtual void v3(int, int, int); virtual void v4(int, int, int); virtual void v5(int, int, int); virtual void v6(int, int, int); virtual void v7(int, int, int); virtual void v8(int, int, int); virtual void v9(int, int, int); virtual void v10(int, int, int); virtual void v11(int, int, int); virtual void v12(int, int, int); virtual void v13(int, int, int); virtual void v14(int, int, int); virtual void v15(int, int, int); virtual void v16(int, int, int); virtual void v17(int, int, int); virtual void v18(int, int, int); virtual void v19(int, int, int); virtual void v20(int, int, int); virtual void v21(int, int, int); virtual void v22(int, int, int); virtual void v23(int, int, int); virtual void v24(int, int, int); virtual void v25(int, int, int); virtual void v26(int, int, int); virtual void v27(int, int, int); virtual void v28(int, int, int); virtual void v29(int, int, int); virtual void v30(int, int, int); virtual void v31(int, int, int); virtual void v32(int, int, int); virtual void v33(int, int, int); virtual void v34(int, int, int); virtual void v35(int, int, int); virtual void v36(int, int, int); virtual void v37(int, int, int); virtual void v38(int, int, int); virtual void v39(int, int, int); virtual void v40(int, int, int); virtual void v41(int, int, int); virtual void v42(int, int, int); virtual void v43(int, int, int); virtual void v44(int, int, int); virtual void v45(int, int, int); virtual void v46(int, int, int); virtual void v47(int, int, int); virtual void v48(int, int, int); virtual void v49(int, int, int); virtual void v50(int, int, int); virtual void v51(int, int, int); virtual void v52(int, int, int); virtual void v53(int, int, int); virtual void v54(int, int, int); virtual void v55(int, int, int); virtual void v56(int, int, int); virtual void v57(int, int, int); virtual void v58(int, int, int); virtual void v59(int, int, int); virtual void v60(int, int, int); virtual void v61(int, int, int); virtual void v62(int, int, int); virtual void v63(int, int, int); virtual void v64(int, int, int); virtual void v65(int, int, int); virtual void v66(int, int, int); virtual void v67(int, int, int); virtual void v68(int, int, int); virtual void v69(int, int, int); virtual void v70(int, int, int); virtual void v71(int, int, int); virtual void v72(int, int, int); virtual void v73(int, int, int); virtual void v74(int, int, int); virtual void v75(int, int, int); virtual void v76(int, int, int); virtual void v77(int, int, int); virtual void v78(int, int, int); virtual void v79(int, int, int); virtual void v80(int, int, int); virtual void v81(int, int, int); virtual void v82(int, int, int); virtual void v83(int, int, int); virtual void v84(int, int, int); };
struct Sub_004CDDF0 {
    char pad[0x80];
    int m80;
    void __thiscall f(int a, V_004CDDF0* b, int c);
};
void __thiscall Sub_004CDDF0::f(int a, V_004CDDF0* b, int c) {
    b->v84(a, m80, c);
}

// ----------------------------------------------------------------------------
// Address: 0x004CDE20 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CDE20(DWORD* dst, const DWORD* src) {
    int res = 0;
    if (dst) { *dst = *src; res = 1; }
    return res;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDE40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_004CDE40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual int v113();
    int __thiscall f(unsigned int* a, unsigned char b);
};

int __thiscall Sub_004CDE40::f(unsigned int* a, unsigned char b) {
    if ((b & 0x80) && !v113()) return 0;
    return *a != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDE70 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_004CDE70 {
    void __thiscall Sub_004CDE70(DWORD* a1, BYTE a2);
};

void __thiscall Target_004CDE70::Sub_004CDE70(DWORD* a1, BYTE a2) {
    if ((a2 & 0x80) != 0) {
        int r = (*reinterpret_cast<int (__thiscall***)(void*)>(this))[0x1c4 / 4](this);
        if (r == 0) return;
    }
    *a1 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDEB0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004cdeb0(int a, int* out) { int r = 0; if (a) { *out = a; r = 1; } return r; }

// ----------------------------------------------------------------------------
// Address: 0x004CDED0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_004CDED0(DWORD* a1, DWORD* a2, int a3, int a4, int a5) {
    a1[0] = a2[0];
    a1[1] = a2[1];
}

// ----------------------------------------------------------------------------
// Address: 0x004CDEF0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair { int a, b; };
struct Cls4CDEF0 {
    unsigned char pad[0x40];
    int m40;
    void __thiscall fn_4cdef0(Pair* dst, Pair* src, int a, int b, int c);
};
void __thiscall Cls4CDEF0::fn_4cdef0(Pair* dst, Pair* src, int a, int b, int c) {
    if (m40 == 1) {
        *dst = *src;
        return;
    }
    for (int i = 0; i < m40; ++i) {
        dst[i] = src[i];
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004CDF40 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(int); }; int __stdcall Sub_004cdf40(_Item* it, int a, int b, int c) { return it->v8(a); }

// ----------------------------------------------------------------------------
// Address: 0x004CDF60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_4CD { int a, b; };
int __stdcall Sub_004CDF60(Pair_4CD* out, Pair_4CD** src) {
    int ret = 0;
    if (out) {
        Pair_4CD* p = *src;
        out->a = p->a;
        out->b = p->b;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x004CDFD0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_4CD { float x, y, z; };
int __stdcall Sub_004CDFD0(Vec3_4CD* out, Vec3_4CD** src) {
    int ret = 0;
    if (out) {
        *out = **src;
        ret = 1;
    }
    return ret;
}

// ----------------------------------------------------------------------------
// Address: 0x004CE190 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004CE190(void* this_ptr, void* _edx) {
    int result = 0;
    int* ptr = reinterpret_cast<int*>(this_ptr);
    int value = ptr[5]; // Assuming the value is at offset 0x20 (5th element in the array)
    result = value;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x004CE270 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern "C" {
    void __fastcall Sub_004ce210(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, uint32_t size);
}

int __fastcall Sub_004CE270(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_004ce210(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE430 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int (__stdcall *g_fn_430)(int, int) = 0;
struct S_004CE430 {
    int p0;
    int p4;
    int __thiscall Sub_004CE430(int a);
};
int __thiscall S_004CE430::Sub_004CE430(int a) {
    return g_fn_430(p4, a) == 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CE640 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void (__stdcall *g_fn_640)(int, int) = 0;
struct S_004CE640 {
    int p0;
    int p4;
    void __thiscall Sub_004CE640(int a);
};
void __thiscall S_004CE640::Sub_004CE640(int a) {
    g_fn_640(p4, a);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE660 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_016172b4;
void __cdecl Sub_004CE660(int a1) {
    reinterpret_cast<void(__stdcall*)(int)>(g_Dword_016172b4)(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE6B0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" __declspec(dllimport) unsigned int __stdcall GetLastError();
extern "C" __declspec(dllimport) unsigned int __stdcall FormatMessageW(unsigned int, const void*, unsigned int, unsigned int, wchar_t*, unsigned int, void*);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);
wchar_t* __cdecl Sub_004CE6B0(wchar_t* buf, unsigned int n, unsigned int err) {
    buf[0] = 0;
    if (!err) err = GetLastError();
    FormatMessageW(0x1000, 0, err, 0x400, buf, n, 0);
    wchar_t* p = wcschr(buf, L'\r');
    if (p) *p = 0;
    p = wcschr(buf, L'\n');
    if (p) *p = 0;
    return buf;
}

// ----------------------------------------------------------------------------
// Address: 0x004CE7F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_016172b4;
void __cdecl Sub_004CE7F0(int a1) {
    reinterpret_cast<void(__stdcall*)(int)>(g_Dword_016172b4)(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE800 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_016172b4;
void __cdecl Sub_004CE800(int a1) {
    reinterpret_cast<void(__stdcall*)(int)>(g_Dword_016172b4)(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE810 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void (__cdecl *g_16174b4)(int, int, int, int, int);
void __cdecl Sub_004CE810(int a, int b, int c, int* d, int e) {
    g_16174b4(a, b, c, *d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE840 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void (__cdecl *g_16174b4)(int, int, int, int, int);
void __cdecl Sub_004CE840(int a, int b, int c, int* d, int e) {
    g_16174b4(a, b, c, *d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x004CE870 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
extern DWORD g_GlobalObj_19dff90;

int __cdecl Sub_004CE870() {
    return Sub_00486610(g_GlobalObj_19dff90, L"Not supported");
}

// ----------------------------------------------------------------------------
// Address: 0x004CEB40 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned short g_1a83440[0x100];
extern void (__stdcall *g_1617288)(unsigned short* buf, int* plen);
unsigned short* __cdecl Sub_004CEB40() {
    if (g_1a83440[0] == 0) {
        int len = 0x100;
        g_1617288(g_1a83440, &len);
    }
    return g_1a83440;
}

// ----------------------------------------------------------------------------
// Address: 0x004CEC30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_004CEC30() { return 26974376; }

// ----------------------------------------------------------------------------
// Address: 0x004CEC40 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int (__stdcall *g_fn_ec40)(int, short*, int) = 0;
void __cdecl Sub_004CEC40(int a, short* b, int c) {
    if (!g_fn_ec40(a, b, c))
        *b = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004CED00 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyMsg { int f0, f1, f2, f3, f4, f5, f6; };
extern "C" __declspec(dllimport) int __stdcall PeekMessageW(MyMsg*, void*, unsigned int, unsigned int, unsigned int);
extern "C" __declspec(dllimport) int __stdcall TranslateMessage(MyMsg*);
extern "C" __declspec(dllimport) int __stdcall DispatchMessageW(MyMsg*);
__declspec(safebuffers) void __cdecl fn_4ced00() {
    MyMsg msg;
    while (PeekMessageW(&msg, 0, 0, 0, 1)) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004CEF40 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ef5520(void* a1);

int __cdecl Sub_004CEF40(void* a1) {
    // Call the sub-function at 0xef5520
    Sub_00ef5520(a1);

    // Return the value in EAX
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004CEF90 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__stdcall *g_SendInput_016177e8)(unsigned int, void*, unsigned int);
class _INPUT { unsigned int f0, f1, f2, f3, f4, f5, f6; };
void __cdecl Sub_004CEF90() {
    _INPUT input;
    __m128i zero = _mm_setzero_si128();
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&input) + 4), zero);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&input) + 12), zero);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&input) + 20), zero);
    int* b = reinterpret_cast<int*>(&input);
    b[0] = 0;
    b[1] = 0;
    b[2] = 0;
    b[3] = 0;
    b[4] = 1;
    b[5] = 0;
    b[6] = 0;
    g_SendInput_016177e8(1, &input, 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x004CEFF0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int (__stdcall *g_fn_eff0)(int) = 0;
int __cdecl Sub_004CEFF0(int a) {
    return g_fn_eff0(a) & 1;
}

// ----------------------------------------------------------------------------
// Address: 0x004CF0B0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004CF0B0(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    reinterpret_cast<FBaseHelper_004ac0c0*>(esi)->Sub_004ac0c0();
    *reinterpret_cast<DWORD*>(esi) = 0x1656628;
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x40) = 1;
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x5c) = 0;
    *reinterpret_cast<DWORD*>((BYTE*)esi + 0x70) = 0;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004CF4A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b65c0();

int __cdecl Sub_014b65c0(int, int, int); struct _H { int pad[17]; int m44; int __thiscall Sub_004cf4a0(int a, int b, int c, int d, int e); }; int __thiscall _H::Sub_004cf4a0(int a, int b, int c, int d, int e) { return Sub_014b65c0(a, b, m44); }

// ----------------------------------------------------------------------------
// Address: 0x004CF680 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_19f7e90;
extern void* g_Dword_1a82d90;
extern int __cdecl Sub_476aa0(...);
extern int __cdecl Sub_4539d0(...);
extern int __cdecl Sub_453830(...);
void Sub_004CF680() {
    if (!g_Dword_19f7e90) {
        g_Dword_19f7e90 = reinterpret_cast<void*>(Sub_476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4539d0();
    }
    void* a = g_Dword_19f7e90;
    if (!g_Dword_19f7e90) {
        g_Dword_19f7e90 = reinterpret_cast<void*>(Sub_476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4539d0();
    }
    void* b = g_Dword_19f7e90;
    Sub_453830(b, g_Dword_1a82d90, a);
}

// ----------------------------------------------------------------------------
// Address: 0x004CF730 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014b65c0(char*, char*, int);
extern int __cdecl Sub_014b65c0();

struct Sub_004CF730 {
    char pad[0x40];
    int m40;
    void __thiscall f(char* dst, char* src, int c, int d, int e);
};
void __thiscall Sub_004CF730::f(char* dst, char* src, int c, int d, int e) {
    if (m40 == 1) *dst = *src;
    else Sub_014b65c0(dst, src, m40);
}

// ----------------------------------------------------------------------------
// Address: 0x004CF870 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B65C0();

void __cdecl Sub_014B65C0(void* dst, void* src, int sz);
struct S {
    char pad[0x40];
    int f40;
    int f44;
    void __thiscall Target(int* dst, int* src, int a3, int a4, int a5);
};
void __thiscall S::Target(int* dst, int* src, int a3, int a4, int a5) {
    if (f40 == 1)
        *dst = *src;
    else
        Sub_014B65C0(dst, src, f44 * f40);
}

// ----------------------------------------------------------------------------
// Address: 0x004CF910 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct _S { int __thiscall Sub_00401410(int, int); }; int __stdcall Sub_004cf910(_S* s, int a, int b, int c) { return s->Sub_00401410(a, 4); }

// ----------------------------------------------------------------------------
// Address: 0x004CFC70 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ce1a0();

int __cdecl Sub_004ce1a0(int, int); int __stdcall Sub_004cfc70(int a, int b, int c, int d) { return Sub_004ce1a0(a, b); }

// ----------------------------------------------------------------------------
// Address: 0x004CFC90 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_004ce1a0(DWORD, DWORD);
int __stdcall Sub_004CFC90(DWORD a1, DWORD a2, DWORD a3) {
    Sub_004ce1a0(a1, a3);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x004CFFA0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj1C { void* vftable[0x10]; };
struct Cls4CFFA0 {
    unsigned char pad[0x84];
    int m84;
    int m88;
    void __thiscall fn_4cf7d0(Obj1C* o);
    void __thiscall fn_4cffa0(Obj1C* o);
};
void __thiscall Cls4CFFA0::fn_4cffa0(Obj1C* o) {
    fn_4cf7d0(o);
    typedef void (__thiscall *Fn1C)(Obj1C*, int*);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &m84);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &m88);
}

// ----------------------------------------------------------------------------
// Address: 0x004CFFE0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004CF1F0(...);

struct Obj1C { void* vftable[0x10]; };
struct Cls4CFFA0 {
    unsigned char pad[0x80];
    int m80;
    int m84;
    void __thiscall Sub_004CF1F0(Obj1C* o);
    void __thiscall Sub_004CFFE0(Obj1C* o);
};
void __thiscall Cls4CFFA0::Sub_004CFFE0(Obj1C* o) {
    Sub_004CF1F0(o);
    typedef void (__thiscall *Fn1C)(Obj1C*, int*);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &m80);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &m84);
}

// ----------------------------------------------------------------------------
// Address: 0x004D00A0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_004b1ec0(void* self, void* _edx, DWORD a);

void __fastcall Sub_004d00a0(void* this_ptr, void* _edx) {
    BYTE* esi = *reinterpret_cast<BYTE**>((BYTE*)this_ptr + 0x34);
    Sub_004b1ec0(esi, _edx, 0x84);
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(esi) + 0x1cc) = 3;
}

// ----------------------------------------------------------------------------
// Address: 0x004D01F0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S4D01F0 {
    int __thiscall fn_004D01F0(int* a, int* b, int c);
};
int __thiscall S4D01F0::fn_004D01F0(int* a, int* b, int c) {
    if (!b) return *a == 0;
    int bv = *b;
    int av = *a;
    if (av == bv) {
        int a1 = av ? a[1] : 0;
        int b1 = bv ? b[1] : 0;
        if (a1 == b1) return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0320 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S_004D0320 { void* a; void* b; };
struct Target_004D0320 {
    virtual int d1();
    virtual int d2();
    virtual int d3();
    virtual int d4();
    virtual int d5();
    virtual int d6();
    virtual int d7();
    virtual int d8();
    virtual int d9();
    virtual int d10();
    virtual int d11();
    virtual int d12();
    virtual int d13();
    virtual int d14();
    virtual int d15();
    virtual int d16();
    virtual int d17();
    virtual int d18();
    virtual int d19();
    virtual int d20();
    virtual int d21();
    virtual int d22();
    virtual int d23();
    virtual int d24();
    virtual int d25();
    virtual int d26();
    virtual int d27();
    virtual int d28();
    virtual int d29();
    virtual int d30();
    virtual int d31();
    virtual int d32();
    virtual int d33();
    virtual int d34();
    virtual int d35();
    virtual int d36();
    virtual int d37();
    virtual int d38();
    virtual int d39();
    virtual int d40();
    virtual int d41();
    virtual int d42();
    virtual int d43();
    virtual int d44();
    virtual int d45();
    virtual int d46();
    virtual int d47();
    virtual int d48();
    virtual int d49();
    virtual int d50();
    virtual int d51();
    virtual int d52();
    virtual int d53();
    virtual int d54();
    virtual int d55();
    virtual int d56();
    virtual int d57();
    virtual int d58();
    virtual int d59();
    virtual int d60();
    virtual int d61();
    virtual int d62();
    virtual int d63();
    virtual int d64();
    virtual int d65();
    virtual int d66();
    virtual int d67();
    virtual int d68();
    virtual int d69();
    virtual int d70();
    virtual int d71();
    virtual int d72();
    virtual int d73();
    virtual int d74();
    virtual int d75();
    virtual int d76();
    virtual int d77();
    virtual int d78();
    virtual int d79();
    virtual int d80();
    virtual int d81();
    virtual int d82();
    virtual int d83();
    virtual int d84();
    virtual int d85();
    virtual int d86();
    virtual int d87();
    virtual int d88();
    virtual int d89();
    virtual int d90();
    virtual int d91();
    virtual int d92();
    virtual int d93();
    virtual int d94();
    virtual int d95();
    virtual int d96();
    virtual int d97();
    virtual int d98();
    virtual int d99();
    virtual int d100();
    virtual int d101();
    virtual int d102();
    virtual int d103();
    virtual int d104();
    virtual int d105();
    virtual int d106();
    virtual int d107();
    virtual int d108();
    virtual int d109();
    virtual int d110();
    virtual int d111();
    virtual int d112();
    virtual int d113();
    virtual int vf();
    int Sub_004D0320(S_004D0320* p, int flags);
};
int Target_004D0320::Sub_004D0320(S_004D0320* p, int flags) {
    if ((flags & 0x80) && !vf()) return 0;
    return (p->a ? p->b : 0) != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0370 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_004b1ec0(void* self, void* _edx, DWORD a);

void __fastcall Sub_004d0370(void* this_ptr, void* _edx) {
    BYTE* esi = *reinterpret_cast<BYTE**>((BYTE*)this_ptr + 0x34);
    Sub_004b1ec0(esi, _edx, 0x80);
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(esi) + 0x1cc) = 3;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0470 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Pair_4D0 { int a, b; };
int __stdcall Sub_004D0470(const Pair_4D0* a, const Pair_4D0* b, int u2) {
    Pair_4D0 z;
    if (!b) {
        z.a = 0;
        z.b = 0;
        b = &z;
    }
    return a->a == b->a && a->b == b->b;
}

// ----------------------------------------------------------------------------
// Address: 0x004D04B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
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
    virtual void f100(); virtual void f101(); virtual void f102(); virtual void f103();
    virtual void f104(); virtual void f105(); virtual void f106(); virtual void f107();
    virtual void f108(); virtual void f109(); virtual void f110(); virtual void f111();
    virtual void f112();
    virtual int __thiscall vf1c4();
    int __thiscall Target(int* a1, unsigned int a2);
};
int __thiscall S::Target(int* a1, unsigned int a2) {
    if ((a2 & 0x80) && !vf1c4()) return 0;
    if (a1[0] || a1[1]) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004d0b20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004D0B80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004d0b20(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 132);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D0CA0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_004D0CA0 {
    int field_0;
    int field_4;
};

void __stdcall Sub_004D0CA0(Target_004D0CA0* arg_ptr) {
    arg_ptr->field_0 = 5;
    arg_ptr->field_4 = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004d0c40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004D0CC0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004d0c40(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 136);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D0DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004d0d80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004D0DE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004d0d80(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x88);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D0F30 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_004D0F30 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_004D0F30();
};
Sub_004D0F30::~Sub_004D0F30() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x004D0F90 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_004D0F90(void* this_ptr, void* _edx) {
    int* p = reinterpret_cast<int*>(reinterpret_cast<int>(this_ptr) + 0x88);
    return *p;
}

// ----------------------------------------------------------------------------
// Address: 0x004D0FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004d0f30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004D0FB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004d0f30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 140);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D0FE0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_004D0FE0 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_004D0FE0();
};
Sub_004D0FE0::~Sub_004D0FE0() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x004D1050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_004d0fe0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_004D1050(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004d0fe0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 136);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D10E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_004D1080(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_004D10E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_004D1080(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x88);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D1230 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ce470();

struct _H { void Sub_004ce470(); };
int __stdcall Sub_004D1230(void* a1) {
    reinterpret_cast<_H*>(a1)->Sub_004ce470();
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004D1530 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD __cdecl Sub_00486610(DWORD, void*, void*);
DWORD __cdecl Sub_004D1530(void* s) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1667d30), s ? s : reinterpret_cast<void*>(0x1667d6c));
}

// ----------------------------------------------------------------------------
// Address: 0x004D1910 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
void __cdecl Sub_004D1910(const wchar_t* a1, int a2)
{
    const wchar_t* reason = a2 ? L"Missing hash" : L"Bad hash";
    const wchar_t* filename = a1 ? a1 : L"Unknown file";
    Sub_00486610(
        *reinterpret_cast<void**>(0x19dff90),
        L"SHA Verification failed for '%s'. Reason",
        filename,
        reason
    );
}

// ----------------------------------------------------------------------------
// Address: 0x004D3190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3190(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16664a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D31C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D31C0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x165e110;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D31F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D31F0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1666960;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3220 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3220(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x165e2f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3250 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3250(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1666688;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3280 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3280(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1666b48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D32B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D32B0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1666d30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D32E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D32E0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1666f18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3310 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3310(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((char*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((char*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((char*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x165e4e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3340 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3340(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1656810;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3370 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3370(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16569f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D33A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D33A0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x1667100;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D33D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D33D0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16672e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3400 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3400(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16674d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3430 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3430(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16676b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3460 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_004D3460(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile unsigned int*)((BYTE*)a1 + 0x40) = 1;
        *(volatile unsigned int*)((BYTE*)a1 + 0x5c) = 0;
        *(volatile unsigned int*)((BYTE*)a1 + 0x70) = 0;
        *(volatile unsigned int*)a1 = 0x16678a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004D3490 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
struct Base_004D3490 {
    unsigned char pad_b[60];
    Base_004D3490();
    virtual void V() {}
};
struct Mid_004D3490 : public Base_004D3490 {
    int f_0;
    unsigned char pad_1[24];
    int f_1;
    unsigned char pad_2[16];
    int f_2;
    Mid_004D3490() : f_0(1), f_1(0), f_2(0) {}
};
struct Derived_004D3490 : public Mid_004D3490 {
    Derived_004D3490() {}
    virtual void V() {}
};
void __cdecl Sub_004D3490(void* p) {
    if (p) new (p) Derived_004D3490();
}

// ----------------------------------------------------------------------------
// Address: 0x004D3620 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_004d1400(void* ecx_ptr);

void __stdcall Sub_004D3620(void* a1)
{
    Sub_004d1400(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x004D3F70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D3F70() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82d94);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4090() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(L"Core");
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(L"Core");
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82d98);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D41B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D41B0() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82d9c);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D42D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D42D0() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(L"Core");
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(L"Core");
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82da0);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D43F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D43F0() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(L"Core");
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(L"Core");
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82da4);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019f7e90;
extern unsigned int g_01a82d90;
extern unsigned int g_01a82db4;
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4750()
{
    if (g_019f7e90 == 0) {
        g_019f7e90 = Sub_00476aa0(L"Core");
        Sub_004539d0();
    }
    int iVar1 = g_019f7e90;
    if (g_01a82d90 == 0) {
        g_01a82d90 = Sub_004d1a40(L"Core");
        Sub_004cf680();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a82db4), reinterpret_cast<void*>(g_01a82d90), reinterpret_cast<void*>(iVar1));
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x004D47B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
int __fastcall Sub_004D47B0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a82d90) == 0) {
        int res = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x1a82d90) = res;
        Sub_004cf680();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a82d90);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4A30() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dc0);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4B50() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dc4);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4D00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4D00() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dc8);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D4F10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D4F10() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dcc);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D5030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019f7e90;
extern unsigned int g_01a82d90;
extern unsigned int g_01a82dd0;
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D5030(void) {
    if (g_019f7e90 == 0) {
        g_019f7e90 = Sub_00476aa0((const wchar_t*)0x1653c4c);
        Sub_004539d0();
    }
    int core = g_019f7e90;
    if (g_01a82d90 == 0) {
        g_01a82d90 = Sub_004d1a40((const wchar_t*)0x1653c4c);
        Sub_004cf680();
    }
    Sub_00453830(g_01a82d90, g_01a82dd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x004D5090 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045ebd0(...);

struct _H004d5090 {
    int __thiscall Sub_004d5090(void* _edx);
};

struct _H0045ebd0 {
    int __thiscall Sub_0045ebd0(void* _edx);
};

int __thiscall _H004d5090::Sub_004d5090(void* _edx) {
    return reinterpret_cast<_H0045ebd0*>(*reinterpret_cast<void**>((BYTE*)this + 0x80))->Sub_0045ebd0(_edx);
}

// ----------------------------------------------------------------------------
// Address: 0x004D5160 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d1a40(...);
extern int __cdecl Sub_004cf680(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D5160() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d90) == 0) {
        int eax = Sub_004d1a40(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82d90) = eax;
        Sub_004cf680();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dd4);
    int ecx = *reinterpret_cast<int*>(0x1a82d90);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D5720 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_4d34c0(...);

struct Dispatcher_004D5720 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_004D5720 {
    void Sub_4d34c0();
    void* Sub_004D5720(unsigned char flags);
};
void* Target_004D5720::Sub_004D5720(unsigned char flags) {
    Sub_4d34c0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_004D5720*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004D6A20 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, double f3, int a4, int a5, int a6);
FString __cdecl Target(int a2, float f3, int a4, int a5, int a6) {
    return Sub_00489360(a2, (double)f3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Address: 0x004D7060 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d6830();

unsigned char __cdecl Sub_004d6830(int, int); void __stdcall Sub_004d7060(unsigned char* out, unsigned char* b, int c, int d, int e) { *out = Sub_004d6830(*b, c); }

// ----------------------------------------------------------------------------
// Address: 0x004D7170 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D7170 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D7170(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D7170*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16685a8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D71A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00A65E40 {
    void __thiscall Sub_00407f10(const wchar_t*);
};

int __stdcall Sub_004D71A0(void* this_ptr, void* _edx) {
    volatile int f = 0;
    reinterpret_cast<_S00A65E40*>(this_ptr)->Sub_00407f10(L"BYTE");
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004D7570 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004d68d0();

int __cdecl Sub_004d68d0(int, int); void __stdcall Sub_004d7570(int* out, int* b, int c, int d, int e) { *out = Sub_004d68d0(*b, c); }

// ----------------------------------------------------------------------------
// Address: 0x004D7590 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D7590 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D7590(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D7590*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1655b6c));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D75C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00A65E40 {
    void __thiscall Sub_00407f10(const wchar_t*);
};

int __stdcall Sub_004D75C0(void* this_ptr, void* _edx) {
    volatile int f = 0;
    reinterpret_cast<_S00A65E40*>(this_ptr)->Sub_00407f10(reinterpret_cast<const wchar_t*>(0x1655b6c));
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004D7680 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D7680 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D7680(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D7680*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16685c8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D76B0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D76B0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D76B0(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S004D76B0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16685e8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D7C10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D7C10 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D7C10(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D7C10*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1668618));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D7C40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S004D7C40 {
    void __thiscall Sub_00407f10(const wchar_t*);
};

int __stdcall Sub_004D7C40(void* this_ptr, void* _edx) {
    volatile int f = 0;
    reinterpret_cast<_S004D7C40*>(this_ptr)->Sub_00407f10(L"UBOOL");
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004D7F50 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern float __cdecl Sub_004d6970(float, int);
extern int __cdecl Sub_004d6970();

void __stdcall Sub_004D7F50(float* out, float* a, int b, int c, int d) {
    *out = Sub_004d6970(*a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x004D7F80 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D7F80 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D7F80(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D7F80*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1668624));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D7FB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
struct _S00A65E40 {
    void __thiscall Sub_00407f10(const wchar_t*);
};

int __stdcall Sub_004D7FB0(void* this_ptr, void* _edx) {
    volatile int f = 0;
    reinterpret_cast<_S00A65E40*>(this_ptr)->Sub_00407f10(L"FLOAT");
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x004D8180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d3eb0(...);
extern int __cdecl Sub_004d3f70(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D8180() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(L"Core");
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d94) == 0) {
        int eax = Sub_004d3eb0(L"Core");
        *reinterpret_cast<int*>(0x1a82d94) = eax;
        Sub_004d3f70();
    }

    int eax = *reinterpret_cast<int*>(0x1a82da8);
    int ecx = *reinterpret_cast<int*>(0x1a82d94);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D81E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004d3eb0(...);
extern int __cdecl Sub_004d3f70(...);
int __fastcall Sub_004D81E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a82d94) == 0) {
        int res = Sub_004d3eb0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x1a82d94) = res;
        Sub_004d3f70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a82d94);
}

// ----------------------------------------------------------------------------
// Address: 0x004D8220 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d3fd0(...);
extern int __cdecl Sub_004d4090(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D8220() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(L"Core");
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82d98) == 0) {
        int eax = Sub_004d3fd0(L"Core");
        *reinterpret_cast<int*>(0x1a82d98) = eax;
        Sub_004d4090();
    }

    int eax = *reinterpret_cast<int*>(0x1a82dac);
    int ecx = *reinterpret_cast<int*>(0x1a82d98);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D82C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d4330(...);
extern int __cdecl Sub_004d43f0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D82C0() {
    if (*reinterpret_cast<int*>(0x19f7e90) == 0) {
        int eax = Sub_00476aa0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x19f7e90) = eax;
        Sub_004539d0();
    }

    int esi = *reinterpret_cast<int*>(0x19f7e90);

    if (*reinterpret_cast<int*>(0x1a82da4) == 0) {
        int eax = Sub_004d4330(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82da4) = eax;
        Sub_004d43f0();
    }

    int eax = *reinterpret_cast<int*>(0x1a82db0);
    int ecx = *reinterpret_cast<int*>(0x1a82da4);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x004D8A30 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019f7e90;
extern unsigned int g_01a82db4;
extern unsigned int g_01a82db8;
extern int __cdecl Sub_00476aa0(...);
extern int __cdecl Sub_004539d0(...);
extern int __cdecl Sub_004d4690(...);
extern int __cdecl Sub_004d4750(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_004D8A30()
{
    if (g_019f7e90 == 0) {
        g_019f7e90 = Sub_00476aa0(L"Core");
        Sub_004539d0();
    }
    unsigned int iVar1 = g_019f7e90;
    if (g_01a82db4 == 0) {
        g_01a82db4 = Sub_004d4690(L"Core");
        Sub_004d4750();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a82db4), reinterpret_cast<void*>(g_01a82db8), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x004D8A90 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004d4690(...);
extern int __cdecl Sub_004d4750(...);
int __fastcall Sub_004D8A90(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a82db4) == 0) {
        int res = Sub_004d4690(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x1a82db4) = res;
        Sub_004d4750();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a82db4);
}

// ----------------------------------------------------------------------------
// Address: 0x004D92C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D92C0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D92C0(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D92C0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16686b4));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D92F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D92F0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D92F0(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S004D92F0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16686c0));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D95D0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D95D0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D95D0(BYTE* s, int a0, int a1) {
    volatile int f = 0;
    reinterpret_cast<_S004D95D0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16686d8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D9600 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

struct _S004D9600 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_004D9600(BYTE* s, int a0) {
    volatile int f = 0;
    reinterpret_cast<_S004D9600*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x16686e8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004D98A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _H { int Sub_00406650(int); };
int __stdcall Sub_004D98A0(void* a1, int a2, int a3, int a4, int a5) {
    return reinterpret_cast<_H*>(a1)->Sub_00406650(a2);
}

// ----------------------------------------------------------------------------
// Address: 0x004D99B0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _S { void __thiscall Sub_00406650(int); }; int __stdcall Sub_004d99b0(_S* s, int* p) { int r = 0; if (s) { s->Sub_00406650(*p); r = 1; } return r; }

// ----------------------------------------------------------------------------
// Address: 0x004D9E10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct MyStr {
    void __thiscall fn_4065c0(const wchar_t* s);
    void __thiscall fn_407f10(const wchar_t* s);
};
MyStr* __stdcall fn_4d9e10(MyStr* out, MyStr* s, int unused) {
    volatile int z = 0;
    if (s) s->fn_4065c0((const wchar_t*)0x1668710);
    out->fn_407f10((const wchar_t*)0x1668704);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x004D9E50 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_486610(void* ctx, const wchar_t* msg);
struct MyStr { void __thiscall fn_407f10(const wchar_t* s); };
MyStr* __stdcall fn_4d9e50(MyStr* out, int unused) {
    volatile int z = 0;
    fn_486610(*(void**)0x19dff90, (const wchar_t*)0x1668728);
    out->fn_407f10((const wchar_t*)0x1653dd8);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x004DA530 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_004da210(int,int,int,int,int,int);
extern int __cdecl Sub_004da210();

struct Sub_004DA530 {
    char pad[0x80];
    int m80;
    void __thiscall f(int a, int b, int c, int d, int e);
};
void __thiscall Sub_004DA530::f(int a, int b, int c, int d, int e) {
    Sub_004da210(m80, a, b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x004DABC0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_4d51c0(...);

struct Dispatcher_004DABC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_004DABC0 {
    void Sub_4d51c0();
    void* Sub_004DABC0(unsigned char flags);
};
void* Target_004DABC0::Sub_004DABC0(unsigned char flags) {
    Sub_4d51c0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_004DABC0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x004DC0C0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S4DC0C0 {
    unsigned char pad[0x80];
    int m80;
    int __thiscall fn_4d6cf0(int, int);
    int __thiscall fn_004DC0C0(int a1, int a2, int a3, int a4, int a5);
};
extern "C" int __cdecl fn_4dbe40(void*, int, int, int, int*, int);
int __thiscall S4DC0C0::fn_004DC0C0(int a1, int a2, int a3, int a4, int a5) {
    if (!fn_4d6cf0(a3, a5)) return 0;
    a5 = a1;
    return fn_4dbe40(this, a4, m80, a3, &a5, a2) ? a5 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x004E16F0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_004E16F0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual int v15(void*); };
struct Sub_004E16F0 {
    int m0;
    V_004E16F0* m4;
    int __thiscall f(char* p);
};
int __thiscall Sub_004E16F0::f(char* p) {
    if (p && *(unsigned int*)(p - 0xc) == 0xab4992d5)
        return *(int*)(p - 8);
    return m4->v15(p);
}

// ----------------------------------------------------------------------------
// Address: 0x004E1720 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_004E1720 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(void*); };
struct Sub_004E1720 {
    int m0;
    V_004E1720* m4;
    void __thiscall f(char* p);
};
void __thiscall Sub_004E1720::f(char* p) {
    if (p && *(unsigned int*)(p - 0xc) == 0xab4992d5)
        p -= *(unsigned short*)(p - 0x10);
    m4->v16(p);
}

// ----------------------------------------------------------------------------
// Address: 0x004E1750 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(float); }; struct _H { int m0; _Item* m4; int pad[8]; int m28; int __thiscall Sub_004e1750(float f); }; int __thiscall _H::Sub_004e1750(float f) { ++m28; return m4->v7(f); }

// ----------------------------------------------------------------------------
// Address: 0x004E1A20 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E1A20(BYTE* self, void* _edx, DWORD a, DWORD b) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0)) {
        *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0) = 0;
        void** g = *reinterpret_cast<void***>(0x19f29a4);
        reinterpret_cast<void(__thiscall*)(void*, DWORD, DWORD)>((*reinterpret_cast<void***>(g))[25])(g, a, b);
        *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0) = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004E1A60 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E1A60(BYTE* self, void* _edx, DWORD a) {
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0)) {
        *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0) = 0;
        void** g = *reinterpret_cast<void***>(0x19f29a4);
        reinterpret_cast<void(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(g))[26])(g, a);
        *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x9a0) = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x004E35D0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __cdecl Sub_004E35D0(float* a, float* b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return dx * dx + dy * dy + dz * dz;
}

// ----------------------------------------------------------------------------
// Address: 0x004E3740 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
#pragma intrinsic(wcslen)
struct Obj_4E3 {
    int f0, f4, f8;
    __declspec(noinline) void __thiscall Sub_004E3740(const wchar_t* s, int val);
};
__declspec(noinline) void __thiscall Obj_4E3::Sub_004E3740(const wchar_t* s, int val) {
    if ((int)wcslen(s) == f8) f4 = val;
}

// ----------------------------------------------------------------------------
// Address: 0x004E3770 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_004E3770 {
    unsigned char pad[4];
    int val;
    void Set_004E3770(int v);
};
void Target_004E3770::Set_004E3770(int v) { val = v; }

// ----------------------------------------------------------------------------
// Address: 0x004E3780 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E3780(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) |= 2;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004E37A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E37A0(BYTE* self, void* _edx, float v) {
    int iv = (int)v;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) |= 2;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0xc) = iv;
}

// ----------------------------------------------------------------------------
// Address: 0x004E37F0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E37F0(BYTE* self, void* _edx, int v) {
    float fv = (float)v;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) |= 2;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xc) = fv;
}

// ----------------------------------------------------------------------------
// Address: 0x004E3810 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8; float mc; void __thiscall Sub_004e3810(float f); }; void __thiscall _H::Sub_004e3810(float f) { m8 |= 2; mc = f; }

// ----------------------------------------------------------------------------
// Address: 0x004E3860 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_004E3860 { unsigned char pad[12]; float val; float Sub_004E3860(); }; float T_004E3860::Sub_004E3860() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x004E38A0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E38A0(BYTE* self, void* _edx, DWORD v) {
    **reinterpret_cast<DWORD**>(reinterpret_cast<BYTE*>(self) + 0xc) = v;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x004E38C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8; int* mc; void __thiscall Sub_004e38c0(float f); }; void __thiscall _H::Sub_004e38c0(float f) { *mc = (int)f; m8 |= 2; }

// ----------------------------------------------------------------------------
// Address: 0x004E3930 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_004E3930(BYTE* self, void* _edx, int v) {
    **reinterpret_cast<float**>(reinterpret_cast<BYTE*>(self) + 0xc) = (float)v;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 8) |= 2;
}

// ----------------------------------------------------------------------------
// Address: 0x004E3950 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8; float* mc; void __thiscall Sub_004e3950(float f); }; void __thiscall _H::Sub_004e3950(float f) { *mc = f; m8 |= 2; }

// ----------------------------------------------------------------------------
// Address: 0x004E6520 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
__forceinline float Clamp01_4E6(float V) {
    if (V < 0.0f) return 0.0f;
    if (1.0f > V) return V;
    return 1.0f;
}
float __cdecl Sub_004E6520(float Current, float Target, float DeltaTime, float InterpSpeed) {
    if (InterpSpeed == 0.0f) return Target;
    float Dist = Target - Current;
    if ((double)(Dist * Dist) < *(const double*)0x1667ff8) return Target;
    float DeltaMove = Dist * Clamp01_4E6(DeltaTime * InterpSpeed);
    return Current + DeltaMove;
}

// ----------------------------------------------------------------------------
// Address: 0x004E65A0 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
__forceinline float Clamp_4E6(float V, float Min, float Max) {
    if (V < Min) return Min;
    if (Max > V) return V;
    return Max;
}
float __cdecl Sub_004E65A0(float Current, float Target, float DeltaTime, float InterpSpeed) {
    float Dist = Target - Current;
    if ((double)(Dist * Dist) < *(const double*)0x1667ff8) {
        return Target;
    }
    float Step = DeltaTime * InterpSpeed;
    return Current + Clamp_4E6(Dist, -Step, Step);
}

// ----------------------------------------------------------------------------
// Address: 0x004E6F20 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec { float x, y, z; };
extern "C" float __cdecl fn_4e3600(Vec* a, Vec* b, int c, int d);
float __cdecl Target(Vec* a, Vec* b, int c, int d) {
    fn_4e3600(a, b, c, d);
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    return dx*dx + dy*dy + dz*dz;
}

// ----------------------------------------------------------------------------
// Address: 0x004E7190 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
FStr __cdecl Target(void* fmt, unsigned short a, unsigned short b, unsigned short c, unsigned short d, unsigned short e, unsigned short f, unsigned short g, unsigned short h) {
    FStr s;
    fn_489360(&s, fmt, a, b, c, d, e, f, g, h);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x004E7210 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_004085d0(void*, DWORD, DWORD);
void* __fastcall Sub_004E7210(BYTE* self, void* _edx, void* a1) {
    volatile int f = 0;
    Sub_004085d0(a1, 0x1662a90, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc));
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004E7240 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_0040bab0(void*, DWORD, float);
void* __fastcall Sub_004E7240(BYTE* self, void* _edx, void* a1) {
    float v = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xc);
    volatile int f = 0;
    Sub_0040bab0(a1, 0x166b460, v);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x004E73F0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0040BAB0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_0040BAB0(int fmt, float v);
struct S {
    char pad[0xc];
    float* f0c;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_0040BAB0(0x166b460, *f0c);
}

// ----------------------------------------------------------------------------
// Address: 0x004F2F20 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_004ed5f0();
extern int __cdecl Sub_004ed5f0(...);

extern int __cdecl Sub_004e7430(...);
extern int __cdecl Sub_004e81e0(...);
extern int __cdecl Sub_004e8ff0(...);
extern int __cdecl Sub_004e9790(...);
extern int __cdecl Sub_004eafa0(...);
extern int __cdecl Sub_004ed870(...);
extern int __cdecl Sub_004ede60(...);
extern int __cdecl Sub_004f0180(...);
extern int __cdecl Sub_004eb600(...);
void __cdecl Sub_004F2F20()
{
    Sub_004e7430();
    Sub_004e81e0();
    Sub_004e8ff0();
    Sub_004e9790();
    Sub_004eafa0();
    Sub_004ed870();
    Sub_004ede60();
    Sub_004f0180();
    Sub_004eb600();
    Sub_004ed5f0();
}

