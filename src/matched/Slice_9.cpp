// Auto-exported verified 100% MSVC 2010 matches for Slice_9 (131 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x005B86D0 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_005B86D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(int, int, float, int); };
struct Sub_005B86D0 {
    int m0;
    V_005B86D0* m4;
    void __thiscall f(int a, int b, float c, int d);
};
void __thiscall Sub_005B86D0::f(int a, int b, float c, int d) {
    m4->v90(a, b, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x005B88D0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct I_005B88D0 { virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45(); virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49(); virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53(); virtual void V54(); virtual void V55(); virtual void V56(); virtual void V57(); virtual void V58(); virtual void V59(); virtual void V60(); virtual void V61(); virtual void V62(); virtual void V63(); virtual void V64(); virtual void V65(); virtual void V66(); virtual void V67(); virtual void V68(); virtual void V69(); virtual void V70(); virtual void V71(); virtual void V72(); virtual void V73(); virtual void V74(); virtual void V75(); virtual void V76(); virtual void V77(); virtual void V78(); virtual void V79(); virtual void V80(); virtual void V81(); virtual void V82(); virtual void V83(); virtual void V84(); virtual void V85(); virtual void V86(); virtual void V87(); virtual void V88(); virtual void V89(); virtual void V90(); virtual void V91(); virtual void V92(); virtual void V93(); virtual void V94(); virtual void V95(); virtual void V96(); virtual void V97(); virtual void V98(); virtual void V99(); virtual void V100(); virtual void V101(); virtual void V102(); virtual void V103(); virtual void V104(); virtual void Target(int a0); };
struct T_005B88D0 { unsigned char pad[4]; I_005B88D0* p; void Sub_005B88D0(int a0); };
void T_005B88D0::Sub_005B88D0(int a0) { p->Target(a0); }

// ----------------------------------------------------------------------------
// Address: 0x005B9090 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005B9090() { return 28043988; }

// ----------------------------------------------------------------------------
// Address: 0x005B9190 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005B9190() { return 28044048; }

// ----------------------------------------------------------------------------
// Address: 0x005B91A0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005B91A0(void* this_ptr, void* _edx) {
    if (this_ptr)
        return (int)((unsigned char*)this_ptr + 0x90);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005B91C0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec2_5B9 { float x, y; };
struct Out_5B9 {
    int type;
    int f4;
    Vec2_5B9 a;
    Vec2_5B9 b;
};
void __cdecl Sub_005B91C0(Out_5B9* out) {
    Vec2_5B9 z1 = { 0.0f, 0.0f };
    Vec2_5B9 z2 = { 0.0f, 0.0f };
    out->a = z1;
    out->type = 1;
    out->f4 = 0;
    out->b = z2;
}

// ----------------------------------------------------------------------------
// Address: 0x005B95E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005B95E0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x16809f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005B9600 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005B9600(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1680b58;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005B9620 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_0066d600(void*, void*);
extern int __cdecl Sub_0066d600(...);

void __fastcall Sub_005B9620(void* this_ptr, void* _edx)
{
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 4);
    if (ptr)
        Sub_0066d600(ptr, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x005B9F40 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4; };
struct _Arr {
    _El* Data; int Num; int Max;
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H5b9f {
    int pad[20];
    _Arr Arr;
    int __thiscall Sub_005b9f40(int a);
};
int __thiscall _H5b9f::Sub_005b9f40(int a) {
    for (int i = 0; i < Arr.Num; ++i) {
        _El& e = Arr(i);
        if (e.m4 == a) return e.m0;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005BA750 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl fn_4064b0(int NewNum, int OldMax, int ElemSize);
void* __cdecl memset(void* dst, int val, unsigned int size);
struct Elem32 { int d[8]; };
struct Cls5BA750 {
    Elem32* Data;
    int Num;
    int Max;
    void __thiscall fn_db0cf0(int idx, int newMax, int elemSize);
    int __thiscall fn_5ba750(int Count);
};
int __thiscall Cls5BA750::fn_5ba750(int Count) {
    int idx = Num;
    int newNum = idx + Count;
    Num = newNum;
    if (newNum > Max) {
        Max = fn_4064b0(newNum, Max, 0x20);
        fn_db0cf0(idx, Max, 0x20);
    }
    memset(&Data[idx], 0, Count * 0x20);
    return idx;
}

// ----------------------------------------------------------------------------
// Address: 0x005BA8B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005BA8B0() { return 28041184; }

// ----------------------------------------------------------------------------
// Address: 0x005BACD0 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005BACD0(void* this_ptr, void* _edx)
{
    void** obj = static_cast<void**>(this_ptr);
    void* ptr = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x840);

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
        *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(obj) + 0x840) = nullptr;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005BAEC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005BAEC0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1681244);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005BAEE0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005BAEE0() {
    Sub_00486610(g_0019DFF90, (void*)0x1654960, (void*)0x1681278);
    return 0x30;
}

// ----------------------------------------------------------------------------
// Address: 0x005BB160 | Size: 121 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct S5BB160 {
    unsigned char pad[0x194];
    unsigned char* Data;
    int Num;
    unsigned char pad2[0x88];
    int m224;
    int m228;
    int m22c;
    void* __thiscall fn_005BB160(int x, int y);
};
void* __thiscall S5BB160::fn_005BB160(int x, int y) {
    int mx = m224;
    if (x < 0) x = 0;
    else if (x >= mx) x = mx;
    int my = m22c;
    if (y < 0) y = 0;
    else if (y >= my) y = my;
    int idx = (mx + 1) * y + x;
    if (idx < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (idx >= n && (idx != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x263, (const wchar_t*)0x1653dd8);
        }
    }
    return Data + idx;
}

// ----------------------------------------------------------------------------
// Address: 0x005BF370 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_005BF370(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x16813d0));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005BF510 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_489360(void*, int, int, double, double, int, int, int, int);
void* __cdecl fn_5bf510(void* out, int a, int b, float c, float d, int e, int f, int g, int h) {
    volatile int z = 0;
    fn_489360(out, a, b, (double)c, (double)d, e, f, g, h);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x005BF890 | Size: 101 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct Elem557 {
    void __thiscall fn_54c2a0();
};
struct Cls557CC0 {
    Elem557** Data;
    void __thiscall fn_9ba8f0(int idx, int count);
    void __thiscall Sub_005BF890(int idx, int count);
};
void __thiscall Cls557CC0::Sub_005BF890(int idx, int count) {
    int end = idx + count;
    for (int i = idx; i < end; i++) {
        Elem557* p = Data[i];
        if (p) {
            p->fn_54c2a0();
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            m->Free(p);
        }
    }
    fn_9ba8f0(idx, count);
}

// ----------------------------------------------------------------------------
// Address: 0x005C1060 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_468450(FStr*, void*, float, float, float);
struct S {
    float x, y, z;
    FStr __thiscall Target();
};
FStr __thiscall S::Target() {
    FStr s;
    fn_468450(&s, (void*)0x1681404, x, y, z);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x005C1160 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_665e80();
void __cdecl fn_665ee0(void* p);
struct Sub22C { void __thiscall fn_5be610(); };
struct Cls5C1160 {
    unsigned char pad[0x228];
    void* m228;
    Sub22C* m22c;
    void __thiscall fn_645c20(int a);
    void __thiscall fn_5c1160(int a);
};
void __thiscall Cls5C1160::fn_5c1160(int a) {
    if (*(int*)0x19e7fe8) fn_665e80();
    if (m22c) m22c->fn_5be610();
    if (m228) {
        fn_665ee0(m228);
        m228 = 0;
    }
    fn_645c20(a);
}

// ----------------------------------------------------------------------------
// Address: 0x005C3180 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_005C3180(void* self, void* _edx, void* a1) {
    BYTE* p = reinterpret_cast<BYTE*>(self);
    *reinterpret_cast<volatile void**>(p) = a1;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 4) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 8) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0xc) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x10) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x14) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x18) = 0;
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x1c) = 0;
    BYTE* v1 = *reinterpret_cast<BYTE**>(p);
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x20) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(v1) + 0x238);
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x24) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(v1) + 0x23c);
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x28) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(v1) + 0x230);
    *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(p) + 0x2c) = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(v1) + 0x234);
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x005C3320 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _TArr {
    void* Data;
    int Num;
    int Max;
};
typedef void* (__thiscall *ReallocFn)(void*, void* p, unsigned int a, unsigned int b);
void __fastcall Sub_005C3320(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<int*>(0x19e7fe8) != 0) return;
    if (*reinterpret_cast<int*>(0x19e7ff0) != 0) return;
    _TArr* a = reinterpret_cast<_TArr*>(this_ptr);
    a->Num = 0;
    if (a->Max != 0) {
        void* old = a->Data;
        a->Max = 0;
        if (old != 0) {
            void* m = *reinterpret_cast<void**>(0x19f29a4);
            if (m == 0) {
                Init_004050f0();
                m = *reinterpret_cast<void**>(0x19f29a4);
            }
            a->Data = reinterpret_cast<ReallocFn>((*reinterpret_cast<void***>(m))[2])(m, old, 0, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005C34B0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019c23e8;
extern void __cdecl Sub_00eb5510(void*, DWORD, DWORD, DWORD, DWORD);
void* __fastcall Sub_005C34B0(BYTE* self, void* _edx, void* a1) {
    volatile int f = 0;
    BYTE idx = *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x74);
    DWORD* table = &g_Dword_019c23e8;
    DWORD d = table[idx * 10];
    Sub_00eb5510(a1, 0x16814b4, *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x64), *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x68), d);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x005C52B0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AEBC0();

struct Helper_004AEBC0 { void __thiscall Sub_004AEBC0(int* p); };
struct Sub_005C52B0 {
    char pad[0x50];
    Helper_004AEBC0 m50;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_005C52B0::f(int a, int b) {
    if (a && b) {
        int tmp[2];
        tmp[0] = b;
        tmp[1] = a;
        m50.Sub_004AEBC0(tmp);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005C5360 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00f97860();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4; };
struct _Arr {
    _El* Data; int Num; int Max;
    void __thiscall Sub_00f97860(int, int);
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H5c {
    int pad[20];
    _Arr Arr;
    void __thiscall Sub_005c5360(int p);
};
void __thiscall _H5c::Sub_005c5360(int p) {
    if (p) {
        for (int i = Arr.Num - 1; i >= 0; --i) {
            if (Arr(i).m4 == p) Arr.Sub_00f97860(i, 1);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005C53D0 | Size: 98 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004867b0();
extern int __cdecl Sub_00f97860();

int __cdecl Sub_004867b0(int, int, int, int);
struct _El { int m0, m4; };
struct _Arr {
    _El* Data; int Num; int Max;
    void __thiscall Sub_00f97860(int, int);
    _El& operator()(int i) {
        if (i < 0 || (i >= Num && (i != 0 || Num != 0))) {
            Sub_004867b0(0x16540b8, 0x16540e4, 0x25d, 0x1653dd8);
        }
        return Data[i];
    }
};
struct _H5c2 {
    int pad[20];
    _Arr Arr;
    void __thiscall Sub_005c53d0(int p);
};
void __thiscall _H5c2::Sub_005c53d0(int p) {
    if (p) {
        for (int i = Arr.Num - 1; i > 0; --i) {
            if (Arr(i).m0 == p) Arr.Sub_00f97860(i, 1);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005C6010 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005C6010(void* this_ptr, void* _edx) {
    int flag = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x28);
    if ((flag & 1) && (!(flag & 2))) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005C6030 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_005C6030 { char pad[8]; void* m8; };
struct Sub_005C6030 {
    char pad[0x28];
    unsigned int m28;
    int __thiscall f(int a, Arg_005C6030* b);
};
int __thiscall Sub_005C6030::f(int a, Arg_005C6030* b) {
    if ((m28 & 1) && (!(m28 & 2) || b->m8 == this)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005C70B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S5C { unsigned char pad[0x4c]; float f; };
float __stdcall Sub_005C70B0(S5C* p, int b) { return p->f; }

// ----------------------------------------------------------------------------
// Address: 0x005C7150 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005c70c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005C7150(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;

    Sub_005c70c0(esi);

    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x48);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005C7220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005c7180(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005C7220(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_005c7180(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 176);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005CA3A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_005CA3A0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1681a34));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005CA3D0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub1C {
    int m0, m4;
    void __thiscall fn_5c5b70(void* Ar, int n);
};
struct Struct5C {
    unsigned char pad[0x1c];
    Sub1C* m1c;
    int m20;
    int m24;
};
struct MyAr {
    unsigned char pad[0xc];
    int mc;
    int m10;
    void __thiscall fn_401410(int* p, int n);
};
MyAr* __cdecl fn_5ca3d0(MyAr* Ar, Struct5C* s) {
    s->m1c->fn_5c5b70(Ar, 8);
    if (!Ar->m10 && Ar->mc < 0x2a) {
        s->m24 = (s->m1c->m4 == 0);
        return Ar;
    }
    Ar->fn_401410(&s->m24, 4);
    return Ar;
}

// ----------------------------------------------------------------------------
// Address: 0x005CAC20 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005CAC20(void* this_ptr, void* _edx) {
    DWORD* ecx = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x24);
    DWORD* eax = reinterpret_cast<DWORD*>((BYTE*)ecx + 0x10);
    ecx += 0x10;
    eax = reinterpret_cast<DWORD*>((BYTE*)eax + 0x10);
    return *eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005CAC30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407E70(...);
struct _H { void Sub_00407E70(DWORD); };
void* __stdcall Sub_005CAC30(void* a1, DWORD a2) {
    volatile int f = 0;
    reinterpret_cast<_H*>(a1)->Sub_00407E70(a2);
    return a1;
}

// ----------------------------------------------------------------------------
// Address: 0x005CAD20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005cac60(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005CAD20(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_005cac60(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005CB570 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005cb510(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005CB570(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005cb510(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005CB5A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_005CB5A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1681788;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005CB5C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_005CB5C0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16818d0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005CB7F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005cb670(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005CB7F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005cb670(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x280);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005CF360 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005CF360(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x1681af0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005CFB60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005cd630(...);
extern int __cdecl Sub_005b5280(...);
int __cdecl Sub_005CFB60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f4c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005cd630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b5280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005CFB90 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_5cfb90_1 {
    void Method_005cb5e0();
};

void __cdecl Sub_005CFB90(struct s_5cfb90_1* a1) {
    if (a1) {
        a1->Method_005cb5e0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005D0900 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5cd2d0(...);

struct Dispatcher_005D0900 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005D0900 {
    void Sub_5cd2d0();
    void* Sub_005D0900(unsigned char flags);
};
void* Target_005D0900::Sub_005D0900(unsigned char flags) {
    Sub_5cd2d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005D0900*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005D0940 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5cdec0(...);

struct Dispatcher_005D0940 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005D0940 {
    void Sub_5cdec0();
    void* Sub_005D0940(unsigned char flags);
};
void* Target_005D0940::Sub_005D0940(unsigned char flags) {
    Sub_5cdec0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005D0940*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005D1010 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005CECD0(...);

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
    void Sub_005CECD0();
    UBOOL Sub_005D1010(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005D1010(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005CECD0();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005D10B0 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005CEE80(...);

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
    void Sub_005CEE80();
    UBOOL Sub_005D10B0(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005D10B0(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005CEE80();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005D1150 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005CF040(...);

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
    void Sub_005CF040();
    UBOOL Sub_005D1150(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_005D1150(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_005CF040();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x005D13F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d0980(...);
extern int __cdecl Sub_005b7bf0(...);
int __cdecl Sub_005D13F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f50);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d0980(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005D17F0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_5ce600(int a);
    int __thiscall fn_5d10b0(int a, int b);
    void __thiscall Sub_005D17F0(int a);
};
void __thiscall ClsT::Sub_005D17F0(int a) {
    fn_5ce600(a);
    if (!fn_5d10b0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005D19E0 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_5d10b0(int a, int b);
};
void __cdecl fn_5ce6b0(SetObj*, SetObj*);
SetObj* __cdecl Sub_005D19E0(SetObj* dst, SetObj* src) {
    fn_5ce6b0(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_5d10b0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x005D1BD0 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_5cae80(int a);
    int __thiscall fn_9056d0(int a, int b);
    void __thiscall Sub_005D1BD0(int a);
};
void __thiscall ClsT::Sub_005D1BD0(int a) {
    fn_5cae80(a);
    if (!fn_9056d0(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005D1E10 | Size: 107 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FMalloc {
    virtual void* __thiscall dtor(int) = 0;
    virtual void* __thiscall Malloc(unsigned int, unsigned int) = 0;
    virtual void* __thiscall Realloc(void*, unsigned int, unsigned int) = 0;
    virtual void __thiscall Free(void*) = 0;
};
void __cdecl fn_4050f0();
#define GMalloc (*(FMalloc**)0x019F29A4)

struct HashAlloc {
    int Inline;
    int* Secondary;
    inline void Resize(int NewMax) {
        int* Old = Secondary;
        if (Old || NewMax) {
            FMalloc* m = GMalloc;
            if (!m) {
                fn_4050f0();
                m = GMalloc;
            }
            Secondary = (int*)m->Realloc(Old, NewMax * 4, 8);
        }
    }
};

struct SetObj {
    int pad0;
    int m4;
    char pad1[0xc];
    int m14;
    char pad2[0x14];
    int m2c;
    HashAlloc Hash;
    int m38;
    void __thiscall fn_9056d0(int a, int b);
};
void __cdecl fn_5cea50(SetObj*, SetObj*);
SetObj* __cdecl Sub_005D1E10(SetObj* dst, SetObj* src) {
    fn_5cea50(dst, src);
    if (dst->m14) {
        if (src->Hash.Secondary) {
            src->Hash.Resize(0);
        }
        src->m38 = 0;
        src->fn_9056d0(src->m4 - src->m2c, 0);
    }
    return dst;
}

// ----------------------------------------------------------------------------
// Address: 0x005D4B10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6546d0(...);

struct Dispatcher_005D4B10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005D4B10 {
    void Sub_6546d0();
    void* Sub_005D4B10(unsigned char flags);
};
void* Target_005D4B10::Sub_005D4B10(unsigned char flags) {
    Sub_6546d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005D4B10*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005D5BF0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d44b0();

struct _H005D5BF0 { void Sub_005d44b0(float); };
void __fastcall Sub_005D5BF0(BYTE* self, void* _edx, float v) { reinterpret_cast<_H005D5BF0*>(self + (-224))->Sub_005d44b0(v); }

// ----------------------------------------------------------------------------
// Address: 0x005D5F00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5d5970(...);

struct Dispatcher_005D5F00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_005D5F00 {
    void Sub_5d5970();
    void* Sub_005D5F00(unsigned char flags);
};
void* Target_005D5F00::Sub_005D5F00(unsigned char flags) {
    Sub_5d5970();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_005D5F00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005D8750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005d8590(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005D8750(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005d8590(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x258);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005D8AC0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005D8AC0(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x3d0);
}

// ----------------------------------------------------------------------------
// Address: 0x005D8AD0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d73f0(...);

struct _H5d73f0 { void __thiscall Sub_005d73f0(void*); };

int __fastcall Sub_005D8AD0(void* this_ptr, void* _edx) {
    DWORD field8 = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x8);
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    reinterpret_cast<_H5d73f0*>(newThis)->Sub_005d73f0((void*)field8);
    return 0xC;
}

// ----------------------------------------------------------------------------
// Address: 0x005D8AF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_005D8AF0(void* a1) {
    if (a1) {
        reinterpret_cast<_FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile unsigned long*>(a1) = 0x16827a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005D8C60 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d8920(...);

struct _H_5D8920 {
    void Sub_005d8920();
};
extern int __cdecl Sub_00b809c0(...);
int __fastcall Sub_005D8C60(void* this_ptr, void* _edx, int flags) {
    reinterpret_cast<_H_5D8920*>(this_ptr)->Sub_005d8920();
    if ((flags & 1) != 0) {
        Sub_00b809c0(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005D8D50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005d8ba0(...);
extern int __cdecl Sub_005b7130(...);
int __cdecl Sub_005D8D50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a97f40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005d8ba0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005b7130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005DB6E0 | Size: 105 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj5DB {
    char pad0[0x1d4];
    int m1d4;
    int m1d8;
    char pad1[0x48];
    int m224;
    int pad2;
    int m22c;
};
Obj5DB* __cdecl fn_5d8d80(int);
struct Cls5DB6E0 {
    void* vt;
    char pad[0x24];
    int m28;
    int __thiscall Sub_005DB6E0(int a);
};
int __thiscall Cls5DB6E0::Sub_005DB6E0(int a) {
    Obj5DB* p = fn_5d8d80(m28);
    if (p) {
        if (a == 0) return (p->m22c + 1) * (p->m224 + 1);
        if (a == 1) {
            typedef int (__thiscall *Fn2cc)(void*);
            return ((Fn2cc)(*(void***)this)[0x2cc / 4])(this);
        }
        if (a == 2) return p->m1d8 * p->m1d4;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005DE430 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_005DE430(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1682ee0));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005E24E0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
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
    virtual int v4c();
    virtual void w0();
    virtual void w1();
    virtual void w2();
    virtual void w3();
    virtual int v60();
    virtual void u0();
    virtual void u1();
    virtual int v6c();
    virtual void z0();
    virtual void z1();
    virtual void z2();
    virtual void z3();
    virtual void z4();
    virtual void z5();
    virtual void z6();
    virtual void z7();
    virtual void z8();
    virtual void z9();
    virtual void z10();
    virtual void z11();
    virtual int va0();
};
int __cdecl Target(int unused, Obj* o) {
    return (o->v60() || o->v6c() || o->v4c()) && !o->va0();
}

// ----------------------------------------------------------------------------
// Address: 0x005E2530 | Size: 104 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005E2530(int a, void* b) {
    typedef int (__thiscall *Fn0)(void*);
    if ((((Fn0)(*(void***)b)[0xa4 / 4])(b) || ((Fn0)(*(void***)b)[0x4c / 4])(b))
        && (((Fn0)(*(void***)b)[0x60 / 4])(b) || ((Fn0)(*(void***)b)[0x6c / 4])(b) || ((Fn0)(*(void***)b)[0x4c / 4])(b))
        && !((Fn0)(*(void***)b)[0xa0 / 4])(b)) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E2730 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c3550();

struct _H005E2730 { void Sub_006c3550(DWORD); };
void __fastcall Sub_005E2730(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H005E2730*>(self)->Sub_006c3550(a);
    void** f = *reinterpret_cast<void***>(reinterpret_cast<BYTE*>(self) + 0x4c);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(reinterpret_cast<void**>(*f)[18])(f, self);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2820 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c3550();

struct _H005E2820 { void Sub_006c3550(DWORD); };
void __fastcall Sub_005E2820(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H005E2820*>(self)->Sub_006c3550(a);
    void** f = *reinterpret_cast<void***>(reinterpret_cast<BYTE*>(self) + 0x4c);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(reinterpret_cast<void**>(*f)[20])(f, self);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2870 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005E2870(int a0, int a1) { return 5; }

// ----------------------------------------------------------------------------
// Address: 0x005E2880 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_005E2880 { unsigned char pad[440]; float val; float Sub_005E2880(); }; float T_005E2880::Sub_005E2880() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x005E28C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3910(...);
extern int __cdecl Sub_00ce41b0(...);
int __cdecl Sub_005E28C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe938);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cf3910(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce41b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E2940 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005E2940() { return 23607832; }

// ----------------------------------------------------------------------------
// Address: 0x005E2950 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Cls5E2950 {
    unsigned char pad[0x194];
    int m194;
    int __thiscall fn_a96d20(int a, int b, int c, int d, void** out, int f, int g, int h);
    int __thiscall fn_5e2950(int a, int b, int c, int d, void** out, int f, int g, int h);
};
int __thiscall Cls5E2950::fn_5e2950(int a, int b, int c, int d, void** out, int f, int g, int h) {
    if (!a && fn_a96d20(0, b, c, d, out, f, g, h)) {
        *out = &m194;
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E2A60 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Rect16 { int a, b, c, d; };
Rect16* __cdecl fn_4ceaa0(Rect16* out);
struct Cls5E2A60 {
    char pad[0xe0];
    Rect16 me0;
    Rect16 mf0;
    void __thiscall fn_6b7d10();
    void __thiscall Sub_005E2A60();
};
__declspec(safebuffers) void __thiscall Cls5E2A60::Sub_005E2A60() {
    Rect16 tmp;
    me0 = *fn_4ceaa0(&tmp);
    mf0 = *fn_4ceaa0(&tmp);
    fn_6b7d10();
}

// ----------------------------------------------------------------------------
// Address: 0x005E2C50 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B7FB0();

struct Sub_005E2C50 {
    char pad[0x10c];
    unsigned int b0 : 1;
    void __thiscall Sub_006B7FB0();
    void __thiscall f(unsigned int a);
};
void __thiscall Sub_005E2C50::f(unsigned int a) {
    if (b0 != a) {
        b0 = a;
        Sub_006B7FB0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005E2C80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Obj_005E2C80 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Method(void* self); };
struct Target_005E2C80 { unsigned char pad[0x4c]; Obj_005E2C80* field; void Sub_005E2C80(FFrame& Stack, void* Result); };
void Target_005E2C80::Sub_005E2C80(FFrame& Stack, void* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    if (field) field->Method(this);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2D70 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005E2D70(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x108) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E2E50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00453830(...);
extern int __cdecl Sub_004ABAF0(...);
extern int __cdecl Sub_004AD730(...);

void* __cdecl Sub_004AD730(void* p);
int __cdecl Sub_004ABAF0(...);
void __cdecl Sub_00453830(void* a, void* b, void* c);
void __cdecl Sub_005E2E50() {
    void* p = *reinterpret_cast<void**>(0x01a82ba0);
    if (p == 0) {
        *reinterpret_cast<void**>(0x01a82ba0) = Sub_004AD730(reinterpret_cast<void*>(0x01653c4c));
        Sub_004ABAF0();
        p = *reinterpret_cast<void**>(0x01a82ba0);
    }
    void* old = p;
    if (p == 0) {
        *reinterpret_cast<void**>(0x01a82ba0) = Sub_004AD730(reinterpret_cast<void*>(0x01653c4c));
        Sub_004ABAF0();
        p = *reinterpret_cast<void**>(0x01a82ba0);
    }
    Sub_00453830(p, *reinterpret_cast<void**>(0x01a98a00), old);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2EB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a98a04;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E2EB0()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a98a04, a);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2F10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E2F10()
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
    int ecx = *reinterpret_cast<int*>(0x1a98a08);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E2F70 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H005E2F70 { void __thiscall Sub_005E2F70(DWORD a0, DWORD a1); };
void __thiscall _H005E2F70::Sub_005E2F70(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x40) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x44) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x005E2FB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a98a0c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E2FB0()
{
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* a = g_Dword_01a82ba0;
    if (!g_Dword_01a82ba0) {
        g_Dword_01a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* b = g_Dword_01a82ba0;
    Sub_00453830(b, g_Dword_01a98a0c, a);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3180 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005E3180() { return 23608036; }

// ----------------------------------------------------------------------------
// Address: 0x005E3730 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Global100 { unsigned char pad[0x100]; void* m100; };
struct Cls5E3730 {
    void* vftable[0x70];
    void* __thiscall fn_5e3730(void* arg);
};
void* __thiscall Cls5E3730::fn_5e3730(void* arg) {
    typedef int (__thiscall *Fn198)(Cls5E3730*, void*);
    if (((Fn198)(*(void***)this)[0x198 / 4])(this, arg)) {
        return this;
    }
    Global100* g = *(Global100**)0x1aaa844;
    if (g) return g->m100;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3770 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005E3770(int a, int b, int* out, int d) {
    *out = -1;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3790 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_609 {
    unsigned char p0[0x308];
    int arr[3];
    __declspec(noinline) int __thiscall Sub_005E3790(int a, int b);
};
__declspec(noinline) int __thiscall Obj_609::Sub_005E3790(int a, int b) {
    int idx;
    if (a) idx = 1;
    else idx = b ? 2 : 0;
    return arr[idx];
}

// ----------------------------------------------------------------------------
// Address: 0x005E37C0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_005E37C0 {
    int* Sub_005E37C0(int arg_0);
};

int* Target_005E37C0::Sub_005E37C0(int arg_0) {
    // The disassembly shows:
    // mov eax, [ebp+8] (arg_0)
    // mov eax, [ecx + eax*4 + 0x300]
    // This implies 'this' is in ecx, and the function accesses 
    // an array of pointers/ints at offset 0x300.
    
    unsigned char* base = reinterpret_cast<unsigned char*>(this);
    int** table = reinterpret_cast<int**>(reinterpret_cast<BYTE*>(base) + 0x300);
    return table[arg_0];
}

// ----------------------------------------------------------------------------
// Address: 0x005E37E0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064eea0();

struct _T005E37E0 { void __thiscall Sub_0064eea0(int a); };
struct _H005E37E0 { void __thiscall Sub_005E37E0(int a); };
void __thiscall _H005E37E0::Sub_005E37E0(int a) {
    BYTE* p = *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(this) + 0x300);
    if (p) reinterpret_cast<_T005E37E0*>(p)->Sub_0064eea0(a);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3A40 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005E3A40(void* this_ptr, void* _edx, void* a1)
{
    unsigned char* p_this = reinterpret_cast<unsigned char*>(this_ptr);
    unsigned int val_8 = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p_this) + 8);
    unsigned int val_4 = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(p_this) + 4);
    
    unsigned int calc_edx = (val_8 + (val_8 * 4)) << 4;
    unsigned int calc_eax = (val_4 + (val_4 * 4)) << 4;
    
    void** vtbl = *reinterpret_cast<void***>(a1);
    void* method = vtbl[5];
    
    typedef void (__thiscall* FnType)(void*, unsigned int, unsigned int);
    reinterpret_cast<FnType>(method)(a1, calc_eax, calc_edx);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da030(...);
extern int __cdecl Sub_006eb840(...);
int __cdecl Sub_005E3AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fedc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006da030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006eb840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3B60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned long DWORD;
typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_005e3b00(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005E3B60(void* this_ptr, void* _edx, int a1)
{
    Sub_005e3b00(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x78);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3C70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_005E3C70(BYTE* self, void* _edx, float* a1) {
    float* d = reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x40);
    d[0] = a1[0];
    d[1] = a1[1];
    d[2] = a1[2];
}

// ----------------------------------------------------------------------------
// Address: 0x005E3C90 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005e3b90(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005E3C90(void* this_ptr, void* _edx, int a1)
{
    Sub_005e3b90(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5C);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005e3cc0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005E3DA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005e3cc0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x9c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006840c0(...);
extern int __cdecl Sub_0068ed50(...);
int __cdecl Sub_005E3DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006840c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0068ed50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005627b0(...);
extern int __cdecl Sub_00552b70(...);
int __cdecl Sub_005E3E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94264);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005627b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00552b70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005e3e30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005E3E90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005e3e30(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x170);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E3EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0063dae0(...);
extern int __cdecl Sub_0063f210(...);
int __cdecl Sub_005E3EC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0063dae0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0063f210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006948f0(...);
extern int __cdecl Sub_00687170(...);
int __cdecl Sub_005E3EF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9b3ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006948f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00687170();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00613630(...);
extern int __cdecl Sub_0061b900(...);
int __cdecl Sub_005E3FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A997A8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00613630(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0061b900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E3FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614530(...);
extern int __cdecl Sub_0061c030(...);
int __cdecl Sub_005E3FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614530(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00615af0(...);
extern int __cdecl Sub_0061c570(...);
int __cdecl Sub_005E4010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9986c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00615af0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0062b9e0(...);
extern int __cdecl Sub_0061cd90(...);
int __cdecl Sub_005E4040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0062b9e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061cd90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006164b0(...);
extern int __cdecl Sub_006214c0(...);
int __cdecl Sub_005E4070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a998a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006164b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006214c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E40A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006146b0(...);
extern int __cdecl Sub_0061c0f0(...);
int __cdecl Sub_005E40A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99800);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006146b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c0f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E40D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614830(...);
extern int __cdecl Sub_00621200(...);
int __cdecl Sub_005E40D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99808);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614830(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00621200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612f70(...);
extern int __cdecl Sub_006210e0(...);
int __cdecl Sub_005E4100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99784);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006210e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006148f0(...);
extern int __cdecl Sub_006212a0(...);
int __cdecl Sub_005E4130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9980c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006148f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006212a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614770(...);
extern int __cdecl Sub_006211a0(...);
int __cdecl Sub_005E4160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99804);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006211a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00616030(...);
extern int __cdecl Sub_0061c810(...);
int __cdecl Sub_005E4190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00616030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061c810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E41C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00617470(...);
extern int __cdecl Sub_0061d330(...);
int __cdecl Sub_005E41C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00617470(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061d330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E41F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00612970(...);
extern int __cdecl Sub_0061b300(...);
int __cdecl Sub_005E41F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99760);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00612970(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0061b300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006143b0(...);
extern int __cdecl Sub_00621140(...);
int __cdecl Sub_005E4220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a997f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006143b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00621140();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00614e30(...);
extern int __cdecl Sub_006213c0(...);
int __cdecl Sub_005E4250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00614e30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006213c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006152b0(...);
extern int __cdecl Sub_00627290(...);
int __cdecl Sub_005E4280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a99840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006152b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00627290();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E42B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0063b770(...);
extern int __cdecl Sub_00633b20(...);
int __cdecl Sub_005E42B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a999d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0063b770(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00633b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005E4BC0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub { int x; void __thiscall fn(int a, void* s, int b); };
struct S {
    char pad[0x24];
    Sub f24;
    Sub f28;
    Sub f2c;
    void __thiscall base_fn(int a);
    void __thiscall Target(int a);
};
void __thiscall S::Target(int a) {
    base_fn(a);
    f24.fn(a, (void*)0x1684820, 1);
    f28.fn(a, (void*)0x1684800, 1);
    f2c.fn(a, (void*)0x16847e4, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x005E4C10 | Size: 55 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005E4950();
extern int __cdecl Sub_00661BE0();

void __cdecl Sub_00661BE0(void* a1, void* p);
struct S {
    char pad[0x24];
    int f24, f28, f2c;
    void __thiscall Sub_005E4950(void* a1);
    void __thiscall Target(void* a1);
};
void __thiscall S::Target(void* a1) {
    Sub_005E4950(a1);
    Sub_00661BE0(a1, &f24);
    Sub_00661BE0(a1, &f28);
    Sub_00661BE0(a1, &f2c);
}

// ----------------------------------------------------------------------------
// Address: 0x005E4D10 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_005E4D10(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005E4D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_005e4d30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_005E4D90(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_005e4d30(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x005E4DC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E4DC0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a9ff70) == 0) {
        int eax = Sub_006b7630(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff70) = eax;
        Sub_006a8360();
    }

    int eax = *reinterpret_cast<int*>(0x1a989d0);
    int ecx = *reinterpret_cast<int*>(0x1a9ff70);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E4FD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E4FD0() {
    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x1a82ba0);

    if (*reinterpret_cast<int*>(0x1a9fdd4) == 0) {
        int eax = Sub_006d7f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fdd4) = eax;
        Sub_006a6a90();
    }

    int eax = *reinterpret_cast<int*>(0x1a989d8);
    int ecx = *reinterpret_cast<int*>(0x1a9fdd4);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E5030 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b83160();

struct _H5E5030 { void Sub_00b83160(); };
extern void __cdecl Sub_00b809c0(void*);
void* __fastcall Sub_005E5030(void* self, void* _edx, int flags) {
    reinterpret_cast<_H5E5030*>(self)->Sub_00b83160();
    if (flags & 1) {
        Sub_00b809c0(self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x005E51B0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E51B0()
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
    int ecx = *reinterpret_cast<int*>(0x1a989dc);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E5210 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E5210()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a9fdd4) == 0)
    {
        int eax = Sub_006d7f30(L"Engine");
        *reinterpret_cast<int*>(0x01a9fdd4) = eax;
        Sub_006a6a90();
    }

    int eax = *reinterpret_cast<int*>(0x01a989e0);
    int ecx = *reinterpret_cast<int*>(0x01a9fdd4);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E5380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00637810(...);
extern int __cdecl Sub_0064cde0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E5380()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a99a00) == 0)
    {
        int eax = Sub_00637810(L"Engine");
        *reinterpret_cast<int*>(0x01a99a00) = eax;
        Sub_0064cde0();
    }

    int eax = *reinterpret_cast<int*>(0x01a989e4);
    int ecx = *reinterpret_cast<int*>(0x01a99a00);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E53E0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V5E53E0 {
    virtual int v(int);
};
struct Obj5E53E0 {
    virtual void pad00(); virtual void pad04(); virtual void pad08(); virtual void pad0c();
    virtual void pad10(); virtual void pad14(); virtual void pad18(); virtual void pad1c();
    virtual void pad20(); virtual void pad24(); virtual void pad28(); virtual void pad2c();
    virtual void pad30(); virtual void pad34(); virtual void pad38(); virtual void pad3c();
    virtual void pad40(); virtual void pad44(); virtual void pad48();
    virtual int v4c();
    virtual int v50();
    virtual void pad54(); virtual void pad58(); virtual void pad5c();
    virtual void pad60(); virtual void pad64(); virtual void pad68(); virtual void pad6c();
    virtual void pad70(); virtual void pad74(); virtual void pad78(); virtual void pad7c();
    virtual void pad80(); virtual void pad84(); virtual void pad88(); virtual void pad8c();
    virtual void pad90(); virtual void pad94(); virtual void pad98(); virtual void pad9c();
    virtual int va0();
    virtual void pada4(); virtual void pada8();
    virtual int vac();
};
int __cdecl fn_005E53E0(int, Obj5E53E0* s) {
    return (s->vac() || s->v4c()) && !s->v50() && !s->va0();
}

// ----------------------------------------------------------------------------
// Address: 0x005E5AF0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_00406520 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_00406520 { void* vtbl; void* Sub_00406520(unsigned char flags); };
void* Target_00406520::Sub_00406520(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x1683820);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00406520*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x005E5BC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E5BC0()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a999f8) == 0)
    {
        int eax = Sub_00647ea0(L"Engine");
        *reinterpret_cast<int*>(0x01a999f8) = eax;
        Sub_006377b0();
    }

    int eax = *reinterpret_cast<int*>(0x01a989ec);
    int ecx = *reinterpret_cast<int*>(0x01a999f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005E5C20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005E5C20()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a9ff70) == 0)
    {
        int eax = Sub_006b7630(L"Engine");
        *reinterpret_cast<int*>(0x01a9ff70) = eax;
        Sub_006a8360();
    }

    int eax = *reinterpret_cast<int*>(0x01a989f0);
    int ecx = *reinterpret_cast<int*>(0x01a9ff70);

    Sub_00453830(ecx, eax, esi);
}

