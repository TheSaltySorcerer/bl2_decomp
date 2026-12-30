// Auto-exported verified 100% MSVC 2010 matches for Slice_70 (199 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x010963C0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019f7ed0;
extern unsigned int g_019dff90;
extern unsigned int __cdecl Fn_004767f0(const wchar_t*);
extern void __cdecl Fn_004541e0();
extern void __cdecl Fn_004bba30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
void __cdecl Sub_010963C0(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6) {
    if (g_019f7ed0 == 0) {
        g_019f7ed0 = Fn_004767f0(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Fn_004541e0();
    }
    unsigned int v0 = g_019dff90;
    unsigned int v1 = g_019f7ed0;
    Fn_004bba30(v1, a2, a3, a4, a5, a6, 0, v0, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01096420 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00E74460();

struct A1 { char pad[0x330]; float f330; };
struct A0 { char pad[0xe0]; A1* fe0; };
struct S {
    char pad0[0x3b0];
    unsigned char f3b0;
    char pad1[0x5f4 - 0x3b1];
    float f5f4;
    A0* __thiscall Sub_00E74460();
    void __thiscall Target(float a1);
};
void __thiscall S::Target(float a1) {
    A0* p = Sub_00E74460();
    if (p && p->fe0 && f3b0 != 5)
        f5f4 = p->fe0->f330 + a1;
}

// ----------------------------------------------------------------------------
// Address: 0x010964C0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac9b0();

struct _S { void __thiscall Sub_004ac9b0(); }; void __stdcall Sub_010964c0(_S* s) { if (s) s->Sub_004ac9b0(); }

// ----------------------------------------------------------------------------
// Address: 0x010964E0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac9c0();

struct _S { void __thiscall Sub_004ac9c0(); }; void __stdcall Sub_010964e0(_S* s) { if (s) s->Sub_004ac9c0(); }

// ----------------------------------------------------------------------------
// Address: 0x01096570 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01096570(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<int(__thiscall***)(void*)>(this_ptr))[0x210 / 4](this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01096610 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a7440(...);
int __fastcall Sub_01096610(void* this_ptr, void* _edx) {
    Sub_006a7440();
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x2f4);
    *reinterpret_cast<DWORD*>(0x1acd8c0) = val;
    return (int)val;
}

// ----------------------------------------------------------------------------
// Address: 0x010966A0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_010966A0(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) - 0x100) |= 0x80000;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xc4) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01096800 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[220]; int arr[256]; void __thiscall Sub_01096800(int val, unsigned char i); }; void __thiscall _H::Sub_01096800(int val, unsigned char i) { arr[i] = val; }

// ----------------------------------------------------------------------------
// Address: 0x010968E0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_1096 {
    unsigned char p0[0x56];
    unsigned char flag[2];
    unsigned char b[8];
    int arr[4];
    __declspec(noinline) int __thiscall Sub_010968E0(int a0, unsigned char idx, unsigned char* outB, int* outI);
};
__declspec(noinline) int __thiscall Obj_1096::Sub_010968E0(int a0, unsigned char idx, unsigned char* outB, int* outI) {
    if (flag[idx]) {
        *outB = b[idx];
        *outI = arr[idx];
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01096E00 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __stdcall Sub_01096E00(int a, int b, unsigned char c) { return c == 0; }

// ----------------------------------------------------------------------------
// Address: 0x01096ED0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01096ED0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x54);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0xd4);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01096F50 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_01096F50(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x6c);
    if (p)
        return *reinterpret_cast<float*>((BYTE*)p + 0x78);
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x01096FA0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01096FA0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x50);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0xf4);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01096FC0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_1096 { unsigned char p0[0xEC]; float fEC; };
struct Obj_1096 {
    unsigned char p0[0x50];
    Sub_1096* f50;
    __declspec(noinline) float __thiscall Sub_01096FC0();
};
__declspec(noinline) float __thiscall Obj_1096::Sub_01096FC0() {
    return f50 ? f50->fEC : 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x01096FF0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H01096FF0 { void __thiscall Sub_01096FF0(DWORD a0, DWORD a1); };
void __thiscall _H01096FF0::Sub_01096FF0(DWORD a0, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x88) = a0;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x8c) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01097030 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097030(void* this_ptr, void* _edx) {
    (void)_edx;
    return static_cast<int>((*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) - 0xE4) >> 2) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01097040 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097040(void* this_ptr, void* _edx)
{
    unsigned int result = *reinterpret_cast<unsigned int*>((BYTE*)this_ptr + 0x50);
    if (result)
    {
        result = *reinterpret_cast<unsigned int*>(reinterpret_cast<BYTE*>(result) + 0x64);
        result >>= 0xE;
        result &= 1;
    }
    else
    {
        result = 0;
    }
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01097060 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097060(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x50);
    if (value) {
        if ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(value) + 0x5c) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01097080 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_01097080(void* self, void* _edx, DWORD* a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x1e0) = a1[0];
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x1e4) = a1[1];
}

