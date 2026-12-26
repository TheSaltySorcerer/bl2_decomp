// Auto-exported verified 100% MSVC 2010 matches for Slice_56 (211 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00E57480 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E57540 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00E58520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E58520(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(this_ptr) = 0x17bb1d8;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x10) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x14) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x18) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x38) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x3c) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x40) = 0;
    return (int)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E585E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E585E0

// ----------------------------------------------------------------------------
// Address: 0x00E58600 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E58600

// ----------------------------------------------------------------------------
// Address: 0x00E588E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004A1E30

// ----------------------------------------------------------------------------
// Address: 0x00E58AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006CA730

// ----------------------------------------------------------------------------
// Address: 0x00E59510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00581F90

// ----------------------------------------------------------------------------
// Address: 0x00E59590 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E59AF0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E5AD80 | Size: 434 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x00E5AF50 | Size: 434 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007BC050

// ----------------------------------------------------------------------------
// Address: 0x00E5B810 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x00E5B8B0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00415540

// ----------------------------------------------------------------------------
// Address: 0x00E5BA40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043B5A0

// ----------------------------------------------------------------------------
// Address: 0x00E5BB40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043B5A0

// ----------------------------------------------------------------------------
// Address: 0x00E5BDF0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E5BDF0

// ----------------------------------------------------------------------------
// Address: 0x00E5BE30 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E5BE30

// ----------------------------------------------------------------------------
// Address: 0x00E5BFA0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00A5B110

// ----------------------------------------------------------------------------
// Address: 0x00E5C670 | Size: 184 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E5C730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x00E5C790 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e59590(...);
extern int __cdecl Sub_00e3d8d0(...);
int __fastcall Sub_00E5C790(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC5F00) == 0) {
        int res = Sub_00e59590(reinterpret_cast<const wchar_t*>(0x17B8F9C));
        *reinterpret_cast<DWORD*>(0x1AC5F00) = res;
        Sub_00e3d8d0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC5F00);
}

