// Auto-exported verified 100% MSVC 2010 matches for Slice_16 (219 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x006A7AF0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00542020(...);
void __fastcall Sub_006A7AF0(void* this_ptr, void* _edx) {
    int* edi = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x198);
    if (*edi) {
        Sub_00542020(this_ptr);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A7DC0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FVec3 { float X, Y, Z; };
FVec3 __fastcall Sub_006A7DC0(BYTE* self, void* _edx, int a2, int a3) {
    return *reinterpret_cast<FVec3*>(reinterpret_cast<BYTE*>(self) + 0x60);
}

// ----------------------------------------------------------------------------
// Address: 0x006A7DE0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H006A7DE0 { int __thiscall Sub_006A7DE0(void* a0, void* a1, void* a2); };
int __thiscall _H006A7DE0::Sub_006A7DE0(void* a0, void* a1, void* a2) {
    return a1 == this;
}

// ----------------------------------------------------------------------------
// Address: 0x006A7DF0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_006A7DF0(BYTE* self, void* _edx, float a1) {
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xcc) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8000 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_006A8000 {
    char pad[0x8c0];
    float m8c0;
    float __thiscall f(int a);
};
float __thiscall Sub_006A8000::f(int a) {
    return m8c0 > *(float*)0x01653DDC ? m8c0 : *(float*)0x016550F0;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8030 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3 { float x, y, z; };
struct SubDC { void* vftable[0x130]; };
struct Cls6A8030 {
    unsigned char pad[0xdc];
    SubDC* mdc;
    unsigned char pad2[0x898 - 0xe0];
    unsigned char b898;
    void __thiscall fn_6a8030(Vec3 v);
};
void __thiscall Cls6A8030::fn_6a8030(Vec3 v) {
    if (mdc) {
        typedef void (__thiscall *Fn494)(SubDC*, Cls6A8030*, int, Vec3);
        ((Fn494)(*(void***)mdc)[0x494 / 4])(mdc, this, (int)b898, v);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A8090 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006A8090(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xbc);
    if (value & 0x800000) {
        if (value & 0x1000000) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006A80D0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006A80D0(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xBC);
    return static_cast<int>((value >> 0x17) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8110 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A8110 { unsigned char pad[2412]; float val; float Sub_006A8110(); }; float T_006A8110::Sub_006A8110() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x006A8120 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006A8120(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xDC);
    if (val) return (int)val;
    return (int)(DWORD)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x006A82A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401cb0();

struct _S { int __thiscall Sub_00401cb0(); }; int __stdcall Sub_006a82a0(_S* s) { int r = 0; if (s) r = s->Sub_00401cb0(); return r; }

// ----------------------------------------------------------------------------
// Address: 0x006A82C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005cac20();

struct _S { int __thiscall Sub_005cac20(); }; int __stdcall Sub_006a82c0(_S* s) { int r = 0; if (s) r = s->Sub_005cac20(); return r; }

// ----------------------------------------------------------------------------
// Address: 0x006A82E0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A7A00();

struct Sub_006A82E0 {
    char pad[0xbc];
    unsigned int mBC;
    int __thiscall Sub_006A7A00(int a, int b, int c);
    int __thiscall f(int a, int b, int c);
};
int __thiscall Sub_006A82E0::f(int a, int b, int c) {
    if ((c & 0x2000000) && !(mBC & 0x40000000)) return 0;
    return Sub_006A7A00(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8320 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A7920(...);
struct Sub_006A8320 {
    char pad[0xbc];
    unsigned int mBC;
    int __thiscall Sub_006A7920(int a, int b, int c);
    int __thiscall f(int a, int b, int c);
};
int __thiscall Sub_006A8320::f(int a, int b, int c) {
    if ((c & 0x2000000) && !(mBC & 0x40000000)) return 0;
    return Sub_006A7920(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ec4;
extern void* g_Dword_1a9ff70;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_4765b0(...);
extern int __cdecl Sub_4540c0(...);
extern int __cdecl Sub_453830(...);
void Sub_006A8360() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ec4) {
        g_Dword_19f7ec4 = reinterpret_cast<void*>(Sub_4765b0(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4540c0();
    }
    Sub_453830(g_Dword_19f7ec4, g_Dword_1a9ff70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006A83C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_004765b0(...);
extern int __cdecl Sub_004540c0(...);
int __fastcall Sub_006A83C0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19F7EC4) == 0) {
        int res = Sub_004765b0(reinterpret_cast<const wchar_t*>(0x1653C4C));
        *reinterpret_cast<DWORD*>(0x19F7EC4) = res;
        Sub_004540c0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19F7EC4);
}

// ----------------------------------------------------------------------------
// Address: 0x006A85B0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(float); int pad[20]; unsigned char m54; void __thiscall Sub_006a85b0(float f); }; void __thiscall _H::Sub_006a85b0(float f) { if (m54 & 1) v89(f); }

// ----------------------------------------------------------------------------
// Address: 0x006A85E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H006A85E0 { void __thiscall Sub_006A85E0(BYTE v); };
void __thiscall _H006A85E0::Sub_006A85E0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0x58) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8660 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();

struct FVec3 {
    float X, Y, Z;
    FVec3& operator=(const FVec3& o) { X = o.X; Y = o.Y; Z = o.Z; return *this; }
};
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_006A8660(BYTE* self, void* _edx, BYTE* Stack, FVec3* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    FVec3 tmp;
    *Result = *(*reinterpret_cast<FVec3*(__thiscall***)(void*, FVec3*)>(self + 0x48))[8 / 4](self + 0x48, &tmp);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a47df0(...);
extern int __cdecl Sub_00a1d160(...);
int __cdecl Sub_006A8D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AADCA0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a47df0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00a1d160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721310(...);
extern int __cdecl Sub_006fa840(...);
int __cdecl Sub_006A8E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AA59B4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721310(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_006fa840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00598910(...);
extern int __cdecl Sub_0059d4f0(...);
int __cdecl Sub_006A8E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1A953BC);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00598910(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0059d4f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A8E90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a9ff98;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A8E90()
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
    Sub_00453830(b, g_Dword_01a9ff98, a);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8EF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
int __fastcall Sub_006A8EF0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A82BA0) == 0) {
        int res = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653C4C));
        *reinterpret_cast<DWORD*>(0x1A82BA0) = res;
        Sub_004abaf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A82BA0);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8F30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006A8F30()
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
    int ecx = *reinterpret_cast<int*>(0x1aa000c);
    Sub_00453830(eax, ecx, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A8FD0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00462040(void* this_ptr, void* _edx, int arg0);

void __fastcall Sub_006A8FD0(void* this_ptr, void* _edx)
{
    unsigned int v = *reinterpret_cast<unsigned int*>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x80);
    if (v)
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x54) = v;

    Sub_00462040(
        *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x54),
        _edx,
        0);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9010 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A9010 { unsigned char pad[124]; int val; void Sub_006A9010(); }; void T_006A9010::Sub_006A9010() { val = 0; }

// ----------------------------------------------------------------------------
// Address: 0x006A9020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ad8c0(...);
extern int __cdecl Sub_0099bbe0(...);
int __cdecl Sub_006A9020()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAD72C);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ad8c0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_0099bbe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A90F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa59b4;
extern void* g_Dword_1aa0010;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_721310(...);
extern int __cdecl Sub_6fa840(...);
extern int __cdecl Sub_453830(...);
void Sub_006A90F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa59b4) {
        g_Dword_1aa59b4 = reinterpret_cast<void*>(Sub_721310(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6fa840();
    }
    Sub_453830(g_Dword_1aa59b4, g_Dword_1aa0010, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9150 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721310(...);
extern int __cdecl Sub_006fa840(...);
int __fastcall Sub_006A9150(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1AA59B4) == 0) {
        int res = Sub_00721310(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AA59B4) = res;
        Sub_006fa840();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1AA59B4);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9190 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_006A9190(BYTE* self, void* _edx, DWORD u1, DWORD u2) {
    BYTE* p = *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(self) + 0xd0);
    if (p) {
        float d = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(p) + 0x68);
        if (d > *reinterpret_cast<const float*>(0x1653ddc))
            return *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0xc4) / d;
    }
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9360 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_006f8270(void);

void __fastcall Sub_006A9360(void* this_ptr, void* _edx) {
    Sub_006f8270();
    void* v = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xEC);
    if (v) {
        void* v2 = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xEC);
        float f1 = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0xC4);
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(v2) + 0x44) = f1;
        void* v3 = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xEC);
        float f2 = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(this_ptr) + 0xBC);
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(v3) + 0x5C) = f2;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006A9630 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __cdecl Sub_006A9630(int a) { return a == 2; }

