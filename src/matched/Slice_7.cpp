// Auto-exported verified 100% MSVC 2010 matches for Slice_7 (154 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0054DDC0 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006546d0();

struct _H54DDC0 { void Sub_006546d0(); };
void* __fastcall Sub_0054DDC0(void* self, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(self) = 0x1671788;
    reinterpret_cast<_H54DDC0*>(self)->Sub_006546d0();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x0054DE00 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_0161713c;
extern DWORD g_Dword_01617148;
extern DWORD g_Dword_01617138;
extern DWORD g_Dword_019c3110;
extern DWORD g_Dword_019c30fc;
extern DWORD g_Dword_019c3104;
void __cdecl Sub_0054DE00(DWORD* a1) {
    if (!reinterpret_cast<int(__stdcall*)(void*)>(g_Dword_0161713c)(&g_Dword_019c3110)) {
        reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617148)(&g_Dword_019c3110);
    }
    DWORD ecx = g_Dword_019c30fc;
    g_Dword_019c3104--;
    *a1 = ecx;
    g_Dword_019c30fc = reinterpret_cast<DWORD>(a1);
    reinterpret_cast<void(__stdcall*)(void*)>(g_Dword_01617138)(&g_Dword_019c3110);
}

// ----------------------------------------------------------------------------
// Address: 0x0054FA70 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054f950();

struct _T0054FA70 { void __thiscall Sub_0054f950(int a); };
struct _H0054FA70 { void __thiscall Sub_0054FA70(int a); };
void __thiscall _H0054FA70::Sub_0054FA70(int a) {
    BYTE* p = *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(this) + 0x74);
    if (p) reinterpret_cast<_T0054FA70*>(p)->Sub_0054f950(a);
}

// ----------------------------------------------------------------------------
// Address: 0x0054FA90 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub25C { unsigned char pad[0x25c]; unsigned int m25c; };
struct Obj294 { void* vftable[0xb0]; };
Sub25C* __cdecl fn_c02ed0(Obj294* o);
int __stdcall fn_54fa90(Obj294* o) {
    Sub25C* s = fn_c02ed0(o);
    if (s && !(s->m25c & 0x100)) return 0;
    typedef int (__thiscall *Fn294)(Obj294*);
    return ((Fn294)(*(void***)o)[0x294 / 4])(o);
}

// ----------------------------------------------------------------------------
// Address: 0x005502B0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_005502B0() { return 27888672; }

// ----------------------------------------------------------------------------
// Address: 0x005503B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005503B0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1673220);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550430 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004065c0(...);
struct _H008A9F60 { void Sub_004065c0(void*); };
void __stdcall Sub_008A9F60(_H008A9F60* p) { p->Sub_004065c0(reinterpret_cast<void*>(0x16732e0)); }

// ----------------------------------------------------------------------------
// Address: 0x00550450 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
float __cdecl Sub_00550450() {
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673378));
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00550470 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
float __cdecl Sub_00550470() {
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16733ac));
    return 0.0f;
}

// ----------------------------------------------------------------------------
// Address: 0x00550490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054e2e0(...);
extern int __cdecl Sub_00548890(...);
int __cdecl Sub_00550490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94260);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0054e2e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548890();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005504C0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005504C0() {
    DWORD param1 = *reinterpret_cast<DWORD*>(0x19dff90);
    const wchar_t* param2 = L"FNetworkNotify::NotifyAcceptedConnection";
    const wchar_t* param3 = L"Pure virtual not implemented (%s)";
    Sub_00486610(param1, param2, param3);
    return 2;
}

// ----------------------------------------------------------------------------
// Address: 0x005504E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005504E0(DWORD a0) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16733e8));
}

// ----------------------------------------------------------------------------
// Address: 0x00550500 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550500(int) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673440));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550520 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_00550520() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1673490);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550540 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550540(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673518));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550560 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550560(DWORD, DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x1673560);
}

// ----------------------------------------------------------------------------
// Address: 0x00550580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550580(DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x16735a8);
}

// ----------------------------------------------------------------------------
// Address: 0x005505A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005505A0(DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x16734d0);
}

// ----------------------------------------------------------------------------
// Address: 0x005505C0 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005505c0() {
    DWORD param1 = *reinterpret_cast<DWORD*>(0x19dff90);
    void* param2 = reinterpret_cast<void*>(0x1654960);
    void* param3 = reinterpret_cast<void*>(0x16735e8);
    Sub_00486610(param1, param2, param3);
    return 2;
}

// ----------------------------------------------------------------------------
// Address: 0x005505E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005505E0(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673648));
}

// ----------------------------------------------------------------------------
// Address: 0x00550600 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550600(int) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x16736a8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550620 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550620(DWORD, DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x16736e8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550640 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_00550640() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1673730);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550660 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550660(DWORD, DWORD, DWORD) {
    DWORD eax = *reinterpret_cast<DWORD*>(0x19dff90);
    return Sub_00486610(eax, 0x1654960, 0x1673780);
}

// ----------------------------------------------------------------------------
// Address: 0x00550680 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550680(DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x16737c8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005506A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005506A0(DWORD, DWORD) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673808));
}

// ----------------------------------------------------------------------------
// Address: 0x005506C0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005506C0(DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x1673850);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005506E0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005506E0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16738a0);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550700 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550700(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16738f0));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550720 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550720(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673950));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550740 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550740(DWORD a0, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5, DWORD a6) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16739b8));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550760 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550760(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673a30));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00550780 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_00550780(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673a88));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005507A0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019dff90;
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005507A0(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    Sub_00486610(g_0019dff90, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1673af8));
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00552140 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00552140() { return 27888612; }

