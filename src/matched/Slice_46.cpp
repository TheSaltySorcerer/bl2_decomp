// Auto-exported verified 100% MSVC 2010 matches for Slice_46 (115 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00D09BE0 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D09BE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(void*, int); };
struct Inner_00D09BE0 { char pad[0xac]; V_00D09BE0* mAC; };
struct Sub_00D09BE0 {
    char pad[0xa4];
    Inner_00D09BE0* mA4;
    Sub_00D09BE0* __thiscall f(int a);
};
Sub_00D09BE0* __thiscall Sub_00D09BE0::f(int a) {
    mA4->mAC->v85(this, a);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D09C40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

int __fastcall Sub_00D09C40(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x177f920;
    return (int)(uintptr_t)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D09E00 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00d09e00(unsigned int i) { if (i <= 7u && ((int*)0x1abef7c)[i]) return 1; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x00D09FD0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D09FD0(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x58) == 0) {
        return 0;
    }
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x44);
    if (*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x2c) & 2) {
        *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xa64) = 1;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A0A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abefc0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D0A0A0()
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
    Sub_00453830(iVar1, g_Dword_01abefc0, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A140 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D0A140(void* this_ptr, void* _edx)
{
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x78) = 0x3a98;
    *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x7c) = 0x2710;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A150 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); int pad[20]; int m54; int __thiscall Sub_00d0a150(int a, int b, int c); }; int __thiscall _H::Sub_00d0a150(int a, int b, int c) { v83(); m54 = a; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00D0A210 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00D0A210(int* a1)
{
    if (a1)
    {
        *a1 = 1;
    }
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A410 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00D0A410 { int val; void Sub_00D0A410(); }; void T_00D0A410::Sub_00D0A410() { val = 24640168; }

// ----------------------------------------------------------------------------
// Address: 0x00D0A4D0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v10(Obj*);
};
struct S {
    char pad[0x18];
    Obj* f18;
    int __thiscall Target(Obj* a);
};
int __thiscall S::Target(Obj* a) {
    if (a && f18 && a != (Obj*)this) {
        if (f18->v10(a)) return 1;
        return a == f18;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A520 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019dff90;
extern void __cdecl Fn_004864b0(void* a, int b, const wchar_t* c);
void __fastcall Sub_00D0A520(void* this_ptr, void* _edx, int a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    if (a1 >= 8) {
        Fn_004864b0(reinterpret_cast<void*>(g_019dff90), 0x318, reinterpret_cast<const wchar_t*>(0x177fb00));
    }
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(s) + 0x18);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x1c) = 0;
    if (obj != 0) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (__thiscall *)(void*, int)>(vtbl[2])(obj, a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A5F0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[43]; void (__cdecl *fn)(int); void __thiscall Sub_00d0a5f0(int a); }; void __thiscall _H::Sub_00d0a5f0(int a) { fn(a); }

// ----------------------------------------------------------------------------
// Address: 0x00D0A610 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Target {
    unsigned char pad[0xb0];
    void (__cdecl *fn)(void*);
};

void __fastcall Sub_00D0A610(void* this_ptr, void* _edx, void* a1) {
    void (__cdecl *func_ptr)(void*) = *reinterpret_cast<void (__cdecl **)(void*)>(reinterpret_cast<unsigned char*>(this_ptr) + 0xb0);
    func_ptr(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A630 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D0A630(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0x60/4] = 0;
    p[0x64/4] = 0;
    p[0x68/4] = 0;
    p[0x6c/4] = 0;
    p[0x70/4] = 0;
    p[0x74/4] = 0;
    p[0x78/4] = 0;
    p[0x7c/4] = 0;
    p[0x80/4] = 0;
    p[0x84/4] = 0;
    p[0x88/4] = 0;
    p[0x8c/4] = 0;
    p[0x90/4] = 0;
    p[0x94/4] = 0;
    p[0x98/4] = 0;
    p[0x9c/4] = 0;
    p[0xa0/4] = 0;
    p[0xa4/4] = 0;
    p[0xa8/4] = 0;
    p[0xac/4] = 0;
    p[0xb0/4] = 0;
    p[0xb4/4] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0A900 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    int __thiscall Target(int a1, int a2, int a3, int a4);
};
int __thiscall S::Target(int a1, int a2, int a3, int a4) {
    typedef int (__thiscall *Fn0)(void*);
    if (((Fn0)(*(void***)this)[0x8/4])(this)) {
        typedef int (__cdecl *Fn1)(int, int, int, int, int);
        Fn1 fn = *(Fn1*)0x1abefdc;
        if (fn) return fn(7, a1, a2, a3, a4);
        return 0;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0AA70 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    virtual void f0(); virtual void f1();
    virtual int __thiscall vf08();
    char pad[0x14 - 4];
    int f14;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (vf08()) {
        f14 = 1;
        typedef void (__cdecl *Fn)(int, int, int, int, int);
        Fn fn = *(Fn*)0x1abefdc;
        if (fn) fn(0x13, a1, 0, 0, 0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0AAF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abf7f4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D0AAF0()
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
    Sub_00453830(iVar1, g_Dword_01abf7f4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0AB50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D0AB50()
{
    int eax = *reinterpret_cast<int*>(0x1A82BA0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1A82BA0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1A82BA0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1A82BA0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1A82BA0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1A82BA0);
    }
    int ecx = *reinterpret_cast<int*>(0x1ABF7F8);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0ABB0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00D0ABB0(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0ABD0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D0ABD0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(int, int, float); };
struct Sub_00D0ABD0 {
    int m0;
    V_00D0ABD0* m4;
    int m8, mC, m10;
    void __thiscall f(float a);
};
void __thiscall Sub_00D0ABD0::f(float a) {
    if (m4) m4->v125(mC, m10, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0AC10 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _P { int a, b; }; struct _H { int m0, m4, m8, mc, m10; int __thiscall Sub_00d0ac10(int a, _P* p); }; int __thiscall _H::Sub_00d0ac10(int a, _P* p) { m8 = a; mc = p->a; m10 = p->b; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00D0AC30 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_00D0AC30 {
    int val;
    void Set_00D0AC30(int v);
};
void Target_00D0AC30::Set_00D0AC30(int v) { val = v; }

// ----------------------------------------------------------------------------
// Address: 0x00D0AC40 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _P { int a, b; }; struct _H { int m0, m4, m8; int __thiscall Sub_00d0ac40(_P* p); }; int __thiscall _H::Sub_00d0ac40(_P* p) { m4 = p->a; m8 = p->b; return 1; }

// ----------------------------------------------------------------------------
// Address: 0x00D0ACC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00D0ACC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D0ACC0 { void* vtbl; void* Sub_00D0ACC0(unsigned char flags); };
void* Target_00D0ACC0::Sub_00D0ACC0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x177fc40);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D0ACC0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B020 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D0B020(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x177f920;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B2B0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00D0B2B0_A {
    void __thiscall serialize(int* p, int n);
};
void __cdecl fn_489470(Sub_00D0B2B0_A* a, int* p);
void __cdecl Sub_00D0B2B0(Sub_00D0B2B0_A* a, int* b, int* c, int* d) {
    fn_489470(a, b);
    fn_489470(a, c);
    a->serialize(d, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B4C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct Helper_00401410 { void __thiscall Sub_00401410(void* p, int n); };
void __cdecl Sub_00D0B4C0(Helper_00401410* a, int* b) {
    a->Sub_00401410(b, 4);
    a->Sub_00401410(b + 1, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B790 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01abef9c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D0B790()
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
    Sub_00453830(iVar1, g_Dword_01abef9c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d0b8d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D0B930(void* this_ptr, void* _edx, int a1)
{
    Sub_00d0b8d0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x278);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0B9E0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D0B9E0()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(L"Core");
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1abefb0);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0BC70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad440;
extern void* g_Dword_1abefb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_976560(...);
extern int __cdecl Sub_96b690(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0BC70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad440) {
        g_Dword_1aad440 = reinterpret_cast<void*>(Sub_976560(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_96b690();
    }
    Sub_453830(g_Dword_1aad440, g_Dword_1abefb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0BCD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00976560(...);
extern int __cdecl Sub_0096b690(...);
int __fastcall Sub_00D0BCD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aad440) == 0) {
        int res = Sub_00976560(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aad440) = res;
        Sub_0096b690();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aad440);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0BDA0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b6bc0();

struct _Item { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual int v7(void*); }; struct _H { int pad[15]; int m3c; void __thiscall Sub_004b6bc0(_Item*); int __thiscall Sub_00d0bda0(_Item* it); }; int __thiscall _H::Sub_00d0bda0(_Item* it) { Sub_004b6bc0(it); return it->v7(&m3c); }

// ----------------------------------------------------------------------------
// Address: 0x00D0C1C0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00D0C1C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D0C1C0 { void* vtbl; void* Sub_00D0C1C0(unsigned char flags); };
void* Target_00D0C1C0::Sub_00D0C1C0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x177fa8c);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D0C1C0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0C200 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004B6BC0(...);

struct Obj1C { void* vftable[0x10]; };
struct ClsD0C200 {
    unsigned char pad[0x3c];
    int m3c;
    unsigned char pad2[0xa30];
    int ma70;
    void __thiscall Sub_004B6BC0(Obj1C* o);
    void __thiscall Sub_00D0C200(Obj1C* o);
};
void __thiscall ClsD0C200::Sub_00D0C200(Obj1C* o) {
    Sub_004B6BC0(o);
    typedef void (__thiscall *Fn1C)(Obj1C*, int*);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &m3c);
    ((Fn1C)(*(void***)o)[0x1c / 4])(o, &ma70);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0C240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ed4;
extern void* g_Dword_1abefc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476910(...);
extern int __cdecl Sub_4542b0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0C240() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ed4) {
        g_Dword_19f7ed4 = reinterpret_cast<void*>(Sub_476910(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4542b0();
    }
    Sub_453830(g_Dword_19f7ed4, g_Dword_1abefc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0C2A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00476910(...);
extern int __cdecl Sub_004542b0(...);
int __fastcall Sub_00D0C2A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f7ed4) == 0) {
        int res = Sub_00476910(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f7ed4) = res;
        Sub_004542b0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f7ed4);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0CE20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aac978;
extern void* g_Dword_1abefd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_8909e0(...);
extern int __cdecl Sub_873a80(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0CE20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aac978) {
        g_Dword_1aac978 = reinterpret_cast<void*>(Sub_8909e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_873a80();
    }
    Sub_453830(g_Dword_1aac978, g_Dword_1abefd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0CE80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_008909e0(...);
extern int __cdecl Sub_00873a80(...);
int __fastcall Sub_00D0CE80(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aac978) == 0) {
        int res = Sub_008909e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aac978) = res;
        Sub_00873a80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aac978);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0D440 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D0D440(...);
int __cdecl Sub_00D0D440(int a1, int a2)
{
	return Sub_00D0D440(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0D460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac3d2c;
extern void* g_Dword_1abf804;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d319f0(...);
extern int __cdecl Sub_d30540(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0D460() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac3d2c) {
        g_Dword_1ac3d2c = reinterpret_cast<void*>(Sub_d319f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d30540();
    }
    Sub_453830(g_Dword_1ac3d2c, g_Dword_1abf804, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0D4C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d319f0(...);
extern int __cdecl Sub_00d30540(...);
int __fastcall Sub_00D0D4C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1ac3d2c) == 0) {
        int res = Sub_00d319f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1ac3d2c) = res;
        Sub_00d30540();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1ac3d2c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0D6F0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D0D6F0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile DWORD*>(a1) = 0x17800e0;
        *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x68) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DBB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1abefa0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0DBB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1abefa0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DC10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1abefa4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0DC10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1abefa4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DC70 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d0b6d0(...);
extern int __cdecl Sub_00d0b790(...);
int __fastcall Sub_00D0DC70(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abef9c) == 0) {
        int res = Sub_00d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abef9c) = res;
        Sub_00d0b790();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abef9c);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DD70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1abefa8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0DD70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1abefa8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DDD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abef9c;
extern void* g_Dword_1abefac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d0b6d0(...);
extern int __cdecl Sub_d0b790(...);
extern int __cdecl Sub_453830(...);
void Sub_00D0DDD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abef9c) {
        g_Dword_1abef9c = reinterpret_cast<void*>(Sub_d0b6d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0b790();
    }
    Sub_453830(g_Dword_1abef9c, g_Dword_1abefac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DF30 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019e8018;
extern unsigned int g_01aae044;
struct H00ad4940 { void __thiscall Fn_00ad4940(void* arg); };
struct H00d0dea0 { void __thiscall Fn_00d0dea0(); };
void __fastcall Sub_00D0DF30(void* this_ptr, void* _edx) {
    char* s = reinterpret_cast<char*>(this_ptr);
    if (g_019e8018 != 0) {
        unsigned int g = g_01aae044;
        if (g != 0) {
            reinterpret_cast<H00ad4940*>(g)->Fn_00ad4940(this_ptr);
        }
        if (*reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x40) != 0) {
            reinterpret_cast<H00d0dea0*>(this_ptr)->Fn_00d0dea0();
        }
    }
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0xac) = 0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(s) + 0x60) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D0DF70 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct ElemD0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8(); virtual void vec();
    virtual void vf0(); virtual void vf4(); virtual void vf8(); virtual void vfc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154();
    virtual void v158(int);
    unsigned char pad[0x48];
    int m4c;
    void __thiscall fn_d0daa0();
};
struct SD0 {
    unsigned char pad[0x4f64];
    ElemD0** Data;
    int Num;
    void __thiscall fn_00D0DF70(int arg);
};
void __thiscall SD0::fn_00D0DF70(int arg) {
    for (int i = Num - 1; i >= 0; --i) {
        if (i < 0) goto fail;
        {
            int n = *(volatile int*)&Num;
            if (i >= n && (i != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        ElemD0* e = Data[i];
        e->v158(arg);
        if (e->m4c == arg) e->fn_d0daa0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0E1D0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int d[18]; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _Sub { int pad[15]; _Arr Arr; };
struct _Arg { int pad[43]; _Sub* sub; };
struct _Hd0 {
    int pad[15];
    _Arg* m3c;
    int m40;
    _El* m44;
    void __thiscall Sub_00d0e1d0(_Arg* a, int idx, int u1, int u2);
};
void __thiscall _Hd0::Sub_00d0e1d0(_Arg* a, int idx, int u1, int u2) {
    m3c = a;
    m40 = idx;
    m44 = &a->sub->Arr(idx);
}

// ----------------------------------------------------------------------------
// Address: 0x00D0EFD0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00D0EFD0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x104);

    if (ptr)
    {
        void** global_obj = *reinterpret_cast<void***>(0x19f29a4);
        if (!global_obj)
        {
            Init_004050f0();
            global_obj = *reinterpret_cast<void***>(0x19f29a4);
        }
        void* vtbl_ptr = *reinterpret_cast<void***>(global_obj);
        void* func = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(vtbl_ptr) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(func)(global_obj, ptr);
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x104) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D0F010 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00D0F010(DWORD _a1) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x17808e8));
}

// ----------------------------------------------------------------------------
// Address: 0x00D100C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00D100C0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"FDebuggerState");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D100F0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00D100F0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"DSBreakOnChange");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D112F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_00d11230(void* a1);

int __fastcall Sub_00D112F0(void* this_ptr, void* _edx, void* a1)
{
    void* esi = this_ptr;
    Sub_00d11230(a1);
    *reinterpret_cast<DWORD*>(esi) = 0x01780CB4;
    void* ecx = *reinterpret_cast<void**>((BYTE*)esi + 0x10);
    *reinterpret_cast<DWORD*>((BYTE*)ecx + 0x20) = 0;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D11320 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00D11320(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"DSIdleState");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D11350 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00D11350 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D11350 { void* vtbl; void* Sub_00D11350(unsigned char flags); };
void* Target_00D11350::Sub_00D11350(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x177faa8);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D11350*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D11390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D11230();

struct Inner_00D11390 { char pad[0x20]; int m20; };
struct Sub_00D11390 {
    int vtbl;
    char pad[0x0c];
    Inner_00D11390* m10;
    void __thiscall Sub_00D11230(int a);
    Sub_00D11390* __thiscall f(int a);
};
Sub_00D11390* __thiscall Sub_00D11390::f(int a) {
    Sub_00D11230(a);
    m10->m20 = 0;
    vtbl = 0x01780D24;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D113C0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg1);

int __fastcall Sub_00D113C0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x1780d50));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D113F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D11230();

struct Inner_00D113F0 { char pad[0x20]; int m20; };
struct Sub_00D113F0 {
    int vtbl;
    char pad[0x0c];
    Inner_00D113F0* m10;
    void __thiscall Sub_00D11230(int a);
    Sub_00D113F0* __thiscall f(int a);
};
Sub_00D113F0* __thiscall Sub_00D113F0::f(int a) {
    Sub_00D11230(a);
    m10->m20 = 0;
    vtbl = 0x01780D64;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D11420 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00D11420(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1780d90));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D11450 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D11230();

struct Inner_00D11450 { char pad[0x20]; int m20; };
struct Sub_00D11450 {
    int vtbl;
    char pad[0x0c];
    Inner_00D11450* m10;
    int m14;
    void __thiscall Sub_00D11230(int b);
    Sub_00D11450* __thiscall f(int a, int b);
};
Sub_00D11450* __thiscall Sub_00D11450::f(int a, int b) {
    Sub_00D11230(b);
    m10->m20 = 0;
    vtbl = 0x01780DA8;
    m14 = a;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D11480 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const void* arg1);

int __fastcall Sub_00D11480(void* this_ptr, void* _edx, void* a1) {
    volatile int local_4 = 0;
    void* esi = a1;
    Sub_00407f10(esi, _edx, reinterpret_cast<const void*>(0x1780dd4));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D115E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D114B0();

struct H {
    char pad[0x5c];
    int* f5c;
};
struct S {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4();
    virtual void __thiscall vf14();
    char pad[0xc - 4];
    int f0c;
    H* f10;
    int __thiscall Sub_00D114B0(int a1);
    int __thiscall Target(int a1);
};
int __thiscall S::Target(int a1) {
    vf14();
    if (*f10->f5c >= f0c)
        return Sub_00D114B0(a1);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D11690 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual int f3();
};
struct B {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8();
    virtual int f9(int a);
};
struct S {
    char pad[0x14];
    A* f14;
    B* f18;
    int f1c;
    int __thiscall helper(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    if (f14->f3()) {
        f1c = 1;
        return 1;
    }
    if (f18) {
        return f18->f9(a);
    }
    return helper(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00D126A0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, double a4, int a5);
FString __cdecl Target(int a2, int a3, float a4, unsigned short a5) {
    return Sub_00489360(a2, a3, (double)a4, a5);
}

// ----------------------------------------------------------------------------
// Address: 0x00D126E0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00489360();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00489360(int a2, int a3, int a4, int a5, int a6);
FString __cdecl Target(int a2, int a3, int a4, int a5, int a6) {
    return Sub_00489360(a2, a3, a4, a5, a6);
}

// ----------------------------------------------------------------------------
// Address: 0x00D12830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef int(__fastcall* tSub_00D127A0)(void* this_ptr, void* _edx);
typedef void(__cdecl* tSub_004AC1D0)(void* ptr, int size);

extern "C" {
    int __fastcall Sub_00D127A0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D12830(void* this_ptr, void* _edx, int a1)
{
    Sub_00D127A0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xA70);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D147E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d14700(...);

struct Dispatcher_00D147E0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D147E0 {
    void Sub_d14700();
    void* Sub_00D147E0(unsigned char flags);
};
void* Target_00D147E0::Sub_00D147E0(unsigned char flags) {
    Sub_d14700();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D147E0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D14DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    int __fastcall Sub_00D14D40(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D14DA0(void* this_ptr, void* _edx, int a1)
{
    Sub_00D14D40(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xA74);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D15660 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d10390(...);

struct Dispatcher_00D15660 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D15660 {
    void Sub_d10390();
    void* Sub_00D15660(unsigned char flags);
};
void* Target_00D15660::Sub_00D15660(unsigned char flags) {
    Sub_d10390();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D15660*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D156A0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d10430(...);

struct Dispatcher_00D156A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D156A0 {
    void Sub_d10430();
    void* Sub_00D156A0(unsigned char flags);
};
void* Target_00D156A0::Sub_00D156A0(unsigned char flags) {
    Sub_d10430();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D156A0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D15780 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d10430();

struct _H00D15780 { void Sub_00d10430(); };
void* __fastcall Sub_00D15780(BYTE* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1780c98;
    reinterpret_cast<_H00D15780*>(self)->Sub_00d10430();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00D15930 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00D15930_I {
    char pad0[0x24];
    int f24;
    char pad1[0x5c - 0x28];
    int* f5c;
    void __thiscall fn();
};
struct Sub_00D15930_T {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int v9(int a);
    char pad[0xc];
    Sub_00D15930_I* inner;
    void __thiscall Sub_00D15930(int a);
};
void __thiscall Sub_00D15930_T::Sub_00D15930(int a) {
    if (inner->f24 == 0 && *inner->f5c > 0 && v9(a)) {
        inner->fn();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D168A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D168A0(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x1780df8;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x48) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x4c) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x50) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D16AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_00D16950(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D16AD0(void* this_ptr, void* _edx, int a1)
{
    Sub_00D16950(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 196);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D18360 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D18130();

struct Sub_00D18360 {
    char pad[8];
    int m8;
    void __thiscall Sub_00D18130(int a, int b, int c, int d, int e);
    int __thiscall f(int a, int b);
};
int __thiscall Sub_00D18360::f(int a, int b) {
    Sub_00D18130(a, b, -1, m8 - 1, 0x00D0AE50);
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D1A3E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D1A3E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17813b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D1A550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_00D1A4F0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);

    int __fastcall Sub_00D1A550(void* this_ptr, void* _edx, int a1)
    {
        Sub_00D1A4F0(this_ptr, _edx);
        if ((a1 & 1) != 0)
        {
            Sub_004AC1D0(this_ptr, 128);
        }
        return reinterpret_cast<int>(this_ptr);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D1A750 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D1A750(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x1781510;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x68) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x6C) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x70) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D1A860 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d16bc0(...);

struct Sub_00D1A860_Helper {
    int Sub_00d16bc0(void* a1, void* a2);
};

int __fastcall Sub_00D1A860(void* this_ptr, void* _edx, void* a1, void* a2)
{
    reinterpret_cast<Sub_00D1A860_Helper*>(this_ptr)->Sub_00d16bc0(a1, a2);
    *reinterpret_cast<unsigned long*>(this_ptr) = 0x1781d00;
    *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this_ptr) + 0xc2) = 1;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D1D120 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d17240(...);
extern int __cdecl Sub_00d0dc10(...);
extern int DAT_01abefa4;

int __cdecl Sub_00D1D120(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abefa4 == 0) {
            DAT_01abefa4 = Sub_00d17240(L"Engine");
            Sub_00d0dc10();
            if (DAT_01abefa4 == 0) {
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
            if (local_8 == DAT_01abefa4) {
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
// Address: 0x00D1D3C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D1D3C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1781b80;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D1E950 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00D1E950(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned int*>(a1) = 0x1781e28;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x6C) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x70) = 0;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(a1) + 0x74) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D1E980 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00d1e8e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D1E980(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00d1e8e0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x78);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D1F6C0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    char pad[0x38];
    int f38;
    char pad2[0xc1 - 0x3c];
    unsigned char fc1;
};
struct C3c { void __thiscall fn(); };
struct S {
    char pad[0x3c];
    C3c* f3c;
    char pad2[0x58 - 0x40];
    int f58;
    char pad3[0x70 - 0x5c];
    int f70;
    int __thiscall fn_ec(Obj* a, int b);
    void __thiscall fn_0f(Obj* a);
    int __thiscall Target(Obj* a, int b);
};
int __thiscall S::Target(Obj* a, int b) {
    if (f70 <= 0 && f58 < a->fc1 + 0x7f) {
        if (!a->f38) {
            return fn_ec(a, b);
        }
        f3c->fn();
        return -1;
    }
    fn_0f(a);
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x00D23E30 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00568230(void* this_ptr);
}

void __cdecl Sub_00D23E30(void* a1) {
    if (a1 != 0) {
        Sub_00568230(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D26F00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D26F00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x17828e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D29470 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_d27730(...);

struct Dispatcher_00D29470 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00D29470 {
    void Sub_d27730();
    void* Sub_00D29470(unsigned char flags);
};
void* Target_00D29470::Sub_00D29470(unsigned char flags) {
    Sub_d27730();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00D29470*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00D2A650 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00D2A650(void* this_ptr, void* _edx) {
    int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0xB8);
    return (val > 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D2AC60 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00D2AC60(int = 0, int = 0)
{
    void* ctx = *reinterpret_cast<void**>(0x19dff90);
    const wchar_t* msg = reinterpret_cast<const wchar_t*>(0x1783178);
    Sub_00486610(ctx, msg);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D2ACE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_00D2AC80(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D2ACE0(void* this_ptr, void* _edx, int a1)
{
    Sub_00D2AC80(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0xC4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D2AD10 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00D291D0(void* this_ptr);
}

void __cdecl Sub_00D2AD10(void* a1) {
    if (a1 != 0) {
        Sub_00D291D0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D2AEC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_00D28EE0(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x00D2AF20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_00D2AF20 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void Target(int a0); };
struct T_00D2AF20 { unsigned char pad[20560]; I_00D2AF20* p; void Sub_00D2AF20(int a0); };
void T_00D2AF20::Sub_00D2AF20(int a0) { p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x00D2B030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00D2AFD0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00D2B030(void* this_ptr, void* _edx, int a1)
{
    Sub_00D2AFD0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x5054);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D2B470 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00475100(void* this_ptr);

void __cdecl Sub_00D2B470(void* a1) {
    if (a1) {
        Sub_00475100(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1783000;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D2B650 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abefb8;
extern void* g_Dword_1abefbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d2b120(...);
extern int __cdecl Sub_d0bc70(...);
extern int __cdecl Sub_453830(...);
void Sub_00D2B650() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abefb8) {
        g_Dword_1abefb8 = reinterpret_cast<void*>(Sub_d2b120(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d0bc70();
    }
    Sub_453830(g_Dword_1abefb8, g_Dword_1abefbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D2E130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abefc8;
extern void* g_Dword_1abefcc;
extern void* g_Dword_1abefcc_ptr;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00d2b6b0(...);
extern int __cdecl Sub_00d0c240(...);
extern int __cdecl Sub_00453830(...);
void Sub_00D2E130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abefc8) {
        g_Dword_1abefc8 = reinterpret_cast<void*>(Sub_00d2b6b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_00d0c240();
    }
    Sub_00453830(g_Dword_1abefc8, g_Dword_1abefcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D2E190 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d2b6b0(...);
extern int __cdecl Sub_00d0c240(...);
int __fastcall Sub_00D2E190(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1abefc8) == 0) {
        int res = Sub_00d2b6b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1abefc8) = res;
        Sub_00d0c240();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1abefc8);
}

// ----------------------------------------------------------------------------
// Address: 0x00D2FD80 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2ec40();

struct _Sub { int __thiscall Sub_00d2ec40(int); }; struct _G { int pad[24]; _Sub* m60; }; int __cdecl Sub_00d2fd80(int a) { return (*(_G**)0x19e8048)->m60->Sub_00d2ec40(a); }

// ----------------------------------------------------------------------------
// Address: 0x00D2FFE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00d2ff80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00D2FFE0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00d2ff80(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30230 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00D30230 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual int v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual int v45(); };
int __cdecl Sub_00D30230(int a, V_00D30230* b) {
    if (b->v45() || b->v19()) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D303A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D303A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1783828;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D30480 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01ac3d24;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D30480()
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
    Sub_00453830(iVar1, g_Dword_01ac3d24, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30540 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00D30540()
{
    int eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int esi = eax;
    eax = *reinterpret_cast<int*>(0x1a82ba0);
    if (!eax)
    {
        *reinterpret_cast<int*>(0x1a82ba0) = Sub_004ad730(0x1653c4c);
        Sub_004abaf0();
        eax = *reinterpret_cast<int*>(0x1a82ba0);
    }
    int ecx = *reinterpret_cast<int*>(0x1ac3d2c);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00D305A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999fc;
extern void* g_Dword_1ac3d30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_64a170(...);
extern int __cdecl Sub_64a230(...);
extern int __cdecl Sub_453830(...);
void Sub_00D305A0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999fc) {
        g_Dword_1a999fc = reinterpret_cast<void*>(Sub_64a170(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_64a230();
    }
    Sub_453830(g_Dword_1a999fc, g_Dword_1ac3d30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30600 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0064a170(...);
extern int __cdecl Sub_0064a230(...);
int __fastcall Sub_00D30600(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a999fc) == 0) {
        int res = Sub_0064a170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a999fc) = res;
        Sub_0064a230();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a999fc);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a84e0(...);
int __fastcall Sub_00D30640(void* this_ptr, void* _edx)
{
    if (*(int*)((char*)this_ptr + 0x224) != 0)
    {
        int result = Sub_006a84e0();
        if (result != 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00D30660 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1ac3d40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_00D30660() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1ac3d40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30910 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_00D30910(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30920 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abdd64;
extern void* g_Dword_1ac3d4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_c64a40(...);
extern int __cdecl Sub_c6b5f0(...);
extern int __cdecl Sub_453830(...);
void Sub_00D30920() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abdd64) {
        g_Dword_1abdd64 = reinterpret_cast<void*>(Sub_c64a40(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c6b5f0();
    }
    Sub_453830(g_Dword_1abdd64, g_Dword_1ac3d4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00D30980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_00D30980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1783a48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00D31090 | Size: 93 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr_00D31090 { int* Data; int Num; };
struct S_00D31090 {
    unsigned char pre[0x58];
    Arr_00D31090 arr;
    int fn_00D31090(int i);
};
int S_00D31090::fn_00D31090(int i) {
    Arr_00D31090* a = &arr;
    if (i < 0 || (i >= a->Num && (i != 0 || a->Num != 0))) {
        appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
    }
    return a->Data[i];
}