// ----------------------------------------------------------------------------
// Address: 0x006A9690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce51f0(...);
extern int __cdecl Sub_00ce2a30(...);
int __cdecl Sub_006A9690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe870);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce51f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A96C0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H6A96C0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab0a8;
extern DWORD g_Dword_01aab0ac;
void __fastcall Sub_006A96C0(BYTE* self, void* _edx, DWORD a1, DWORD a2) {
    DWORD args[2];
    args[0] = a1;
    args[1] = a2;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H6A96C0*>(self)->Sub_004b73a0(g_Dword_01aab0a8, g_Dword_01aab0ac, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9710 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H6A9710 { DWORD Sub_004b73a0(DWORD, DWORD, int, BYTE*, int); };
extern DWORD g_Dword_01aab6c8;
extern DWORD g_Dword_01aab6cc;
BYTE __fastcall Sub_006A9710(BYTE* self) {
    BYTE b = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H6A9710*>(self)->Sub_004b73a0(g_Dword_01aab6c8, g_Dword_01aab6cc, 0, &b, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return b;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9A80 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A9A80(...);
struct UClass_00942060 {
    unsigned char pad[0x48];
    UClass_00942060* SuperClass;
};
struct UObject_00942060 {
    unsigned char pad[0x34];
    UClass_00942060* Class;
    FORCEINLINE UBOOL IsA(UClass_00942060* SomeBase) {
        for (UClass_00942060* TempClass = Class; TempClass; TempClass = TempClass->SuperClass) {
            if (TempClass == SomeBase) return TRUE;
        }
        return FALSE;
    }
};
extern UClass_00942060* g_Cls_00942060;
extern UClass_00942060* __cdecl CreateCls_00942060(const wchar_t* Name);
extern void __cdecl InitCls_00942060();
static FORCEINLINE UClass_00942060* StaticClass_00942060() {
    if (!g_Cls_00942060) {
        g_Cls_00942060 = CreateCls_00942060(L"Base");
        InitCls_00942060();
    }
    return g_Cls_00942060;
}
UObject_00942060* __cdecl Sub_006A9A80(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac690(...);
extern int __cdecl Sub_00a8cb50(...);
int __cdecl Sub_006A9AE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AADef8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac690(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00a8cb50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006a9b10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006A9B70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006a9b10(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9BA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A9BA0 { int val; void Sub_006A9BA0(); }; void T_006A9BA0::Sub_006A9BA0() { val = 23797260; }

// ----------------------------------------------------------------------------
// Address: 0x006A9BB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Init_004050f0();

int __fastcall Sub_006A9BB0(void* this_ptr, void* _edx, unsigned char flags) {
    void* esi = this_ptr;
    *reinterpret_cast<void**>(esi) = reinterpret_cast<void*>(0x16B1E0C);

    if ((flags & 1) != 0) {
        void* ecx = g_GlobalObj_19f29a4;
        if (!ecx) {
            Init_004050f0();
            ecx = g_GlobalObj_19f29a4;
        }

        void** vtbl = *reinterpret_cast<void***>(ecx);
        typedef void (__thiscall *VFunc)(void* this_ptr, void* arg);
        VFunc func = reinterpret_cast<VFunc>(vtbl[0xc / 4]);
        func(ecx, esi);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9C30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00853c80(...);
extern int __cdecl Sub_00835330(...);
int __cdecl Sub_006A9C30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AAC828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00853c80(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00835330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9C60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac210(...);
extern int __cdecl Sub_00a8caf0(...);
int __cdecl Sub_006A9C60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadee0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac210(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8caf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9C90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac5d0(...);
extern int __cdecl Sub_00aaf380(...);
int __cdecl Sub_006A9C90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadef4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac5d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aaf380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9CC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aac510(...);
extern int __cdecl Sub_00aaf320(...);
int __cdecl Sub_006A9CC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1AADEF0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aac510(reinterpret_cast<const wchar_t*>(0x1653C58));
        *g_ptr = eax;
        Sub_00aaf320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9E10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006A9E10() { return 23418636; }

// ----------------------------------------------------------------------------
// Address: 0x006A9EB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A9EB0 { int val; void Sub_006A9EB0(); }; void T_006A9EB0::Sub_006A9EB0() { val = 23798544; }

// ----------------------------------------------------------------------------
// Address: 0x006A9EC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_006A9EC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Delete(void* p); };
struct Target_006A9EC0 { void* vtbl; void* Sub_006A9EC0(unsigned char flags); };
void* Target_006A9EC0::Sub_006A9EC0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16b2310);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006A9EC0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006A9F60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_006A9F00(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006A9F60(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_006A9F00(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x48);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006A9FF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_006A9F90(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006A9FF0(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_006A9F90(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 100);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA0B0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006AA0B0 { int val; void Sub_006AA0B0(); }; void T_006AA0B0::Sub_006AA0B0() { val = 23799692; }

// ----------------------------------------------------------------------------
// Address: 0x006AA0C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce68a0(...);
extern int __cdecl Sub_00ce1470(...);
int __cdecl Sub_006AA0C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce68a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce1470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA0F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acde20(...);
extern int __cdecl Sub_00ace600(...);
int __cdecl Sub_006AA0F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae058);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acde20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ace600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009928a0(...);
extern int __cdecl Sub_0097b150(...);
int __cdecl Sub_006AA120()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad444);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009928a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0097b150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA150 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8b30(...);
extern int __cdecl Sub_0089f760(...);
int __cdecl Sub_006AA150()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008a8b30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089f760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA270 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_006AA210(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006AA270(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;

    Sub_006AA210(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x40);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA300 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_006AA300(float* p) {
    float one = *(float*)0x01654394;
    p[0] = one; p[1] = 0.0f; p[2] = one; p[3] = 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa2a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA330(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa2a0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006aa360(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA3C0(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa360(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 132);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA450 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec4_6AA { float x, y, z, w; };
struct Obj_6AA {
    __declspec(noinline) Vec4_6AA __thiscall Sub_006AA450();
};
__declspec(noinline) Vec4_6AA __thiscall Obj_6AA::Sub_006AA450() {
    Vec4_6AA r = { 1.0f, 1.0f, 0.0f, 0.0f };
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006AA510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa4b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA510(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa4b0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa540(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA5A0(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa540(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa5d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA630(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa5d0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa660(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA6C0(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa660(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x88);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA7E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa780(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA7E0(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa780(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa8d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA960(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa8d0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AA9F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006aa990(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AA9F0(void* this_ptr, void* _edx, int a1)
{
    Sub_006aa990(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x84);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AAA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_006aaa20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006AAA80(void* this_ptr, void* _edx, int a1)
{
    Sub_006aaa20(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xe8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006AAAB0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Base_012C2990 {
    virtual void VFunc_012C2990() {}
    ~Base_012C2990();
};
struct Sub_006AAAB0 : public Base_012C2990 {
    void InnerDtor_012C2990();
    ~Sub_006AAAB0();
};
Sub_006AAAB0::~Sub_006AAAB0() {
    InnerDtor_012C2990();
}

// ----------------------------------------------------------------------------
// Address: 0x006AAB50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce5db0(...);
extern int __cdecl Sub_00ce2e50(...);
int __cdecl Sub_006AAB50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce5db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce2e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAB80 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    char pad[0x9c];
    unsigned char f9c;
    char pad2[0xbc - 0x9d];
    int fbc;
    unsigned char fc0;
};

int __fastcall Sub_006AAB80(void* this_ptr, void* _edx) {
    Obj* obj = reinterpret_cast<Obj*>(this_ptr);
    if ((obj->fbc & 0x8000000) && (obj->f9c == 10 || obj->f9c == 7 || (obj->fc0 & 0x80))) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006AABB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31e70(...);
extern int __cdecl Sub_00d320f0(...);
int __cdecl Sub_006AABB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d44);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31e70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d320f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AABE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31db0(...);
extern int __cdecl Sub_00d30660(...);
int __cdecl Sub_006AABE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d30660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAC10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31cf0(...);
extern int __cdecl Sub_00d321b0(...);
int __cdecl Sub_006AAC10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31cf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d321b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d23cc0(...);
extern int __cdecl Sub_00d0d460(...);
int __cdecl Sub_006AAC40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abf804);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d23cc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d0d460();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAC70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cb0190(...);
extern int __cdecl Sub_00c85130(...);
int __cdecl Sub_006AAC70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cb0190(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c85130();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AACA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cb8810(...);
extern int __cdecl Sub_00c82cb0(...);
int __cdecl Sub_006AACA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abde68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cb8810(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c82cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AACD0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006AACD0 { int val; void Sub_006AACD0(); }; void T_006AACD0::Sub_006AACD0() { val = 23805540; }

// ----------------------------------------------------------------------------
// Address: 0x006AACE0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Dispatcher_006AACE0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_006AACE0 { void* vtbl; void* Sub_006AACE0(unsigned char flags); };
void* Target_006AACE0::Sub_006AACE0(unsigned char flags) {
    vtbl = reinterpret_cast<void*>(0x16b3e64);
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_006AACE0*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAD20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008c1db0(...);
extern int __cdecl Sub_008c0c00(...);
int __cdecl Sub_006AAD20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aaccf0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008c1db0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008c0c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAD90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b590(...);
extern int __cdecl Sub_00d2b650(...);
int __cdecl Sub_006AAD90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abefbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d2b590(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d2b650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de220(...);
extern int __cdecl Sub_009e31d0(...);
int __cdecl Sub_006AAEA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad908);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de220(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e31d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009de2e0(...);
extern int __cdecl Sub_009e3230(...);
int __cdecl Sub_006AAED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad90c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009de2e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009e3230();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAF50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c746a0(...);
extern int __cdecl Sub_00c5d770(...);
int __cdecl Sub_006AAF50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c746a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5d770();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAF80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c74820(...);
extern int __cdecl Sub_00c5c760(...);
int __cdecl Sub_006AAF80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdd20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c74820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c5c760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006AAFB0 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_019f7ec0;
extern int __cdecl Sub_006AAFB0(...);
extern int __cdecl Sub_006AAFB0(...);
extern int __cdecl Sub_006AAFB0(...);
int __cdecl Sub_006AAFB0(int a1, int a2, int a3) {
    if (!g_Dword_019f7ec0) {
        g_Dword_019f7ec0 = Sub_006AAFB0(0x1653c4c);
        Sub_006AAFB0();
    }
    return Sub_006AAFB0(g_Dword_019f7ec0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB010 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9b3ec;
extern void* g_Dword_1a9fdc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_685050(...);
extern int __cdecl Sub_68fa00(...);
extern int __cdecl Sub_453830(...);
void Sub_006AB010() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9b3ec) {
        g_Dword_1a9b3ec = reinterpret_cast<void*>(Sub_685050(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_68fa00();
    }
    Sub_453830(g_Dword_1a9b3ec, g_Dword_1a9fdc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB070 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00685050(...);
extern int __cdecl Sub_0068fa00(...);
int __fastcall Sub_006AB070(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9B3EC) == 0) {
        int res = Sub_00685050(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9B3EC) = res;
        Sub_0068fa00();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9B3EC);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB2A0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aacbd4;
extern void* g_Dword_1a9fdc8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_008a8b30(...);
extern int __cdecl Sub_0089f760(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006AB2A0()
{
    if (!g_Dword_1a82ba0)
    {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aacbd4)
    {
        g_Dword_1aacbd4 = reinterpret_cast<void*>(Sub_008a8b30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_0089f760();
    }
    Sub_00453830(g_Dword_1aacbd4, g_Dword_1a9fdc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB300 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008a8b30(...);
extern int __cdecl Sub_0089f760(...);
int __fastcall Sub_006AB300(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1aacbd4) == 0) {
        int res = Sub_008a8b30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aacbd4) = res;
        Sub_0089f760();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1aacbd4);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB5B0 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void Sub_00661be0(void* a1, void* a2);

int __cdecl Sub_006AB5B0(void* a1, void* a2)
{
    Sub_00661be0(a1, a2);
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 4));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 8));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0xC));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x10));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x14));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x18));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x1C));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x20));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x24));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x28));
    Sub_00661be0(a1, (void*)((BYTE*)a2 + 0x2C));
    return (int)a1;
}

// ----------------------------------------------------------------------------
// Address: 0x006AB7D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_6ab5b0(int a, int* p);
extern "C" int __cdecl fn_661be0(int a, int* p);
struct S {
    char pad[0xc0];
    int fc0;
    char pad2[0xf0 - 0xc4];
    int ff0, ff4;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    fn_661be0(fn_661be0(fn_6ab5b0(a, &fc0), &ff0), &ff4);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006AB8D0 | Size: 67 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn_661be0(int a, int* p);
struct S {
    char pad[0x74];
    int f74, f78, f7c;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    fn_661be0(fn_661be0(fn_661be0(a, &f74), &f78), &f7c);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x006AB920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006AB920(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b19e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006AB940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad3e8;
extern void* g_Dword_1a9fe6c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_96acd0(...);
extern int __cdecl Sub_944540(...);
extern int __cdecl Sub_453830(...);
void Sub_006AB940() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad3e8) {
        g_Dword_1aad3e8 = reinterpret_cast<void*>(Sub_96acd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_944540();
    }
    Sub_453830(g_Dword_1aad3e8, g_Dword_1a9fe6c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006AB9C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aad3e8;
extern void* g_Dword_1a9fec4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_96acd0(...);
extern int __cdecl Sub_944540(...);
extern int __cdecl Sub_453830(...);
void Sub_006AB9C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aad3e8) {
        g_Dword_1aad3e8 = reinterpret_cast<void*>(Sub_96acd0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_944540();
    }
    Sub_453830(g_Dword_1aad3e8, g_Dword_1a9fec4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006ABA20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096acd0(...);
extern int __cdecl Sub_00944540(...);
int __fastcall Sub_006ABA20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1AAD3E8) == 0) {
        int res = Sub_0096acd0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1AAD3E8) = res;
        Sub_00944540();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1AAD3E8);
}

// ----------------------------------------------------------------------------
// Address: 0x006ABA60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1a9ff50;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006ABA60() {
    if (g_Dword_1a82ba0 == 0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (g_Dword_19f7ecc == 0) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1a9ff50, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006ABAC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1a9ff54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476730(...);
extern int __cdecl Sub_454180(...);
extern int __cdecl Sub_453830(...);
void Sub_006ABAC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_476730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_454180();
    }
    Sub_453830(g_Dword_19f7ecc, g_Dword_1a9ff54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006ABB20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ecc;
extern void* g_Dword_1a9ff58;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476730(...);
extern int __cdecl Sub_00454180(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006ABB20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ecc) {
        g_Dword_19f7ecc = reinterpret_cast<void*>(Sub_00476730(L"Core"));
        Sub_00454180();
    }
    Sub_00453830(g_Dword_19f7ecc, g_Dword_1a9ff58, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006ACFF0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    char pad[0x9c];
    unsigned char f9c;
    char pad2[0xbc - 0x9d];
    int fbc;
    unsigned char fc0;
};
struct S {
    char pad[0xb8];
    int fb8;
    int __thiscall Target(Obj* o);
};
int __thiscall S::Target(Obj* o) {
    if ((fb8 & 0x800) && (o->fbc & 0x8000000) && (o->f9c == 10 || o->f9c == 7 || (o->fc0 & 0x80))) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006AD040 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj6AD {
    char pad0[0x9c];
    unsigned char m9c;
    char pad1[0x1b];
    unsigned int mb8;
    unsigned int mbc;
    unsigned int mc0;
};
struct Cls6AD040 {
    char pad0[0x9c];
    unsigned char m9c;
    char pad1[0x1b];
    unsigned int mb8;
    int __thiscall fn_6ad040(Obj6AD* a);
};
int __thiscall Cls6AD040::fn_6ad040(Obj6AD* a) {
    return (m9c == 10 && (a->mb8 & 0x200))
        || ((mb8 & 0x800) && (a->mbc & 0x8000000) && (a->m9c == 10 || a->m9c == 7 || (a->mc0 & 0x80)));
}

// ----------------------------------------------------------------------------
// Address: 0x006AEA70 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006AEA70(void* this_ptr, void* _edx) {
    int edx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
    if (edx >= 0) {
        void* ecx = *reinterpret_cast<void**>(this_ptr);
        int eax = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(ecx) + 0x40);
        if (edx < eax) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B3FE0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006B3FE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x166bf90;
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf5c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4010 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d2b590(...);
extern int __cdecl Sub_00d2b650(...);
extern int g_GlobalObj_01abefbc;

int __cdecl Sub_006B4010(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_GlobalObj_01abefbc == 0) {
        g_GlobalObj_01abefbc = Sub_00d2b590(L"Engine");
        Sub_00d2b650();
        if (g_GlobalObj_01abefbc == 0) {
            return param_1;
        }
    }
    int local_4 = *(int *)(param_1 + 0x34);
    while (1) {
        if (local_4 == 0) {
            break;
        }
        if (local_4 == g_GlobalObj_01abefbc) {
            return param_1;
        }
        local_4 = *(int *)(local_4 + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B42B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31db0(...);
extern int __cdecl Sub_00d30660(...);
extern int g_GlobalObj_01ac3d40;

int __cdecl Sub_006B42B0(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_GlobalObj_01ac3d40 == 0) {
        g_GlobalObj_01ac3d40 = Sub_00d31db0(L"Engine");
        Sub_00d30660();
        if (g_GlobalObj_01ac3d40 == 0) {
            return param_1;
        }
    }
    int local_4 = *(int *)(param_1 + 0x34);
    while (1) {
        if (local_4 == 0) {
            break;
        }
        if (local_4 == g_GlobalObj_01ac3d40) {
            return param_1;
        }
        local_4 = *(int *)(local_4 + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B4340 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006B4340(void* a1) {
    if (a1 != nullptr) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<volatile DWORD*>(a1) = 0x16b1ca0;
        *reinterpret_cast<volatile DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x5c) = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4370 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006B4370(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16b1e50;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16b1e1c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B43A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006B43A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16b2020;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16b1fec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B43D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006B43D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b21c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B43F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006B43F0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b23b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006B4410(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b2500;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4430 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006B4430(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16B2648;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4450 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006B4450(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b28f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4470 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4470(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x5c) = 0;
        *reinterpret_cast<DWORD*>(a1) = 0x16b2a48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B44A0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B44A0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b2bb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B44D0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B44D0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b2d28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4500 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4500(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b2e98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4530 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4530(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b3008;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4560 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4560(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b3178;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4590 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4590(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b32e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B45C0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B45C0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b3458;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B45F0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B45F0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b35c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4620 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4620(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b3738;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4650 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4650(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b38a8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B4680 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006B4680(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[92 / 4] = 0;
        p[0 / 4] = 0x16b3a18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B46B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_006B46B0 {
    void Sub_004ac0c0();
};

void __cdecl Sub_006B46B0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_006B46B0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b3b88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B46D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006B46D0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b3cd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006B46F0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006B46F0(void* this_ptr, void* _edx) {
    void* eax = *reinterpret_cast<void**>(this_ptr);
    if (eax) {
        int ecx = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
        if (ecx >= 0) {
            if (ecx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 0x490)) {
                return 1;
            }
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B87F0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _H6B87F0 { void Sub_004065c0(DWORD); };
int __fastcall Sub_006B87F0(void* self, void* _edx, void* a1, int a2) {
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c)) {
        return 1;
    }
    reinterpret_cast<_H6B87F0*>(a1)->Sub_004065c0(0x16b48c8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B88A0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0(...);
struct Helper_004065C0 { void __thiscall Sub_004065C0(const wchar_t* a); };
struct Sub_006B88A0 {
    char pad[0x7c];
    int m7c;
    int __thiscall f(Helper_004065C0* a, void* b);
};
int __thiscall Sub_006B88A0::f(Helper_004065C0* a, void* b) {
    if (m7c) return 1;
    a->Sub_004065C0(L"Error_CouldNotCreateActor_NoPhysicsAsset");
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B89B0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub7C { int m0, m4; unsigned long long flags; };
struct MyStr { void __thiscall fn_4065c0(const wchar_t* s); };
struct Cls6B89B0 {
    unsigned char pad[0x7c];
    Sub7C* m7c;
    int __thiscall fn_6b89b0(MyStr* out, int unused);
};
int __thiscall Cls6B89B0::fn_6b89b0(MyStr* out, int unused) {
    if (m7c && (m7c->flags & 0x400ULL)) return 1;
    out->fn_4065c0((const wchar_t*)0x16b4ac8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B89F0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0(...);
struct Helper_004065C0 {
    void __thiscall Sub_004065C0(const wchar_t* a);
};

struct Sub_00EDB4C0 {
    char pad[0x7C];
    int m7C;
    int __thiscall f(Helper_004065C0* a, void* b);
};

int __thiscall Sub_00EDB4C0::f(Helper_004065C0* a, void* b) {
    if (m7C) return 1;
    a->Sub_004065C0(L"Error_CouldNotCreateActor_NoLensFlare");
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B8A20 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0(...);

extern wchar_t wstr_016b4b68[];
struct H4065c0 { void __thiscall Sub_004065c0(const wchar_t*); };
struct S { char pad[0x7c]; int f7c; unsigned char f80; };
int __fastcall Sub_006B8A20(void* this_ptr, void* _edx, void* a1, int a2) {
    S* s = reinterpret_cast<S*>(this_ptr);
    int result = 0;
    if ((s->f7c == 0 && (s->f80 & 1) == 0) || a2 != 0) {
        reinterpret_cast<H4065c0*>(a1)->Sub_004065c0(wstr_016b4b68);
    } else {
        result = 1;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x006B8C30 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065C0();

struct Helper_004065C0 { void __thiscall Sub_004065C0(int a); };
struct Sub_006B8C30 {
    char pad[0x88];
    int m88;
    int __thiscall f(Helper_004065C0* a, int b);
};
int __thiscall Sub_006B8C30::f(Helper_004065C0* a, int b) {
    if (m88) return 1;
    a->Sub_004065C0(0x016B4BE8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006B9280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4cc0(...);
extern int __cdecl Sub_006a6af0(...);
int __cdecl Sub_006B9280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006B9390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5800(...);
extern int __cdecl Sub_006a6cd0(...);
int __cdecl Sub_006B9390()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5800(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006B93C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b5680(...);
extern int __cdecl Sub_006a6bb0(...);
int __cdecl Sub_006B93C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fecc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b5680(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a6bb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006B9410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7870(...);
extern int __cdecl Sub_006a8400(...);
int __cdecl Sub_006B9410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b7870(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a8400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006B95D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe28;
extern void* g_Dword_1a9fe30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b4cc0(...);
extern int __cdecl Sub_6a6af0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B95D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe28) {
        g_Dword_1a9fe28 = reinterpret_cast<void*>(Sub_6b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6af0();
    }
    Sub_453830(g_Dword_1a9fe28, g_Dword_1a9fe30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe28;
extern void* g_Dword_1a9fe34;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b4cc0(...);
extern int __cdecl Sub_6a6af0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B9630() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe28) {
        g_Dword_1a9fe28 = reinterpret_cast<void*>(Sub_6b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6af0();
    }
    Sub_453830(g_Dword_1a9fe28, g_Dword_1a9fe34, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe28;
extern void* g_Dword_1a9fe38;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b4cc0(...);
extern int __cdecl Sub_6a6af0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B9690() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe28) {
        g_Dword_1a9fe28 = reinterpret_cast<void*>(Sub_6b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6af0();
    }
    Sub_453830(g_Dword_1a9fe28, g_Dword_1a9fe38, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B96F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe28;
extern void* g_Dword_1a9fe54;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b4cc0(...);
extern int __cdecl Sub_6a6af0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B96F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe28) {
        g_Dword_1a9fe28 = reinterpret_cast<void*>(Sub_6b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6af0();
    }
    Sub_453830(g_Dword_1a9fe28, g_Dword_1a9fe54, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9750 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006b4cc0(...);
extern int __cdecl Sub_006a6af0(...);
int __fastcall Sub_006B9750(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FE28) == 0) {
        int res = Sub_006b4cc0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FE28) = res;
        Sub_006a6af0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FE28);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fecc;
extern void* g_Dword_1a9fed0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b5680(...);
extern int __cdecl Sub_6a6bb0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B9790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fecc) {
        g_Dword_1a9fecc = reinterpret_cast<void*>(Sub_6b5680(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6bb0();
    }
    Sub_453830(g_Dword_1a9fecc, g_Dword_1a9fed0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B97F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006b5680(...);
extern int __cdecl Sub_006a6bb0(...);
extern int __cdecl Sub_00685050(...);
extern int __cdecl Sub_0068fa00(...);
int __fastcall Sub_006B97F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FECC) == 0) {
        int res = Sub_006b5680(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FECC) = res;
        Sub_006a6bb0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FECC);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9830 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff10;
extern void* g_Dword_1a9ff14;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b5800(...);
extern int __cdecl Sub_6a6cd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B9830() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff10) {
        g_Dword_1a9ff10 = reinterpret_cast<void*>(Sub_6b5800(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6cd0();
    }
    Sub_453830(g_Dword_1a9ff10, g_Dword_1a9ff14, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006B9890 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006b5800(...);
extern int __cdecl Sub_006a6cd0(...);
extern int __cdecl Sub_00685050(...);
extern int __cdecl Sub_0068fa00(...);
int __fastcall Sub_006B9890(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FF10) == 0) {
        int res = Sub_006b5800(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FF10) = res;
        Sub_006a6cd0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FF10);
}

// ----------------------------------------------------------------------------
// Address: 0x006B98D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe28;
extern void* g_Dword_1a9ff30;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b4cc0(...);
extern int __cdecl Sub_6a6af0(...);
extern int __cdecl Sub_453830(...);
void Sub_006B98D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe28) {
        g_Dword_1a9fe28 = reinterpret_cast<void*>(Sub_6b4cc0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6af0();
    }
    Sub_453830(g_Dword_1a9fe28, g_Dword_1a9ff30, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006BB6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1a9ff74;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006b7630(...);
extern int __cdecl Sub_006a8360(...);
extern int __cdecl Sub_00453830(...);
void Sub_006BB6D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_006b7630(L"Engine"));
        Sub_006a8360();
    }
    Sub_00453830(g_Dword_1a9ff70, g_Dword_1a9ff74, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006BB730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1a9ff78;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_006BB730() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1a9ff78, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006BB790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff70;
extern void* g_Dword_1a9ff84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7630(...);
extern int __cdecl Sub_6a8360(...);
extern int __cdecl Sub_453830(...);
void Sub_006BB790() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff70) {
        g_Dword_1a9ff70 = reinterpret_cast<void*>(Sub_6b7630(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8360();
    }
    Sub_453830(g_Dword_1a9ff70, g_Dword_1a9ff84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006BB7F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff88;
extern void* g_Dword_1a9ff8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b7870(...);
extern int __cdecl Sub_6a8400(...);
extern int __cdecl Sub_453830(...);
void Sub_006BB7F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff88) {
        g_Dword_1a9ff88 = reinterpret_cast<void*>(Sub_6b7870(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8400();
    }
    Sub_453830(g_Dword_1a9ff88, g_Dword_1a9ff8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006BB850 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006b7870(...);
extern int __cdecl Sub_006a8400(...);
int __fastcall Sub_006BB850(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1A9FF88) == 0) {
        int res = Sub_006b7870(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FF88) = res;
        Sub_006a8400();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1A9FF88);
}

// ----------------------------------------------------------------------------
// Address: 0x006BBAA0 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_6BB { virtual void f(); };
struct Target_6BB {
    unsigned char pad[0x48];
    Iface_6BB iface;
    Target_6BB* self_ptr() { return this; }
};
struct Pair_6BB {
    Target_6BB* obj;
    Iface_6BB* ifc;
    Pair_6BB(Target_6BB* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Holder_6BB {
    unsigned char pad[0x48];
    __declspec(noinline) Pair_6BB __thiscall Sub_006BBAA0();
};
__declspec(noinline) Pair_6BB __thiscall Holder_6BB::Sub_006BBAA0() {
    Target_6BB* p = (Target_6BB*)((char*)this - 0x48);
    return Pair_6BB(p);
}

// ----------------------------------------------------------------------------
// Address: 0x006BBAD0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00db8ea0();

struct _H { void Sub_00db8ea0(DWORD*); };
void __fastcall Sub_006BBAD0(BYTE* self, void* _edx, DWORD a1) {
    if (a1) {
        reinterpret_cast<_H*>(reinterpret_cast<BYTE*>(self) + 0x5c)->Sub_00db8ea0(&a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C0500 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_006C03E0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C0500(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C03E0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006c0530(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0590(void* this_ptr, void* _edx, int a1)
{
    Sub_006c0530(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x8c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_006c05c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0620(void* this_ptr, void* _edx, int a1)
{
    Sub_006c05c0(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x80);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C06B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_006C0650(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C06B0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006C0650(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x7c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006c06e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0740(void* this_ptr, void* _edx, int a1)
{
    Sub_006c06e0(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 148);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C07D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006c0770(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C07D0(void* this_ptr, void* _edx, int a1)
{
    Sub_006c0770(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 148);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C08F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c0890(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C08F0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c0890(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0A10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_006C09b0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C0A10(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C09b0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0AD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _S { void __thiscall Sub_004065c0(int); }; int __stdcall Sub_006c0ad0(_S* s, int b) { s->Sub_004065c0(0x16b5fb0); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x006C0B50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_006C0AF0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C0B50(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C0AF0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0BE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c0b80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0BE0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c0b80(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x8c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006c0c10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0C70(void* this_ptr, void* _edx, int a1)
{
    Sub_006c0c10(this_ptr);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 140);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0CA0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _S { void __thiscall Sub_004065c0(int); }; int __stdcall Sub_006c0ca0(_S* s, int b) { s->Sub_004065c0(0x16b6450); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x006C0D20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_006C0CC0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C0D20(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C0CC0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x7c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c0d50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0DB0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c0d50(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0E70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void* __fastcall Sub_006C0DE0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C0E70(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C0DE0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x54);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c0ea0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C0F40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006c0ea0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C0F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b4d80(...);
extern int __cdecl Sub_006b9570(...);
int __cdecl Sub_006C0F70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006b4d80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006b9570();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006C0FA0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b9440();

struct _H { int m0, m4; void __thiscall Sub_006b9440(); _H* __thiscall Sub_006c0fa0(int a); }; _H* __thiscall _H::Sub_006c0fa0(int a) { m0 = a; m4 = -1; Sub_006b9440(); return this; }

// ----------------------------------------------------------------------------
// Address: 0x006C0FC0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00EB5510();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_00EB5510(int fmt, int a, int b, int c);
struct S {
    char pad[0x60];
    int f60;
    unsigned char f64;
    FString __thiscall Target();
};
FString __thiscall S::Target() {
    return Sub_00EB5510(0x16b6a08, f60, f60, ((int*)0x19c23e8)[f64 * 10]);
}

// ----------------------------------------------------------------------------
// Address: 0x006C30B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006bdfb0(...);
int __fastcall Sub_006c30b0(void* this_ptr, void* _edx) {
    DWORD field = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x28);
    return Sub_006bdfb0(field);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3220 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c1680();
extern int __cdecl Sub_008aa3a0();
extern int __cdecl Sub_00ad8fe0();

struct _HF006C3220 { void Sub_008aa3a0(); };
struct _HG006C3220 { void Sub_00ad8fe0(); };
struct _H006C3220 { void Sub_006c1680(DWORD); };
void __fastcall Sub_006C3220(BYTE* self, void* _edx, DWORD a) {
    _HF006C3220* f = *reinterpret_cast<_HF006C3220**>(reinterpret_cast<BYTE*>(self) + 0x198);
    if (f) f->Sub_008aa3a0();
    reinterpret_cast<_H006C3220*>(self)->Sub_006c1680(a);
    (*reinterpret_cast<_HG006C3220**>(0x1aae044))->Sub_00ad8fe0();
}

// ----------------------------------------------------------------------------
// Address: 0x006C3380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff78;
extern void* g_Dword_1a9ff80;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6b76f0(...);
extern int __cdecl Sub_6bb730(...);
extern int __cdecl Sub_453830(...);
void Sub_006C3380() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff78) {
        g_Dword_1a9ff78 = reinterpret_cast<void*>(Sub_6b76f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6bb730();
    }
    Sub_453830(g_Dword_1a9ff78, g_Dword_1a9ff80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006C33E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006b76f0(...);
extern int __cdecl Sub_006bb730(...);
int __fastcall Sub_006C33E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FF78) == 0) {
        int res = Sub_006b76f0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FF78) = res;
        Sub_006bb730();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FF78);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3550 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr54 { void __thiscall fn_11f63b0(void** p); };
struct Sub50 { unsigned char pad[0x54]; Arr54 arr; };
struct Sub4C { void* vftable[0x20]; };
struct Cls6C3550 {
    unsigned char pad[0x4c];
    Sub4C* m4c;
    Sub50* m50;
    unsigned int m54;
    void __thiscall fn_6c3550(void* _edx);
};

void __thiscall Cls6C3550::fn_6c3550(void* _edx) {
    m54 &= ~1;
    if (m50) {
        void* tmp = this;
        m50->arr.fn_11f63b0(&tmp);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C36F0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arr54 { void __thiscall fn_11f63b0(void** p); };
struct Sub50 { unsigned char pad[0x54]; Arr54 arr; };
struct Sub4C { void* vftable[0x20]; };
struct Cls6C36F0 {
    unsigned char pad[0x4c];
    Sub4C* m4c;
    Sub50* m50;
    unsigned int m54;
    void __thiscall fn_6c36f0(int unused);
};
void __thiscall Cls6C36F0::fn_6c36f0(int unused) {
    m54 &= ~1;
    if (m50) {
        void* tmp = this;
        m50->arr.fn_11f63b0(&tmp);
    }
    typedef void (__thiscall *Fn64)(Sub4C*, Cls6C36F0*);
    ((Fn64)(*(void***)m4c)[0x64 / 4])(m4c, this);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3810 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006B7F00();
extern int __cdecl Sub_011F63B0();

struct Helper_011F63B0 { void __thiscall Sub_011F63B0(int* a); };
struct Sub_006C3810 {
    char pad[0x5c];
    Helper_011F63B0 m5c;
    int m60;
    void __thiscall Sub_006B7F00();
    void __thiscall f(int a);
};
void __thiscall Sub_006C3810::f(int a) {
    if (a) m5c.Sub_011F63B0(&a);
    if (!m60) Sub_006B7F00();
}

// ----------------------------------------------------------------------------
// Address: 0x006C38A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c3840(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C38A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c3840(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c38d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C3930(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c38d0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 128);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C39C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c3960(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C39C0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c3960(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 140);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006c39f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C3A50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c39f0(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x84);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C3AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c3a80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C3AE0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c3a80(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 132);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C4E90 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006AE740();
extern int __cdecl Sub_006C4C10();

void __cdecl Sub_006C4C10(int p, int f7c);
struct S {
    char pad[0x7c];
    int f7c;
    int __thiscall Sub_006AE740(int a1, int a2, int a3);
    int __thiscall Target(int a1, int a2, int a3);
};
int __thiscall S::Target(int a1, int a2, int a3) {
    int p = Sub_006AE740(a1, a2, a3);
    if (!p) return 0;
    Sub_006C4C10(p, f7c);
    return p;
}

// ----------------------------------------------------------------------------
// Address: 0x006C51F0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c4c10(...);
void __fastcall Sub_006C51F0(void* this_ptr, void* _edx) {
    void** field_0x188 = *reinterpret_cast<void***>((BYTE*)this_ptr + 0x188);
    if (!field_0x188) {
        return;
    }
    if (*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(field_0x188) + 0x5c)) {
        return;
    }
    Sub_006c4c10(this_ptr, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006C64F0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl fn_504ea0(void* out, void* fmt, float a, float b);
struct Cls6C64F0 {
    unsigned char pad[0x120];
    float f120, f124;
    void* __thiscall fn_6c64f0(void* out, int unused);
};
void* __thiscall Cls6C64F0::fn_6c64f0(void* out, int unused) {
    volatile int z = 0;
    fn_504ea0(out, (void*)0x16b742c, f120, f124);
    return out;
}

// ----------------------------------------------------------------------------
// Address: 0x006C6920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6920(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b4e70;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6940(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b4fe0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6960(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5150;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6980(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b52c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C69A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C69A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C69C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C69C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b55a0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C69E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_006C69E0 {
    void Sub_004ac0c0();
};

void __cdecl Sub_006C69E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_006C69E0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16B5710;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6A00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6A00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5880;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6A20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6A20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b59f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6A40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6A40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5b60;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6A60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6A60(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5cd0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6A80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6A80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b5e40;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6AA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_006C6AA0 {
    void Sub_004ac0c0();
};

void __cdecl Sub_006C6AA0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_006C6AA0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16B6000;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6AC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6AC0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6170;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6AE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6AE0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b62e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6B00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6B00(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6498;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6B20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6B20(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6608;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6B40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C6B40(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6750;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C6D80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_006C6CE0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006C6D80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006C6CE0(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x6c);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C7060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c6fc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C7060(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c6fc0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 160);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C7650 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7f00();
extern int __cdecl Sub_006c37a0();

struct _H006C7650 { void Sub_006c37a0(); void Sub_006b7f00(); };
void __fastcall Sub_006C7650(BYTE* self, void* _edx, float v) {
    float x = *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x68) - v;
    *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x68) = x;
    if (0.0f >= x) {
        reinterpret_cast<_H006C7650*>(self)->Sub_006c37a0();
        reinterpret_cast<_H006C7650*>(self)->Sub_006b7f00();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C7680 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C7680(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6ac0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C76A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C76A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6c30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C76E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C76E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b6f10;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C7700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C7700(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b7080;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C7720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006C7720(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b71f0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C8B80 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006bbc20();

extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
struct _H6C8B80 { DWORD Sub_006bbc20(DWORD); };
extern DWORD __cdecl Sub_006bf1c0(DWORD);
void __fastcall Sub_006C8B80(BYTE* self, void* _edx, void* a1) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    DWORD x = reinterpret_cast<_H6C8B80*>(a1)->Sub_006bbc20(g_Dword_01aadefc);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c) = x ? Sub_006bf1c0(x) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006C8BE0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006BBC20(...);

extern void* g_Global_1abdd20;
extern int __cdecl Sub_c74820(...);
extern int __cdecl Sub_c5c760(...);
struct ArgObj_006C8BE0 { void* Sub_006BBC20(void* g); };
extern int __cdecl Sub_006BF3A0(...);
struct Target_006C8BE0 { unsigned char pad[0x7c]; void* field; void Sub_006C8BE0(ArgObj_006C8BE0* obj); };
void Target_006C8BE0::Sub_006C8BE0(ArgObj_006C8BE0* obj) {
    if (!g_Global_1abdd20) {
        g_Global_1abdd20 = reinterpret_cast<void*>(Sub_c74820(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_c5c760();
    }
    void* r = obj->Sub_006BBC20(g_Global_1abdd20);
    field = r ? reinterpret_cast<void*>(Sub_006BF3A0(r)) : 0;
}

