// Auto-exported verified 100% MSVC 2010 matches for Slice_20 (388 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0075EBE0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0075EBE0(...);
int __fastcall Sub_0075EBE0(void* this_ptr, void* _edx) {
    DWORD param1 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    DWORD param2 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    DWORD param3 = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xc);

    Sub_0075EBE0(param1, param2, param3);

    return 0x10;
}

// ----------------------------------------------------------------------------
// Address: 0x0075F730 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00670060();

struct TArr_0075F730 {
    int* data;
    void __thiscall Sub_00670060(int i, int n);
};
struct Sub_0075F730 {
    char pad[0x288];
    TArr_0075F730 m288;
    void __thiscall f(int a, int i);
};
void __thiscall Sub_0075F730::f(int a, int i) {
    if (a) {
        m288.Sub_00670060(i, 1);
        int* p = &m288.data[i];
        if (p) *p = a;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00762EF0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00762e30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00762EF0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00762e30(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x5c);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00764EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ba8f0();

struct _H00764EA0 { void Sub_009ba8f0(int, DWORD); };
void __fastcall Sub_00764EA0(BYTE* self, void* _edx, int idx, DWORD val) {
    if (idx >= 0 && idx < *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(self) + 0x28c))
        reinterpret_cast<_H00764EA0*>(reinterpret_cast<BYTE*>(self) + 0x288)->Sub_009ba8f0(idx, val);
}

// ----------------------------------------------------------------------------
// Address: 0x00766190 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00766190(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x16db130;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00768970 | Size: 126 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
struct Chunk { unsigned char* Data; int Max; };
struct S {
    Chunk Inline[128];
    Chunk* Alloc;
    int Num;
    void* __thiscall fn_00768970(int idx);
};
void* __thiscall S::fn_00768970(int idx) {
    int b = idx / 0x249;
    int r = idx % 0x249;
    if (b < 0) goto fail;
    {
        int n = *(volatile int*)&Num;
        if (b >= n && (b != 0 || n != 0)) {
        fail:
            appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
        }
    }
    Chunk* a = Alloc;
    Chunk* p = (Chunk*)(((-(int)(a == 0)) & (unsigned int)Inline) | (unsigned int)a);
    return p[b].Data + r * 0x70;
}

// ----------------------------------------------------------------------------
// Address: 0x007690A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00768ff0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_007690A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00768ff0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x19C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00769190 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007690d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00769190(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_007690d0(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x54);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00769250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_007691c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00769250(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    
    Sub_007691c0(esi);
    
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x158);
    }
    
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0076BC60 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_0076BC60 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_0076BC60(Target_0076BC60* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16db648;
        a1->f_3c = 0x16db610;
        a1->f_40 = 0x16db608;
        a1->f_44 = 0x16db5e4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0076BC90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0076BC90(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16dba90;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0076BCB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_0076BCB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16dbbd8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00771D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00771c50(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00771D90(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_00771c50(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 736);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x007721E0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ca950();

struct _B007721E0 { void __thiscall Sub_006ca950(); };
void __cdecl Sub_007721E0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B007721E0*>(a1)->Sub_006ca950();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[580 / 4] = 0x16daff4;
        p[0 / 4] = 0x16dd020;
        p[60 / 4] = 0x16dcfe8;
        p[64 / 4] = 0x16dcfe0;
        p[68 / 4] = 0x16dcfbc;
        p[580 / 4] = 0x16dcf98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00773E30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_772660(...);

struct Dispatcher_00773E30 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00773E30 {
    void Sub_772660();
    void* Sub_00773E30(unsigned char flags);
};
void* Target_00773E30::Sub_00773E30(unsigned char flags) {
    Sub_772660();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00773E30*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00775530 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00775530 { unsigned char pad[80]; float val; float Sub_00775530(int a0, int a1, int a2); }; float T_00775530::Sub_00775530(int a0, int a1, int a2) { return val; }

// ----------------------------------------------------------------------------
// Address: 0x00775560 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_00775560 { unsigned char pad[8]; float val; float Sub_00775560(int a0, int a1); }; float T_00775560::Sub_00775560(int a0, int a1) { return val; }

// ----------------------------------------------------------------------------
// Address: 0x007755D0 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014d81d0 {
    float __thiscall Sub_007755D0(DWORD a0);
};

float __thiscall _H014d81d0::Sub_007755D0(DWORD a0) {
    // field +0x148
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00775610 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00775610(int a1, int a2, float* a3, float* a4) {
    *a3 = 0.0f;
    *a4 = 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00775630 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_775 {
    int f0, f4;
    float f8, fC;
    __declspec(noinline) float __thiscall Sub_00775630(int flag, int u1);
};
__declspec(noinline) float __thiscall Obj_775::Sub_00775630(int flag, int u1) {
    return !flag ? f8 : fC;
}

// ----------------------------------------------------------------------------
// Address: 0x007756B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_007756B0() { return 2; }

// ----------------------------------------------------------------------------
// Address: 0x007756C0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_007756C0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00775700 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct S {
    int f0, f4;
    float f08, f0c, f10;
    int f14;
    unsigned char f18;
    float __thiscall Target(int a1, int a2);
};
float __thiscall S::Target(int a1, int a2) {
    if (!a1) return f08;
    if (a1 == 1) {
        if (f18 == 1 || f18 == 4) return f08;
        return f0c;
    }
    if (f18 == 2 || f18 == 4) return f08;
    if (f18 == 3) return f0c;
    return f10;
}

// ----------------------------------------------------------------------------
// Address: 0x00775740 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __stdcall Sub_00775740(float* a, float* b) { *a = 0.0f; *b = 0.0f; }

// ----------------------------------------------------------------------------
// Address: 0x00775760 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00775760(BYTE* self, void* _edx, DWORD a1, int a2) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD, int)>(self))[0x10 / 4](self, a1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x007758B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfd7e0(...);
extern int __cdecl Sub_00ce4150(...);
int __cdecl Sub_007758B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe934);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00cfd7e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce4150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007758E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfef90(...);
extern int __cdecl Sub_00cff050(...);
int __cdecl Sub_007758E0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01ABE930);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00cfef90(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00cff050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007759D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b15800(...);

struct FFrame_007759D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007759D0 {
    void Sub_007759D0(FFrame_007759D0& Stack, unsigned int* Result);
    unsigned int Sub_b15800(unsigned long v);
};
void Target_007759D0::Sub_007759D0(FFrame_007759D0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b15800(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00775A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b10ec0(...);
extern int __cdecl Sub_00ae3f20(...);
int __cdecl Sub_00775A30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae458);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b10ec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae3f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00accd40(...);
extern int __cdecl Sub_00acdfd0(...);
int __cdecl Sub_00775A90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae07c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00accd40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00acdfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00accec0(...);
extern int __cdecl Sub_00ace660(...);
int __cdecl Sub_00775AC0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE084);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00accec0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00ace660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775AF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00775AF0 { void Sub_00775AF0(FFrame& Stack, unsigned int* Result); };
void Target_00775AF0::Sub_00775AF0(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x614 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00775B30 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a99290(...);

struct FFrame_00775B30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00775B30 {
    unsigned int Sub_00775B30(FFrame_00775B30& Stack, void* Result);
    unsigned int Sub_a99290(unsigned int a, unsigned int b);
};
unsigned int Target_00775B30::Sub_00775B30(FFrame_00775B30& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_a99290(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00775BB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00775BB0 { void Sub_00775BB0(FFrame& Stack, unsigned int* Result); };
void Target_00775BB0::Sub_00775BB0(FFrame& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x61c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00775BF0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ae40b0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00775BF0 {
    void Sub_00775BF0(FFrame& Stack, unsigned int* Result);
    void Sub_00ae40b0(unsigned int v);
};
void Target_00775BF0::Sub_00775BF0(FFrame& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00ae40b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00775D60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b11040(...);
extern int __cdecl Sub_00b13250(...);
int __cdecl Sub_00775D60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae460);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b11040(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b13250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acd040(...);
extern int __cdecl Sub_00abda20(...);
int __cdecl Sub_00775DC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae08c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acd040(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00abda20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775DF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acd100(...);
extern int __cdecl Sub_00abda80(...);
int __cdecl Sub_00775DF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae090);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acd100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00abda80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775E20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00accf80(...);
extern int __cdecl Sub_00abd9c0(...);
int __cdecl Sub_00775E20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae088);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00accf80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00abd9c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775E50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b11100(...);
extern int __cdecl Sub_00aee400(...);
int __cdecl Sub_00775E50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae488);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b11100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aee400();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775E80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b106f0(...);
extern int __cdecl Sub_00aecc20(...);
int __cdecl Sub_00775E80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae44c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b106f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aecc20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af19d0(...);
extern int __cdecl Sub_00aecc80(...);
int __cdecl Sub_00775F20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae450);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af19d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aecc80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b107b0(...);
extern int __cdecl Sub_00aecce0(...);
int __cdecl Sub_00775F50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae454);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b107b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00aecce0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00749430(...);
extern int __cdecl Sub_007332d0(...);
int __cdecl Sub_00775F80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5b24);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00749430(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007332d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aadad0(...);
extern int __cdecl Sub_00a8c080(...);
int __cdecl Sub_00775FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadf18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aadad0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8c080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00775FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d2ab0(...);
extern int __cdecl Sub_006dc470(...);
int __cdecl Sub_00775FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa0008);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d2ab0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dc470();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d31930(...);
extern int __cdecl Sub_00d304e0(...);
int __cdecl Sub_00776010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ac3d28);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00d31930(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00d304e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d303c0(...);
extern int __cdecl Sub_00d30480(...);
int __cdecl Sub_00776040() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AC3D24);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00d303c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00d30480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b17950(...);
extern int __cdecl Sub_00ae8f50(...);
int __cdecl Sub_00776070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae434);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b17950(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae8f50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aef5d0(...);
extern int __cdecl Sub_00ae90b0(...);
int __cdecl Sub_00776110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae440);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aef5d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae90b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ae9110(...);
extern int __cdecl Sub_00ae91d0(...);
int __cdecl Sub_00776140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae444);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ae9110(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae91d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776170 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b0b840(...);

struct FFrame_00776170 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00776170 {
    void Sub_00776170(FFrame_00776170& Stack, unsigned int* Result);
    unsigned int Sub_b0b840(unsigned int a0, unsigned int a1);
};
void Target_00776170::Sub_00776170(FFrame_00776170& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_b0b840(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x00776310 | Size: 133 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00af98d0();

struct _P2_67_00776310 { int a, b; };
struct _FF67_00776310 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00776310 {
    float __thiscall Sub_00af98d0(int, int, int, int);
    void __thiscall Sub_00776310(_FF67_00776310& Stack, float* Result);
};
void __thiscall _H00776310::Sub_00776310(_FF67_00776310& Stack, float* Result) {
    _P2_67_00776310 ab;
    ab.a = 0;
    ab.b = 0;
    Stack.Sub_00583770(Stack.Obj, &ab);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    int d = 0;
    Stack.Sub_00583770(Stack.Obj, &d);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_00af98d0(ab.a, ab.b, c, d);
}

// ----------------------------------------------------------------------------
// Address: 0x007763A0 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b02c10(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007763A0 {
    void Sub_007763A0(FFrame& Stack, unsigned int* Result);
    void Sub_00b02c10(unsigned int v);
};
void Target_007763A0::Sub_007763A0(FFrame& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00b02c10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00776990 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_af9e70(...);

struct FFrame_00776990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00776990 {
    unsigned int Sub_00776990(FFrame_00776990& Stack, void* Result);
    unsigned int Sub_af9e70(unsigned int a, unsigned int b);
};
unsigned int Target_00776990::Sub_00776990(FFrame_00776990& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_af9e70(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00776B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b17a10(...);
extern int __cdecl Sub_00ae8ff0(...);
int __cdecl Sub_00776B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae438);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b17a10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae8ff0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00c385d0(...);
extern int __cdecl Sub_00c34520(...);
int __cdecl Sub_00776BC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abdbc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00c385d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00c34520();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00776C80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x00776CB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01290F80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01290F80 {
    INT Impl_01290F80();
    void Sub_01290F80(FFrame_01290F80& Stack, void* Result);
};

void Target_01290F80::Sub_01290F80(FFrame_01290F80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_01290F80();
}

void __fastcall Sub_00776CB0(void* this_ptr, void* _edx) {
    *(int*)((char*)this_ptr + 0x18) = *(int*)((char*)this_ptr + 0x18) + 1;
    if (**(char**)((char*)this_ptr + 0x18) == 'A') {
        reinterpret_cast<FFrame_01290F80*>(this_ptr)->Step(reinterpret_cast<void**>((char*)this_ptr + 0x14), 0);
    }
    reinterpret_cast<Target_01290F80*>(_edx)->Sub_01290F80(*reinterpret_cast<FFrame_01290F80*>(this_ptr), _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x00776E90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_b092c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00776E90 { void Sub_b092c0(unsigned long); };
void __fastcall Sub_00776E90(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00776E90*>(self)->Sub_b092c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00776F40 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00ae1870();

struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00ae1870(float); };
void __fastcall Sub_00776F40(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00ae1870(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00776FA0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_af93b0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00776FA0 { void Sub_af93b0(unsigned long); };
void __fastcall Sub_00776FA0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00776FA0*>(self)->Sub_af93b0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00777020 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ae18f0(...);

struct FFrame_00777020 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00777020 {
    void Sub_00777020(FFrame_00777020& Stack, unsigned int* Result);
    void Sub_ae18f0(unsigned int v);
};
void Target_00777020::Sub_00777020(FFrame_00777020& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_ae18f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00777080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aef510(...);
extern int __cdecl Sub_00ae9050(...);
int __cdecl Sub_00777080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae43c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00aef510(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae9050();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007771E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007771E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_007771E0 {
    INT Impl_007771E0();
    void Sub_007771E0(FFrame_007771E0& Stack, void* Result);
};

void Target_007771E0::Sub_007771E0(FFrame_007771E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_007771E0();
}

// ----------------------------------------------------------------------------
// Address: 0x007773F0 | Size: 124 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_af6760(...);

struct FFrame_007773F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007773F0 {
    void Sub_007773F0(FFrame_007773F0& Stack, void* Result);
    unsigned int Sub_af6760(unsigned int a, unsigned int b);
};
void Target_007773F0::Sub_007773F0(FFrame_007773F0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_af6760(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x007777A0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00AF70C0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00AF70C0(float); };
void __fastcall Sub_007777A0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00AF70C0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00777800 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5540(...);
extern int __cdecl Sub_00ae4010(...);
int __cdecl Sub_00777800() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE484);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00af5540(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00ae4010();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777830 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af4f40(...);
extern int __cdecl Sub_00ae3fb0(...);
int __cdecl Sub_00777830()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae464);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af4f40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ae3fb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777860 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5000(...);
extern int __cdecl Sub_00afe9a0(...);
int __cdecl Sub_00777860()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae468);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af5000(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afe9a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777890 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5480(...);
extern int __cdecl Sub_00afec20(...);
int __cdecl Sub_00777890() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE480);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00af5480(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00afec20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007778C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af50c0(...);
extern int __cdecl Sub_00afea00(...);
int __cdecl Sub_007778C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae46c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af50c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afea00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007778F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5180(...);
extern int __cdecl Sub_00afea60(...);
int __cdecl Sub_007778F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae470);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af5180(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afea60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5300(...);
extern int __cdecl Sub_00afeb20(...);
int __cdecl Sub_00777920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae478);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af5300(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afeb20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af5240(...);
extern int __cdecl Sub_00afeac0(...);
int __cdecl Sub_00777950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae474);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af5240(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afeac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00af53c0(...);
extern int __cdecl Sub_00afeb80(...);
int __cdecl Sub_00777980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae47c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00af53c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00afeb80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007779B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a930d0(...);
extern int __cdecl Sub_00a8b6d0(...);
int __cdecl Sub_007779B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadf10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a930d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a8b6d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007779E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2ea80(...);
extern int __cdecl Sub_00b1c030(...);
int __cdecl Sub_007779E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae554);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2ea80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b1c030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2eb40(...);
extern int __cdecl Sub_00b1c090(...);
int __cdecl Sub_00777A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae558);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2eb40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b1c090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777A40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e480(...);
extern int __cdecl Sub_00b1bf60(...);
int __cdecl Sub_00777A40() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE534);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2e480(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b1bf60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777A70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e600(...);
extern int __cdecl Sub_00b31fe0(...);
int __cdecl Sub_00777A70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae53c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31fe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e6c0(...);
extern int __cdecl Sub_00b33b00(...);
int __cdecl Sub_00777AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae540);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e6c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33b00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2de80(...);
extern int __cdecl Sub_00b31d60(...);
int __cdecl Sub_00777AD0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE514);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2de80(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b31d60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777B00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2df40(...);
extern int __cdecl Sub_00b31dc0(...);
int __cdecl Sub_00777B00() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE518);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2df40(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b31dc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777B30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e000(...);
extern int __cdecl Sub_00b31e20(...);
int __cdecl Sub_00777B30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae51c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e000(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777B60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e840(...);
extern int __cdecl Sub_00b32040(...);
int __cdecl Sub_00777B60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae548);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e840(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b32040();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777B90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e900(...);
extern int __cdecl Sub_00b33ba0(...);
int __cdecl Sub_00777B90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae54c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e900(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33ba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e9c0(...);
extern int __cdecl Sub_00b33c40(...);
int __cdecl Sub_00777BC0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE550);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2e9c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b33c40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777BF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e540(...);
extern int __cdecl Sub_00b31f40(...);
int __cdecl Sub_00777BF0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE538);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2e540(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b31f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777C20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e0c0(...);
extern int __cdecl Sub_00b33920(...);
int __cdecl Sub_00777C20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae520);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e0c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b33920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777C50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e180(...);
extern int __cdecl Sub_00b31e80(...);
int __cdecl Sub_00777C50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae524);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e180(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31e80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e3c0(...);
extern int __cdecl Sub_00b33a60(...);
int __cdecl Sub_00777C80() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE530);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2e3c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b33a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777CB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e300(...);
extern int __cdecl Sub_00b31ee0(...);
int __cdecl Sub_00777CB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae52c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e300(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777CE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e240(...);
extern int __cdecl Sub_00b339c0(...);
int __cdecl Sub_00777CE0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE528);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2e240(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b339c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2e780(...);
extern int __cdecl Sub_00b1bfd0(...);
int __cdecl Sub_00777D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae544);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2e780(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b1bfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acd280(...);
extern int __cdecl Sub_00abdb80(...);
int __cdecl Sub_00777D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae098);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acd280(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00abdb80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acd1c0(...);
extern int __cdecl Sub_00abdb20(...);
int __cdecl Sub_00777D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae094);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acd1c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00abdb20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2dac0(...);
extern int __cdecl Sub_00b1b2c0(...);
int __cdecl Sub_00777DA0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE500);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2dac0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b1b2c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2dc40(...);
extern int __cdecl Sub_00b31c00(...);
int __cdecl Sub_00777DD0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE508);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2dc40(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b31c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2dd00(...);
extern int __cdecl Sub_00b31c60(...);
int __cdecl Sub_00777E00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae50c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2dd00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2db80(...);
extern int __cdecl Sub_00b31ba0(...);
int __cdecl Sub_00777E30() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE504);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b2db80(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b31ba0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777E60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b2ddc0(...);
extern int __cdecl Sub_00b31d00(...);
int __cdecl Sub_00777E60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae510);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b2ddc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b31d00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777E90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b1af30(...);
extern int __cdecl Sub_00b18730(...);
int __cdecl Sub_00777E90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae4f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b1af30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b18730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777EC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b1aff0(...);
extern int __cdecl Sub_00b1e5e0(...);
int __cdecl Sub_00777EC0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE4F4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b1aff0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b1e5e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777EF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b1b0b0(...);
extern int __cdecl Sub_00b1e790(...);
int __cdecl Sub_00777EF0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAE4F8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00b1b0b0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00b1e790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777F20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b1b170(...);
extern int __cdecl Sub_00b1e990(...);
int __cdecl Sub_00777F20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae4fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00b1b170(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00b1e990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777F50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0084e3f0(...);
extern int __cdecl Sub_008341c0(...);
int __cdecl Sub_00777F50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac940);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0084e3f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008341c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777F80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0084e4b0(...);
extern int __cdecl Sub_008522e0(...);
int __cdecl Sub_00777F80() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC944);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0084e4b0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_008522e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0084e570(...);
extern int __cdecl Sub_00852380(...);
int __cdecl Sub_00777FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac948);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0084e570(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00852380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00777FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00851e60(...);
extern int __cdecl Sub_00833e80(...);
int __cdecl Sub_00777FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00851e60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00833e80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00852160(...);
extern int __cdecl Sub_00853e00(...);
int __cdecl Sub_00778010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00852160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00853e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00851fe0(...);
extern int __cdecl Sub_00853d40(...);
int __cdecl Sub_00778040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00851fe0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00853d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00851f20(...);
extern int __cdecl Sub_00833ee0(...);
int __cdecl Sub_00778070()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac838);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00851f20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00833ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007780A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008520a0(...);
extern int __cdecl Sub_00853da0(...);
int __cdecl Sub_007780A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac840);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008520a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00853da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007780D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854600(...);
extern int __cdecl Sub_00856420(...);
int __cdecl Sub_007780D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085a8a0(...);
extern int __cdecl Sub_00856820(...);
int __cdecl Sub_00778100() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC938);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0085a8a0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00856820();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854900(...);
extern int __cdecl Sub_008564e0(...);
int __cdecl Sub_00778130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854900(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008564e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854840(...);
extern int __cdecl Sub_00856480(...);
int __cdecl Sub_00778160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854840(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00856540(...);
extern int __cdecl Sub_00856600(...);
int __cdecl Sub_00778190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00856540(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007781C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854240(...);
extern int __cdecl Sub_00856300(...);
int __cdecl Sub_007781C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac86c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854240(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007781F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854b40(...);
extern int __cdecl Sub_0085a4e0(...);
int __cdecl Sub_007781F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854b40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a4e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008549c0(...);
extern int __cdecl Sub_0085a3e0(...);
int __cdecl Sub_00778220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008549c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a3e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085ef40(...);
extern int __cdecl Sub_0085a600(...);
int __cdecl Sub_00778250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0085ef40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a600();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854cc0(...);
extern int __cdecl Sub_0085a5a0(...);
int __cdecl Sub_00778280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854cc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a5a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007782B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854480(...);
extern int __cdecl Sub_0085a1e0(...);
int __cdecl Sub_007782B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac878);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854480(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a1e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007782E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854e40(...);
extern int __cdecl Sub_0085a720(...);
int __cdecl Sub_007782E0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC8F8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00854e40(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_0085a720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008540c0(...);
extern int __cdecl Sub_0085a180(...);
int __cdecl Sub_00778310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008540c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854f00(...);
extern int __cdecl Sub_0085a780(...);
int __cdecl Sub_00778340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac900);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854f00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008552c0(...);
extern int __cdecl Sub_0085a840(...);
int __cdecl Sub_00778370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac928);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008552c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007783A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854a80(...);
extern int __cdecl Sub_0085a480(...);
int __cdecl Sub_007783A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854a80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007783D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00855140(...);
extern int __cdecl Sub_00856700(...);
int __cdecl Sub_007783D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac918);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00855140(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856700();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008543c0(...);
extern int __cdecl Sub_008563c0(...);
int __cdecl Sub_00778400() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC874);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_008543c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_008563c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854780(...);
extern int __cdecl Sub_0085a340(...);
int __cdecl Sub_00778430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854780(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a340();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00855200(...);
extern int __cdecl Sub_00856760(...);
int __cdecl Sub_00778460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac920);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00855200(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856760();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00855380(...);
extern int __cdecl Sub_008567c0(...);
int __cdecl Sub_00778490() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC930);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00855380(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_008567c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007784C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854180(...);
extern int __cdecl Sub_008562a0(...);
int __cdecl Sub_007784C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac864);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854180(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008562a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007784F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854300(...);
extern int __cdecl Sub_00856360(...);
int __cdecl Sub_007784F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac870);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854300(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854fc0(...);
extern int __cdecl Sub_0085a7e0(...);
int __cdecl Sub_00778520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac908);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854fc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a7e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008546c0(...);
extern int __cdecl Sub_0085a2a0(...);
int __cdecl Sub_00778550() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC890);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_008546c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_0085a2a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854d80(...);
extern int __cdecl Sub_0085a6c0(...);
int __cdecl Sub_00778580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854d80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a6c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007785B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854c00(...);
extern int __cdecl Sub_0085a540(...);
int __cdecl Sub_007785B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854c00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007785E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085f0c0(...);
extern int __cdecl Sub_0085a660(...);
int __cdecl Sub_007785E0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC8E0);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0085f0c0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_0085a660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00854540(...);
extern int __cdecl Sub_0085a240(...);
int __cdecl Sub_00778610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac880);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00854540(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0085a240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00855080(...);
extern int __cdecl Sub_00856660(...);
int __cdecl Sub_00778640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac910);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00855080(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00856660();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835450(...);
extern int __cdecl Sub_00833fa0(...);
int __cdecl Sub_00778670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835450(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00833fa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007786A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008382c0(...);
extern int __cdecl Sub_00838380(...);
int __cdecl Sub_007786A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008382c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838380();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007786D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835ed0(...);
extern int __cdecl Sub_008386e0(...);
int __cdecl Sub_007786D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac90c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835ed0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008386e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835bd0(...);
extern int __cdecl Sub_00838560(...);
int __cdecl Sub_00778700() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC8EC);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00835bd0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00838560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008361d0(...);
extern int __cdecl Sub_00838a20(...);
int __cdecl Sub_00778730()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac93c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008361d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838a20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778760 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008380e0(...);
extern int __cdecl Sub_008381a0(...);
int __cdecl Sub_00778760()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008380e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008381a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835810(...);
extern int __cdecl Sub_00838080(...);
int __cdecl Sub_00778790()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835810(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007787C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835c90(...);
extern int __cdecl Sub_008385c0(...);
int __cdecl Sub_007787C0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC8F4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00835c90(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_008385c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007787F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008358d0(...);
extern int __cdecl Sub_00838200(...);
int __cdecl Sub_007787F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008358d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778820 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085f000(...);
extern int __cdecl Sub_008384a0(...);
int __cdecl Sub_00778820()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0085f000(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008384a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835b10(...);
extern int __cdecl Sub_00838440(...);
int __cdecl Sub_00778850()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838440();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778880 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008616f0(...);
extern int __cdecl Sub_008387a0(...);
int __cdecl Sub_00778880()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac91c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008616f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008387a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007788B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835d50(...);
extern int __cdecl Sub_00838620(...);
int __cdecl Sub_007788B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835d50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838620();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007788E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00836050(...);
extern int __cdecl Sub_00838840(...);
int __cdecl Sub_007788E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac924);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00836050(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835510(...);
extern int __cdecl Sub_00837c60(...);
int __cdecl Sub_00778910() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC854);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00835510(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00837c60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835750(...);
extern int __cdecl Sub_0083d140(...);
int __cdecl Sub_00778940()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac88c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835750(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0083d140();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00837f00(...);
extern int __cdecl Sub_0083d1e0(...);
int __cdecl Sub_00778970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac894);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00837f00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0083d1e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007789A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835690(...);
extern int __cdecl Sub_0083d080(...);
int __cdecl Sub_007789A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac87c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835690(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0083d080();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007789D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00837fc0(...);
extern int __cdecl Sub_0083d240(...);
int __cdecl Sub_007789D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00837fc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0083d240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00837e40(...);
extern int __cdecl Sub_0083d0e0(...);
int __cdecl Sub_00778A00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac884);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00837e40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0083d0e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835e10(...);
extern int __cdecl Sub_00838680(...);
int __cdecl Sub_00778A30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac904);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835e10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00836110(...);
extern int __cdecl Sub_008388a0(...);
int __cdecl Sub_00778A60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac92c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00836110(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008388a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835990(...);
extern int __cdecl Sub_00838260(...);
int __cdecl Sub_00778A90() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC8BC);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00835990(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00838260();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835a50(...);
extern int __cdecl Sub_008383e0(...);
int __cdecl Sub_00778AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835a50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008383e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00838900(...);
extern int __cdecl Sub_008389c0(...);
int __cdecl Sub_00778AF0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC934);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00838900(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_008389c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008355d0(...);
extern int __cdecl Sub_00837de0(...);
int __cdecl Sub_00778B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008355d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00837de0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0085f180(...);
extern int __cdecl Sub_00838500(...);
int __cdecl Sub_00778B50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac8e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0085f180(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00835f90(...);
extern int __cdecl Sub_00838740(...);
int __cdecl Sub_00778B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aac914);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00835f90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00838740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778C10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a48030(...);
extern int __cdecl Sub_00a4dc90(...);
int __cdecl Sub_00778C10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadcac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a48030(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a4dc90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778C40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a480f0(...);
extern int __cdecl Sub_00a4dcf0(...);
int __cdecl Sub_00778C40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadcb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a480f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a4dcf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a47eb0(...);
extern int __cdecl Sub_00a4dbf0(...);
int __cdecl Sub_00778C70() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADCA4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a47eb0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00a4dbf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778F40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a47f70(...);
extern int __cdecl Sub_00a56200(...);
int __cdecl Sub_00778F40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadca8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a47f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a56200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00778F70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a15220(...);
extern int __cdecl Sub_009ef0d0(...);
int __cdecl Sub_00778F70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb48);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a15220(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009ef0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a128b0(...);
extern int __cdecl Sub_009ed940(...);
int __cdecl Sub_00779110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb30);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a128b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009ed940();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00531a30(...);
extern int __cdecl Sub_00538620(...);
int __cdecl Sub_00779140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00531a30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00538620();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00531bb0(...);
extern int __cdecl Sub_005386e0(...);
int __cdecl Sub_00779170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00531bb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005386e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007791A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00531c70(...);
extern int __cdecl Sub_00538740(...);
int __cdecl Sub_007791A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00531c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00538740();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007791D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005322b0(...);
extern int __cdecl Sub_00539180(...);
int __cdecl Sub_007791D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93f98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005322b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00539180();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005387a0(...);
extern int __cdecl Sub_0053b200(...);
int __cdecl Sub_00779200() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A93F94);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_005387a0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_0053b200();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00532430(...);
extern int __cdecl Sub_00539280(...);
int __cdecl Sub_00779230() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A93FA0);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00532430(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00539280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005324f0(...);
extern int __cdecl Sub_005392e0(...);
int __cdecl Sub_00779260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93fa4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005324f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005392e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef010(...);
extern int __cdecl Sub_009eda80(...);
int __cdecl Sub_00779290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb3c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ef010(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009eda80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007792C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11350(...);
extern int __cdecl Sub_009f4e50(...);
int __cdecl Sub_007792C0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB40);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a11350(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f4e50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007792F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11410(...);
extern int __cdecl Sub_00a11d10(...);
int __cdecl Sub_007792F0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB44);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a11410(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00a11d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5090(...);
extern int __cdecl Sub_009f5150(...);
int __cdecl Sub_00779320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f5090(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f5150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef660(...);
extern int __cdecl Sub_009f5610(...);
int __cdecl Sub_00779350() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB70);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009ef660(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f5610();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef7a0(...);
extern int __cdecl Sub_009f5790(...);
int __cdecl Sub_00779380() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB78);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009ef7a0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f5790();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007793B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef5a0(...);
extern int __cdecl Sub_009f5530(...);
int __cdecl Sub_007793B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb6c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ef5a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f5530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007793E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f6100(...);
extern int __cdecl Sub_009f61c0(...);
int __cdecl Sub_007793E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f6100(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f61c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5410(...);
extern int __cdecl Sub_009f54d0(...);
int __cdecl Sub_00779410()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f5410(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f54d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779440 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5670(...);
extern int __cdecl Sub_009f5730(...);
int __cdecl Sub_00779440() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB74);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009f5670(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f5730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779470 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef860(...);
extern int __cdecl Sub_009f5b90(...);
int __cdecl Sub_00779470()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009ef860(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f5b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007794A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f51b0(...);
extern int __cdecl Sub_009f5270(...);
int __cdecl Sub_007794A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb60);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f51b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f5270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007794D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009ef470(...);
extern int __cdecl Sub_009f52d0(...);
int __cdecl Sub_007794D0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB64);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009ef470(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f52d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779500 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a114d0(...);
extern int __cdecl Sub_00a01cb0(...);
int __cdecl Sub_00779500()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb58);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a114d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a01cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f5f40(...);
extern int __cdecl Sub_00a01d10(...);
int __cdecl Sub_00779530()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_009f5f40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a01d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009f4f70(...);
extern int __cdecl Sub_009f5030(...);
int __cdecl Sub_00779560() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB54);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_009f4f70(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_009f5030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004f8e20(...);
extern int __cdecl Sub_004f4e00(...);
int __cdecl Sub_00779590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a93fac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_004f8e20(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_004f4e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007795C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11600(...);
extern int __cdecl Sub_009f60a0(...);
int __cdecl Sub_007795C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb88);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a11600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009f60a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007795F0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_70d650(...);

struct FFrame_007795F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007795F0 {
    void Sub_007795F0(FFrame_007795F0& Stack, unsigned int* Result);
    unsigned int Sub_70d650(unsigned int a0, unsigned int a1);
};
void Target_007795F0::Sub_007795F0(FFrame_007795F0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_70d650(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x007797B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00728f00(...);
extern int __cdecl Sub_007249a0(...);
int __cdecl Sub_007797B0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA59C8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00728f00(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_007249a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007797E0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007797E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_007797E0 { int x; int y; };
struct Target_007797E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137();
    virtual void vf(int x, int y);
    void Sub_007797E0(FFrame_007797E0& Stack, void* Result);
};
void Target_007797E0::Sub_007797E0(FFrame_007797E0& Stack, void* Result) {
    Pair_007797E0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x00779920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721fd0(...);
extern int __cdecl Sub_00725d00(...);
int __cdecl Sub_00779920()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5a0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721fd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725d00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779950 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721610(...);
extern int __cdecl Sub_00725780(...);
int __cdecl Sub_00779950()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721610(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00779980 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_00709210();

struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_00709210(DWORD*); };
void __fastcall Sub_00779980(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_00709210(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x00779A30 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00779A30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00779A30 { int x; int y; };
struct Target_00779A30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108();

    virtual void vf(int x, int y);
    void Sub_00779A30(FFrame_00779A30& Stack, void* Result);
};
void Target_00779A30::Sub_00779A30(FFrame_00779A30& Stack, void* Result) {
    Pair_00779A30 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0077A020 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_006F8B40(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_006F8B40(float); };
void __fastcall Sub_0077A020(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_006F8B40(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0077A080 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721e50(...);
extern int __cdecl Sub_00725be0(...);
int __cdecl Sub_0077A080()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa5a00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721e50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725be0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A0B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721850(...);
extern int __cdecl Sub_00724a60(...);
int __cdecl Sub_0077A0B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721850(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00724a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721b50(...);
extern int __cdecl Sub_00725960(...);
int __cdecl Sub_0077A160() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA59E4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00721b50(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00725960();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_007219d0(...);
extern int __cdecl Sub_007258a0(...);
int __cdecl Sub_0077A190() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA59DC);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_007219d0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_007258a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A1C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721910(...);
extern int __cdecl Sub_00725840(...);
int __cdecl Sub_0077A1C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721910(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A1F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721a90(...);
extern int __cdecl Sub_00725900(...);
int __cdecl Sub_0077A1F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721a90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725900();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721790(...);
extern int __cdecl Sub_007257e0(...);
int __cdecl Sub_0077A220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_007257e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00728fc0(...);
extern int __cdecl Sub_00724b20(...);
int __cdecl Sub_0077A250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00728fc0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00724b20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721c10(...);
extern int __cdecl Sub_00724ac0(...);
int __cdecl Sub_0077A280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721c10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00724ac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A2B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00721d90(...);
extern int __cdecl Sub_00725b40(...);
int __cdecl Sub_0077A2B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa59fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00721d90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00725b40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077A590 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0070BE80(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_0070BE80(DWORD*); };
void __fastcall Sub_0077A590(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_0070BE80(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x0077A700 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x0077A730 | Size: 142 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_019dffd4;
struct FFrame {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void __thiscall Fn_00583770(void* Obj, void* Result);
};
struct H00704470 { void __thiscall Fn_00704470(unsigned int, unsigned int, unsigned int); };
void __fastcall Sub_0077A730(void* this_ptr, void* _edx, void* a1, void* a2) {
    FFrame& Stack = *reinterpret_cast<FFrame*>(a1);
    g_019dffd4 &= ~2u;
    unsigned int v1;
    *reinterpret_cast<unsigned char*>(&v1) = 0;
    Stack.Fn_00583770(Stack.Object, &v1);
    g_019dffd4 &= ~2u;
    unsigned int v2;
    *reinterpret_cast<unsigned char*>(&v2) = 0;
    Stack.Fn_00583770(Stack.Object, &v2);
    g_019dffd4 &= ~2u;
    unsigned int v3;
    *reinterpret_cast<unsigned char*>(&v3) = 0;
    Stack.Fn_00583770(Stack.Object, &v3);
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Fn_00583770(Stack.Object, 0);
    }
    reinterpret_cast<H00704470*>(this_ptr)->Fn_00704470(v1, v2, v3);
}

// ----------------------------------------------------------------------------
// Address: 0x0077A8B0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_007295E0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_007295E0(float); };
void __fastcall Sub_0077A8B0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_007295E0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0077A910 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_702d70(...);

struct Pair_0077A910 { int x; int y; };
struct FFrame_0077A910 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077A910 {
    unsigned int Sub_0077A910(FFrame_0077A910& Stack, void* Result);
    unsigned int Sub_702d70(unsigned int a, int px, int py);
};
unsigned int Target_0077A910::Sub_0077A910(FFrame_0077A910& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    Pair_0077A910 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_702d70(a, p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0077A990 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_70bc30(...);

struct Pair_0077A990 { int x; int y; };
struct FFrame_0077A990 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077A990 {
    unsigned int Sub_0077A990(FFrame_0077A990& Stack, void* Result);
    unsigned int Sub_70bc30(unsigned int a, int px, int py);
};
unsigned int Target_0077A990::Sub_0077A990(FFrame_0077A990& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    Pair_0077A990 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_70bc30(a, p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x0077AA10 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_702fc0(...);

struct FFrame_0077AA10 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077AA10 {
    void Sub_0077AA10(FFrame_0077AA10& Stack, unsigned int* Result);
    unsigned int Sub_702fc0(unsigned int a0, unsigned int a1);
};
void Target_0077AA10::Sub_0077AA10(FFrame_0077AA10& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_702fc0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077AAF0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00702F30(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077AAF0 {
    void Sub_0077AAF0(FFrame& Stack, float* Result);
    float Sub_00702F30(unsigned int a0, unsigned int a1);
};
void Target_0077AAF0::Sub_0077AAF0(FFrame& Stack, float* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00702F30(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077ABD0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_702610(...);

struct FFrame_0077ABD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077ABD0 {
    void Sub_0077ABD0(FFrame_0077ABD0& Stack, unsigned int* Result);
    unsigned int Sub_702610(unsigned int a0, unsigned int a1);
};
void Target_0077ABD0::Sub_0077ABD0(FFrame_0077ABD0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_702610(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077AC30 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0077AC30 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result);
};
struct S8_0077AC30 { int a, b; };
struct Target_0077AC30 {
    int Inner(S8_0077AC30 s);
    void Sub_0077AC30(FFrame_0077AC30& Stack, void* Result);
};
void Target_0077AC30::Sub_0077AC30(FFrame_0077AC30& Stack, void* Result) {
    S8_0077AC30 Val = {0, 0};
    Stack.Step(Stack.Object, &Val);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *(int*)Result = Inner(Val);
}

// ----------------------------------------------------------------------------
// Address: 0x0077AD90 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AAB0 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result);
};

struct S8_0124AAB0 { int a, b; };

struct Target_0124AAB0 {
    int Inner(S8_0124AAB0 s);
    void Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result);
};

void Target_0124AAB0::Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result) {
    S8_0124AAB0 Val = {0, 0};
    Stack.Step(Stack.Object, &Val);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *(int*)Result = Inner(Val);
}

// ----------------------------------------------------------------------------
// Address: 0x0077ADF0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AAB0 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result);
};

struct S8_0124AAB0 { int a, b; };

struct Target_0124AAB0 {
    int Inner(S8_0124AAB0 s);
    void Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result);
};

void Target_0124AAB0::Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result) {
    S8_0124AAB0 Val = {0, 0};
    Stack.Step(Stack.Object, &Val);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *(int*)Result = Inner(Val);
}

// ----------------------------------------------------------------------------
// Address: 0x0077AFB0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00709F90(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077AFB0 {
    void Sub_0077AFB0(FFrame& Stack, float* Result);
    float Sub_00709F90(unsigned int a0, unsigned int a1);
};
void Target_0077AFB0::Sub_0077AFB0(FFrame& Stack, float* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00709F90(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077B010 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_7024c0(...);

struct FFrame_0077B010 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077B010 {
    void Sub_0077B010(FFrame_0077B010& Stack, unsigned int* Result);
    unsigned int Sub_7024c0(unsigned int a0, unsigned int a1);
};
void Target_0077B010::Sub_0077B010(FFrame_0077B010& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_7024c0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077B0D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089ed00(...);
extern int __cdecl Sub_0089c260(...);
int __cdecl Sub_0077B0D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0089ed00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0089c260();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B270 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008b70e0(...);
extern int __cdecl Sub_008a8730(...);
int __cdecl Sub_0077B270()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008b70e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008a8730();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B2A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089C320(...);

struct FFrame_0077B2A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077B2A0 {
    void Sub_0077B2A0(FFrame_0077B2A0& Stack, void* Result);
    void Sub_0089C320(unsigned int a0, unsigned int a1);
};
void Target_0077B2A0::Sub_0077B2A0(FFrame_0077B2A0& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_0089C320(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077B300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089ee00(...);
extern int __cdecl Sub_008a86d0(...);
int __cdecl Sub_0077B300()
{
    int eax = *reinterpret_cast<int*>(0x1aacbc0);
    if (eax == 0)
    {
        eax = Sub_0089ee00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aacbc0) = eax;
        Sub_008a86d0();
        eax = *reinterpret_cast<int*>(0x1aacbc0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008bb4d0(...);
extern int __cdecl Sub_008bc7e0(...);
int __cdecl Sub_0077B390()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008bb4d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008bc7e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B3C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008bb590(...);
extern int __cdecl Sub_008bc880(...);
int __cdecl Sub_0077B3C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008bb590(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008bc880();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008bb650(...);
extern int __cdecl Sub_008bc8e0(...);
int __cdecl Sub_0077B3F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aacbcc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_008bb650(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_008bc8e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B560 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11110(...);
extern int __cdecl Sub_00a11bf0(...);
int __cdecl Sub_0077B560() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB24);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a11110(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00a11bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B590 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11290(...);
extern int __cdecl Sub_00a11cb0(...);
int __cdecl Sub_0077B590()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb2c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a11290(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a11cb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a111d0(...);
extern int __cdecl Sub_00a11c50(...);
int __cdecl Sub_0077B5C0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AADB28);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00a111d0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00a11c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B5F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10d50(...);
extern int __cdecl Sub_00a11af0(...);
int __cdecl Sub_0077B5F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb10);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10d50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a11af0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B620 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10e10(...);
extern int __cdecl Sub_00a11fd0(...);
int __cdecl Sub_0077B620()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb14);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10e10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a11fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B6B0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_009F6460(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_009F6460(float); };
void __fastcall Sub_0077B6B0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_009F6460(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0077B8A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10b10(...);
extern int __cdecl Sub_00a119d0(...);
int __cdecl Sub_0077B8A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a119d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B8D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10f90(...);
extern int __cdecl Sub_00a12090(...);
int __cdecl Sub_0077B8D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb1c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10f90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a12090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10ed0(...);
extern int __cdecl Sub_00a12030(...);
int __cdecl Sub_0077B900()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb18);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10ed0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a12030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a10c90(...);
extern int __cdecl Sub_00a11a90(...);
int __cdecl Sub_0077B930()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb0c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a10c90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a11a90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a11050(...);
extern int __cdecl Sub_00a11b50(...);
int __cdecl Sub_0077B960()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aadb20);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00a11050(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00a11b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00a15160(...);
extern int __cdecl Sub_009ed9c0(...);
int __cdecl Sub_0077B990()
{
    int eax = *reinterpret_cast<int*>(0x1aadb34);
    if (eax == 0)
    {
        eax = Sub_00a15160(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aadb34) = eax;
        Sub_009ed9c0();
        eax = *reinterpret_cast<int*>(0x1aadb34);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077B9C0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_8aba50(...);

struct FFrame_0077B9C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077B9C0 {
    void Sub_0077B9C0(FFrame_0077B9C0& Stack, unsigned int* Result);
    unsigned int Sub_8aba50(unsigned int a0, unsigned int a1);
};
void Target_0077B9C0::Sub_0077B9C0(FFrame_0077B9C0& Stack, unsigned int* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_8aba50(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0077BA20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008b87f0(...);
extern int __cdecl Sub_0089c1a0(...);
int __cdecl Sub_0077BA20()
{
    int eax = *reinterpret_cast<int*>(0x1aacbac);
    if (eax == 0)
    {
        eax = Sub_008b87f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aacbac) = eax;
        Sub_0089c1a0();
        eax = *reinterpret_cast<int*>(0x1aacbac);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BA50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0089ec40(...);
extern int __cdecl Sub_0089c200(...);
int __cdecl Sub_0077BA50()
{
    int eax = *reinterpret_cast<int*>(0x1aacbb0);
    if (eax == 0)
    {
        eax = Sub_0089ec40(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aacbb0) = eax;
        Sub_0089c200();
        eax = *reinterpret_cast<int*>(0x1aacbb0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005688f0(...);
extern int __cdecl Sub_0056f720(...);
int __cdecl Sub_0077BA80()
{
    int eax = *reinterpret_cast<int*>(0x1a94238);
    if (eax == 0)
    {
        eax = Sub_005688f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a94238) = eax;
        Sub_0056f720();
        eax = *reinterpret_cast<int*>(0x1a94238);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BAB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005689b0(...);
extern int __cdecl Sub_0056f780(...);
int __cdecl Sub_0077BAB0()
{
    int eax = *reinterpret_cast<int*>(0x1a9423c);
    if (eax == 0)
    {
        eax = Sub_005689b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9423c) = eax;
        Sub_0056f780();
        eax = *reinterpret_cast<int*>(0x1a9423c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BB10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x0077BBA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00569880(...);
extern int __cdecl Sub_005464a0(...);
int __cdecl Sub_0077BBA0()
{
    int eax = *reinterpret_cast<int*>(0x1a94248);
    if (eax == 0)
    {
        eax = Sub_00569880(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a94248) = eax;
        Sub_005464a0();
        eax = *reinterpret_cast<int*>(0x1a94248);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BC00 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_543180(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0077BC00 { void Sub_543180(unsigned long); };
void __fastcall Sub_0077BC00(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0077BC00*>(self)->Sub_543180(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0077BC50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x0077BCE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00581420(...);
extern int __cdecl Sub_00546500(...);
int __cdecl Sub_0077BCE0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A9424C);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00581420(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00546500();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a2520(...);
extern int __cdecl Sub_005a87b0(...);
int __cdecl Sub_0077BD10()
{
    int eax = *reinterpret_cast<int*>(0x1a953c0);
    if (eax == 0)
    {
        eax = Sub_005a2520(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a953c0) = eax;
        Sub_005a87b0();
        eax = *reinterpret_cast<int*>(0x1a953c0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BD40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a22e0(...);
extern int __cdecl Sub_005a8650(...);
int __cdecl Sub_0077BD40()
{
    int eax = *reinterpret_cast<int*>(0x1a953a8);
    if (eax == 0)
    {
        eax = Sub_005a22e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a953a8) = eax;
        Sub_005a8650();
        eax = *reinterpret_cast<int*>(0x1a953a8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BD70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a23a0(...);
extern int __cdecl Sub_005a86f0(...);
int __cdecl Sub_0077BD70() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A953B0);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_005a23a0(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_005a86f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BDA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005a2460(...);
extern int __cdecl Sub_005a8750(...);
int __cdecl Sub_0077BDA0()
{
    int eax = *reinterpret_cast<int*>(0x1a953b8);
    if (eax == 0)
    {
        eax = Sub_005a2460(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a953b8) = eax;
        Sub_005a8750();
        eax = *reinterpret_cast<int*>(0x1a953b8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BDD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005e91c0(...);
extern int __cdecl Sub_005e4e30(...);
int __cdecl Sub_0077BDD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a989d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_005e91c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_005e4e30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BE00 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5838f0(...);

struct FFrame_0077BE00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0077BE00 {
    void Sub_0077BE00(FFrame_0077BE00& Stack, unsigned int* Result);
    void Sub_5838f0(unsigned int v);
};
void Target_0077BE00::Sub_0077BE00(FFrame_0077BE00& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_5838f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0077BE60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005989d0(...);
extern int __cdecl Sub_0059d550(...);
int __cdecl Sub_0077BE60()
{
    int eax = *reinterpret_cast<int*>(0x1a953c4);
    if (eax == 0)
    {
        eax = Sub_005989d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a953c4) = eax;
        Sub_0059d550();
        eax = *reinterpret_cast<int*>(0x1a953c4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00598790(...);
extern int __cdecl Sub_0059d3f0(...);
int __cdecl Sub_0077BE90() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a953ac);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00598790(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_0059d3f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BEC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00598850(...);
extern int __cdecl Sub_0059d490(...);
int __cdecl Sub_0077BEC0()
{
    int eax = *reinterpret_cast<int*>(0x1a953b4);
    if (eax == 0)
    {
        eax = Sub_00598850(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a953b4) = eax;
        Sub_0059d490();
        eax = *reinterpret_cast<int*>(0x1a953b4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BEF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8880(...);
extern int __cdecl Sub_006dc2d0(...);
int __cdecl Sub_0077BEF0()
{
    int eax = *reinterpret_cast<int*>(0x1a9fff8);
    if (eax == 0)
    {
        eax = Sub_006c8880(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fff8) = eax;
        Sub_006dc2d0();
        eax = *reinterpret_cast<int*>(0x1a9fff8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BF20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8940(...);
extern int __cdecl Sub_006dc370(...);
int __cdecl Sub_0077BF20()
{
    int eax = *reinterpret_cast<int*>(0x1a9fffc);
    if (eax == 0)
    {
        eax = Sub_006c8940(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fffc) = eax;
        Sub_006dc370();
        eax = *reinterpret_cast<int*>(0x1a9fffc);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BF50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00999530(...);
extern int __cdecl Sub_00972590(...);
int __cdecl Sub_0077BF50() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAD4B8);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00999530(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00972590();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BF80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009826d0(...);
extern int __cdecl Sub_0096bc80(...);
int __cdecl Sub_0077BF80()
{
    int eax = *reinterpret_cast<int*>(0x1aad4b4);
    if (eax == 0)
    {
        eax = Sub_009826d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aad4b4) = eax;
        Sub_0096bc80();
        eax = *reinterpret_cast<int*>(0x1aad4b4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077BFB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf9f0(...);
extern int __cdecl Sub_00c84cf0(...);
int __cdecl Sub_0077BFB0()
{
    int eax = *reinterpret_cast<int*>(0x1abde64);
    if (eax == 0)
    {
        eax = Sub_00caf9f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde64) = eax;
        Sub_00c84cf0();
        eax = *reinterpret_cast<int*>(0x1abde64);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C0A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf820(...);
extern int __cdecl Sub_00c84960(...);
int __cdecl Sub_0077C0A0()
{
    int eax = *reinterpret_cast<int*>(0x1abde5c);
    if (eax == 0)
    {
        eax = Sub_00caf820(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde5c) = eax;
        Sub_00c84960();
        eax = *reinterpret_cast<int*>(0x1abde5c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C0D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf760(...);
extern int __cdecl Sub_00c84900(...);
int __cdecl Sub_0077C0D0()
{
    int eax = *reinterpret_cast<int*>(0x1abde58);
    if (eax == 0)
    {
        eax = Sub_00caf760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde58) = eax;
        Sub_00c84900();
        eax = *reinterpret_cast<int*>(0x1abde58);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00caf8e0(...);
extern int __cdecl Sub_00c849c0(...);
int __cdecl Sub_0077C100()
{
    int eax = *reinterpret_cast<int*>(0x1abde60);
    if (eax == 0)
    {
        eax = Sub_00caf8e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde60) = eax;
        Sub_00c849c0();
        eax = *reinterpret_cast<int*>(0x1abde60);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8a00(...);
extern int __cdecl Sub_006dc3d0(...);
int __cdecl Sub_0077C130() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AA0000);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006c8a00(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_006dc3d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C2F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd86a0(...);
extern int __cdecl Sub_00cc3c60(...);
int __cdecl Sub_0077C2F0()
{
    int eax = *reinterpret_cast<int*>(0x1abe2c0);
    if (eax == 0)
    {
        eax = Sub_00cd86a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe2c0) = eax;
        Sub_00cc3c60();
        eax = *reinterpret_cast<int*>(0x1abe2c0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd85e0(...);
extern int __cdecl Sub_00cc3c00(...);
int __cdecl Sub_0077C320() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe2bc);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00cd85e0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00cc3c00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cb0760(...);
extern int __cdecl Sub_00c85d80(...);
int __cdecl Sub_0077C350()
{
    int eax = *reinterpret_cast<int*>(0x1abde78);
    if (eax == 0)
    {
        eax = Sub_00cb0760(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde78) = eax;
        Sub_00c85d80();
        eax = *reinterpret_cast<int*>(0x1abde78);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cb06a0(...);
extern int __cdecl Sub_00c85d20(...);
int __cdecl Sub_0077C380()
{
    int eax = *reinterpret_cast<int*>(0x1abde74);
    if (eax == 0)
    {
        eax = Sub_00cb06a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abde74) = eax;
        Sub_00c85d20();
        eax = *reinterpret_cast<int*>(0x1abde74);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C3B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cd8520(...);
extern int __cdecl Sub_00cd9d70(...);
int __cdecl Sub_0077C3B0()
{
    int eax = *reinterpret_cast<int*>(0x1abe2b8);
    if (eax == 0)
    {
        eax = Sub_00cd8520(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe2b8) = eax;
        Sub_00cd9d70();
        eax = *reinterpret_cast<int*>(0x1abe2b8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C3E0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0124AAB0 {
    unsigned char pad[0x14];
    void* Object;
    unsigned char* Code;
    void Step(void* Context, void* Result);
};

struct S8_0124AAB0 { int a, b; };

struct Target_0124AAB0 {
    int Inner(S8_0124AAB0 s);
    void Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result);
};

void Target_0124AAB0::Sub_0124AAB0(FFrame_0124AAB0& Stack, void* Result) {
    S8_0124AAB0 Val = {0, 0};
    Stack.Step(Stack.Object, &Val);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *(int*)Result = Inner(Val);
}

// ----------------------------------------------------------------------------
// Address: 0x0077C4A0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0077C4A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0077C4A0 { unsigned int a; unsigned int b; };
struct Target_0077C4A0 { void Sub_0077C4A0(FFrame_0077C4A0& Stack, unsigned int* Result); };
void Target_0077C4A0::Sub_0077C4A0(FFrame_0077C4A0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0077C4A0 tmp;
    Pair8_0077C4A0* r = reinterpret_cast<Pair8_0077C4A0*(__thiscall*)(void*, Pair8_0077C4A0*)>((*reinterpret_cast<void***>(this))[0x43c / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3250(...);
extern int __cdecl Sub_00ce3a30(...);
int __cdecl Sub_0077C4F0()
{
    int eax = *reinterpret_cast<int*>(0x1abe8e0);
    if (eax == 0)
    {
        eax = Sub_00cf3250(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe8e0) = eax;
        Sub_00ce3a30();
        eax = *reinterpret_cast<int*>(0x1abe8e0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3790(...);
extern int __cdecl Sub_00ce3e30(...);
int __cdecl Sub_0077C520()
{
    int eax = *reinterpret_cast<int*>(0x1abe914);
    if (eax == 0)
    {
        eax = Sub_00cf3790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe914) = eax;
        Sub_00ce3e30();
        eax = *reinterpret_cast<int*>(0x1abe914);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf3310(...);
extern int __cdecl Sub_00ce3a90(...);
int __cdecl Sub_0077C550()
{
    int eax = *reinterpret_cast<int*>(0x1abe8e4);
    if (eax == 0)
    {
        eax = Sub_00cf3310(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe8e4) = eax;
        Sub_00ce3a90();
        eax = *reinterpret_cast<int*>(0x1abe8e4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cfba90(...);
extern int __cdecl Sub_00ce3af0(...);
int __cdecl Sub_0077C580()
{
    int eax = *reinterpret_cast<int*>(0x1abe8e8);
    if (eax == 0)
    {
        eax = Sub_00cfba90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe8e8) = eax;
        Sub_00ce3af0();
        eax = *reinterpret_cast<int*>(0x1abe8e8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C5B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ceeae0(...);
extern int __cdecl Sub_00ce3e90(...);
int __cdecl Sub_0077C5B0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01abe918);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00ceeae0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00ce3e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C5E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf5a70(...);
extern int __cdecl Sub_00ce3cb0(...);
int __cdecl Sub_0077C5E0()
{
    int eax = *reinterpret_cast<int*>(0x1abe900);
    if (eax == 0)
    {
        eax = Sub_00cf5a70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe900) = eax;
        Sub_00ce3cb0();
        eax = *reinterpret_cast<int*>(0x1abe900);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00cf4b50(...);
extern int __cdecl Sub_00ce3b50(...);
int __cdecl Sub_0077C610()
{
    int eax = *reinterpret_cast<int*>(0x1abe8ec);
    if (eax == 0)
    {
        eax = Sub_00cf4b50(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe8ec) = eax;
        Sub_00ce3b50();
        eax = *reinterpret_cast<int*>(0x1abe8ec);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006ac4f0(...);
extern int __cdecl Sub_006a7200(...);
int __cdecl Sub_0077C640()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff68);
    if (eax == 0)
    {
        eax = Sub_006ac4f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff68) = eax;
        Sub_006a7200();
        eax = *reinterpret_cast<int*>(0x1a9ff68);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00588240(...);
extern int __cdecl Sub_00586630(...);
int __cdecl Sub_0077C670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a95388);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00588240(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00586630();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C6A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073e2e0(...);
extern int __cdecl Sub_007400a0(...);
int __cdecl Sub_0077C6A0()
{
    int eax = *reinterpret_cast<int*>(0x1aa5b3c);
    if (eax == 0)
    {
        eax = Sub_0073e2e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aa5b3c) = eax;
        Sub_007400a0();
        eax = *reinterpret_cast<int*>(0x1aa5b3c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C6D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056f850(...);
extern int __cdecl Sub_005486b0(...);
int __cdecl Sub_0077C6D0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a9425c);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0056f850(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_005486b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0077C700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ee8600(...);
extern int __cdecl Sub_00ee3210(...);
int __cdecl Sub_0077C700()
{
    int eax = *reinterpret_cast<int*>(0x1ac9370);
    if (eax == 0)
    {
        eax = Sub_00ee8600(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1ac9370) = eax;
        Sub_00ee3210();
        eax = *reinterpret_cast<int*>(0x1ac9370);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00781880 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aaa8d4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00781880()
{
    int iVar1 = g_Dword_01a82ba0;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    int esi = iVar1;
    if (iVar1 == 0)
    {
        g_Dword_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
        iVar1 = g_Dword_01a82ba0;
    }
    Sub_00453830(iVar1, g_Dword_01aaa8d4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00781940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ec8;
extern void* g_Dword_1aaa8dc;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476670(...);
extern int __cdecl Sub_00454120(...);
extern int __cdecl Sub_00453830(...);
void Sub_00781940() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ec8) {
        g_Dword_19f7ec8 = reinterpret_cast<void*>(Sub_00476670(L"Core"));
        Sub_00454120();
    }
    Sub_00453830(g_Dword_19f7ec8, g_Dword_1aaa8dc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x007819A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aaa8e4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_007819A0()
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
    Sub_00453830(iVar1, g_Dword_01aaa8e4, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00781A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0073dac0(...);
extern int __cdecl Sub_00733560(...);
int __cdecl Sub_00781A60() {
    int* const g_ptr = reinterpret_cast<int*>(0x01aa5b28);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0073dac0(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_00733560();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00781A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00b8b490(...);
extern int __cdecl Sub_00b7f570(...);
int __cdecl Sub_00781A90()
{
    int eax = *reinterpret_cast<int*>(0x1aaf950);
    if (eax == 0)
    {
        eax = Sub_00b8b490(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aaf950) = eax;
        Sub_00b7f570();
        eax = *reinterpret_cast<int*>(0x1aaf950);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00781AC0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00781AC0(void* this_ptr, void* _edx) {
    void* p = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x498);
    if (p) {
        return *reinterpret_cast<int*>((BYTE*)p + 0x44);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00781AE0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acf920(...);

struct _Sub { int __thiscall Sub_00acf920(int); };
int __fastcall Sub_00781AE0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_Sub*>(*reinterpret_cast<void**>(0x1aae044))->Sub_00acf920(0);
}

// ----------------------------------------------------------------------------
// Address: 0x00781BC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acdf00(...);
extern int __cdecl Sub_00aba180(...);
int __cdecl Sub_00781BC0()
{
    int eax = *reinterpret_cast<int*>(0x1aae074);
    if (eax == 0)
    {
        eax = Sub_00acdf00(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aae074) = eax;
        Sub_00aba180();
        eax = *reinterpret_cast<int*>(0x1aae074);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00781BF0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_00781BF0()
{
    return *reinterpret_cast<int*>(reinterpret_cast<char*>(*reinterpret_cast<char**>(0x1AAA844) + 0x540));
}

// ----------------------------------------------------------------------------
// Address: 0x00781C00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ebc;
extern void* g_Dword_1aaa8f0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_476430(...);
extern int __cdecl Sub_453ed0(...);
extern int __cdecl Sub_453830(...);
void Sub_00781C00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ebc) {
        g_Dword_19f7ebc = reinterpret_cast<void*>(Sub_476430(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_453ed0();
    }
    Sub_453830(g_Dword_19f7ebc, g_Dword_1aaa8f0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00781C60 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00476430(...);
extern int __cdecl Sub_00453ed0(...);
int __fastcall Sub_00781C60(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x19f7ebc) == 0) {
        int res = Sub_00476430(reinterpret_cast<const wchar_t*>(0x1653c4c));
        *reinterpret_cast<DWORD*>(0x19f7ebc) = res;
        Sub_00453ed0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x19f7ebc);
}

// ----------------------------------------------------------------------------
// Address: 0x00781CA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_19f7ebc;
extern void* g_Dword_1aaa8f4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00476430(...);
extern int __cdecl Sub_00453ed0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00781CA0()
{
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_19f7ebc) {
        g_Dword_19f7ebc = reinterpret_cast<void*>(Sub_00476430(L"Core"));
        Sub_00453ed0();
    }
    Sub_00453830(g_Dword_19f7ebc, g_Dword_1aaa8f4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00782390 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6a85e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00782390 { void Sub_6a85e0(unsigned long); };
void __fastcall Sub_00782390(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00782390*>(self)->Sub_6a85e0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x00782410 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6b8520(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00782410 { void Sub_6b8520(unsigned long); };
void __fastcall Sub_00782410(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00782410*>(self)->Sub_6b8520(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00782460 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b85a0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00782460 {
    void Sub_00782460(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_006b85a0(unsigned long v);
};
void Target_00782460::Sub_00782460(FFrame& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_006b85a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00782750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a470(...);
extern int __cdecl Sub_0064ce40(...);
int __cdecl Sub_00782750()
{
    int eax = *reinterpret_cast<int*>(0x1a99a0c);
    if (eax == 0)
    {
        eax = Sub_0064a470(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a0c) = eax;
        Sub_0064ce40();
        eax = *reinterpret_cast<int*>(0x1a99a0c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a530(...);
extern int __cdecl Sub_0064a5f0(...);
int __cdecl Sub_00782780() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a99a10);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0064a530(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_0064a5f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007827B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064ab90(...);
extern int __cdecl Sub_0064ac50(...);
int __cdecl Sub_007827B0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01a99a28);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_0064ab90(reinterpret_cast<const wchar_t*>(0x01653c58));
        *g_ptr = eax;
        Sub_0064ac50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007827E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064acb0(...);
extern int __cdecl Sub_0064ad70(...);
int __cdecl Sub_007827E0()
{
    int eax = *reinterpret_cast<int*>(0x1a99a2c);
    if (eax == 0)
    {
        eax = Sub_0064acb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a2c) = eax;
        Sub_0064ad70();
        eax = *reinterpret_cast<int*>(0x1a99a2c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064add0(...);
extern int __cdecl Sub_0064ae90(...);
int __cdecl Sub_00782810()
{
    int eax = *reinterpret_cast<int*>(0x1a99a30);
    if (eax == 0)
    {
        eax = Sub_0064add0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a30) = eax;
        Sub_0064ae90();
        eax = *reinterpret_cast<int*>(0x1a99a30);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056aea0(...);
extern int __cdecl Sub_00549e80(...);
int __cdecl Sub_00782840()
{
    int eax = *reinterpret_cast<int*>(0x1a94284);
    if (eax == 0)
    {
        eax = Sub_0056aea0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a94284) = eax;
        Sub_00549e80();
        eax = *reinterpret_cast<int*>(0x1a94284);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056af60(...);
extern int __cdecl Sub_00549fa0(...);
int __cdecl Sub_00782870()
{
    int eax = *reinterpret_cast<int*>(0x1a94288);
    if (eax == 0)
    {
        eax = Sub_0056af60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a94288) = eax;
        Sub_00549fa0();
        eax = *reinterpret_cast<int*>(0x1a94288);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007828A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064a950(...);
extern int __cdecl Sub_0064aa10(...);
int __cdecl Sub_007828A0()
{
    int eax = *reinterpret_cast<int*>(0x1a99a20);
    if (eax == 0)
    {
        eax = Sub_0064a950(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a20) = eax;
        Sub_0064aa10();
        eax = *reinterpret_cast<int*>(0x1a99a20);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007828D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0064aa70(...);
extern int __cdecl Sub_0064ab30(...);
int __cdecl Sub_007828D0()
{
    int eax = *reinterpret_cast<int*>(0x1a99a24);
    if (eax == 0)
    {
        eax = Sub_0064aa70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a99a24) = eax;
        Sub_0064ab30();
        eax = *reinterpret_cast<int*>(0x1a99a24);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00853f40(...);
extern int __cdecl Sub_00833f40(...);
int __cdecl Sub_00782900() {
    int* const g_ptr = reinterpret_cast<int*>(0x01AAC84C);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_00853f40(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_00833f40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce54f0(...);
extern int __cdecl Sub_00ce2bb0(...);
int __cdecl Sub_00782930()
{
    int eax = *reinterpret_cast<int*>(0x1abe880);
    if (eax == 0)
    {
        eax = Sub_00ce54f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1abe880) = eax;
        Sub_00ce2bb0();
        eax = *reinterpret_cast<int*>(0x1abe880);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d6f740(...);
extern int __cdecl Sub_00d630a0(...);
int __cdecl Sub_00782960()
{
    int eax = *reinterpret_cast<int*>(0x1ac435c);
    if (eax == 0)
    {
        eax = Sub_00d6f740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1ac435c) = eax;
        Sub_00d630a0();
        eax = *reinterpret_cast<int*>(0x1ac435c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00782A20 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0099B610(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_0099B610(float); };
void __fastcall Sub_00782A20(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_0099B610(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00782B00 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6f4b20(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00782B00 { void Sub_6f4b20(unsigned long); };
void __fastcall Sub_00782B00(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00782B00*>(self)->Sub_6f4b20(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x00782B50 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_006E2C80(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_006E2C80(float); };
void __fastcall Sub_00782B50(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_006E2C80(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00782F40 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_0094adb0();

struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_0094adb0(int, int, int);
    void __thiscall Sub_00782F40(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_00782F40(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_0094adb0(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x00782FD0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_00940C40(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_00940C40(float); };
void __fastcall Sub_00782FD0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_00940C40(f);
}

// ----------------------------------------------------------------------------
// Address: 0x00783030 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00783030 { void Sub_00783030(FFrame& Stack, float* Result); };
void Target_00783030::Sub_00783030(FFrame& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x158 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00783220 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6efaa0(...);

struct FFrame_00783220 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00783220 {
    unsigned int Sub_00783220(FFrame_00783220& Stack, void* Result);
    unsigned int Sub_6efaa0(unsigned int a, unsigned int b);
};
unsigned int Target_00783220::Sub_00783220(FFrame_00783220& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_6efaa0(a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00783F90 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00783F90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00783F90 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90();

    virtual void vf(unsigned int v);
    void Sub_00783F90(FFrame_00783F90& Stack, void* Result);
};
void Target_00783F90::Sub_00783F90(FFrame_00783F90& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00784150 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9a69c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00784150 { void Sub_9a69c0(unsigned long); };
void __fastcall Sub_00784150(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00784150*>(self)->Sub_9a69c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007841A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9ab3e0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007841A0 { void Sub_9ab3e0(unsigned long); };
void __fastcall Sub_007841A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007841A0*>(self)->Sub_9ab3e0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007841F0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9ab430(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007841F0 { void Sub_9ab430(unsigned long); };
void __fastcall Sub_007841F0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007841F0*>(self)->Sub_9ab430(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00784240 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6a77d0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00784240 { void Sub_6a77d0(unsigned long); };
void __fastcall Sub_00784240(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00784240*>(self)->Sub_6a77d0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x00784290 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7400(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00784290 {
    void Sub_00784290(FFrame& Stack, unsigned int* Result);
    void Sub_006c7400(unsigned int v);
};
void Target_00784290::Sub_00784290(FFrame& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_006c7400(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00784790 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009a0ca0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00784790 {
    void Sub_00784790(FFrame& Stack, void* Result);
    void Sub_009a0ca0(unsigned int v);
};
void Target_00784790::Sub_00784790(FFrame& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_009a0ca0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00784AF0 | Size: 122 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_00784AF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_00784AF0 { int x; int y; };
struct Target_00784AF0 {
    unsigned int Sub_00784AF0(FFrame_00784AF0& Stack, void* Result);
    unsigned int Sub_9a1360_(int px, int py, unsigned int b);
};
unsigned int Target_00784AF0::Sub_00784AF0(FFrame_00784AF0& Stack, void* Result) {
    Pair_00784AF0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    g_Dword_19dffd4 &= ~2u;
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    return Sub_9a1360_(p.x, p.y, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00784D70 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_99b950(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00784D70 { void Sub_99b950(unsigned long); };
void __fastcall Sub_00784D70(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00784D70*>(self)->Sub_99b950(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00784F00 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_953120(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00784F00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00784F00 {
    void Sub_00784F00(FFrame_00784F00& Stack, void* Result);
    unsigned int Sub_953120(unsigned int v);
};
void Target_00784F00::Sub_00784F00(FFrame_00784F00& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_953120(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007851B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00776C80 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00776C80 {
    INT Impl_00776C80();
    void Sub_00776C80(FFrame_00776C80& Stack, void* Result);
};

void Target_00776C80::Sub_00776C80(FFrame_00776C80& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *(INT*)Result = Impl_00776C80();
}

// ----------------------------------------------------------------------------
// Address: 0x007852A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6a8270(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007852A0 { void Sub_6a8270(unsigned long); };
void __fastcall Sub_007852A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007852A0*>(self)->Sub_6a8270(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007852F0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006a82a0(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007852F0 {
    void Sub_007852F0(FFrame& Stack, unsigned int* Result);
    unsigned int Sub_006a82a0(unsigned long v);
};
void Target_007852F0::Sub_007852F0(FFrame& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_006a82a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00785350 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6a82c0(...);

struct FFrame_00785350 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785350 {
    void Sub_00785350(FFrame_00785350& Stack, unsigned int* Result);
    unsigned int Sub_6a82c0(unsigned long v);
};
void Target_00785350::Sub_00785350(FFrame_00785350& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_6a82c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00785490 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785490 { void Sub_00785490(FFrame& Stack, float* Result); };
void Target_00785490::Sub_00785490(FFrame& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x184 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00785820 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_006A7DF0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_006A7DF0(float); };
void __fastcall Sub_00785820(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_006A7DF0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x007859F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007859F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007859F0 { void Sub_007859F0(FFrame_007859F0& Stack, unsigned int* Result); };
void Target_007859F0::Sub_007859F0(FFrame_007859F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1a0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00785CB0 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6c30c0(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00785CB0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785CB0 {
    void Sub_00785CB0(FFrame_00785CB0& Stack, void* Result);
    unsigned int Sub_6c30c0(unsigned int v);
};
void Target_00785CB0::Sub_00785CB0(FFrame_00785CB0& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *reinterpret_cast<unsigned int*>(Result) = Sub_6c30c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00785E80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00785E80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785E80 { void Sub_00785E80(FFrame_00785E80& Stack, unsigned int* Result); };
void Target_00785E80::Sub_00785E80(FFrame_00785E80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1b8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00785EC0 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00785EC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785EC0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual void d85();
    virtual void d86();
    virtual void d87();
    virtual void d88();
    virtual void d89();
    virtual void d90();
    virtual void d91();
    virtual void d92();
    virtual void d93();
    virtual void d94();
    virtual void d95();
    virtual void d96();
    virtual void d97();
    virtual void d98();
    virtual void d99();
    virtual void d100();
    virtual void d101();
    virtual void d102();
    virtual void d103();
    virtual void d104();
    virtual void d105();
    virtual void d106();
    virtual void d107();
    virtual void d108();
    virtual void d109();
    virtual void d110();
    virtual void d111();
    virtual unsigned int vf(bool v);
    void Sub_00785EC0(FFrame_00785EC0& Stack, unsigned int* Result);
};
void Target_00785EC0::Sub_00785EC0(FFrame_00785EC0& Stack, unsigned int* Result) {
    bool v = false;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00785F20 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00785F20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785F20 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();

    virtual void vf(unsigned int v);
    void Sub_00785F20(FFrame_00785F20& Stack, void* Result);
};
void Target_00785F20::Sub_00785F20(FFrame_00785F20& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00785F80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00785F80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785F80 { void Sub_00785F80(FFrame_00785F80& Stack, unsigned int* Result); };
void Target_00785F80::Sub_00785F80(FFrame_00785F80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00785FC0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00785FC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00785FC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114();

    virtual void vf(unsigned int v);
    void Sub_00785FC0(FFrame_00785FC0& Stack, void* Result);
};
void Target_00785FC0::Sub_00785FC0(FFrame_00785FC0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00786020 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00786020 { void Sub_00786020(FFrame_00786020& Stack, unsigned int* Result); };
void Target_00786020::Sub_00786020(FFrame_00786020& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1cc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00786060 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00786060 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00786060 { void Sub_00786060(FFrame_00786060& Stack, unsigned int* Result); };
void Target_00786060::Sub_00786060(FFrame_00786060& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x1d0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x00786260 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00786260 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00786260 {
    virtual void d1(); virtual void d2();
    virtual float vf(unsigned int p);
};
struct Target_00786260 {
    unsigned char pad[0x44];
    Holder_00786260 holder;
    void Sub_00786260(FFrame_00786260& Stack, float* Result);
};
void Target_00786260::Sub_00786260(FFrame_00786260& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786320 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00786320 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_00786320 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual float vf(unsigned int p);
};
struct Target_00786320 {
    unsigned char pad[0x44];
    Holder_00786320 holder;
    void Sub_00786320(FFrame_00786320& Stack, float* Result);
};
void Target_00786320::Sub_00786320(FFrame_00786320& Stack, float* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786380 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_00786380(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned char* obj = self + 0x44;
    *reinterpret_cast<float*>(Result) = (*reinterpret_cast<float (__thiscall***)(void*)>(obj))[0x14 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x007863C0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_007863C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_007863C0 { unsigned char pad[0x44]; void Sub_007863C0(FFrame_007863C0& Stack, float* Result); };
void Target_007863C0::Sub_007863C0(FFrame_007863C0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x44))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x44);
}

// ----------------------------------------------------------------------------
// Address: 0x00786440 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00786440 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00786440 {
    unsigned char pad[68];
    void Sub_00786440(FFrame_00786440& Stack, unsigned int* Result);
};
void Target_00786440::Sub_00786440(FFrame_00786440& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x44))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x44);
}

// ----------------------------------------------------------------------------
// Address: 0x00786480 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9f70(...);
extern int __cdecl Sub_006eb7e0(...);
int __cdecl Sub_00786480()
{
    int eax = *reinterpret_cast<int*>(0x1a9fed8);
    if (eax == 0)
    {
        eax = Sub_006d9f70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fed8) = eax;
        Sub_006eb7e0();
        eax = *reinterpret_cast<int*>(0x1a9fed8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007864B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dacf0(...);
extern int __cdecl Sub_006eef60(...);
int __cdecl Sub_007864B0()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff3c);
    if (eax == 0)
    {
        eax = Sub_006dacf0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff3c) = eax;
        Sub_006eef60();
        eax = *reinterpret_cast<int*>(0x1a9ff3c);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007864E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dac30(...);
extern int __cdecl Sub_006eef00(...);
int __cdecl Sub_007864E0()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff34);
    if (eax == 0)
    {
        eax = Sub_006dac30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff34) = eax;
        Sub_006eef00();
        eax = *reinterpret_cast<int*>(0x1a9ff34);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006daff0(...);
extern int __cdecl Sub_006ef070(...);
int __cdecl Sub_00786510()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff5c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006daff0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006ef070();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786540 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0096a7a0(...);
extern int __cdecl Sub_009441b0(...);
int __cdecl Sub_00786540()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aad3d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0096a7a0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_009441b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007865E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da270(...);
extern int __cdecl Sub_006f06d0(...);
int __cdecl Sub_007865E0()
{
    int eax = *reinterpret_cast<int*>(0x1a9fee8);
    if (eax == 0)
    {
        eax = Sub_006da270(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9fee8) = eax;
        Sub_006f06d0();
        eax = *reinterpret_cast<int*>(0x1a9fee8);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da1b0(...);
extern int __cdecl Sub_006f0670(...);
int __cdecl Sub_00786610()
{
    int* const global_ptr = reinterpret_cast<int*>(0x1a9fee4);
    int eax = *global_ptr;
    if (eax == 0)
    {
        eax = Sub_006da1b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *global_ptr = eax;
        Sub_006f0670();
        eax = *global_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006da330(...);
extern int __cdecl Sub_006f0730(...);
int __cdecl Sub_00786640()
{
    int eax = *reinterpret_cast<int*>(0x1a9feec);
    if (eax == 0)
    {
        eax = Sub_006da330(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9feec) = eax;
        Sub_006f0730();
        eax = *reinterpret_cast<int*>(0x1a9feec);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00649e80(...);
extern int __cdecl Sub_00637750(...);
int __cdecl Sub_00786670()
{
    int eax = *reinterpret_cast<int*>(0x1a999f4);
    if (eax == 0)
    {
        eax = Sub_00649e80(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a999f4) = eax;
        Sub_00637750();
        eax = *reinterpret_cast<int*>(0x1a999f4);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007866A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0098bec0(...);
extern int __cdecl Sub_00971420(...);
int __cdecl Sub_007866A0()
{
    int eax = *reinterpret_cast<int*>(0x1aad4b0);
    if (eax == 0)
    {
        eax = Sub_0098bec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1aad4b0) = eax;
        Sub_00971420();
        eax = *reinterpret_cast<int*>(0x1aad4b0);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x007866D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0066b790(...);
extern int __cdecl Sub_006619a0(...);
int __cdecl Sub_007866D0()
{
    int eax = *reinterpret_cast<int*>(0x1a9a418);
    if (eax == 0)
    {
        eax = Sub_0066b790(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9a418) = eax;
        Sub_006619a0();
        eax = *reinterpret_cast<int*>(0x1a9a418);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006db0b0(...);
extern int __cdecl Sub_006ef0d0(...);
int __cdecl Sub_00786700()
{
    int eax = *reinterpret_cast<int*>(0x1a9ff60);
    if (eax == 0)
    {
        eax = Sub_006db0b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a9ff60) = eax;
        Sub_006ef0d0();
        eax = *reinterpret_cast<int*>(0x1a9ff60);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786730 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9ac560(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame_00786730 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00786730 {
    void Sub_00786730(FFrame_00786730& Stack, void* Result);
    void Sub_9ac560(unsigned int v);
};
void Target_00786730::Sub_00786730(FFrame_00786730& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_9ac560(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007867C0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9ad650(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007867C0 { void Sub_9ad650(unsigned long); };
void __fastcall Sub_007867C0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007867C0*>(self)->Sub_9ad650(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786810 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9ac970(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO00786810 { void Sub_9ac970(unsigned long); };
void __fastcall Sub_00786810(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO00786810*>(self)->Sub_9ac970(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786860 | Size: 99 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9acb80(...);
extern unsigned int g_Dword_019dffd4;

struct FFrame_00786860 {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_00786860 {
    void Sub_00786860(FFrame_00786860& Stack, void* Result);
    unsigned int Sub_9acb80(unsigned int v);
};

void Target_00786860::Sub_00786860(FFrame_00786860& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    unsigned int v = 1;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *reinterpret_cast<unsigned int*>(Result) = Sub_9acb80(v);
}

// ----------------------------------------------------------------------------
// Address: 0x007868D0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_9aa0d0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO007868D0 { void Sub_9aa0d0(unsigned long); };
void __fastcall Sub_007868D0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO007868D0*>(self)->Sub_9aa0d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x00786DD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dadb0(...);
extern int __cdecl Sub_006dd550(...);
int __cdecl Sub_00786DD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dadb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dd550();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786E00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d3eec0(...);
extern int __cdecl Sub_00d338c0(...);
int __cdecl Sub_00786E00()
{
    int eax = *reinterpret_cast<int*>(0x1ac3e44);
    if (eax == 0)
    {
        eax = Sub_00d3eec0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1ac3e44) = eax;
        Sub_00d338c0();
        eax = *reinterpret_cast<int*>(0x1ac3e44);
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786E30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ce58b0(...);
extern int __cdecl Sub_00ce0510(...);
int __cdecl Sub_00786E30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1abe8a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00ce58b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ce0510();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00786FD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00d42350(...);
extern int __cdecl Sub_00d33060(...);
    int __cdecl Sub_00786FD0()
    {
        int eax = *reinterpret_cast<int*>(0x1ac3e2c);
        if (eax == 0)
        {
            eax = Sub_00d42350(reinterpret_cast<const wchar_t*>(0x1653c58));
            *reinterpret_cast<int*>(0x1ac3e2c) = eax;
            Sub_00d33060();
            eax = *reinterpret_cast<int*>(0x1ac3e2c);
        }
        return eax;
    }

// ----------------------------------------------------------------------------
// Address: 0x00787870 | Size: 162 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770();
extern int __cdecl Sub_0099d4e0();

struct _FF73_00787870 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00787870 {
    void __thiscall Sub_0099d4e0(int, int, int, int, int);
    void __thiscall Sub_00787870(_FF73_00787870& Stack, void* Result);
};
void __thiscall _H00787870::Sub_00787870(_FF73_00787870& Stack, void* Result) {
    int a = 0; Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0; Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0; Stack.Sub_00583770(Stack.Obj, &c);
    int d = 0; Stack.Sub_00583770(Stack.Obj, &d);
    int e; Stack.Sub_00583770(Stack.Obj, &e);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_0099d4e0(a, b, c, d, e);
}

// ----------------------------------------------------------------------------
// Address: 0x00787980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005fd020(...);
extern int __cdecl Sub_005e4fd0(...);
int __cdecl Sub_00787980()
{
    int eax = *reinterpret_cast<int*>(0x1a989d8);
    if (eax == 0)
    {
        eax = Sub_005fd020(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<int*>(0x1a989d8) = eax;
        Sub_005e4fd0();
        eax = *reinterpret_cast<int*>(0x1a989d8);
    }
    return eax;
}

