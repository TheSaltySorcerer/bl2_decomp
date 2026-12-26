// Auto-exported verified 100% MSVC 2010 matches for Slice_16 (363 functions)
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
// Address: 0x006A7FB0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00756980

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
match:0x006A82E0

// ----------------------------------------------------------------------------
// Address: 0x006A8360 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00477860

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
// Address: 0x006A8400 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x01008100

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
// Address: 0x006A86B0 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x006A8700 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A8660

// ----------------------------------------------------------------------------
// Address: 0x006A89A0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004527F0

// ----------------------------------------------------------------------------
// Address: 0x006A8A10 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00779980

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
// Address: 0x006A8DA0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A8E00 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
match:0x00E3F690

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
match:0x0064A5F0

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
// Address: 0x006A9590 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A9590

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
// Address: 0x006A99C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A99C0

// ----------------------------------------------------------------------------
// Address: 0x006A9A20 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A9A20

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
// Address: 0x006A9B10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A9B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A9BA0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A9BA0 { int val; void Sub_006A9BA0(); }; void T_006A9BA0::Sub_006A9BA0() { val = 23797260; }

// ----------------------------------------------------------------------------
// Address: 0x006A9BB0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A9BB0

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
// Address: 0x006A9CF0 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005444C0

// ----------------------------------------------------------------------------
// Address: 0x006A9D50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A9D80 | Size: 96 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A9D80

// ----------------------------------------------------------------------------
// Address: 0x006A9DE0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A9E10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_006A9E10() { return 23418636; }

// ----------------------------------------------------------------------------
// Address: 0x006A9E20 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A9E80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A9EB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006A9EB0 { int val; void Sub_006A9EB0(); }; void T_006A9EB0::Sub_006A9EB0() { val = 23798544; }

// ----------------------------------------------------------------------------
// Address: 0x006A9EC0 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006A9EC0

// ----------------------------------------------------------------------------
// Address: 0x006A9F00 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A9F60 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006A9F90 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006A9FF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA020 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA020

// ----------------------------------------------------------------------------
// Address: 0x006AA080 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x006AA180 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA180

// ----------------------------------------------------------------------------
// Address: 0x006AA1E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA210 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006AA270 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA2A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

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
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006AA360 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

// ----------------------------------------------------------------------------
// Address: 0x006AA3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA3F0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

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
// Address: 0x006AA480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006AA4B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA540 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA5A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA5D0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA630 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA660 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA6F0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA780 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA4B0

// ----------------------------------------------------------------------------
// Address: 0x006AA7E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AA810 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

// ----------------------------------------------------------------------------
// Address: 0x006AA870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA450

// ----------------------------------------------------------------------------
// Address: 0x006AA8A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006AA8D0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

// ----------------------------------------------------------------------------
// Address: 0x006AA930 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA450

// ----------------------------------------------------------------------------
// Address: 0x006AA960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006AA990 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006AA2A0

// ----------------------------------------------------------------------------
// Address: 0x006AA9F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006AAA20 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004015D0

// ----------------------------------------------------------------------------
// Address: 0x006AAA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x006AAB20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004041B0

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
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
extern void* g_Vtbl_00F895A0;

struct Target_00F895A0 {
    void* vtbl;
    Target_00F895A0* Sub_00F895A0(char flags);
};

Target_00F895A0* Target_00F895A0::Sub_00F895A0(char flags) {
    this->vtbl = &g_Vtbl_00F895A0;
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_00F895A0)(void*, void*);
        ((tFree_00F895A0)(*g_GMalloc)[3])(g_GMalloc, this);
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
match:0x005B7E10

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
match:0x0064CEA0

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
// Address: 0x006AB940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005B7D40

// ----------------------------------------------------------------------------
// Address: 0x006AB9C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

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
match:0x00477860

// ----------------------------------------------------------------------------
// Address: 0x006ABAC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4DC0

// ----------------------------------------------------------------------------
// Address: 0x006ABB20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401920

// ----------------------------------------------------------------------------
// Address: 0x006AC4F0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x006ADD40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557960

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
match:0x006B3FE0

// ----------------------------------------------------------------------------
// Address: 0x006B4010 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4010

// ----------------------------------------------------------------------------
// Address: 0x006B4070 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4070

// ----------------------------------------------------------------------------
// Address: 0x006B40D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B40D0

// ----------------------------------------------------------------------------
// Address: 0x006B4130 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4130