// ----------------------------------------------------------------------------
// Address: 0x00552170 | Size: 63 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0054b560(...);
struct _H00552170 {
    void Sub_0054b560();
};

void* __fastcall Sub_00552170(void* this_ptr, void* _edx, int flags) {
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x250) = 0x16718c4;
    reinterpret_cast<_H00552170*>(this_ptr)->Sub_0054b560();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, this_ptr);
    }
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00552A50 | Size: 74 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00552A50();

struct Sub_552 {
    int f0, f4, f8;
    Sub_552() : f0(0), f4(0), f8(0) {}
};
struct Sub_00552A50 {
    int f0, f4;
    unsigned char p8[0xF0];
    Sub_552 fF8;
    unsigned char p104[0x5C];
    Sub_552 f160;
    unsigned char p16C[0x4C];
    unsigned int f1B8_bits : 12;
    int f1BC;
    int f1C0;
    __declspec(noinline) Sub_00552A50(int a, int b);
};
__declspec(noinline) Sub_00552A50::Sub_00552A50(int a, int b) : f0(a), f4(b), f1B8_bits(0), f1C0(0) {}

// ----------------------------------------------------------------------------
// Address: 0x00552B10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, void* arg);

int __fastcall Sub_00552B10(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<void*>(0x1673BF0));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00552B70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_01a82ba0;
extern int g_01a94260;
extern int g_01a94264;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0054e2e0(...);
extern int __cdecl Sub_00548890(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00552B70()
{
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(L"Core");
        Sub_004abaf0();
    }
    int iVar1 = g_01a82ba0;
    if (g_01a94260 == 0) {
        g_01a94260 = Sub_0054e2e0(L"Engine");
        Sub_00548890();
    }
    Sub_00453830(g_01a94260, g_01a94264, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x00552BD0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_0054e2e0(...);
extern int __cdecl Sub_00548890(...);
int __fastcall Sub_00552BD0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a94260) == 0) {
        int res = Sub_0054e2e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a94260) = res;
        Sub_00548890();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a94260);
}