// ----------------------------------------------------------------------------
// Address: 0x010970A0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_010970A0(BYTE* self, void* _edx, DWORD* out) {
    *out = (*reinterpret_cast<DWORD(__thiscall***)(void*)>(self + 0x1c))[0x10 / 4](self + 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x01097150 | Size: 11 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01097150(...);
struct _T00B257C0 { void* __fastcall Sub_01097150(void* _edx); };
void* __fastcall Sub_01097150(void* this_ptr, void* _edx) {
    return reinterpret_cast<_T00B257C0*>(reinterpret_cast<BYTE*>(this_ptr) + 0xcc)->Sub_01097150(_edx);
}

// ----------------------------------------------------------------------------
// Address: 0x01097320 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Inner_01097320 { char pad[0x114]; float m114; };
struct Sub_01097320 {
    char pad[0x14];
    Inner_01097320* m14;
    float __thiscall f();
};
float __thiscall Sub_01097320::f() {
    float r = 0.0f;
    if (m14) r = m14->m114;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x01097390 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_01097390 {
    unsigned char pad[0x1c];
    int Field_0x4C;
    int __thiscall Sub_01097390(void* self);
};

int Target_01097390::Sub_01097390(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x010973A0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_010973A0 { unsigned char pad[720]; float val; float Sub_010973A0(); }; float T_010973A0::Sub_010973A0() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x01097410 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F543A0();

struct H { int dummy; void __thiscall Sub_00F543A0(void* p, int a1, float f, int a2, int a3); };
struct S {
    char pad0[0x14c];
    float f14c;
    char pad1[0x160 - 0x150];
    H* f160;
    void __thiscall Target(int a1, int a2, int a3);
};
void __thiscall S::Target(int a1, int a2, int a3) {
    if (f160)
        f160->Sub_00F543A0((char*)this - 0x1dc, a1, f14c, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x010974C0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73bc0();

struct _Sub { void __thiscall Sub_00f73bc0(void*, int); }; struct _H { int pad[88]; _Sub* m160; void __thiscall Sub_010974c0(int a); }; void __thiscall _H::Sub_010974c0(int a) { if (m160) m160->Sub_00f73bc0((unsigned char*)this - 0x1dc, a); }

// ----------------------------------------------------------------------------
// Address: 0x01097560 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Arg_109 { int x; float y, z; int pad[3]; int f18; };
struct Obj_109 {
    unsigned char p0[0x1A4];
    int f1A4;
    float f1A8;
    float f1AC;
    unsigned char f1B0;
    unsigned char p1B1[3];
    int f1B4;
    __declspec(noinline) void __thiscall Sub_01097560(const Arg_109* a);
};
__declspec(noinline) void __thiscall Obj_109::Sub_01097560(const Arg_109* a) {
    f1B4 = a->f18;
    f1A4 = a->x;
    f1A8 = a->y;
    f1AC = a->z;
    f1B0++;
    *(unsigned int*)((char*)this - 0xE8) |= 0x80000u;
}

// ----------------------------------------------------------------------------
// Address: 0x010975C0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_00fb58f0(void* this_ptr);

int __fastcall Sub_010975C0(void* this_ptr, void* _edx)
{
    void* ptr = reinterpret_cast<void*>(*reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x138));
    if (ptr != nullptr)
    {
        int result = Sub_00fb58f0(ptr);
        if (result != 0)
        {
            return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01097640 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int pad[123]; int m1ec; int __thiscall Sub_01097640(int a); }; int __thiscall _H::Sub_01097640(int a) { return m1ec == a; }

// ----------------------------------------------------------------------------
// Address: 0x01097680 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097680(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x80);
    return static_cast<int>((value >> 9) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x010976A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_010976A0 {
    unsigned char Field_0x0;
    int Field_0x8;
    int Field_0x1B8;
};

int __fastcall Sub_010976A0(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1B8) == 0) {
        int val = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x8);
        if (val != 0) {
            int inner = *reinterpret_cast<int*>((BYTE*)val + 0xD8);
            *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1B8) = inner;
        }
    }
    return *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x1B8);
}

// ----------------------------------------------------------------------------
// Address: 0x010976D0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_010976D0(void* self, void* _edx, DWORD a1) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) - 0x12c) |= 0x80000;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0x1b8) = a1;
}

// ----------------------------------------------------------------------------
// Address: 0x01097760 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int a, b, c, d, e; };
struct Sub_01097760 {
    char pad[0x1a4];
    _S s;
    _S __thiscall f();
};
_S __thiscall Sub_01097760::f() { return s; }

// ----------------------------------------------------------------------------
// Address: 0x01097790 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_01097790 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(int, int, int, int); };
struct Sub_01097790 {
    char pad[0x384];
    V_01097790* m384;
    void __thiscall f(int a, int b, int c);
};
void __thiscall Sub_01097790::f(int a, int b, int c) {
    if (m384) m384->v103(a, b, c, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x01097810 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_01097810 {
    unsigned char pad[0x1c4];
    int Field_0x1c4;
    int __thiscall Sub_01097810(void* self);
};

int Target_01097810::Sub_01097810(void* self) {
    Field_0x1c4 = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x01097820 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H1097820 { void __thiscall Sub_01097820(BYTE v); };
void __thiscall _H1097820::Sub_01097820(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0x27) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x010979E0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_010979E0(float a, float b, int desc) {
    if (a == b) return 0;
    if (a > b) return desc ? 1 : -1;
    return desc ? -1 : 1;
}

// ----------------------------------------------------------------------------
// Address: 0x01097AB0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acd968;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01097AB0()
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
    Sub_00453830(iVar1, g_Dword_01acd968, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01097B10 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01acd97c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_01097B10()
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
    Sub_00453830(iVar1, g_Dword_01acd97c, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x01097B70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_01097B70 {
    unsigned char pad[0x20];
    int Field_0x4C;
    int __thiscall Sub_01097B70(void* self);
};

int Target_01097B70::Sub_01097B70(void* self) {
    Field_0x4C = (int)self;
    return (int)self;
}

// ----------------------------------------------------------------------------
// Address: 0x01097B80 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097B80(void* this_ptr, void* _edx)
{
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*)>(this_ptr))[0x464 / 4](this_ptr);
    if (result)
    {
        return static_cast<int>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(result) + 0x45));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01097CE0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01097CE0(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x9c);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01097CF0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _V { float x, y, z; }; struct _H { _V __thiscall Sub_01097cf0(); }; _V __thiscall _H::Sub_01097cf0() { return *(_V*)((unsigned char*)this - 0x16c); }

// ----------------------------------------------------------------------------
// Address: 0x01098200 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01098200(void* this_ptr, void* _edx) {
    int result = *reinterpret_cast<int*>((BYTE*)this_ptr + 0x1b8);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01098440 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_01054370(void* this_ptr, void* _edx);

int __fastcall Sub_01098440(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x23c) & 3) == 0)
    {
        return Sub_01054370(this_ptr, _edx);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010984F0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_010984F0 {
    char pad[0x228];
    unsigned int m228;
    int __thiscall f(int* a, int* b, int c);
};
int __thiscall Sub_010984F0::f(int* a, int* b, int c) {
    if ((m228 & 2) && (!*a || !*b || *a != *b)) return 0;
    return 1;
}

// ----------------------------------------------------------------------------
// Address: 0x010985C0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct A {
    char pad[0x34];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
};
struct S {
    char pad0[0x19c];
    unsigned int f19c : 1;
    char pad1[0x228 - 0x1a0];
    unsigned int f228 : 1;
    void __thiscall Target(A* a1);
};
void __thiscall S::Target(A* a1) {
    f19c = a1->b1;
    f228 = a1->b2;
}

// ----------------------------------------------------------------------------
// Address: 0x01098630 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_01098630()
{
    int result = (*reinterpret_cast<int*>(0x1ACD984) == 0);
    *reinterpret_cast<int*>(0x1ACD984) = result;
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x01098680 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_01098680(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x19c);
    return static_cast<int>((value >> 1) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x01098780 | Size: 68 bytes | Match: 100.0%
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
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void v185();
    virtual void v186();
    virtual void v187();
    virtual void v188();
    virtual void v189();
    virtual void v190();
    virtual void v191();
    virtual void v192();
    virtual void v193();
    virtual void v194();
    virtual void v195();
    virtual void v196();
    virtual void v197();
    virtual void v198();
    virtual void v199();
    virtual void v200();
    virtual void v201();
    virtual void v202();
    virtual void v203();
    virtual void v204();
    virtual void v205();
    virtual void v206();
    virtual void v207();
    virtual void v208();
    virtual void v209();
    virtual void v210();
    virtual void v211();
    virtual void v212();
    virtual void v213();
    virtual void v214();
    virtual void v215();
    virtual void v216();
    virtual void v217();
    virtual void v218();
    virtual void v219();
    virtual void v220();
    virtual void v221();
    virtual void v222();
    virtual void v223();
    virtual void v224();
    virtual void v225();
    virtual void v226();
    virtual void v227();
    virtual void v228();
    virtual void v229();
    virtual void v230();
    virtual void v231();
    virtual void v232();
    virtual void v233();
    virtual void v234();
    virtual void v235();
    virtual void v236();
    virtual void v237();
    virtual void v238();
    virtual void v239();
    virtual void v240();
    virtual void v241();
    virtual void v242();
    virtual void v243();
    virtual void v244();
    virtual void v245();
    virtual void v246();
    virtual void v247();
    virtual void v248();
    virtual void v249();
    virtual void v250();
    virtual void v251();
    virtual void v252();
    virtual void v253();
    virtual void v254();
    virtual void v255();
    virtual void v256();
    virtual void v257();
    virtual void v258();
    virtual void v259();
    virtual void v260();
    virtual void v261();
    virtual void v262();
    virtual void v263();
    virtual void v264();
    virtual void v265();
    virtual void v266();
    virtual void v267();
    virtual void v268();
    virtual void v269();
    virtual void v270();
    virtual void v271();
    virtual void v272();
    virtual void v273();
    virtual void v274();
    virtual void v275();
    virtual void v276();
    virtual int v454(int a, Obj* b);
};
int __cdecl Target(Obj** a, Obj** b) {
    Obj* oa = *a;
    if (oa) {
        Obj* ob = *b;
        if (ob) {
            int r = oa->v454(*(int*)0x1acd98c, ob);
            if (*(int*)0x19c8678) r = -r;
            return r;
        }
        return -1;
    }
    return *b != 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01098BC0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_01098BC0 {
    char pad[0x3c];
    int m3c[0xc8];
    int __thiscall f(int a);
};
int __thiscall Sub_01098BC0::f(int a) {
    if (a) {
        for (int i = 0; i < 0xc8; i++) {
            if (m3c[i] == a) return 1;
        }
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01099000 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004b73a0();

struct _H8747D0 { DWORD Sub_004b73a0(DWORD, DWORD, int, DWORD*, int); };
extern DWORD g_Dword_01aab248;
extern DWORD g_Dword_01aab24c;
DWORD __fastcall Sub_01099000(BYTE* self, void* _edx, DWORD a1) {
    DWORD args[2];
    args[0] = a1;
    args[1] = 0;
    void** vtbl = *reinterpret_cast<void***>(self);
    DWORD r = reinterpret_cast<_H8747D0*>(self)->Sub_004b73a0(g_Dword_01aab248, g_Dword_01aab24c, 0, args, 0);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>(vtbl[0x10c / 4])(self, r);
    return args[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01099280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0106c430(...);
extern int __cdecl Sub_010590f0(...);
int __cdecl Sub_01099280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd284);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0106c430(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010590f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099330 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010992b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_01099330(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_010992b0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01099360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfa00(...);
extern int __cdecl Sub_01198450(...);
int __cdecl Sub_01099360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cfa00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198450();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010993E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f67430(...);
extern int __cdecl Sub_00f43900(...);
int __cdecl Sub_010993E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc360);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f67430(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f43900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128ebc0(...);
extern int __cdecl Sub_01287380(...);
int __cdecl Sub_01099410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0b80);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128ebc0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01287380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f85030(...);
extern int __cdecl Sub_00f44c40(...);
int __cdecl Sub_01099440()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc3f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f85030(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f44c40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000d80(...);
extern int __cdecl Sub_00fc90b0(...);
int __cdecl Sub_01099500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01acc878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01000d80(reinterpret_cast<const char*>(0x01662d48));
        *g_ptr = eax;
        Sub_00fc90b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0128d900(...);
extern int __cdecl Sub_012864c0(...);
int __cdecl Sub_01099530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ad0ad8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0128d900(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_012864c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099650 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_01099650() { return 17401728; }

// ----------------------------------------------------------------------------
// Address: 0x010997F0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01099790(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010997F0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01099790(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x50);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x01099820 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103ba20(...);
extern int __cdecl Sub_01045a30(...);
int __cdecl Sub_01099820()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103ba20(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045a30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b7e0(...);
extern int __cdecl Sub_010458d0(...);
int __cdecl Sub_01099850()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b7e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010458d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b960(...);
extern int __cdecl Sub_010459d0(...);
int __cdecl Sub_01099880()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b960(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010459d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010998B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103bae0(...);
extern int __cdecl Sub_01045a90(...);
int __cdecl Sub_010998B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103bae0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010998E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0103b8a0(...);
extern int __cdecl Sub_01045930(...);
int __cdecl Sub_010998E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acce10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0103b8a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01045930();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d490(...);
extern int __cdecl Sub_0100eec0(...);
int __cdecl Sub_01099910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d490(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100eec0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010999A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_01099940(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010999A0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_01099940(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x44);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010999D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73d50(...);
extern int __cdecl Sub_00f754a0(...);
int __cdecl Sub_010999D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc424);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73d50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f754a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73e40(...);
extern int __cdecl Sub_00f75910(...);
int __cdecl Sub_01099A00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc428);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f73e40(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f75910();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabdd0(...);
extern int __cdecl Sub_00f89e00(...);
int __cdecl Sub_01099A30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc610);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fabdd0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f89e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabe90(...);
extern int __cdecl Sub_00f8a470(...);
int __cdecl Sub_01099A60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc614);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fabe90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8a470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabf50(...);
extern int __cdecl Sub_00f8a5e0(...);
int __cdecl Sub_01099A90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc618);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fabf50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8a5e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac010(...);
extern int __cdecl Sub_00f8a640(...);
int __cdecl Sub_01099AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc61c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fac010(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8a640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01099AF0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01099AF0(...);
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
UObject_00942060* __cdecl Sub_01099AF0(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x01099B50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe98;
extern void* g_Dword_1acd8c4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6eea80(...);
extern int __cdecl Sub_6dd130(...);
extern int __cdecl Sub_453830(...);
void Sub_01099B50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe98) {
        g_Dword_1a9fe98 = reinterpret_cast<void*>(Sub_6eea80(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd130();
    }
    Sub_453830(g_Dword_1a9fe98, g_Dword_1acd8c4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x01099BB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acd8c8;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_007ad730(...);
extern int __cdecl Sub_00781a00(...);
extern int __cdecl Sub_00453830(...);
void Sub_01099BB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_007ad730(L"Engine"));
        Sub_00781a00();
    }
    Sub_00453830(g_Dword_1aaa8e8, g_Dword_1acd8c8, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0109ABF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd160;
extern void* g_Dword_1acd8d4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_1087b90(...);
extern int __cdecl Sub_108bc10(...);
extern int __cdecl Sub_453830(...);
void Sub_0109ABF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd160) {
        g_Dword_1acd160 = reinterpret_cast<void*>(Sub_1087b90(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_108bc10();
    }
    Sub_453830(g_Dword_1acd160, g_Dword_1acd8d4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109AC50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd164;
extern void* g_Dword_1acd8d8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10736d0(...);
extern int __cdecl Sub_10555a0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109AC50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd164) {
        g_Dword_1acd164 = reinterpret_cast<void*>(Sub_10736d0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_10555a0();
    }
    Sub_453830(g_Dword_1acd164, g_Dword_1acd8d8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109ACB0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acd8dc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0109ACB0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acd8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109AEC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe30c;
extern void* g_Dword_1acd8e0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ccb450(...);
extern int __cdecl Sub_00cc2070(...);
extern int __cdecl Sub_00453830(...);
void Sub_0109AEC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe30c) {
        g_Dword_1abe30c = reinterpret_cast<void*>(Sub_00ccb450(L"Engine"));
        Sub_00cc2070();
    }
    Sub_00453830(g_Dword_1abe30c, g_Dword_1acd8e0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109AF20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aae444;
extern void* g_Dword_1acd8e4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ae9110(...);
extern int __cdecl Sub_ae91d0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109AF20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aae444) {
        g_Dword_1aae444 = reinterpret_cast<void*>(Sub_ae9110(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ae91d0();
    }
    Sub_453830(g_Dword_1aae444, g_Dword_1acd8e4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109AF80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ae9110(...);
extern int __cdecl Sub_00ae91d0(...);
int __fastcall Sub_0109AF80(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01aae444) == 0) {
        int res = Sub_00ae9110(L"Engine");
        *reinterpret_cast<DWORD*>(0x01aae444) = res;
        Sub_00ae91d0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01aae444);
}

// ----------------------------------------------------------------------------
// Address: 0x0109AFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe87c;
extern void* g_Dword_1acd8e8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce5430(...);
extern int __cdecl Sub_ce2b50(...);
extern int __cdecl Sub_453830(...);
void Sub_0109AFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe87c) {
        g_Dword_1abe87c = reinterpret_cast<void*>(Sub_ce5430(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce2b50();
    }
    Sub_453830(g_Dword_1abe87c, g_Dword_1acd8e8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B030 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ce5430(...);
extern int __cdecl Sub_00ce2b50(...);
int __fastcall Sub_0109B030(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ABE87C) == 0) {
        int res = Sub_00ce5430(L"Engine");
        *reinterpret_cast<DWORD*>(0x01ABE87C) = res;
        Sub_00ce2b50();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ABE87C);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acd8f4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0109B070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acd8f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acd8fc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_0109B0D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acd8fc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acd910;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0109B130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acd910, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1acd914;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_0109B190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1acd914, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B1F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aaa8e8;
extern void* g_Dword_1acd918;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_7ad730(...);
extern int __cdecl Sub_781a00(...);
extern int __cdecl Sub_453830(...);
void Sub_0109B1F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aaa8e8) {
        g_Dword_1aaa8e8 = reinterpret_cast<void*>(Sub_7ad730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_781a00();
    }
    Sub_453830(g_Dword_1aaa8e8, g_Dword_1acd918, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109B300 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H0109B300 { _W __thiscall Sub_0109B300(); };
_W __thiscall _H0109B300::Sub_0109B300() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0x88);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x0109BD90 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a999f8;
extern void* g_Dword_1acd924;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_647ea0(...);
extern int __cdecl Sub_6377b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109BD90() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a999f8) {
        g_Dword_1a999f8 = reinterpret_cast<void*>(Sub_647ea0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6377b0();
    }
    Sub_453830(g_Dword_1a999f8, g_Dword_1acd924, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BE40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff64;
extern void* g_Dword_1acd928;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006db170(...);
extern int __cdecl Sub_006ebbc0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0109BE40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff64) {
        g_Dword_1a9ff64 = reinterpret_cast<void*>(Sub_006db170(L"Engine"));
        Sub_006ebbc0();
    }
    Sub_00453830(g_Dword_1a9ff64, g_Dword_1acd928, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BEA0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006db170(...);
extern int __cdecl Sub_006ebbc0(...);
int __fastcall Sub_0109BEA0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01A9FF64) == 0) {
        int res = Sub_006db170(L"Engine");
        *reinterpret_cast<DWORD*>(0x01A9FF64) = res;
        Sub_006ebbc0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01A9FF64);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BEE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe908;
extern void* g_Dword_1acd92c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cfbb50(...);
extern int __cdecl Sub_ce3d70(...);
extern int __cdecl Sub_453830(...);
void Sub_0109BEE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe908) {
        g_Dword_1abe908 = reinterpret_cast<void*>(Sub_cfbb50(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3d70();
    }
    Sub_453830(g_Dword_1abe908, g_Dword_1acd92c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BF40 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cfbb50(...);
extern int __cdecl Sub_00ce3d70(...);
int __fastcall Sub_0109BF40(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ABE908) == 0) {
        int res = Sub_00cfbb50(L"Engine");
        *reinterpret_cast<DWORD*>(0x01ABE908) = res;
        Sub_00ce3d70();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ABE908);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BF80 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe90c;
extern void* g_Dword_1acd930;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf36d0(...);
extern int __cdecl Sub_ce3dd0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109BF80() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe90c) {
        g_Dword_1abe90c = reinterpret_cast<void*>(Sub_cf36d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3dd0();
    }
    Sub_453830(g_Dword_1abe90c, g_Dword_1acd930, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109BFF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cf36d0(...);
extern int __cdecl Sub_00ce3dd0(...);
int __fastcall Sub_0109BFF0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ABE90C) == 0) {
        int res = Sub_00cf36d0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01ABE90C) = res;
        Sub_00ce3dd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ABE90C);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9feb0;
extern void* g_Dword_1acd964;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d9bb0(...);
extern int __cdecl Sub_006dd1f0(...);
extern int __cdecl Sub_00453830(...);
void Sub_0109C030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1a9feb0) {
        g_Dword_1a9feb0 = reinterpret_cast<void*>(Sub_006d9bb0(L"Engine"));
        Sub_006dd1f0();
    }
    Sub_00453830(g_Dword_1a9feb0, g_Dword_1acd964, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C090 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9bb0(...);
extern int __cdecl Sub_006dd1f0(...);
int __fastcall Sub_0109C090(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01A9FEB0) == 0) {
        int res = Sub_006d9bb0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01A9FEB0) = res;
        Sub_006dd1f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01A9FEB0);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe88;
extern void* g_Dword_1acd96c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d95b0(...);
extern int __cdecl Sub_6dd030(...);
extern int __cdecl Sub_453830(...);
void Sub_0109C0D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe88) {
        g_Dword_1a9fe88 = reinterpret_cast<void*>(Sub_6d95b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd030();
    }
    Sub_453830(g_Dword_1a9fe88, g_Dword_1acd96c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C130 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d95b0(...);
extern int __cdecl Sub_006dd030(...);
int __fastcall Sub_0109C130(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01A9FE88) == 0) {
        int res = Sub_006d95b0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01A9FE88) = res;
        Sub_006dd030();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01A9FE88);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C170 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe824;
extern void* g_Dword_1acd970;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_ce46a0(...);
extern int __cdecl Sub_ce01b0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109C170() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe824) {
        g_Dword_1abe824 = reinterpret_cast<void*>(Sub_ce46a0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce01b0();
    }
    Sub_453830(g_Dword_1abe824, g_Dword_1acd970, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C1D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe920;
extern void* g_Dword_1acd978;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00ce6960(...);
extern int __cdecl Sub_00ce3ef0(...);
extern int __cdecl Sub_00453830(...);
void Sub_0109C1D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe920) {
        g_Dword_1abe920 = reinterpret_cast<void*>(Sub_00ce6960(L"Engine"));
        Sub_00ce3ef0();
    }
    Sub_00453830(g_Dword_1abe920, g_Dword_1acd978, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C230 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00ce6960(...);
extern int __cdecl Sub_00ce3ef0(...);
int __fastcall Sub_0109C230(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01abe920) == 0) {
        int res = Sub_00ce6960(L"Engine");
        *reinterpret_cast<DWORD*>(0x01abe920) = res;
        Sub_00ce3ef0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01abe920);
}

// ----------------------------------------------------------------------------
// Address: 0x0109C300 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Target(int* a) {
    *(char*)(a + 10) = 0;
    a[11] = 0;
    for (int i = 0; i < 10; ++i) a[i] = -1;
}

// ----------------------------------------------------------------------------
// Address: 0x0109C9D0 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00462040();

struct H_00462040 { void __thiscall Sub_00462040(int z); };
struct Sub_0109C9D0 {
    char p1[0x34]; H_00462040* m34;
    char p2[0x180]; int m1b8;
    void __thiscall f(int a, int b);
};
void __thiscall Sub_0109C9D0::f(int a, int b) {
    m34->Sub_00462040(0);
    if (!b && a < 12) a = 12;
    m1b8 = a;
}

// ----------------------------------------------------------------------------
// Address: 0x0109CB10 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _W { DWORD v; };
struct _H011DCA20 { _W __thiscall Sub_011DCA20(); };
_W __thiscall _H011DCA20::Sub_011DCA20() {
    _W w;
    w.v = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this) + 0xd8);
    return w;
}

// ----------------------------------------------------------------------------
// Address: 0x0109CC20 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ad0ad8;
extern void* g_Dword_1acd988;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_128d900(...);
extern int __cdecl Sub_12864c0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109CC20() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ad0ad8) {
        g_Dword_1ad0ad8 = reinterpret_cast<void*>(Sub_128d900(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_12864c0();
    }
    Sub_453830(g_Dword_1ad0ad8, g_Dword_1acd988, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109CCA0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __stdcall Sub_0109CCA0(int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7,int a8,int a9,unsigned char a10,int a11,int a12) { return a10 == 0; }

// ----------------------------------------------------------------------------
// Address: 0x0109CCB0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Target(int* a) {
    for (int i = 0; i < 10; ++i) a[i] = -1;
    *(char*)(a + 10) = 0;
    a[11] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0109CD50 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01098b00(...);
int __fastcall Sub_0109CD50(void* this_ptr, void* _edx) {
    Sub_01098b00();
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x0109CF50 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109cd60();

int __cdecl Sub_0109cd60(int, int, void*, int, void*); struct _H { int pad[11]; int m2c; int __thiscall Sub_0109cf50(int a, int b); }; int __thiscall _H::Sub_0109cf50(int a, int b) { return Sub_0109cd60(a, b, this, 0x140, &m2c); }

// ----------------------------------------------------------------------------
// Address: 0x0109CF80 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109CE60(...);
int __cdecl Sub_0109CE60(int, int, void*, int, void*); struct _H { int pad[11]; int m2c; int __thiscall Sub_0109CF80(int a, int b); }; int __thiscall _H::Sub_0109CF80(int a, int b) { return Sub_0109CE60(a, b, this, 0x140, &m2c); }

// ----------------------------------------------------------------------------
// Address: 0x0109D250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1abe8f0;
extern void* g_Dword_1acd994;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_cf33d0(...);
extern int __cdecl Sub_ce3bf0(...);
extern int __cdecl Sub_453830(...);
void Sub_0109D250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1abe8f0) {
        g_Dword_1abe8f0 = reinterpret_cast<void*>(Sub_cf33d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_ce3bf0();
    }
    Sub_453830(g_Dword_1abe8f0, g_Dword_1acd994, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109D2B0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00cf33d0(...);
extern int __cdecl Sub_00ce3bf0(...);
int __fastcall Sub_0109D2B0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ABE8F0) == 0) {
        int res = Sub_00cf33d0(L"Engine");
        *reinterpret_cast<DWORD*>(0x01ABE8F0) = res;
        Sub_00ce3bf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ABE8F0);
}

// ----------------------------------------------------------------------------
// Address: 0x0109D2F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1ac43bc;
extern void* g_Dword_1acd99c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_d74f90(...);
extern int __cdecl Sub_d6ba20(...);
extern int __cdecl Sub_453830(...);
void Sub_0109D2F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1ac43bc) {
        g_Dword_1ac43bc = reinterpret_cast<void*>(Sub_d74f90(reinterpret_cast<const wchar_t*>(0x16ffb0c)));
        Sub_d6ba20();
    }
    Sub_453830(g_Dword_1ac43bc, g_Dword_1acd99c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x0109D350 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00d74f90(...);
extern int __cdecl Sub_00d6ba20(...);
int __fastcall Sub_0109D350(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01AC43BC) == 0) {
        int res = Sub_00d74f90(L"GearboxFramework");
        *reinterpret_cast<DWORD*>(0x01AC43BC) = res;
        Sub_00d6ba20();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01AC43BC);
}

// ----------------------------------------------------------------------------
// Address: 0x0109D390 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00DA10C0();

struct P { int a; void*** b; };
void __cdecl Sub_00DA10C0(P* p);
int __cdecl Target() {
    P p;
    Sub_00DA10C0(&p);
    if (p.a && p.b) {
        typedef int (__thiscall *Fn)(void*);
        if (((Fn)((*p.b)[0x40/4]))(p.b))
            return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0109D3D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0106c430(...);
extern int __cdecl Sub_010590f0(...);
extern int DAT_01acd284;

int __cdecl Sub_0109D3D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd284 == 0) {
            DAT_01acd284 = Sub_0106c430(L"WillowGame");
            Sub_010590f0();
            if (DAT_01acd284 == 0) {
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
            if (local_8 == DAT_01acd284) {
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
// Address: 0x0109D430 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cfa00(...);
extern int __cdecl Sub_01198450(...);
extern int DAT_01ace868;

int __cdecl Sub_0109D430(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01ace868 == 0) {
            DAT_01ace868 = Sub_011cfa00(L"WillowGame");
            Sub_01198450();
            if (DAT_01ace868 == 0) {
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
            if (local_8 == DAT_01ace868) {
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
// Address: 0x0109D490 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabe90(...);
extern int __cdecl Sub_00f8a470(...);
extern int DAT_01acc614;

int __cdecl Sub_0109D490(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc614 == 0) {
            DAT_01acc614 = Sub_00fabe90(L"WillowGame");
            Sub_00f8a470();
            if (DAT_01acc614 == 0) {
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
            if (local_8 == DAT_01acc614) {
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
// Address: 0x0109D4F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabdd0(...);
extern int __cdecl Sub_00f89e00(...);
extern int DAT_01acc610;

int __cdecl Sub_0109D4F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc610 == 0) {
            DAT_01acc610 = Sub_00fabdd0(L"WillowGame");
            Sub_00f89e00();
            if (DAT_01acc610 == 0) {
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
            if (local_8 == DAT_01acc610) {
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
// Address: 0x0109D550 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fac010(...);
extern int __cdecl Sub_00f8a640(...);
extern int DAT_01acc61c;

int __cdecl Sub_0109D550(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc61c == 0) {
            DAT_01acc61c = Sub_00fac010(L"WillowGame");
            Sub_00f8a640();
            if (DAT_01acc61c == 0) {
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
            if (local_8 == DAT_01acc61c) {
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
// Address: 0x0109D5B0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fabf50(...);
extern int __cdecl Sub_00f8a5e0(...);
extern int DAT_01acc618;

int __cdecl Sub_0109D5B0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc618 == 0) {
            DAT_01acc618 = Sub_00fabf50(L"WillowGame");
            Sub_00f8a5e0();
            if (DAT_01acc618 == 0) {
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
            if (local_8 == DAT_01acc618) {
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
// Address: 0x0109D610 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73d50(...);
extern int __cdecl Sub_00f754a0(...);
extern int DAT_01acc424;

int __cdecl Sub_0109D610(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc424 == 0) {
            DAT_01acc424 = Sub_00f73d50(L"WillowGame");
            Sub_00f754a0();
            if (DAT_01acc424 == 0) {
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
            if (local_8 == DAT_01acc424) {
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
// Address: 0x0109D670 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73e40(...);
extern int __cdecl Sub_00f75910(...);
extern int DAT_01acc428;

int __cdecl Sub_0109D670(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc428 == 0) {
            DAT_01acc428 = Sub_00f73e40(L"WillowGame");
            Sub_00f75910();
            if (DAT_01acc428 == 0) {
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
            if (local_8 == DAT_01acc428) {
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
// Address: 0x0109D6D0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f85030(...);
extern int __cdecl Sub_00f44c40(...);
extern int DAT_01acc3f8;

int __cdecl Sub_0109D6D0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc3f8 == 0) {
            DAT_01acc3f8 = Sub_00f85030(L"WillowGame");
            Sub_00f44c40();
            if (DAT_01acc3f8 == 0) {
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
            if (local_8 == DAT_01acc3f8) {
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
// Address: 0x0109D730 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01000d80(...);
extern int __cdecl Sub_00fc90b0(...);
extern int DAT_01acc878;

int __cdecl Sub_0109D730(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc878 == 0) {
            DAT_01acc878 = Sub_01000d80(L"WillowGame");
            Sub_00fc90b0();
            if (DAT_01acc878 == 0) {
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
            if (local_8 == DAT_01acc878) {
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
// Address: 0x0109D790 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf5a70(...);
extern int __cdecl Sub_00ce3cb0(...);
extern int DAT_01abe900;

int __cdecl Sub_0109D790(int param_1) {
    int local_4;
    int local_8;
    int local_10;
    
    if (param_1 != 0) {
        if (DAT_01abe900 == 0) {
            DAT_01abe900 = Sub_00cf5a70(L"Engine");
            Sub_00ce3cb0();
            if (DAT_01abe900 == 0) {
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
            if (local_8 == DAT_01abe900) {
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
// Address: 0x0109D7F0 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f67430(...);
extern int __cdecl Sub_00f43900(...);
extern int DAT_01acc360;

int __cdecl Sub_0109D7F0(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc360 == 0) {
            DAT_01acc360 = Sub_00f67430(L"WillowGame");
            Sub_00f43900();
            if (DAT_01acc360 == 0) {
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
            if (local_8 == DAT_01acc360) {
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
// Address: 0x0109D850 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f671f0(...);
extern int __cdecl Sub_00f438a0(...);
extern int DAT_01acc354;

int __cdecl Sub_0109D850(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acc354 == 0) {
            DAT_01acc354 = Sub_00f671f0(L"WillowGame");
            Sub_00f438a0();
            if (DAT_01acc354 == 0) {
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
            if (local_8 == DAT_01acc354) {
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
// Address: 0x0109D910 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Target {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0109D910(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Target*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1822f48;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109D930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0109D930(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1823098;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109D950 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0_Sub_0109D950 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_0109D950(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0_Sub_0109D950*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1823330;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109D970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0109D970(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1823480;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109DA30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0109DA30(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18235c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109DA50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_0109DA50(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1823710;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0109FB60 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0109d3d0(int);
extern int __cdecl Sub_0109d3d0();

struct Sub_0109FB60 {
    char p1[0xb8]; unsigned int mB8;
    char p2[0x1a8]; int m264;
    void __thiscall f(int a);
};
void __thiscall Sub_0109FB60::f(int a) {
    int r = Sub_0109d3d0(a);
    mB8 |= 0x80000;
    m264 = r;
}

// ----------------------------------------------------------------------------
// Address: 0x010A0FF0 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00D6BAC0();
extern int __cdecl Sub_010A0ED0();

void __cdecl Sub_010A0ED0(int a1, void*** a2, int a3, int a4);
void __cdecl Sub_00D6BAC0(int a1, void*** a2, int a3, int a4);
void __cdecl Target(int a1, void*** a2, int a3, int a4) {
    if (a2) {
        typedef int (__thiscall *Fn)(void*);
        if (((Fn)((*a2)[0x440/4]))(a2))
            Sub_010A0ED0(a1, a2, a3, a4);
        else
            Sub_00D6BAC0(a1, a2, a3, a4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010A1460 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_010A1460() {
    DWORD v0 = g_0019DFF90;
    Sub_00486610(v0, L"QSortComparer::GetCompareFunc", L"Pure virtual not implemented (%s)");
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010A3FC0 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct Helper_00406650 { void __thiscall Sub_00406650(void* p); };
struct C_010A3FC0 { char pad[0x54]; int m54; };
struct B_010A3FC0 { char pad[0x118]; C_010A3FC0* m118; };
struct Sub_010A3FC0 {
    char pad[0x8a8];
    B_010A3FC0* m8a8;
    void __thiscall f(Helper_00406650* a);
};
void __thiscall Sub_010A3FC0::f(Helper_00406650* a) {
    if (m8a8 && m8a8->m118) a->Sub_00406650(&m8a8->m118->m54);
}

// ----------------------------------------------------------------------------
// Address: 0x010A4C40 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01085310(...);
int __fastcall Sub_010A4C40(void* this_ptr, void* _edx, void* a1)
{
    volatile int f = 0;
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 0x8A8);
    Sub_01085310(a1, target_ecx);
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x010A51C0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00406650();

struct _S { int __thiscall Sub_00406650(void*); }; struct _H { int pad[614]; int m998; int __thiscall Sub_010a51c0(_S* s); }; int __thiscall _H::Sub_010a51c0(_S* s) { return s->Sub_00406650(&m998); }

// ----------------------------------------------------------------------------
// Address: 0x010A6710 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004684A0();

struct FString { int a, b, c; ~FString(); };
FString __cdecl Sub_004684A0(int fmt, unsigned int a, unsigned int b, unsigned int c);
FString __stdcall Target(unsigned int v) {
    return Sub_004684A0(0x182429c, v >> 16, v >> 8, v);
}

// ----------------------------------------------------------------------------
// Address: 0x010A78C0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f97690();

struct _Pair { int a, b; }; struct _Sub { int __thiscall Sub_00f97690(_Pair*); }; struct _H { int pad[36]; _Sub m90; int __thiscall Sub_010a78c0(_Pair p); }; int __thiscall _H::Sub_010a78c0(_Pair p) { return m90.Sub_00f97690(&p); }

// ----------------------------------------------------------------------------
// Address: 0x010A92D0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj {
    int f0;
    int f4;
    int fn_1218230(int);
};
struct S {
    int f0;
    int fn_d61620();
    void fn_d6e1a0();
    void fn_d70dd0(Obj*, int);
    void Sub_010A92D0(Obj* a);
};
extern void __stdcall Sub_00d61600(int v);
void S::Sub_010A92D0(Obj* a) {
    if (!f0) Sub_00d61600(a->f4);
    int n = a->fn_1218230(1) - fn_d61620();
    fn_d6e1a0();
    fn_d70dd0(a, n);
}

// ----------------------------------------------------------------------------
// Address: 0x010A9430 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010A9430(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1824118;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x18240fc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010A94E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010A9460(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010A94E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_010A9460(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0xEC);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010A9790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010A96A0(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010A9790(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010A96A0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x174);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010AA940 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00597ff0();

struct _Sub { int pad[15]; int m3c; }; struct _S { int m0, m4; void __thiscall Sub_00597ff0(int*); }; struct _H { int pad[78]; _Sub* m138; int __thiscall Sub_010aa940(_S* s); }; int __thiscall _H::Sub_010aa940(_S* s) { s->Sub_00597ff0(&m138->m3c); return s->m4; }

// ----------------------------------------------------------------------------
// Address: 0x010AAA20 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01029150();

struct _S { int __thiscall Sub_01029150(void*); }; struct _H { int pad[128]; int m200; int __thiscall Sub_010aaa20(_S* s); }; int __thiscall _H::Sub_010aaa20(_S* s) { return s->Sub_01029150(&m200); }

// ----------------------------------------------------------------------------
// Address: 0x010AB060 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010aaf70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010AB060(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_010aaf70(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x68);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010AB090 | Size: 127 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_010AB090(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3c / 4] = 0x166bf28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166c26c;
    p[0 / 4] = 0x166f9b0;
    p[0x3c / 4] = 0x166f978;
    p[0x40 / 4] = 0x166f970;
    p[0x44 / 4] = 0x166f94c;
    p[0x94 / 4] = 0;
    p[0x188 / 4] = 0x1683820;
    p[0 / 4] = 0x1824b70;
    p[0x3c / 4] = 0x1824b3c;
    p[0x40 / 4] = 0x1824b34;
    p[0x44 / 4] = 0x1824b10;
    p[0x188 / 4] = 0x1824afc;
    p[0x18c / 4] = 0xffffffff;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010AB930 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010ab870(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010AB930(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_010ab870(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x60);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010ABE30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_010abd70(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010ABE30(void* this_ptr, void* _edx, BYTE a1)
{
    void* esi = this_ptr;
    Sub_010abd70(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x270);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010ABE60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010ABE60(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1824708;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010ACD80 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00966eb0();

struct _S { int __thiscall Sub_00966eb0(void*); }; struct _H { int pad[36]; int m90; int __thiscall Sub_010acd80(_S* s); }; int __thiscall _H::Sub_010acd80(_S* s) { return s->Sub_00966eb0(&m90); }

// ----------------------------------------------------------------------------
// Address: 0x010AE100 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE100(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x180ac98;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x180ac7c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE130 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE130(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x180ae08;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x180adec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE160 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE160(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18249b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE180 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010AB090(void* this_ptr);
}

void __cdecl Sub_010AE180(void* a1) {
    if (a1 != 0) {
        Sub_010AB090(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE1A0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE1A0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1824fc8;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x1824fb0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE1D0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE1D0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1824468;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x182444c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE200 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE200(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x17a04d0;
        *(volatile DWORD*)a1 = 0x1825138;
        *(volatile DWORD*)((char*)a1 + 0x98) = 0x182511c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE230 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_cef1e0(...);

struct Target_010AE230 {
    void Sub_cef1e0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_010AE230(Target_010AE230* a1) {
    if (a1) {
        a1->Sub_cef1e0();
        a1->vtbl = 0x18252f0;
        a1->f_3c = 0x18252b8;
        a1->f_40 = 0x18252b0;
        a1->f_44 = 0x182528c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE290 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE290(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x18245c0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE2B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE2B0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1825a38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE300 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ce100(...);

struct Target_010AE300 {
    void Sub_6ce100();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_010AE300(Target_010AE300* a1) {
    if (a1) {
        a1->Sub_6ce100();
        a1->vtbl = 0x1825ee8;
        a1->f_3c = 0x1825eb0;
        a1->f_40 = 0x1825ea8;
        a1->f_44 = 0x1825e84;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE330 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_010AE330(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x1826348;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AE510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010AE350(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010AE510(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010AE350(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x994);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010AE540 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010AB960(void* this_ptr);
}

void __cdecl Sub_010AE540(void* a1) {
    if (a1 != 0) {
        Sub_010AB960(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010AEF50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0088A980();
extern int __cdecl Sub_010AC130();

struct Sub_010AEF50 {
    void __thiscall Sub_010AC130();
    void __thiscall Sub_0088A980(float a, int b);
    void __thiscall f(float a, int b);
};
void __thiscall Sub_010AEF50::f(float a, int b) {
    Sub_010AC130();
    Sub_0088A980(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x010B8110 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall target(int a);
struct S_010B8110 {
    char pad[0x399];
    unsigned char flag;
    void __thiscall Sub_010B8110(int a);
};
void __thiscall S_010B8110::Sub_010B8110(int a) {
    flag = 0xFF;
    if (a)
        target(a);
}

// ----------------------------------------------------------------------------
// Address: 0x010BC2A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9fe0(...);
extern int __cdecl Sub_0109bf80(...);
int __cdecl Sub_010BC2A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd930);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010b9fe0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109bf80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010BC3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba5e0(...);
extern int __cdecl Sub_0109d250(...);
int __cdecl Sub_010BC3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd994);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba5e0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109d250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010BC3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba460(...);
extern int __cdecl Sub_0109c0d0(...);
int __cdecl Sub_010BC3F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd96c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba460(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0109c0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010BC4A0 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_010BC420(void* this_ptr, void* _edx);

int __fastcall Sub_010BC4A0(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_010BC420(esi, _edx);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x0) = 0x01828F00;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x3C) = 0x01828ECC;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x40) = 0x01828EC4;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x44) = 0x01828EA0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1C8) = 0x01828E78;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1CC) = 0x01828E68;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x898) = 0x01828E48;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x89C) = 0x01828E40;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8A0) = 0x01828E2C;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8A4) = 0x01828E20;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x98C) = 0x01828E14;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010BC6D0 | Size: 109 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_010BC420(void* this_ptr, void* _edx);

int __fastcall Sub_010BC6D0(void* this_ptr, void* _edx) {
    void* esi = this_ptr;
    Sub_010BC420(esi, _edx);
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x0) = 0x018294C0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x3C) = 0x0182948C;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x40) = 0x01829484;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x44) = 0x01829460;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1C8) = 0x01829438;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x1CC) = 0x01829428;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x898) = 0x01829408;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x89C) = 0x01829400;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8A0) = 0x018293EC;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x8A4) = 0x018293E0;
    *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(esi) + 0x98C) = 0x018293D4;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010BCAF0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010B5BA0();

struct H { void __thiscall Sub_010B5BA0(int a1); };
struct S {
    char pad0[0x308];
    H* f308;
    char pad1[0x488 - 0x30c];
    unsigned char f488;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (f308) {
        f308->Sub_010B5BA0(a1);
        f488 = (unsigned char)a1;
    } else {
        f488 = (unsigned char)a1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010BEFE0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd8e8;
extern void* g_Dword_1acd8ec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10b9560(...);
extern int __cdecl Sub_109afd0(...);
extern int __cdecl Sub_453830(...);
void Sub_010BEFE0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd8e8) {
        g_Dword_1acd8e8 = reinterpret_cast<void*>(Sub_10b9560(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109afd0();
    }
    Sub_453830(g_Dword_1acd8e8, g_Dword_1acd8ec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF040 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010b9560(...);
extern int __cdecl Sub_0109afd0(...);
int __fastcall Sub_010BF040(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD8E8) == 0) {
        int res = Sub_010b9560(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD8E8) = res;
        Sub_0109afd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD8E8);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF080 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd930;
extern void* g_Dword_1acd934;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10b9fe0(...);
extern int __cdecl Sub_109bf80(...);
extern int __cdecl Sub_453830(...);
void Sub_010BF080() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd930) {
        g_Dword_1acd930 = reinterpret_cast<void*>(Sub_10b9fe0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109bf80();
    }
    Sub_453830(g_Dword_1acd930, g_Dword_1acd934, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF0E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd930;
extern void* g_Dword_1acd940;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_10b9fe0(...);
extern int __cdecl Sub_109bf80(...);
extern int __cdecl Sub_453830(...);
void Sub_010BF0E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1acd930) {
        g_Dword_1acd930 = reinterpret_cast<void*>(Sub_10b9fe0(reinterpret_cast<const wchar_t*>(0x1662d48)));
        Sub_109bf80();
    }
    Sub_453830(g_Dword_1acd930, g_Dword_1acd940, core);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF140 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_010b9fe0(...);
extern int __cdecl Sub_0109bf80(...);
int __fastcall Sub_010BF140(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x01ACD930) == 0) {
        int res = Sub_010b9fe0(L"WillowGame");
        *reinterpret_cast<DWORD*>(0x01ACD930) = res;
        Sub_0109bf80();
    }

    return esi != *reinterpret_cast<DWORD*>(0x01ACD930);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF180 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1acd930;
extern void* g_Dword_1acd94c;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_010b9fe0(...);
extern int __cdecl Sub_0109bf80(...);
extern int __cdecl Sub_00453830(...);
void Sub_010BF180() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1acd930) {
        g_Dword_1acd930 = reinterpret_cast<void*>(Sub_010b9fe0(L"WillowGame"));
        Sub_0109bf80();
    }
    Sub_00453830(g_Dword_1acd930, g_Dword_1acd94c, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF1E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba460(...);
extern int __cdecl Sub_0109c0d0(...);
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_010BF1E0() {
    if (*reinterpret_cast<int*>(0x1acd96c) == 0) {
        int eax = Sub_010ba460(L"WillowGame");
        *reinterpret_cast<int*>(0x1acd96c) = eax;
        Sub_0109c0d0();
    }

    int esi = *reinterpret_cast<int*>(0x1acd96c);

    if (*reinterpret_cast<int*>(0x1a82ba0) == 0) {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x1a82ba0) = eax;
        Sub_004abaf0();
    }

    int eax = *reinterpret_cast<int*>(0x1acd974);
    int ecx = *reinterpret_cast<int*>(0x1a82ba0);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF240 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba5e0(...);
extern int __cdecl Sub_0109d250(...);
extern int __cdecl Sub_00647ea0(...);
extern int __cdecl Sub_006377b0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_010BF240() {
    if (*reinterpret_cast<int*>(0x1acd994) == 0) {
        int eax = Sub_010ba5e0(L"WillowGame");
        *reinterpret_cast<int*>(0x1acd994) = eax;
        Sub_0109d250();
    }

    int esi = *reinterpret_cast<int*>(0x1acd994);

    if (*reinterpret_cast<int*>(0x1a999f8) == 0) {
        int eax = Sub_00647ea0(L"Engine");
        *reinterpret_cast<int*>(0x1a999f8) = eax;
        Sub_006377b0();
    }

    int eax = *reinterpret_cast<int*>(0x1acd998);
    int ecx = *reinterpret_cast<int*>(0x1a999f8);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x010BF500 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010b9fe0(...);
extern int __cdecl Sub_0109bf80(...);
extern int DAT_01acd930;

int __cdecl Sub_010BF500(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd930 == 0) {
            DAT_01acd930 = Sub_010b9fe0(L"WillowGame");
            Sub_0109bf80();
            if (DAT_01acd930 == 0) {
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
            if (local_8 == DAT_01acd930) {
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
// Address: 0x010BF560 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba5e0(...);
extern int __cdecl Sub_0109d250(...);
extern int DAT_01acd994;

int __cdecl Sub_010BF560(int param_1) {
    int local_4;
    int local_8;
    int local_10;

    if (param_1 != 0) {
        if (DAT_01acd994 == 0) {
            DAT_01acd994 = Sub_010ba5e0(L"WillowGame");
            Sub_0109d250();
            if (DAT_01acd994 == 0) {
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
            if (local_8 == DAT_01acd994) {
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
// Address: 0x010BF890 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_01043C70(void* this_ptr);
}

void __cdecl Sub_010BF890(void* a1) {
    if (a1 != 0) {
        Sub_01043C70(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x010BF8B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_01043D20(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x010BFF80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_010BF900(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_010BFF80(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010BF900(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x4D8);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010C0010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba0a0(...);
extern int __cdecl Sub_010bf080(...);
int __cdecl Sub_010C0010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba0a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010bf080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010C0040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ba220(...);
extern int __cdecl Sub_010bf180(...);
int __cdecl Sub_010C0040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd94c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ba220(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010bf180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x010C0400 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_010C0400(int a1, int a2, int a3) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x182a8b8));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x010C0420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_010c0070(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_010C0420(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_010c0070(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 968);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x010C0450 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_010BC420(void* this_ptr);
}

void __cdecl Sub_010C0450(void* a1) {
    if (a1 != 0) {
        Sub_010BC420(a1);
    }
}