// ----------------------------------------------------------------------------
// Address: 0x006B4190 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4190

// ----------------------------------------------------------------------------
// Address: 0x006B41F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B41F0

// ----------------------------------------------------------------------------
// Address: 0x006B4250 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4250

// ----------------------------------------------------------------------------
// Address: 0x006B42B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B42B0

// ----------------------------------------------------------------------------
// Address: 0x006B4340 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4340

// ----------------------------------------------------------------------------
// Address: 0x006B4370 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4370

// ----------------------------------------------------------------------------
// Address: 0x006B43A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B43A0

// ----------------------------------------------------------------------------
// Address: 0x006B43D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B43D0

// ----------------------------------------------------------------------------
// Address: 0x006B43F0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B43F0

// ----------------------------------------------------------------------------
// Address: 0x006B4410 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4410

// ----------------------------------------------------------------------------
// Address: 0x006B4430 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4430

// ----------------------------------------------------------------------------
// Address: 0x006B4450 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B4450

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
match:0x006B46B0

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
// Address: 0x006B4710 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B4C40 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0054D0C0

// ----------------------------------------------------------------------------
// Address: 0x006B4CC0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B4D80 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B4E40 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B4F00 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B4FC0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5080 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5140 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5200 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B52C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5380 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5440 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5500 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B55C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5680 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5740 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5800 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B58C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5980 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5A40 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5B00 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B5BC0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B7630 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B76F0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B77B0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B7870 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006B8600 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
// Address: 0x006B8870 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B87F0

// ----------------------------------------------------------------------------
// Address: 0x006B88A0 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B87F0

// ----------------------------------------------------------------------------
// Address: 0x006B8930 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006B87F0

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
match:0x006B87F0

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
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x006B9630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x006B9690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x006B96F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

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
match:0x005E6F90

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
match:0x005EFF30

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
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x006BB6D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E4FD0

// ----------------------------------------------------------------------------
// Address: 0x006BB730 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005EFF30

// ----------------------------------------------------------------------------
// Address: 0x006BB790 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x005E6F90

// ----------------------------------------------------------------------------
// Address: 0x006BB7F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0064A5F0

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
// Address: 0x006C04D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C04D0

// ----------------------------------------------------------------------------
// Address: 0x006C0500 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004756B0

// ----------------------------------------------------------------------------
// Address: 0x006C0530 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C05C0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0650 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C06B0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C06E0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0770 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0770

// ----------------------------------------------------------------------------
// Address: 0x006C07D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0800 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0770

// ----------------------------------------------------------------------------
// Address: 0x006C0860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0890 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C08F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0920 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C09B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0A10 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0A40 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0AD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _S { void __thiscall Sub_004065c0(int); }; int __stdcall Sub_006c0ad0(_S* s, int b) { s->Sub_004065c0(0x16b5fb0); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x006C0AF0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0B50 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0B80 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0BE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0C10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0CA0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0();

struct _S { void __thiscall Sub_004065c0(int); }; int __stdcall Sub_006c0ca0(_S* s, int b) { s->Sub_004065c0(0x16b6450); return 0; }

// ----------------------------------------------------------------------------
// Address: 0x006C0CC0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0D20 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0D50 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C0DB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C0E70 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006C0F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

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
// Address: 0x006C3350 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C3220

// ----------------------------------------------------------------------------
// Address: 0x006C3380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401980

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
// Address: 0x006C3730 | Size: 105 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C36F0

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
// Address: 0x006C3840 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C38A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C38D0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C38D0

// ----------------------------------------------------------------------------
// Address: 0x006C3930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C3960 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C3960

// ----------------------------------------------------------------------------
// Address: 0x006C39C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C39F0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C0530

// ----------------------------------------------------------------------------
// Address: 0x006C3A50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C3A80 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C3A80

// ----------------------------------------------------------------------------
// Address: 0x006C3AE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

// ----------------------------------------------------------------------------
// Address: 0x006C3B10 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C3A80

// ----------------------------------------------------------------------------
// Address: 0x006C3B70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x0043C710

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
// Address: 0x006C65D0 | Size: 226 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00557C00

// ----------------------------------------------------------------------------
// Address: 0x006C67C0 | Size: 172 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x006C6870 | Size: 163 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00693970

// ----------------------------------------------------------------------------
// Address: 0x006C6920 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6920

// ----------------------------------------------------------------------------
// Address: 0x006C6940 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6940