// ----------------------------------------------------------------------------
// Address: 0x00E5CBF0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E5CCB0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E5DED0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct HashAlloc {
    int Inline;
    int* Secondary;
    inline int* Get() {
        int* s = Secondary;
        unsigned int m = (unsigned int)(-(int)(s == 0));
        return (int*)(((unsigned int)this & m) | (unsigned int)s);
    }
};
struct ClsT {
    char pad[0x30];
    HashAlloc Hash;
    int HashSize;
    void __thiscall fn_e58050(int a);
    int __thiscall fn_e5b8b0(int a, int b);
    void __thiscall Sub_00E5DED0(int a);
};
void __thiscall ClsT::Sub_00E5DED0(int a) {
    fn_e58050(a);
    if (!fn_e5b8b0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e59af0(...);
extern int __cdecl Sub_00e5c730(...);
int __cdecl Sub_00E5E260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5f10);
    if (*g_ptr)
        return *g_ptr;
    int val = Sub_00e59af0(reinterpret_cast<const wchar_t*>(0x17b8f9c));
    *g_ptr = val;
    Sub_00e5c730();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E2A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E5E2A0

// ----------------------------------------------------------------------------
// Address: 0x00E5E3D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0046D4E0

// ----------------------------------------------------------------------------
// Address: 0x00E5E4B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x00E5E4F0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" int __cdecl fn_4809e0(const wchar_t*);
extern "C" int __cdecl fn_f34350(int);
extern "C" void __cdecl fn_eb5510(void*, const wchar_t*, int);
struct FString { const wchar_t* Data; int Num; };
void* __stdcall fn_00E5E4F0(void* out, FString* s) {
    volatile int z = 0;
    const wchar_t* p = s->Num ? (s->Num > 0 ? s->Data : (appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8), s->Data)) : (const wchar_t*)0x1653dd8;
    int r = fn_f34350(fn_4809e0(p));
    fn_eb5510(out, (const wchar_t*)0x17bc020, r);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x00E5E660 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C680

// ----------------------------------------------------------------------------
// Address: 0x00E5E690 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E5E700 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E5F850 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E5FD50 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E608D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E608D0

// ----------------------------------------------------------------------------
// Address: 0x00E60930 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E60930

// ----------------------------------------------------------------------------
// Address: 0x00E60A70 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E60AE0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E60B50 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E60BD0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E60BD0

// ----------------------------------------------------------------------------
// Address: 0x00E60C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00E612B0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E61F60 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E62CE0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E63DC0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E63DC0

// ----------------------------------------------------------------------------
// Address: 0x00E63DF0 | Size: 249 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B44C0

// ----------------------------------------------------------------------------
// Address: 0x00E63EF0 | Size: 249 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B44C0

// ----------------------------------------------------------------------------
// Address: 0x00E63FF0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x00E64210 | Size: 289 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B44C0

// ----------------------------------------------------------------------------
// Address: 0x00E64340 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00E64490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004756B0

// ----------------------------------------------------------------------------
// Address: 0x00E644C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E652D0 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x00E657B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x009909C0

// ----------------------------------------------------------------------------
// Address: 0x00E65980 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0057F390

// ----------------------------------------------------------------------------
// Address: 0x00E659E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00E65A10 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E65A10(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x1E8) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E65AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00E66170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e644c0(...);
extern int __cdecl Sub_00e3e270(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00E66170() {
    if (*reinterpret_cast<int*>(0x001AC5F0C) == 0) {
        int eax = Sub_00e644c0(L"IpDrv");
        *reinterpret_cast<int*>(0x001AC5F0C) = eax;
        Sub_00e3e270();
    }

    int esi = *reinterpret_cast<int*>(0x001AC5F0C);

    if (*reinterpret_cast<int*>(0x001A82BA0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x001A82BA0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x001AC5F08);
    int ecx = *reinterpret_cast<int*>(0x001A82BA0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00E66490 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E67900 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E67900

// ----------------------------------------------------------------------------
// Address: 0x00E67B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004759A0

// ----------------------------------------------------------------------------
// Address: 0x00E67BC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00861460

// ----------------------------------------------------------------------------
// Address: 0x00E67BE0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x00E67EA0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E67EA0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(int); };
void __cdecl Sub_00e67ea0(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E67EA0**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E67EA0**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v90(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67F20 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v170(int a, int b, int c, int d);
};
struct Obj { char pad[0xf4]; Sub* ff4; };
extern "C" int __cdecl fn_81de40();
extern "C" Obj* __cdecl fn_e67900(int);
void __cdecl Target(int a, int b, int c, int d) {
    Obj* o = fn_e67900(fn_81de40());
    if (o && o->ff4) {
        o->ff4->v170(a, b, c, d);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67F70 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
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
    virtual void v174(int a, int b, int c, int d, int e, int f);
};
struct Obj { char pad[0xf4]; Sub* ff4; };
extern "C" int __cdecl fn_81de40();
extern "C" Obj* __cdecl fn_e67900(int);
void __cdecl Target(int a, int b, int c, int d, int e, int f) {
    Obj* o = fn_e67900(fn_81de40());
    if (o && o->ff4) {
        o->ff4->v174(a, b, c, d, e, f);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E67FC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E67FC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(int); };
void __cdecl Sub_00e67fc0(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E67FC0**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E67FC0**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v94(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E68040 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E68040 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(int); };
void __cdecl Sub_00e68040(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E68040**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E68040**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v96(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E68080 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081de40();
extern int __cdecl Sub_00e67900();

int __cdecl Sub_0081de40();
BYTE* __cdecl Sub_00e67900(int);
struct _M00E68080 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(int); };
void __cdecl Sub_00e68080(int a) {
    BYTE* p = Sub_00e67900(Sub_0081de40());
    if (p && *reinterpret_cast<_M00E68080**>(reinterpret_cast<BYTE*>(p) + 0xf4)) {
        (*reinterpret_cast<_M00E68080**>(reinterpret_cast<BYTE*>(p) + 0xf4))->v97(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E680C0 | Size: 184 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E686A0 | Size: 184 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E68840 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E68990 | Size: 118 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E4E590

// ----------------------------------------------------------------------------
// Address: 0x00E68A10 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E68B90 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E68B90

// ----------------------------------------------------------------------------
// Address: 0x00E69740 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00F45F60

// ----------------------------------------------------------------------------
// Address: 0x00E697A0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E697A0

// ----------------------------------------------------------------------------
// Address: 0x00E697E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E69840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00E698B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00dd9cb0(...);
extern int __cdecl Sub_00dd6620(...);
int __cdecl Sub_00E698B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac5228);
    if (*g_ptr)
        return *g_ptr;
    *g_ptr = Sub_00dd9cb0(reinterpret_cast<const wchar_t*>(0x16ffb00));
    Sub_00dd6620();
    return *g_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00E698E0 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00E69950 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776F40

// ----------------------------------------------------------------------------
// Address: 0x00E699B0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00E69A20 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E69A70 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E69AC0 | Size: 138 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007899D0

// ----------------------------------------------------------------------------
// Address: 0x00E69BC0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x00E69C20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00E69C50 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B68D0

// ----------------------------------------------------------------------------
// Address: 0x00E69CB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x00E69CE0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0079A110

// ----------------------------------------------------------------------------
// Address: 0x00E69E00 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00E69EA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

// ----------------------------------------------------------------------------
// Address: 0x00E6A700 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E6A700

// ----------------------------------------------------------------------------
// Address: 0x00E6A740 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E6C740

// ----------------------------------------------------------------------------
// Address: 0x00E6A760 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00E6A760(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00E6A760(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6A7C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A7C0 { int val; void Sub_00E6A7C0(); }; void T_00E6A7C0::Sub_00E6A7C0() { val = 24898808; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A7D0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A7D0 { int val; void Sub_00E6A7D0(); }; void T_00E6A7D0::Sub_00E6A7D0() { val = 24898856; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A800 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00E6A800 { int val; void Sub_00E6A800(); }; void T_00E6A800::Sub_00E6A800() { val = 24898884; }

// ----------------------------------------------------------------------------
// Address: 0x00E6A930 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8F30

// ----------------------------------------------------------------------------
// Address: 0x00E6A9B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E51B0

// ----------------------------------------------------------------------------
// Address: 0x00E6AA10 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_004ac9c0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6AA10(void* this_ptr, void* _edx)
{
    void* esi = this_ptr;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 0x48) -= 1;
    if (*reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 0x48) == 0)
    {
        Sub_004ac9c0(esi, _edx);
        if (esi == *reinterpret_cast<void**>(0x1ac643c))
        {
            *reinterpret_cast<void**>(0x1ac643c) = nullptr;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AAE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6AAE0() { return 24898936; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACA0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACA0() { return 24899060; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACE0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACE0() { return 24899132; }

// ----------------------------------------------------------------------------
// Address: 0x00E6ACF0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6ACF0() { return 24899004; }

// ----------------------------------------------------------------------------
// Address: 0x00E6AD00 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6AD00() { return 24899204; }

// ----------------------------------------------------------------------------
// Address: 0x00E6AD10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct S {
    int f0, f4;
    char* buf;
    int size;
    int pos;
    int __thiscall Target(const void* src, int len);
};
int __thiscall S::Target(const void* src, int len) {
    if (len < 0 || !src) return -1;
    if (pos + len > size) len = size - pos;
    memcpy(buf + pos, src, len);
    pos += len;
    return len;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AD60 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
struct S {
    int f0, f4;
    char* buf;
    int size;
    int pos;
    int __thiscall Target(void* dst, int len);
};
int __thiscall S::Target(void* dst, int len) {
    if (len < 0) return -1;
    if (pos + len > size) len = size - pos;
    memcpy(dst, buf + pos, len);
    pos += len;
    return len;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6AE80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

// ----------------------------------------------------------------------------
// Address: 0x00E6AEE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CDE0

// ----------------------------------------------------------------------------
// Address: 0x00E6AF40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x00E6AFA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064CEA0

// ----------------------------------------------------------------------------
// Address: 0x00E6B000 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00E6B060 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x00E6B0C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x00E6B120 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x00E6B180 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b8bd0(...);
extern int __fastcall Sub_00662e00(void*);

int __cdecl Sub_00E6B180() {
    Sub_004b8bd0();
    void* p = *reinterpret_cast<void**>(0x1ac6438);
    if (p) {
        return Sub_00662e00(reinterpret_cast<char*>(p) + 8);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B1D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004c1390(...);

int __fastcall Sub_004c1390(void* a, void* b);

int __fastcall Sub_00E6B1D0(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xd4) = 0;
    return Sub_004c1390(this_ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6B1E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00732DE0

// ----------------------------------------------------------------------------
// Address: 0x00E6B240 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D30540

// ----------------------------------------------------------------------------
// Address: 0x00E6B2A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004F71A0

// ----------------------------------------------------------------------------
// Address: 0x00E6B3A0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { int pad[18]; int m48; }; struct _H { int pad[15]; _Sub* m3c; void __thiscall Sub_00e6b3a0(int a); }; void __thiscall _H::Sub_00e6b3a0(int a) { if (m3c) m3c->m48 = (a == 0); }

// ----------------------------------------------------------------------------
// Address: 0x00E6B4D0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00e6b4d0() {
    int* ptr = *reinterpret_cast<int**>(0x1ac6438);
    if (ptr != nullptr) {
        return *reinterpret_cast<int*>(ptr + 0x2a4 / 4);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BD80 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E6BD80(void* this_ptr, void* _edx) {
    BYTE* this_base = (BYTE*)this_ptr;
    DWORD target = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 4);
    DWORD value  = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_base) + 8);
    *reinterpret_cast<DWORD*>(target) = value;
    return 0xc;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BD90 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6BD90() { return 24899292; }

// ----------------------------------------------------------------------------
// Address: 0x00E6BDA0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00E6BDA0(int* a, int* b) {
    if (*b == 1) {
        a[1] = 1;
        a[2] = 1;
        a[0] = 0x1e;
    } else {
        a[0] = 0x1e;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BEC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
unsigned char __stdcall Target(int* out) {
    out[0] = 0x1004;
    out[2] = 0x36b;
    out[1] = 3;
    if (*(int*)0x1a9a878) {
        out[1] = 0x1b;
        out[0] = 0x1304;
    }
    out[0] |= 0xc02020;
    out[3] = 1 << *(int*)0x19bae28;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BF10 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mat4 { int d[16]; };
struct Sub_00E6BF10 {
    char p1[0x144];
    Mat4 m144;
    char p2[0x80];
    int m204;
    void __thiscall f(const Mat4* m);
};
void __thiscall Sub_00E6BF10::f(const Mat4* m) {
    m144 = *m;
    m204 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BF40 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mat4 { int d[16]; };
struct Sub_00E6BF40 {
    char p1[0x104];
    Mat4 m104;
    char p2[0xc0];
    int m204;
    void __thiscall f(const Mat4* m);
};
void __thiscall Sub_00E6BF40::f(const Mat4* m) {
    m104 = *m;
    m204 = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6BFB0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6BFB0() { return 24899336; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C040 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C040() { return 24899372; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C050 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C050() { return 24899404; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C060 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C060() { return 24899476; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C120 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C120() { return 24899540; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C130 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C130() { return 24899600; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C140() { return 24899684; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C150 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C150() { return 24899756; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C160 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C160() { return 24899804; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C170() { return 24899872; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C180 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C180() { return 24899916; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C190 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C190() { return 24899956; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1A0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1A0() { return 24900004; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1B0() { return 24900060; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C1F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C1F0() { return 24900108; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C450 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C450() { return 24900152; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C460 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C460() { return 24900192; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C470 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C470() { return 24900260; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C480 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C480() { return 24900320; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C490 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C490() { return 24900376; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C730 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6C730() { return 24900440; }

// ----------------------------------------------------------------------------
// Address: 0x00E6C740 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01ad4b48;
void __cdecl Sub_00E6C740(DWORD a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD, int)>(g_Dword_01ad4b48))[0x28 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), a1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C760 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E6C740

// ----------------------------------------------------------------------------
// Address: 0x00E6C780 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a4cb0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6C780(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013a4cb0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7B0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013a0ca0(void* this_ptr, void* _edx);

void __fastcall Sub_00E6C7B0(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013a0ca0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013a0c80(...);
void __fastcall Sub_00E6C7C0(void* this_ptr, void* _edx)
{
    Sub_013a0c80();
    DWORD* v1 = reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    if (*v1)
    {
        *reinterpret_cast<BYTE*>(*v1 + 0x18) = 0;
        void** v2 = *reinterpret_cast<void***>(this_ptr);
        void(__thiscall* v3)(void*, DWORD) = reinterpret_cast<void(__thiscall*)(void*, DWORD)>(v2[0]);
        v3(this_ptr, 0);
        *v1 = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6C7F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_013A0CD0(void* ecx, void* edx);

void __fastcall Sub_00E6C7F0(void* this_ptr, void* _edx)
{
    void* ecx = *reinterpret_cast<void**>(this_ptr);
    if (ecx)
    {
        Sub_013A0CD0(ecx, _edx);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D020 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00df1680(...);
extern int __cdecl Sub_00dd6680(...);
extern int __cdecl Sub_004b7500(...);
void __cdecl Sub_00E6D020(int a1, int a2, int a3) {
    if (!*reinterpret_cast<int*>(0x1ac522c)) {
        *reinterpret_cast<int*>(0x1ac522c) = Sub_00df1680(L"GFxUI");
        Sub_00dd6680();
    }
    int* ptr = reinterpret_cast<int*>(0x1ac522c);
    Sub_004b7500(*ptr, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D0D0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6D0D0() { return 24901036; }

// ----------------------------------------------------------------------------
// Address: 0x00E6D0E0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00E6D0E0() { return 24901112; }

// ----------------------------------------------------------------------------
// Address: 0x00E6D1F0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x00E6D230 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E6D290 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00797CB0

// ----------------------------------------------------------------------------
// Address: 0x00E6D840 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E6D8A0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E6D900 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00ACD900

// ----------------------------------------------------------------------------
// Address: 0x00E6D920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E6D920();

extern void* g_vtbl_00E6D920;
struct Target_00E6D920 {
    void* vtbl;
    void BaseCtor_00E6D920();
};
void __cdecl Sub_00E6D920(Target_00E6D920* p) {
    if (p) {
        p->BaseCtor_00E6D920();
        p->vtbl = &g_vtbl_00E6D920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D940 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00E6D940(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0x3c / 4] = 0x17be6d0;
        p[0 / 4] = 0x17be9b0;
        p[0x3c / 4] = 0x17be988;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D980 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D980 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D980 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D980::f(unsigned char flags) {
    vtbl = 0x017BECF8;
    if (flags & 1) (*(V_00E6D980**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D9B0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D9B0 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D9B0 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D9B0::f(unsigned char flags) {
    vtbl = 0x017BED28;
    if (flags & 1) (*(V_00E6D9B0**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6D9E0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E6D9E0 { virtual void v0(void*); virtual void v1(void*); virtual void v2(void*); virtual void v3(void*); virtual void v4(void*); virtual void v5(void*); virtual void v6(void*); virtual void v7(void*); virtual void v8(void*); virtual void v9(void*); virtual void v10(void*); virtual void v11(void*); virtual void v12(void*); };
struct Sub_00E6D9E0 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E6D9E0::f(unsigned char flags) {
    vtbl = 0x017BED44;
    if (flags & 1) (*(V_00E6D9E0**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6DB40 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E6DCB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00E6DCB0

// ----------------------------------------------------------------------------
// Address: 0x00E6DCF0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int m0, m4, m8, mc, m10; unsigned char m14; }; void __stdcall Sub_00e6dcf0(_S* s) { s->m0 = 1; s->m4 = 1; s->m8 = 0x10000; s->m14 = 0; }

// ----------------------------------------------------------------------------
// Address: 0x00E6DF20 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item_00E6DF20 { int m0, m4, m8; };
struct Sub_00E6DF20 {
    char pad[0x54];
    Item_00E6DF20 m54[4];
    int __thiscall f(int a);
};
int __thiscall Sub_00E6DF20::f(int a) {
    for (int i = a + 1; i < 4; i++) {
        if (m54[i].m0) return i;
    }
    return 4;
}

// ----------------------------------------------------------------------------
// Address: 0x00E6E2B0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E6E370 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_00486610(int, int);
extern void __cdecl Sub_00486610(int, int, unsigned int);
extern int __cdecl Sub_00486610();

void __cdecl Sub_00E6E370(int a) {
    Sub_00486610(a, 0x017BF734);
    Sub_00486610(a, 0x017BF708, (*(unsigned int*)0x019C71EC) >> 10);
}

// ----------------------------------------------------------------------------
// Address: 0x00E6E3A0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E6E460 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x00E6FB40 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00E6FB40(void* this_ptr, void* _edx) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4) = 0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0xff0000;
}

// ----------------------------------------------------------------------------
// Address: 0x00E70840 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00E70840 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(int, int, int); };
struct C_00E70840 { char pad[0x58]; int m58; };
struct B_00E70840 { char pad[0x50]; C_00E70840* m50; };
struct Sub_00E70840 {
    char pad[0xc];
    B_00E70840* mC;
    bool __thiscall f(int a, int b, int c, int d);
};
bool __thiscall Sub_00E70840::f(int a, int b, int c, int d) {
    if (b >= 1) (*(V_00E70840**)0x01A942B0)->v31(mC->m50->m58, a, 0);
    return true;
}

// ----------------------------------------------------------------------------
// Address: 0x00E70B70 | Size: 266 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0042ED50

// ----------------------------------------------------------------------------
// Address: 0x00E71BA0 | Size: 143 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776310

// ----------------------------------------------------------------------------
// Address: 0x00E71C30 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E71FC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E72010 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00775910

// ----------------------------------------------------------------------------
// Address: 0x00E72230 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E72290 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E722F0 | Size: 102 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E72600 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776E90

// ----------------------------------------------------------------------------
// Address: 0x00E72680 | Size: 148 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00776170

// ----------------------------------------------------------------------------
// Address: 0x00E72990 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_013A0C90();

struct V_00E72990 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(void*); };
struct Sub_00E72990 {
    int vtbl;
    void __thiscall Sub_013A0C90();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_00E72990::f(unsigned char flags) {
    vtbl = 0x017BFB7C;
    Sub_013A0C90();
    if (flags & 1) (*(V_00E72990**)0x01AD4B48)->v12(this);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e6f3e0();

struct _HE72A60 { void Sub_00e6f3e0(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E72A60(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_00e6f3e0();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72A90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BA1A90

// ----------------------------------------------------------------------------
// Address: 0x00E72AD0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00E72AD0(void* this_ptr, void* _edx) {
    if (!*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x10)) {
        if (!*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x14)) {
            return 0;
        }
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E72CB0 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00D73850

// ----------------------------------------------------------------------------
// Address: 0x00E73100 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00636C00

// ----------------------------------------------------------------------------
// Address: 0x00E73160 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00e6e3a0(...);
extern int __cdecl Sub_00e6b240(...);
int __fastcall Sub_00E73160(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AC6478) == 0) {
        int res = Sub_00e6e3a0(L"GFxUI");
        *reinterpret_cast<DWORD*>(0x1AC6478) = res;
        Sub_00e6b240();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AC6478);
}

// ----------------------------------------------------------------------------
// Address: 0x00E74460 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e743e0(...);
DWORD __cdecl Sub_00e74460() {
    DWORD result = Sub_00e743e0();
    if (result == 0) {
        return 0;
    }
    return *(DWORD*)(result + 0x40);
}

// ----------------------------------------------------------------------------
// Address: 0x00E744D0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E743E0();

struct S_00E744D0 { char pad[0x64]; int m64; };
struct Sub_00E744D0 {
    char pad[0xc8];
    unsigned int mC8;
    S_00E744D0* __thiscall Sub_00E743E0();
    int __thiscall f(int a);
};
int __thiscall Sub_00E744D0::f(int a) {
    if (!(mC8 & 0x40000)) return 1;
    S_00E744D0* s = Sub_00E743E0();
    if (s && s->m64 == a) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00E76390 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e71960();

int __cdecl Sub_00e71960(int, void*); struct _H { int pad[39]; int m9c; int __thiscall Sub_00e76390(int a); }; int __thiscall _H::Sub_00e76390(int a) { return Sub_00e71960(a, &m9c); }

// ----------------------------------------------------------------------------
// Address: 0x00E763B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e75c40();

struct _Sub { int __thiscall Sub_00e75c40(void*); }; struct _S { int m0; _Sub* m4; }; struct _H { int pad[210]; int m348; int __thiscall Sub_00e763b0(_S* s, int u); }; int __thiscall _H::Sub_00e763b0(_S* s, int u) { return s->m4->Sub_00e75c40(&m348); }

// ----------------------------------------------------------------------------
// Address: 0x00E76420 | Size: 130 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00BFF620

// ----------------------------------------------------------------------------
// Address: 0x00E76640 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e703e0(...);
struct _H00e703e0 {
    void Sub_00e703e0();
};

int __fastcall Sub_00E76640(void* this_ptr, void* _edx) {
    reinterpret_cast<_H00e703e0*>(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 4))->Sub_00e703e0();
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00E766C0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005B9420();
extern int __cdecl Sub_00E731A0();

int __cdecl Sub_005B9420(int a1);
struct H { void __thiscall Sub_00E731A0(int a1, int c); };
struct S {
    int f0, f4, f8, fc, f10;
    unsigned char __thiscall Target(int a1, int a2);
};
unsigned char __thiscall S::Target(int a1, int a2) {
    typedef void (__thiscall *Fn)(void*);
    ((Fn)(*(void***)this)[0x40/4])(this);
    f0c_fix:;
    fc = a1;
    f10 = Sub_005B9420(a1);
    (*(H**)0x1ac643c)->Sub_00E731A0(a1, 0x12c9);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00E76980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00e6f3e0();

struct _HE72A60 { void Sub_00e6f3e0(); };
extern DWORD g_Dword_01ad4b48;
void* __fastcall Sub_00E76980(void* self, void* _edx, int flags) {
    reinterpret_cast<_HE72A60*>(self)->Sub_00e6f3e0();
    if (flags & 1) {
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_Dword_01ad4b48))[0x30 / 4](reinterpret_cast<void*>(g_Dword_01ad4b48), self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00E76C50 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00E77020 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x00E77460 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void* appMalloc_00E77460(INT Size, INT Align) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    return ((void*(__thiscall*)(void*, INT, INT))g_GlobalObj_19f29a4->vtbl[1])(g_GlobalObj_19f29a4, Size, Align);
}
inline void* operator new(UINT Size, INT Align) { return appMalloc_00E77460(Size, Align); }
inline void operator delete(void*, INT) {}
struct Obj_00E77460 {
    unsigned char pad[132];
    Obj_00E77460(void* Arg);
};
void* __cdecl Sub_00E77460(void* Arg) {
    return new(4) Obj_00E77460(Arg);
}