// ----------------------------------------------------------------------------
// Address: 0x00553C00 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub60 { unsigned char pad[0x60]; unsigned char b60; };
struct Sub6FC { unsigned char pad[0x6fc]; Sub60* m6fc; };
Sub6FC* __cdecl fn_545a50(void* g);
struct Cls553C00 {
    int __thiscall fn_553bc0(int x);
    int __thiscall fn_553c00(int flag, int unused);
};
int __thiscall Cls553C00::fn_553c00(int flag, int unused) {
    Sub6FC* s = fn_545a50(*(void**)0x1aaa844);
    if (s && s->m6fc && (s->m6fc->b60 & 1)) return 1;
    if (flag && fn_553bc0(6)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00556AB0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, void* arg);

int __fastcall Sub_00556AB0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<void*>(0x1673e0c));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00556AE0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00556AE0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1673e20));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00556B10 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00556B10(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, L"FVertexBuffer");
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00556B40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00556B40(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1673e50));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00556D50 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FStr { int a, b, c; ~FStr(); };
extern "C" void __cdecl fn_489360(FStr*, void*, int, int, double, double);
FStr __cdecl Target(void* fmt, int a, int b, float c, float d) {
    FStr s;
    fn_489360(&s, fmt, a, b, (double)c, (double)d);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x00557960 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __fastcall Sub_00557960(DWORD* self, void* _edx, DWORD n) {
    self[1] = 0;
    if (self[2] != n) {
        DWORD old_ptr = self[0];
        self[2] = n;
        if (old_ptr || n) {
            if (!g_GlobalObj_19f29a4) Init_004050f0();
            self[0] = (*reinterpret_cast<DWORD(__thiscall***)(void*, DWORD, DWORD, int)>(g_GlobalObj_19f29a4))[2](g_GlobalObj_19f29a4, old_ptr, n * 2, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00557C00 | Size: 185 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
static FORCEINLINE void appFree_557C00(void* Original) {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    ((void(__thiscall*)(void*, void*))g_GlobalObj_19f29a4->vtbl[3])(g_GlobalObj_19f29a4, Original);
}

extern void __cdecl appFailAssert_557C00(const char* a, const char* b, int line, const char* d);

struct Elem32_557C00 {
    unsigned char pad[0x20];
    ~Elem32_557C00();
};

struct FDefaultAllocator_557C00 {
    Elem32_557C00* Data;
    ~FDefaultAllocator_557C00() {
        if (Data) {
            appFree_557C00(Data);
            Data = 0;
        }
    }
};

struct Sub_00557C00 {
    FDefaultAllocator_557C00 Alloc;
    INT ArrayNum;
    INT ArrayMax;
    ~Sub_00557C00();
};

Sub_00557C00::~Sub_00557C00() {
    INT Count = ArrayNum;
    for (INT i = 0; i < Count; ++i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_557C00("i>=0 && (i<ArrayNum||(i==0 && ArrayNum==0))", "Array.h", 0x25d, "");
        }
        Alloc.Data[i].~Elem32_557C00();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00557CC0 | Size: 101 bytes | Match: 100.0%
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
    void __thiscall Sub_00557CC0(int idx, int count);
};
void __thiscall Cls557CC0::Sub_00557CC0(int idx, int count) {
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
// Address: 0x00557FF0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00557FF0(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x1673e88));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00558020 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_557d30(...);

struct Dispatcher_00558020 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00558020 {
    void Sub_557d30();
    void* Sub_00558020(unsigned char flags);
};
void* Target_00558020::Sub_00558020(unsigned char flags) {
    Sub_557d30();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00558020*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00559F70 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_005539e0(DWORD, DWORD);
void __stdcall Sub_00559F70(DWORD a) {
    Sub_005539e0(4, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00559FC0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_005539e0(DWORD, DWORD);
void __stdcall Sub_00559FC0(DWORD a) {
    Sub_005539e0(6, a);
}

// ----------------------------------------------------------------------------
// Address: 0x00559FE0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_005539e0(DWORD, DWORD);
void __stdcall Sub_00559FE0(DWORD a) {
    Sub_005539e0(2, a);
}

// ----------------------------------------------------------------------------
// Address: 0x0055A200 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0055A200(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x100u);
}

// ----------------------------------------------------------------------------
// Address: 0x0055EFF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;

struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_010FC1F0(char flags);
};

Target_010FC1F0* Target_010FC1F0::Sub_010FC1F0(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x0055FD30 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_0055FD30(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0055FD50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0055fc80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0055FD50(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0055fc80(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x220);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0055FE90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void* __fastcall Sub_0055fe30(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

struct Sub_0055FE90_Helper
{
    static int __fastcall Implementation(void* this_ptr, void* _edx, BYTE a1)
    {
        void* esi = this_ptr;
        Sub_0055fe30(esi, _edx);
        if ((a1 & 1) != 0)
        {
            Sub_004ac1d0(esi, 0x230);
        }
        return reinterpret_cast<int>(esi);
    }
};

int __fastcall Sub_0055FE90(void* this_ptr, void* _edx)
{
    BYTE a1 = *reinterpret_cast<BYTE*>(reinterpret_cast<char*>(&this_ptr) + 4);
    return Sub_0055FE90_Helper::Implementation(this_ptr, _edx, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x0055FF30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0055fed0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0055FF30(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_0055fed0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x230);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00560260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00560200(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00560260(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_00560200(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x230);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00560DE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_00560d10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00560DE0(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_00560d10(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x260);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00560EC0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00560e10(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00560EC0(void* this_ptr, void* _edx, int a1)
{
    Sub_00560e10(this_ptr);

    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x74);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00560FA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void* __fastcall Sub_00560ef0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

struct Sub_00560FA0_Helper
{
    static int __fastcall Implementation(void* this_ptr, void* _edx, BYTE a1)
    {
        void* esi = this_ptr;
        Sub_00560ef0(esi, _edx);
        if ((a1 & 1) != 0)
        {
            Sub_004ac1d0(esi, 0x11c);
        }
        return reinterpret_cast<int>(esi);
    }
};

int __fastcall Sub_00560FA0(void* this_ptr, void* _edx)
{
    BYTE a1 = *reinterpret_cast<BYTE*>(reinterpret_cast<char*>(&this_ptr) + 4);
    return Sub_00560FA0_Helper::Implementation(this_ptr, _edx, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00561040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00560fe0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00561040(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00560fe0(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x130);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00561120 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00561120(void* this_ptr, void* _edx) {
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(static_cast<BYTE*>(this_ptr) + 0x228);
    return static_cast<int>((value >> 6) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00561240 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005611a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00561240(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005611a0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x270);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00561530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void* __fastcall Sub_00561490(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

struct Sub_00561530_Helper
{
    static int __fastcall Implementation(void* this_ptr, void* _edx, BYTE a1)
    {
        void* esi = this_ptr;
        Sub_00561490(esi, _edx);
        if ((a1 & 1) != 0)
        {
            Sub_004ac1d0(esi, 0x18c);
        }
        return reinterpret_cast<int>(esi);
    }
};

int __fastcall Sub_00561530(void* this_ptr, void* _edx)
{
    BYTE a1 = *reinterpret_cast<BYTE*>(reinterpret_cast<char*>(&this_ptr) + 4);
    return Sub_00561530_Helper::Implementation(this_ptr, _edx, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00561560 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00561560(void* this_ptr, void* _edx)
{
    reinterpret_cast<FBaseHelper_004ac0c0*>(this_ptr)->Sub_004ac0c0();
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x3C / 4] = 0x166BF28;
    p[0x40 / 4] = 0x1872314;
    p[0x44 / 4] = 0x166C26C;
    p[0x00 / 4] = 0x166F9B0;
    p[0x3C / 4] = 0x166F978;
    p[0x40 / 4] = 0x166F970;
    p[0x44 / 4] = 0x166F94C;
    p[0x94 / 4] = 0;
    p[0x00 / 4] = 0x16764F0;
    p[0x3C / 4] = 0x16764B8;
    p[0x40 / 4] = 0x16764B0;
    p[0x44 / 4] = 0x167648C;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00561670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void* __fastcall Sub_00561600(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

struct Sub_00561670_Helper
{
    static int __fastcall Implementation(void* this_ptr, void* _edx, BYTE a1)
    {
        void* esi = this_ptr;
        Sub_00561600(esi, _edx);
        if ((a1 & 1) != 0)
        {
            Sub_004ac1d0(esi, 0x18c);
        }
        return reinterpret_cast<int>(esi);
    }
};

int __fastcall Sub_00561670(void* this_ptr, void* _edx)
{
    BYTE a1 = *reinterpret_cast<BYTE*>(reinterpret_cast<char*>(&this_ptr) + 4);
    return Sub_00561670_Helper::Implementation(this_ptr, _edx, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x005616A0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_005616A0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x1676e30;
    p[0x3C / 4] = 0x1676df8;
    p[0x40 / 4] = 0x1676df0;
    p[0x44 / 4] = 0x1676dcc;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00561850 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00561740(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00561850(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00561740(esi, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 480);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005618B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006b7fb0();

struct _H { int pad[132]; int m210; void __thiscall Sub_006b7fb0(); void __thiscall Sub_005618b0(int a, int b); }; void __thiscall _H::Sub_005618b0(int a, int b) { if (!a) { m210 = b; Sub_006b7fb0(); } }

// ----------------------------------------------------------------------------
// Address: 0x00561A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005618d0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00561A60(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_005618d0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 880);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00561ED0 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00561ED0(void* this_ptr, void* _edx) {
    (void)_edx;
    unsigned int value = *reinterpret_cast<unsigned int*>(static_cast<unsigned char*>(this_ptr) + 0xDC);
    return static_cast<int>(value * 4u + 0x2b0);
}

// ----------------------------------------------------------------------------
// Address: 0x00566A70 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00566180();

struct _H00566A70 { void Sub_00566180(DWORD a0, DWORD a1); };
void __fastcall Sub_00566A70(BYTE* self, void* _edx, DWORD a0, DWORD a1) {
    _H00566A70* p = *reinterpret_cast<_H00566A70**>(reinterpret_cast<BYTE*>(self) + 0x74);
    if (p) p->Sub_00566180(a0, a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00566DB0 | Size: 112 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00566DB0();

struct Block48 { double d[6]; };
struct Src_56 {
    unsigned char pad[0xE0];
    Block48 blk;
};
struct Sub_00566DB0 {
    Src_56* src;
    unsigned char pad0[0xC];
    Block48 blk;
    unsigned char pad1[0x18C0];
    int f1900;
    unsigned char pad2[0xC];
    int f1910;
    int f1914;
    __declspec(noinline) Sub_00566DB0(Src_56* s);
};
__declspec(noinline) Sub_00566DB0::Sub_00566DB0(Src_56* s) : src(s), blk(s->blk), f1900(0), f1910(0), f1914(0) {}

// ----------------------------------------------------------------------------
// Address: 0x00567250 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int __cdecl fn1(int a, int* p);
extern "C" int __cdecl fn2(int a, int* p);
extern "C" int __cdecl fn3(int a, int* p);
struct S {
    char pad[0x74];
    int f74;
    char pad2[0x90 - 0x78];
    int f90;
    int f94;
    int __thiscall base_fn(int a);
    int __thiscall Target(int a);
};
int __thiscall S::Target(int a) {
    int r = base_fn(a);
    fn1(a, &f90);
    r |= fn2(a, &f74);
    fn3(a, &f94);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00567490 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0055f870();

struct _H567490 { void Sub_0055f870(); };
void* __fastcall Sub_00567490(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_0055f870();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00567500 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00645ed0(void* pThis);
}

void __cdecl Sub_00567500(void* a1) {
    if (a1) {
        Sub_00645ed0(a1);
        *reinterpret_cast<unsigned long*>(a1) = 0x1674cb8;
        *reinterpret_cast<unsigned long*>(reinterpret_cast<unsigned char*>(a1) + 0x48) = 0x1674c84;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00567E50 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00567E50(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1675a70;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1675a3c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00567E80 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00567E80(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x1675c50;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x1675c18;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00568050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00567fb0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00568050(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00567fb0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x90);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x005681B0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_005681B0(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16779ec));
}

// ----------------------------------------------------------------------------
// Address: 0x005681D0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005681D0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1677a14);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x005681F0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_005681F0()
{
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x1677a48));
}

// ----------------------------------------------------------------------------
// Address: 0x00568210 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_00568210() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x1677a78);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00568300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_005680b0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00568300(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_005680b0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0xc4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00568790 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_568790_1 {
    void Method_00561560();
};

void __cdecl Sub_00568790(struct s_568790_1* a1) {
    if (a1) {
        a1->Method_00561560();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005687B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00561560(void* ecx_ptr);

struct Struct_005687B0 {
    unsigned int vtbl;
    unsigned char pad_04[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};

void __cdecl Sub_005687B0(Struct_005687B0* a1) {
    if (a1) {
        Sub_00561560(a1);
        a1->vtbl = 0x01676990;
        a1->f_3c = 0x01676958;
        a1->f_40 = 0x01676950;
        a1->f_44 = 0x0167692c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005687E0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_5687e0_1 {
    void Method_005616a0();
};

void __cdecl Sub_005687E0(struct s_5687e0_1* a1) {
    if (a1) {
        a1->Method_005616a0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0056A4B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0056a440(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0056A4B0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0056a440(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0056A540 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00562710(void* this_ptr);

int __cdecl Sub_0056A540() {
    void* obj = g_GlobalObj_19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xa4, 4);
    if (result) {
        return reinterpret_cast<int>(Sub_00562710(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0056DE30 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00566ea0(...);

void __cdecl Init_004050f0();
void* __fastcall Sub_00566ea0(void* this_ptr);

int __cdecl Sub_0056DE30() {
    void* obj = g_GlobalObj_19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0x16c, 4);
    if (result) {
        return reinterpret_cast<int>(Sub_00566ea0(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0056DEF0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_005670b0(void* this_ptr);

int __cdecl Sub_0056DEF0() {
    void* obj = g_GlobalObj_19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* allocated = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[1](obj, 0x170, 4);
    if (allocated) {
        return reinterpret_cast<int>(Sub_005670b0(allocated));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0056DFB0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056DFB0(...);
struct _H0056DFB0 {
    void* Sub_0056DFB0();
};

int __cdecl Sub_0056DFB0() {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    _H0056DFB0* p = (*reinterpret_cast<_H0056DFB0*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, 0x168, 4);
    if (p) return reinterpret_cast<int>(p->Sub_0056DFB0());
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0056DFF0 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056DFF0(...);
struct _H0056DFF0 { void* Sub_0056DFF0(); };
int __cdecl Sub_0056DFF0() {
    if (!g_GlobalObj_19f29a4) Init_004050f0();
    _H0056DFF0* p = (*reinterpret_cast<_H0056DFF0*(__thiscall***)(void*, DWORD, DWORD)>(g_GlobalObj_19f29a4))[1](g_GlobalObj_19f29a4, 0xdc, 4);
    if (p) return reinterpret_cast<int>(p->Sub_0056DFF0());
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0056F400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056bbd0(...);
extern int __cdecl Sub_0054a0d0(...);
int __cdecl Sub_0056F400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94290);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0056bbd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_0054a0d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0056F6C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00568830(...);
extern int __cdecl Sub_00545bf0(...);
int __cdecl Sub_0056F6C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94234);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00568830(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00545bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0056F6F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00568b10(...);
extern int __cdecl Sub_00545c50(...);
int __cdecl Sub_0056F6F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94240);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00568b10(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00545c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0056F720 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00568830(...);
extern int __cdecl Sub_00545bf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0056F720()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a94234) == 0)
    {
        int eax = Sub_00568830(L"Engine");
        *reinterpret_cast<int*>(0x01a94234) = eax;
        Sub_00545bf0();
    }

    int eax = *reinterpret_cast<int*>(0x01a94238);
    int ecx = *reinterpret_cast<int*>(0x01a94234);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0056F780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00568830(...);
extern int __cdecl Sub_00545bf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_0056F780()
{
    if (*reinterpret_cast<int*>(0x01a82ba0) == 0)
    {
        int eax = Sub_004ad730(L"Core");
        *reinterpret_cast<int*>(0x01a82ba0) = eax;
        Sub_004abaf0();
    }

    int esi = *reinterpret_cast<int*>(0x01a82ba0);

    if (*reinterpret_cast<int*>(0x01a94234) == 0)
    {
        int eax = Sub_00568830(L"Engine");
        *reinterpret_cast<int*>(0x01a94234) = eax;
        Sub_00545bf0();
    }

    int eax = *reinterpret_cast<int*>(0x01a9423c);
    int ecx = *reinterpret_cast<int*>(0x01a94234);

    Sub_00453830(ecx, eax, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0056F7E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00568830(...);
extern int __cdecl Sub_00545bf0(...);
int __fastcall Sub_0056F7E0(void* this_ptr, void* _edx)
{
    DWORD eax = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0x34);
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x01a94234) == 0) {
        int res = Sub_00568830(L"Engine");
        *reinterpret_cast<DWORD*>(0x01a94234) = res;
        Sub_00545bf0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x01a94234);
}

// ----------------------------------------------------------------------------
// Address: 0x00571010 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01a82ba0;
extern unsigned int g_01a94290;
extern unsigned int g_01a94294;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_0056bbd0(...);
extern int __cdecl Sub_0054a0d0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00571010() {
    if (g_01a82ba0 == 0) {
        g_01a82ba0 = Sub_004ad730(reinterpret_cast<const wchar_t*>(0x1653c4c));
        Sub_004abaf0();
    }
    unsigned int iVar1 = g_01a82ba0;
    if (g_01a94290 == 0) {
        g_01a94290 = Sub_0056bbd0(reinterpret_cast<const wchar_t*>(0x1653c58));
        Sub_0054a0d0();
    }
    Sub_00453830(reinterpret_cast<void*>(g_01a94290), reinterpret_cast<void*>(g_01a94294), reinterpret_cast<void*>(iVar1));
}

// ----------------------------------------------------------------------------
// Address: 0x00571450 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0056bc90(...);
extern int __cdecl Sub_00571010(...);
int __cdecl Sub_00571450()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94294);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0056bc90(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00571010();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00573E20 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" int* __cdecl fn_81ea40(int, void*);
extern "C" void __cdecl fn_571d90(int, char*);
void __cdecl fn_00573E20(int a1, char* a2) {
    int* p = fn_81ea40(4, a2 + 0x80);
    if (p) *p = 0;
    if (a1 == 2) {
        int* p2 = fn_81ea40(4, a2 + 0x80);
        if (p2) *p2 = 3;
    }
    fn_571d90(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00573E70 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00571b70(...);
extern int __cdecl Sub_00571d90(...);

void __cdecl Sub_00573E70(uint32_t a1, uint32_t a2) {
    Sub_00571b70(a1, a2);
    Sub_00571d90(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00573E90 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081ea40(...);
extern int __cdecl Sub_00571b70(...);
extern int __cdecl Sub_00571d90(...);
void __cdecl Sub_00573E90(DWORD a1, DWORD a2) {
    DWORD v1 = a2;
    DWORD v2 = Sub_0081ea40(4, v1 + 0x80);
    if (v2 != 0) {
        *(DWORD*)v2 = 0;
    }
    DWORD v3 = a1;
    if (v3 == 2) {
        DWORD v4 = Sub_0081ea40(4, v1 + 0x80);
        if (v4 != 0) {
            *(DWORD*)v4 = 3;
        }
    }
    Sub_00571b70(v3, v1);
    Sub_00571d90(v3, v1);
}

// ----------------------------------------------------------------------------
// Address: 0x00573EF0 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00571c20(...);
extern int __cdecl Sub_00571d90(...);
void __cdecl Sub_00573EF0(uint32_t a1, uint32_t a2) {
    Sub_00571c20(a1, a2);
    Sub_00571d90(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00573F10 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081ea40(...);
extern int __cdecl Sub_00571c20(...);
extern int __cdecl Sub_00571d90(...);
void __cdecl Sub_00573F10(int a1, int a2) {
    int v1 = a2;
    int v2 = Sub_0081ea40(4, v1 + 0x80);
    if (v2 != 0) {
        *(int*)v2 = 0;
    }
    int v3 = a1;
    if (v3 == 2) {
        int v4 = Sub_0081ea40(4, v1 + 0x80);
        if (v4 != 0) {
            *(int*)v4 = 3;
        }
    }
    Sub_00571c20(v3, v1);
    Sub_00571d90(v3, v1);
}

// ----------------------------------------------------------------------------
// Address: 0x00573F70 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00571ce0(...);
extern int __cdecl Sub_00571d90(...);
void __cdecl Sub_00573F70(uint32_t a1, uint32_t a2) {
    Sub_00571ce0(a1, a2);
    Sub_00571d90(a1, a2);
}

// ----------------------------------------------------------------------------
// Address: 0x00573F90 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0081ea40(...);
extern int __cdecl Sub_00571ce0(...);
extern int __cdecl Sub_00571d90(...);
void __cdecl Sub_00573F90(int a1, int a2) {
    int v1 = a2;
    int v2 = Sub_0081ea40(4, v1 + 0x80);
    if (v2 != 0) {
        *(int*)v2 = 0;
    }
    int v3 = a1;
    if (v3 == 2) {
        int v4 = Sub_0081ea40(4, v1 + 0x80);
        if (v4 != 0) {
            *(int*)v4 = 3;
        }
    }
    Sub_00571ce0(v3, v1);
    Sub_00571d90(v3, v1);
}

// ----------------------------------------------------------------------------
// Address: 0x00574930 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00574930(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x1677ea0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005758A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00acf6d0(...);
extern int __cdecl Sub_00ab98a0(...);
int __cdecl Sub_005758A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aae040);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00acf6d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00ab98a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x005762F0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_005762F0(unsigned int* a, unsigned int* b) {
    if (*a < *b) return -1;
    return (*a > *b) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00576310 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_5763 {
    int f0, f4, f8, fC;
    unsigned int b10_0 : 1;
    unsigned int b10_1 : 1;
    int f14, f18;
    unsigned int b1C_0 : 1;
    unsigned int b1C_1 : 1;
    unsigned int b1C_2 : 1;
    int f20, f24;
    __declspec(noinline) int __thiscall Sub_00576310(const Obj_5763& o);
};
__declspec(noinline) int __thiscall Obj_5763::Sub_00576310(const Obj_5763& o) {
    if (f4 == o.f4 && f8 == o.f8 && b10_0 == o.b10_0 && b10_1 == o.b10_1 &&
        f20 == o.f20 && f24 == o.f24 && f18 == o.f18 &&
        b1C_0 == o.b1C_0 && b1C_2 == o.b1C_2) {
        return 1;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00576480 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Malloc {
    virtual void v0();
    virtual void v1();
    virtual void* Realloc(void* p, int sz, int align);
};
extern "C" void __cdecl GCreateMalloc();
struct S {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Target(int n);
};
void __thiscall S::Target(int n) {
    if (n > ArrayMax) {
        void* old = Data;
        ArrayMax = n;
        if (old || n) {
            Malloc* m = *(Malloc**)0x19f29a4;
            if (!m) {
                GCreateMalloc();
                m = *(Malloc**)0x19f29a4;
            }
            Data = m->Realloc(old, n * 36, 8);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005764D0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_Dword_01a942b0;
void* __fastcall Sub_005764D0(DWORD* self, void* _edx, DWORD* a1) {
    DWORD n = *a1;
    DWORD old = *self;
    if (n) {
        (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(g_Dword_01a942b0))[0x2d8 / 4](reinterpret_cast<void*>(g_Dword_01a942b0), n);
    }
    *self = n;
    if (old) {
        (*reinterpret_cast<void(__thiscall***)(void*, DWORD)>(g_Dword_01a942b0))[0x330 / 4](reinterpret_cast<void*>(g_Dword_01a942b0), old);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00577F20 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005770a0();
extern int __cdecl Sub_00577860();

struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00577860(int, int);
    void __thiscall Sub_005770a0(int, int, void*, int, void*);
};
void __stdcall Sub_00577F20(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00577860(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_005770a0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00577FB0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00576EB0(...);
extern int __cdecl Sub_00577990(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00577990(int, int);
    void __thiscall Sub_00576EB0(int, int, void*, int, void*);
};
void __stdcall Sub_00577FB0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00577990(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00576EB0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00578040 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00577660(...);
extern int __cdecl Sub_00577BB0(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00577BB0(int, int);
    void __thiscall Sub_00577660(int, int, void*, int, void*);
};
void __stdcall Sub_00578040(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00577BB0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00577660(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005780D0 | Size: 129 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005770A0(...);
extern int __cdecl Sub_00577D10(...);
struct _B69_00577F20 {
    virtual void v0(void*);
    void __thiscall Sub_00577D10(int, int);
    void __thiscall Sub_005770A0(int, int, void*, int, void*);
};
void __stdcall Sub_005780D0(int a0, BYTE* a1, BYTE* a2, int* a3) {
    if (*a3 == 0) {
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_00577D10(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a2) + 0x48));
        *a3 = 1;
    }
    for (int i = 0; i < ((*reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(a2) + 0x2c) & 4) ? 2 : 1); ++i) {
        BYTE* p = *reinterpret_cast<BYTE**>(a1);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->Sub_005770A0(a0, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(p) + 0x74), p, i, a1 + 4);
        reinterpret_cast<_B69_00577F20*>(reinterpret_cast<BYTE*>(a2) + 0x1c)->v0(*reinterpret_cast<BYTE**>(a1));
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00578160 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_00577f20(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00578160(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00578160(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_00577f20(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00578730 | Size: 484 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005780D0(...);

extern void __cdecl appFailAssert_578160(const char* a, const char* b, int line, const char* d);

struct Elem12_578160 {
    INT a, b, c;
};

struct Batch_578160 {
    INT pad00;
    INT* IndicesData;   // +0x04
    INT IndicesNum;     // +0x08
    INT pad0C;
    Elem12_578160* ElemsData; // +0x10
    INT NumElems;       // +0x14
    Elem12_578160& GetElem(INT i) {
        if (!(i >= 0 && (i < NumElems || (i == 0 && NumElems == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return ElemsData[i];
    }
    INT* GetIndicesData(INT& OutZero) {
        INT n = IndicesNum;
        OutZero = 0;
        if (!(n > 0 || n == 0)) {
            appFailAssert_578160("Indices", "Array.h", 0x263, "");
        }
        return IndicesData;
    }
};

struct FlagsArr_578160 {
    BYTE* Data;
    INT ArrayNum;
    BYTE operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
};

struct Target_578160 {
    Batch_578160** Data;
    INT ArrayNum;
    Batch_578160* operator()(INT i) {
        if (!(i >= 0 && (i < ArrayNum || (i == 0 && ArrayNum == 0)))) {
            appFailAssert_578160("i>=0", "Array.h", 0x263, "");
        }
        return Data[i];
    }
    void Sub_005780D0(void* Arg1, Elem12_578160* Elem, Batch_578160* Batch, INT* FirstIdx);
    UBOOL Sub_00578730(void* Arg1, FlagsArr_578160& Flags);
};

UBOOL Target_578160::Sub_00578730(void* Arg1, FlagsArr_578160& Flags) {
    UBOOL bAnyDrawn = FALSE;
    for (INT BatchIdx = 0; BatchIdx < ArrayNum; ++BatchIdx) {
        if (BatchIdx + 2 < ArrayNum) {
            if (BatchIdx + 2 < 0) {
                appFailAssert_578160("i>=0", "Array.h", 0x263, "");
            }
            const char* p2 = (const char*)Data[BatchIdx + 2];
            _mm_prefetch(p2, _MM_HINT_T0);
            _mm_prefetch(p2 + 0x80, _MM_HINT_T0);
            Batch_578160* p1 = (*this)(BatchIdx + 1);
            _mm_prefetch((const char*)p1->ElemsData, _MM_HINT_T0);
            _mm_prefetch((const char*)p1->IndicesData, _MM_HINT_T0);
        }
        Batch_578160* CurBatch = (*this)(BatchIdx);
        INT NumElems = CurBatch->NumElems;
        INT FirstIdx;
        INT* IndexPtr = CurBatch->GetIndicesData(FirstIdx);
        for (INT i = 0; i < NumElems; ++i, ++IndexPtr) {
            if (Flags(*IndexPtr) != 0) {
                Sub_005780D0(Arg1, &CurBatch->GetElem(i), CurBatch, &FirstIdx);
                bAnyDrawn = TRUE;
            }
        }
    }
    return bAnyDrawn;
}

// ----------------------------------------------------------------------------
// Address: 0x00578EC0 | Size: 80 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub1 { int pad[6]; int __thiscall f1(int, int); };
struct Sub2 { int pad[6]; int __thiscall f2(int, int); };
struct Sub3 { int pad[6]; int __thiscall f3(int, int); };
struct Sub4 { int pad[6]; int __thiscall f4(int, int); };
struct Elem578EC0 {
    int m00;
    Sub1 m04;
    Sub2 m1c;
    Sub3 m34;
    Sub4 m4c;
};
struct S578EC0 {
    int m00, m04, m08;
    int __thiscall fn_00578EC0(int a1, int a2, int idx);
};
int __thiscall S578EC0::fn_00578EC0(int a1, int a2, int idx) {
    char* p = (char*)this + idx * 12;
    int r = ((Sub1*)(p + 4))->f1(a1, a2);
    r |= ((Sub2*)(p + 0x1c))->f2(a1, a2);
    r |= ((Sub3*)(p + 0x34))->f3(a1, a2);
    r |= ((Sub4*)(p + 0x4c))->f4(a1, a2);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00578F10 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00578920(int, int, int, int, int, int, int, int, int);
int __stdcall Sub_00578F10(int a1, int a2, int a3, int a4, int a5, int a6, int a7) {
    return Sub_00578920(a1, a2, a3, a4, a5, 0, 0, a6, a7);
}

// ----------------------------------------------------------------------------
// Address: 0x00579FD0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[4]; int m10; }; struct _H { int pad[6]; int mf; void __thiscall Sub_00579fd0(_S* s); }; void __thiscall _H::Sub_00579fd0(_S* s) { if (s) mf = s->m10; else mf = -1; }

// ----------------------------------------------------------------------------
// Address: 0x00579FF0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V2_00579FF0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual int v18(); };
struct V_00579FF0 { virtual struct V2_00579FF0* v0(); };
int __stdcall Sub_00579FF0(V_00579FF0* a) {
    if (a && !a->v0()->v18()) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057A200 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00574770();

struct _H57A200 { void Sub_00574770(); };
void __cdecl Sub_0057A200(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_H57A200*>(a1)->Sub_00574770();
        *reinterpret_cast<DWORD*>(a1) = 0x16788b0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0x167887c;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x40) = 0x1678874;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x44) = 0x1678850;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x188) = 0x1678844;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x18c) = 0x1678818;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0057A3A0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
extern int __cdecl Sub_00486610(...);
void __stdcall Sub_0057A3A0(int* a, int b) {
    Sub_00486610(*(int*)0x019DFF90, 0x01654960, 0x01679498);
    a[0] = 0;
    a[1] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057A3D0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0057A3D0(DWORD, DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x1679508);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057A3F0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0057A3F0(DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x1679568);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057A440 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_0057A440(DWORD) {
    DWORD val = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(val, 0x1654960, 0x1679658);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057A7E0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_005718b0(void* param1);
int __fastcall Sub_0057A7E0(void* this_ptr, void* _edx)
{
    void* esi = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
    if (esi)
    {
        Sub_005718b0(esi);
        void* ecx = *reinterpret_cast<void**>(0x19f29a4);
        if (!ecx)
        {
            Init_004050f0();
            ecx = *reinterpret_cast<void**>(0x19f29a4);
        }
        void* eax = *reinterpret_cast<void**>(ecx);
        void* edx = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(eax) + 0xc);
        reinterpret_cast<void(__thiscall*)(void*, void*)>(edx)(ecx, esi);
    }
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x0057AE60 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int g_Data_01a9fdd4;

int __cdecl Sub_0057AE60(int param_1) {
    if (param_1 == 0) {
        return 0;
    }
    if (g_Data_01a9fdd4 == 0) {
        g_Data_01a9fdd4 = Sub_006d7f30(L"Engine");
        Sub_006a6a90();
        if (g_Data_01a9fdd4 == 0) {
            return param_1;
        }
    }
    int esi = *(int *)(param_1 + 0x34);
    while (1) {
        if (esi == 0) {
            break;
        }
        if (esi == g_Data_01a9fdd4) {
            return param_1;
        }
        esi = *(int *)(esi + 0x48);
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x0057BBD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_0057BBD0(void* this_ptr, void* _edx) {
    float value = *reinterpret_cast<float*>((BYTE*)this_ptr + 0x1b0);
    if (value > *reinterpret_cast<float*>(0x1653ddc)) {
        return *reinterpret_cast<int*>((BYTE*)this_ptr + 0x1b4);
    } else {
        return 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0057E2B0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_57e2b0_1 {
    void Method_0057A250();
};

void __cdecl Sub_0057E2B0(struct s_57e2b0_1* a1) {
    if (a1) {
        a1->Method_0057A250();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x0057E4B0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_0057E4B0()
{
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x167a2b0));
}

// ----------------------------------------------------------------------------
// Address: 0x0057E4D0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S0057E4D0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_0057E4D0(BYTE* s, int a0) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x167a2e8));
    reinterpret_cast<_S0057E4D0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1653dd8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x0057E510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0057e360(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0057E510(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0057e360(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1cc);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0057E960 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S0057E960 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_0057E960(BYTE* s, int a0) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x167a510));
    reinterpret_cast<_S0057E960*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1653dd8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x0057E9A0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S0057E9A0 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_0057E9A0(BYTE* s) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x167a568));
    reinterpret_cast<_S0057E9A0*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1653dd8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x0057E9E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0057E540(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0057E9E0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0057E540(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x5050);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0057F3F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_0057F390(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_0057F3F0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0057F390(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 20560);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x0057F5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_0057f4c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_0057F5C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_0057f4c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x290);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00580740 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00580620(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_00580740(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00580620(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 888);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00580D40 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_vtbl_00580D40;
struct Target_00580D40 {
    void* vtbl;
    unsigned char pad[56];
    int f_0;
    unsigned char pad_1[148];
    int f_1;
    unsigned char pad_2[4];
    int f_2;
    void BaseCtor_00580D40();
};
void __cdecl Sub_00580D40(Target_00580D40* p) {
    if (p) {
        p->BaseCtor_00580D40();
        p->vtbl = &g_vtbl_00580D40;
        p->f_0 = 24937432;
        p->f_1 = 512;
        p->f_2 = 1;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00580D80 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_580d80_1 {
    void Method_0057f420();
};

void __cdecl Sub_00580D80(struct s_580d80_1* a1) {
    if (a1) {
        a1->Method_0057f420();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x005814E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00580da0(...);
extern int __cdecl Sub_00547e20(...);
int __cdecl Sub_005814E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94254);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00580da0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00547e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00581510 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00580e60(...);
extern int __cdecl Sub_00548580(...);
int __cdecl Sub_00581510()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a94258);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00580e60(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_00548580();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00581F90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_00581ea0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00581F90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_00581ea0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x98);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00582140 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H {
    void __thiscall Sub_004ac0c0();
};

void __cdecl Sub_00582140(void* a1) {
    if (a1) {
        reinterpret_cast<_H*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)a1 = 0x167b0e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00583760 | Size: 5 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00583760(int a0, int a1, int a2, int a3, int a4) { return 0; }

// ----------------------------------------------------------------------------
// Address: 0x005837A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_01a82ba0;
extern void* g_Dword_01a95398;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_005837A0()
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
    Sub_00453830(b, g_Dword_01a95398, a);
}