// ----------------------------------------------------------------------------
// Address: 0x006C6960 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6960

// ----------------------------------------------------------------------------
// Address: 0x006C6980 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6980

// ----------------------------------------------------------------------------
// Address: 0x006C69A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C69A0

// ----------------------------------------------------------------------------
// Address: 0x006C69C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C69C0

// ----------------------------------------------------------------------------
// Address: 0x006C69E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C69E0

// ----------------------------------------------------------------------------
// Address: 0x006C6A00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6A00

// ----------------------------------------------------------------------------
// Address: 0x006C6A20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6A20

// ----------------------------------------------------------------------------
// Address: 0x006C6A40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6A40

// ----------------------------------------------------------------------------
// Address: 0x006C6A60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6A60

// ----------------------------------------------------------------------------
// Address: 0x006C6A80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6A80

// ----------------------------------------------------------------------------
// Address: 0x006C6AA0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6AA0

// ----------------------------------------------------------------------------
// Address: 0x006C6AC0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6AC0

// ----------------------------------------------------------------------------
// Address: 0x006C6AE0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6AE0

// ----------------------------------------------------------------------------
// Address: 0x006C6B00 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6B00

// ----------------------------------------------------------------------------
// Address: 0x006C6B20 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6B20

// ----------------------------------------------------------------------------
// Address: 0x006C6B40 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C6B40

// ----------------------------------------------------------------------------
// Address: 0x006C6BF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004682F0

// ----------------------------------------------------------------------------
// Address: 0x006C6C20 | Size: 172 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x007B79D0

// ----------------------------------------------------------------------------
// Address: 0x006C6D80 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x006C7060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x00401670

// ----------------------------------------------------------------------------
// Address: 0x006C7090 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7150 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7210 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
match:0x006C7680

// ----------------------------------------------------------------------------
// Address: 0x006C76A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C76A0

// ----------------------------------------------------------------------------
// Address: 0x006C76C0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C76C0

// ----------------------------------------------------------------------------
// Address: 0x006C76E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C76E0

// ----------------------------------------------------------------------------
// Address: 0x006C7700 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C7700

// ----------------------------------------------------------------------------
// Address: 0x006C7720 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x006C7720

// ----------------------------------------------------------------------------
// Address: 0x006C7740 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7800 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C78C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7980 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7A40 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7B00 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7BC0 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7C80 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7D40 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7E00 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7EC0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C7F80 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8040 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8100 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C81C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8280 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8340 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8400 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C84C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8580 | Size: 178 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8640 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8700 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C87C0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8880 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8940 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8A00 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

// ----------------------------------------------------------------------------
// Address: 0x006C8AC0 | Size: 181 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
match:0x004059E0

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
extern int __cdecl Sub_006bbc20();

extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
struct _H6C8B80 { DWORD Sub_006bbc20(DWORD); };
extern DWORD __cdecl Sub_006bf1c0(DWORD);
void __fastcall Sub_006C8BE0(BYTE* self, void* _edx, void* a1) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    DWORD x = reinterpret_cast<_H6C8B80*>(a1)->Sub_006bbc20(g_Dword_01aadefc);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c) = x ? Sub_006bf1c0(x) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006C8C40 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006bbc20();

extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
struct _H6C8B80 { DWORD Sub_006bbc20(DWORD); };
extern DWORD __cdecl Sub_006bf1c0(DWORD);
void __fastcall Sub_006C8C40(BYTE* self, void* _edx, void* a1) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    DWORD x = reinterpret_cast<_H6C8B80*>(a1)->Sub_006bbc20(g_Dword_01aadefc);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c) = x ? Sub_006bf1c0(x) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006C8E10 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006bbc20();

extern DWORD g_Dword_01aadefc;
extern DWORD __cdecl Sub_00ab7d60(DWORD);
extern void __cdecl Sub_00a8cbb0();
struct _H6C8B80 { DWORD Sub_006bbc20(DWORD); };
extern DWORD __cdecl Sub_006bf1c0(DWORD);
void __fastcall Sub_006C8E10(BYTE* self, void* _edx, void* a1) {
    if (!g_Dword_01aadefc) {
        g_Dword_01aadefc = Sub_00ab7d60(0x1653c58);
        Sub_00a8cbb0();
    }
    DWORD x = reinterpret_cast<_H6C8B80*>(a1)->Sub_006bbc20(g_Dword_01aadefc);
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x7c) = x ? Sub_006bf1c0(x) : 0;
}

