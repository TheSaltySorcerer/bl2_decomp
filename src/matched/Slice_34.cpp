// Auto-exported verified 100% MSVC 2010 matches for Slice_34 (127 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x00A96550 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A96550(void* this_ptr, void* _edx, void* a1) {
    volatile int local_8 = 0;
    Sub_00407f10(a1, _edx, reinterpret_cast<const wchar_t*>(0x173965c));
    return reinterpret_cast<int>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x00A9B610 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A9B610(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1739778));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A9B640 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A9B640(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x1739798));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A9B670 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg);

int __fastcall Sub_00A9B670(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, reinterpret_cast<const wchar_t*>(0x17397DC));
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A9B6A0 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00407f10(void* this_ptr, void* _edx, const wchar_t* arg1);

int __fastcall Sub_00A9B6A0(void* this_ptr, void* _edx, void* a1) {
    void* esi = a1;
    volatile int local_4 = 0;
    Sub_00407f10(esi, _edx, L"Static-mesh vertices");
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00A9BFB0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x23c]; int f23c; };
extern "C" Obj* __cdecl fn_a9ae70(Obj*);
struct S {
    char pad[0x23c];
    int f23c;
    int __thiscall fn_1344590(Obj* a);
    int __thiscall Target(Obj* a);
};
int __thiscall S::Target(Obj* a) {
    int r = fn_1344590(a);
    Obj* o = fn_a9ae70(a);
    if (r && (f23c || o->f23c)) return 0;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00A9E000 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __stdcall Sub_00a9a500(DWORD, DWORD);
int __stdcall Sub_00A9E000(DWORD a) { return Sub_00a9a500(a, 0) != 0; }

// ----------------------------------------------------------------------------
// Address: 0x00A9E020 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_009598A0();

struct S {
    int* f00;
    int* f04;
    int* f08;
    void __thiscall Sub_009598A0(int n);
    void __thiscall Target(int* a1);
};
void __thiscall S::Target(int* a1) {
    int v = *a1;
    if (f08 <= f04)
        Sub_009598A0((f04 - f00) * 2 + 2);
    *f04 = v;
    ++f04;
}

// ----------------------------------------------------------------------------
// Address: 0x00A9E210 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a9e170(...);

struct Dispatcher_00A9E210 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A9E210 {
    void Sub_a9e170();
    void* Sub_00A9E210(unsigned char flags);
};
void* Target_00A9E210::Sub_00A9E210(unsigned char flags) {
    Sub_a9e170();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A9E210*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00A9ED00 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00A9ED00(void* this_ptr, void* _edx)
{
    int* ecx = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8);
    int eax = *ecx;
    eax = eax + (eax * 2);
    eax = eax + eax;
    eax = eax + eax;
    eax = eax + eax;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x00A9FA00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a9f850(...);

struct Dispatcher_00A9FA00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00A9FA00 {
    void Sub_a9f850();
    void* Sub_00A9FA00(unsigned char flags);
};
void* Target_00A9FA00::Sub_00A9FA00(unsigned char flags) {
    Sub_a9f850();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00A9FA00*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AA2C20 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl GMalloc_Init();
extern void*** g_GMalloc;
struct Target_010FC1F0 {
    void BaseDtor();
    Target_010FC1F0* Sub_00AA2C20(char flags);
};
Target_010FC1F0* Target_010FC1F0::Sub_00AA2C20(char flags) {
    BaseDtor();
    if (flags & 1) {
        if (!g_GMalloc) GMalloc_Init();
        typedef void (__thiscall *tFree_010FC1F0)(void*, void*);
        ((tFree_010FC1F0)(*g_GMalloc)[3])(g_GMalloc, this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AA4630 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AA4630() { return 28; }

// ----------------------------------------------------------------------------
// Address: 0x00AA5150 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AA5150() { return 36; }

// ----------------------------------------------------------------------------
// Address: 0x00AA5840 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AA5840() { return 12; }

// ----------------------------------------------------------------------------
// Address: 0x00AA71F0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AA71F0() { return 40; }

// ----------------------------------------------------------------------------
// Address: 0x00AA7780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_a9f050(...);

struct Dispatcher_00AA7780 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Delete(void* p);
};
struct Target_00AA7780 {
    void Sub_a9f050();
    void* Sub_00AA7780(unsigned char flags);
};
void* Target_00AA7780::Sub_00AA7780(unsigned char flags) {
    Sub_a9f050();
    if (flags & 1) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        reinterpret_cast<Dispatcher_00AA7780*>(g_GlobalObj_19f29a4)->Delete(this);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x00AA7B50 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AA7B50(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x173a140;
    p[0x3C / 4] = 0x173a10c;
    p[0x40 / 4] = 0x173a104;
    p[0x44 / 4] = 0x173a0e0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA7CA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00AA7BF0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00AA7CA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00AA7BF0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x198);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA7D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00AA7D20(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00AA7D90(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00AA7D20(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x190);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA7EA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00AA7DF0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00AA7EA0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00AA7DF0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x198);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA7ED0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AA7ED0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x173b3c0;
    p[0x3C / 4] = 0x173b388;
    p[0x40 / 4] = 0x173b380;
    p[0x44 / 4] = 0x173b35c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA8050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00aa7f70(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AA8050(void* this_ptr, void* _edx, int a1)
{
    Sub_00aa7f70(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 420);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA8320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00AA8250(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00AA8320(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00AA8250(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x1A0);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AA8410 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00aa8390(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AA8410(void* this_ptr, void* _edx, int a1)
{
    Sub_00aa8390(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 420);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAA900 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_008ADE50 {
    void* __thiscall Call(void* a1, unsigned int a2);
};

void* __fastcall Sub_00AAA900(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_008ADE50*>(target_ecx)->Call(a1, 0xC);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAA920 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mem_00AAA920 { void Call(int a, int b); };
struct Target_00AAA920 {
    unsigned char pad[8];
    Mem_00AAA920 m;
    void Sub_00AAA920(int a);
};
void Target_00AAA920::Sub_00AAA920(int a) { m.Call(a, 4); }

// ----------------------------------------------------------------------------
// Address: 0x00AAA940 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA3D10 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAA940(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA3D10*>(target_ecx)->Call(a1, 0x10);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAA960 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AAA960 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAA960(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AAA960*>(target_ecx)->Call(a1, 0x14);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAA9A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA4830 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAA9A0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA4830*>(target_ecx)->Call(a1, 0x1c);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAA9E0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA4FB0 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAA9E0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA4FB0*>(target_ecx)->Call(a1, 0x1C);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAA00 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA5340 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAAA00(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA5340*>(target_ecx)->Call(a1, 0x24);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAA20 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA56A0 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAAA20(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA56A0*>(target_ecx)->Call(a1, 0x2C);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAA60 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA5D60 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00AAAA60(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00AA5D60*>(target_ecx)->Call(a1, 0x10);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAA80 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA6110 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAAA80(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA6110*>(target_ecx)->Call(a1, 0x14);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAAC0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA6870 {
    void* __thiscall Call(void* a1, int a2);
};

void* __fastcall Sub_00AAAAC0(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    return reinterpret_cast<Helper_00AA6870*>(target_ecx)->Call(a1, 0x10);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAB00 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Helper_00AA7050 {
    void* __thiscall Call(void* a1, int a2);
};

void __fastcall Sub_00AAAB00(void* this_ptr, void* _edx, void* a1)
{
    void* target_ecx = reinterpret_cast<void*>(reinterpret_cast<char*>(this_ptr) + 8);
    reinterpret_cast<Helper_00AA7050*>(target_ecx)->Call(a1, 0x20);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAAB20 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mem_00AAAB20 { void Call(int a, int b); };
struct Target_00AAAB20 {
    unsigned char pad[8];
    Mem_00AAAB20 m;
    void Sub_00AAAB20(int a);
};
void Target_00AAAB20::Sub_00AAAB20(int a) { m.Call(a, 40); }

// ----------------------------------------------------------------------------
// Address: 0x00AAAB40 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Mem_00AAA920 { void Call(int a, int b); };
struct Target_00AAA920 {
    unsigned char pad[8];
    Mem_00AAA920 m;
    void Sub_00AAAB40(int a);
};
void Target_00AAA920::Sub_00AAAB40(int a) { m.Call(a, 4); }

// ----------------------------------------------------------------------------
// Address: 0x00AABC40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00850620(void* this_ptr);
}

void __cdecl Sub_00AABC40(void* a1) {
    if (a1 != 0) {
        Sub_00850620(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABC60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00AA7B50(void* this_ptr);
}

void __cdecl Sub_00AABC60(void* a1) {
    if (a1 != 0) {
        Sub_00AA7B50(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABC80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_aa7b50(...);

struct Target_00AABC80 {
    void Sub_aa7b50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00AABC80(Target_00AABC80* a1) {
    if (a1) {
        a1->Sub_aa7b50();
        a1->vtbl = 0x173a5e0;
        a1->f_3c = 0x173a5a8;
        a1->f_40 = 0x173a5a0;
        a1->f_44 = 0x173a57c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABCB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_aa7b50(...);

struct Target_00AABCB0 {
    void Sub_aa7b50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00AABCB0(Target_00AABCB0* a1) {
    if (a1) {
        a1->Sub_aa7b50();
        a1->vtbl = 0x173aa80;
        a1->f_3c = 0x173aa48;
        a1->f_40 = 0x173aa40;
        a1->f_44 = 0x173aa1c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABCE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_aa7b50(...);

struct Target_00AABCE0 {
    void Sub_aa7b50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00AABCE0(Target_00AABCE0* a1) {
    if (a1) {
        a1->Sub_aa7b50();
        a1->vtbl = 0x173af20;
        a1->f_3c = 0x173aeec;
        a1->f_40 = 0x173aee4;
        a1->f_44 = 0x173aec0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABF30 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aa7b50();

struct _B00AABF30 { void __thiscall Sub_00aa7b50(); };
void __cdecl Sub_00AABF30(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00AABF30*>(a1)->Sub_00aa7b50();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x1739230;
        p[0 / 4] = 0x173b870;
        p[60 / 4] = 0x173b838;
        p[64 / 4] = 0x173b830;
        p[68 / 4] = 0x173b80c;
        p[392 / 4] = 0x173b7fc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AABF80 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00aa7b50();

struct _B00AABF80 { void __thiscall Sub_00aa7b50(); };
void __cdecl Sub_00AABF80(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B00AABF80*>(a1)->Sub_00aa7b50();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x1739230;
        p[0 / 4] = 0x173bd28;
        p[60 / 4] = 0x173bcf0;
        p[64 / 4] = 0x173bce8;
        p[68 / 4] = 0x173bcc4;
        p[392 / 4] = 0x173bcb4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AAC1E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_00AAC1E0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x166bf28;
        *(volatile DWORD*)a1 = 0x173c1a0;
        *(volatile DWORD*)((char*)a1 + 0x48) = 0x173c16c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AAE060 | Size: 147 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AABA80(...);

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
    void Sub_00AABA80();
    UBOOL Sub_00AAE060(INT NumHashedElements, UBOOL bAllowShrink);
};

UBOOL Target_415540::Sub_00AAE060(INT NumHashedElements, UBOOL bAllowShrink) {
    INT DesiredHashSize = ((UINT)NumHashedElements >= 4)
        ? appRoundUpToPowerOfTwo_415540((UINT)NumHashedElements / 2 + 8)
        : 1;
    if (NumHashedElements > 0 && (!HashSize || HashSize < DesiredHashSize || (HashSize > DesiredHashSize && bAllowShrink))) {
        HashSize = DesiredHashSize;
        Sub_00AABA80();
        return TRUE;
    }
    return FALSE;
}

// ----------------------------------------------------------------------------
// Address: 0x00AAF220 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee0;
extern void* g_Dword_1aadee4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac210(...);
extern int __cdecl Sub_a8caf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AAF220() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee0) {
        g_Dword_1aadee0 = reinterpret_cast<void*>(Sub_aac210(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8caf0();
    }
    Sub_453830(g_Dword_1aadee0, g_Dword_1aadee4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAF280 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee0;
extern void* g_Dword_1aadee8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac210(...);
extern int __cdecl Sub_a8caf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AAF280() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee0) {
        g_Dword_1aadee0 = reinterpret_cast<void*>(Sub_aac210(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8caf0();
    }
    Sub_453830(g_Dword_1aadee0, g_Dword_1aadee8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAF2E0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00aac210(...);
extern int __cdecl Sub_00a8caf0(...);
int __fastcall Sub_00AAF2E0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1Aadee0) == 0) {
        int res = Sub_00aac210(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1Aadee0) = res;
        Sub_00a8caf0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1Aadee0);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAF320 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee0;
extern void* g_Dword_1aadef0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac210(...);
extern int __cdecl Sub_a8caf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AAF320() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee0) {
        g_Dword_1aadee0 = reinterpret_cast<void*>(Sub_aac210(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8caf0();
    }
    Sub_453830(g_Dword_1aadee0, g_Dword_1aadef0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AAF380 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee0;
extern void* g_Dword_1aadef4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac210(...);
extern int __cdecl Sub_a8caf0(...);
extern int __cdecl Sub_453830(...);
void Sub_00AAF380() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee0) {
        g_Dword_1aadee0 = reinterpret_cast<void*>(Sub_aac210(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_a8caf0();
    }
    Sub_453830(g_Dword_1aadee0, g_Dword_1aadef4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB1EE0 | Size: 101 bytes | Match: 100.0%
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
    void __thiscall Sub_00AB1EE0(int idx, int count);
};
void __thiscall Cls557CC0::Sub_00AB1EE0(int idx, int count) {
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
// Address: 0x00AB1F50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aadee8;
extern void* g_Dword_1aadeec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_aac390(...);
extern int __cdecl Sub_aaf280(...);
extern int __cdecl Sub_453830(...);
void Sub_00AB1F50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aadee8) {
        g_Dword_1aadee8 = reinterpret_cast<void*>(Sub_aac390(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_aaf280();
    }
    Sub_453830(g_Dword_1aadee8, g_Dword_1aadeec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB1FB0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_00aac390(...);
extern int __cdecl Sub_00aaf280(...);
int __fastcall Sub_00AB1FB0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1Aadee8) == 0) {
        int res = Sub_00aac390(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1Aadee8) = res;
        Sub_00aaf280();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1Aadee8);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB4830 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ab09b0(...);
extern int __cdecl Sub_00a8e730(...);
extern int g_GlobalObj_01aadf0c;

int __cdecl Sub_00AB4830(int param_1) {
    int local_10;
    
    if (param_1 != 0) {
        if (g_GlobalObj_01aadf0c == 0) {
            g_GlobalObj_01aadf0c = Sub_00ab09b0(L"Engine");
            Sub_00a8e730();
            if (g_GlobalObj_01aadf0c == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01aadf0c) {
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
// Address: 0x00AB6A60 | Size: 89 bytes | Match: 100.0%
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
    void __thiscall fn_ab46a0(int a);
    int __thiscall fn_aae060(int a, int b);
    void __thiscall Sub_00AB6A60(int a);
};
void __thiscall ClsT::Sub_00AB6A60(int a) {
    fn_ab46a0(a);
    if (!fn_aae060(a, 1)) {
        if (HashSize) {
            for (int i = 0; i < HashSize; i++) {
                Hash.Get()[i & (HashSize - 1)] = -1;
            }
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AB6D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_00ab6c10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AB6D30(void* this_ptr, void* _edx, int a1)
{
    Sub_00ab6c10(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 304);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB7BB0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00AB6B30(void* this_ptr);
}

void __cdecl Sub_00AB7BB0(void* a1) {
    if (a1 != 0) {
        Sub_00AB6B30(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AB96F0 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0093f580(...);

struct S { char pad[0x9c]; unsigned char f9c; char pad2[0x1c4 - 0x9d]; unsigned int f1c4; char pad3[0x698 - 0x1c8]; unsigned char f698; };
struct _H { int __thiscall Sub_0093f580(); };
int __fastcall Sub_00AB96F0(void* this_ptr, void* _edx) {
    S* s = reinterpret_cast<S*>(this_ptr);
    if (s->f9c == 10) {
        return ((s->f1c4 & 0x8000) == 0 && (s->f698 & 0x20) != 0);
    }
    return reinterpret_cast<_H*>(this_ptr)->Sub_0093f580();
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9740 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AB9740(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<DWORD*>(static_cast<unsigned char*>(this_ptr) + 0x694) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9750 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_00AB9750 {
    char pad[0x694];
    void* m694;
    int __thiscall f(int a, void* b, int c);
};
int __thiscall Sub_00AB9750::f(int a, void* b, int c) {
    if (b == this || (m694 == b && m694 != 0)) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB97D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006A80B0();

struct V_00AB97D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(int); };
struct Sub_00AB97D0 {
    char pad[0x694];
    V_00AB97D0* m694;
    void __thiscall Sub_006A80B0(int a);
    void __thiscall f(int a);
};
void __thiscall Sub_00AB97D0::f(int a) {
    Sub_006A80B0(a);
    if (m694) m694->v114(a);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB98A0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae040;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AB98A0()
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
    Sub_00453830(iVar1, g_Dword_01aae040, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9A00 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AB9A00(void* this_ptr, void* _edx) {
    return (*reinterpret_cast<DWORD*>(0x1aae044u) == reinterpret_cast<DWORD>(this_ptr)) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9A30 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00AB9A30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(int);
    char pad[0x8c];
    V_00AB9A30* m90;
};
void __stdcall Sub_00AB9A30(V_00AB9A30* a) {
    if (a) {
        a->v6(0);
        a->m90->v6(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9AE0 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AB9AE0(void* this_ptr, void* _edx) {
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void** vtbl = *reinterpret_cast<void***>(newThis);
    (*reinterpret_cast<void(__thiscall***)(void*)>(newThis))[0xa4 / 4](newThis);
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9B00 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AB9B00() { return 24367184; }

// ----------------------------------------------------------------------------
// Address: 0x00AB9B10 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AB9B10(void* this_ptr, void* _edx) {
    void* newThis = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x4);
    void** vtbl = *reinterpret_cast<void***>(newThis);
    (*reinterpret_cast<void(__thiscall***)(void*)>(newThis))[0xa8 / 4](newThis);
    return 8;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9B30 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AB9B30() { return 24367248; }

// ----------------------------------------------------------------------------
// Address: 0x00AB9B50 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_008752b0();

struct _S { int __thiscall Sub_008752b0(); }; struct _H { int pad[22]; _S* m58; int __thiscall Sub_00ab9b50(_S* s); }; int __thiscall _H::Sub_00ab9b50(_S* s) { if (!s) s = m58; return s->Sub_008752b0(); }

// ----------------------------------------------------------------------------
// Address: 0x00AB9BD0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
DWORD __stdcall Sub_00AB9BD0(DWORD a0, DWORD a1, DWORD a2, DWORD a3) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), (const wchar_t*)0x173d0cc);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9CC0 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned char g_00AB9CC0; unsigned char __stdcall Sub_00AB9CC0() { return g_00AB9CC0; }

// ----------------------------------------------------------------------------
// Address: 0x00AB9D50 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int g_Dword_01a82ba0;
extern int g_Dword_01aae048;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_00AB9D50()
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
    int iVar2 = g_Dword_01aae048;
    Sub_00453830(iVar1, iVar2, esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9E10 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AB9E10(void* this_ptr, void* _edx, int _stack_arg) {
    (void)_edx;
    (void)_stack_arg;

    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x60);
    return static_cast<int>((value >> 8) & 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9E20 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_00AB9E20() { return 27976736; }

// ----------------------------------------------------------------------------
// Address: 0x00AB9E30 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00674140(...);
int __fastcall Sub_00AB9E30(void* this_ptr, void* _edx) {
    DWORD val = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xC);
    return (int)Sub_00674140(val, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9F30 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct V_00AB9F30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139(); virtual unsigned char v140(); virtual void v141(); virtual void v142(int, int); };
void __cdecl Sub_00AB9F30(V_00AB9F30* a) {
    if (!a->v140()) a->v142(1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9F60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_AB9 { float x, y, z; };
Vec3_AB9 __cdecl Sub_00AB9F60(const Vec3_AB9* v) {
    Vec3_AB9 r;
    r.x = v->x;
    r.y = v->y;
    r.z = v->z;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9F80 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_AB9 { float x, y, z; };
Vec3_AB9 __cdecl Sub_00AB9F80(const Vec3_AB9* v) {
    float s = *(const float*)0x173cfe4;
    Vec3_AB9 r;
    r.x = v->x * s;
    r.y = v->y * s;
    r.z = v->z * s;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00AB9FF0 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v20(void* o);
};
struct Obj {
    virtual void v0();
    virtual Sub* v4();
};
struct Mgr {
    char pad[0x154];
    int f154;
    int f158;
    int f15c;
};
extern "C" void __cdecl fn_b23b80(Obj*, int);
void __cdecl Target(Obj* o) {
    Mgr* m = *(Mgr**)0x1aae044;
    if (m && m->f154 && m->f15c == 1) {
        fn_b23b80(o, 1);
    } else {
        o->v4()->v20(o);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ABA040 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00ABA040(BYTE* self, void* _edx, DWORD a1) {
    (*reinterpret_cast<void(__thiscall***)(void*, DWORD*, int)>(self))[0x30 / 4](self, &a1, 1);
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABA060 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_00ABA060(void* this_ptr, void* _edx, int a1) {
    void** vtable = *reinterpret_cast<void***>(this_ptr);
    typedef void(__thiscall* tFunc)(void*, int*, int);
    tFunc func = reinterpret_cast<tFunc>(vtable[0x30 / 4]);
    
    func(this_ptr, &a1, 2);
    
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABA080 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(int*, int); _H* __thiscall Sub_00aba080(int a); }; _H* __thiscall _H::Sub_00aba080(int a) { v12(&a, 4); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00ABA0A0 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(int*, int); _H* __thiscall Sub_00aba0a0(int a, int b); }; _H* __thiscall _H::Sub_00aba0a0(int a, int b) { v12(&a, 8); return this; }

// ----------------------------------------------------------------------------
// Address: 0x00ABA140 | Size: 14 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct O_AB { int f0, f4; }; void __cdecl Sub_00ABA140(O_AB* p, int v) { p->f4 = v; }

// ----------------------------------------------------------------------------
// Address: 0x00ABA1E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_ABA {
    float x, y, z;
    Vec3_ABA(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vec3_ABA operator-(const Vec3_ABA& o) const { return Vec3_ABA(x - o.x, y - o.y, z - o.z); }
    float SizeSq() const { return x * x + y * y + z * z; }
};
struct Obj_ABA {
    unsigned char p0[0x60];
    Vec3_ABA pos;
    unsigned char p6C[0x4C];
    unsigned int fB8;
    unsigned char pBC[0x15C];
    float f218;
    __declspec(noinline) int __thiscall Sub_00ABA1E0(int u0, int u1, const Vec3_ABA* v);
};
__declspec(noinline) int __thiscall Obj_ABA::Sub_00ABA1E0(int u0, int u1, const Vec3_ABA* v) {
    if ((fB8 & 0x100000) || f218 > (*v - pos).SizeSq()) return 1;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABAB00 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream {
    virtual void v0();
    virtual void v4(void* p, int n);
    void __thiscall ser(void* p, int n);
};
extern "C" void __cdecl fn_489470(Stream*, void*);
void __cdecl Target(Stream* s, void* a, void* b, char* c) {
    fn_489470(s, a);
    fn_489470(s, b);
    s->ser(c, 8);
    for (int i = 0; i < 16; ++i) {
        s->v4(&c[i + 8], 1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ABAB50 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream { void __thiscall ser(void* p, int n); };
void __cdecl Target(Stream* s, int* a, int* b) {
    s->ser(&a[0], 4);
    s->ser(&a[1], 4);
    s->ser(&a[2], 4);
    s->ser(&a[3], 4);
    s->ser(b, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00ABABA0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410(...);

struct H00401410 { void __thiscall Sub_00401410(void* a, int b); };
struct VObj_00ABABA0 { virtual void v0(); virtual void v1(void* p, int n); };
extern void __cdecl Fn_00489470(void*, void*);
void __cdecl Sub_00ABABA0(void* a1, char* a2, void* a3) {
    reinterpret_cast<H00401410*>(a1)->Sub_00401410(a2, 8);
    for (int i = 0; i < 0x10; ++i) {
        reinterpret_cast<VObj_00ABABA0*>(a1)->v1(a2 + 8 + i, 1);
    }
    Fn_00489470(a1, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x00ABABE0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct H {
    virtual void f0();
    virtual void __thiscall vf04(char* p, int n);
    void __thiscall Sub_00401410(char* p, int n);
};
void __cdecl Target(H* a1, char* a2) {
    a1->Sub_00401410(a2, 8);
    for (int i = 0; i < 0x10; ++i)
        a1->vf04(a2 + i + 8, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x00ABAC20 | Size: 62 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410();

struct H { void __thiscall Sub_00401410(void* p, int n); };
void __cdecl Target(H* a1, void* a2, void* a3, void* a4, void* a5) {
    a1->Sub_00401410(a2, 8);
    a1->Sub_00401410(a3, 4);
    a1->Sub_00401410(a4, 4);
    a1->Sub_00401410(a5, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00ABACF0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00401410(...);
struct H { void __thiscall Sub_00401410(void* p, int n); };
void __cdecl Sub_00ABACF0(H* a1, void* a2) {
    a1->Sub_00401410(a2, 4);
    a1->Sub_00401410(reinterpret_cast<char*>(a2) + 4, 4);
    a1->Sub_00401410(reinterpret_cast<char*>(a2) + 8, 4);
    a1->Sub_00401410(reinterpret_cast<char*>(a2) + 12, 4);
}

// ----------------------------------------------------------------------------
// Address: 0x00ABC8E0 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00545A50(...);
extern int __cdecl Sub_0081DDB0(...);

void* __cdecl Sub_00545A50(void* a1);
struct S_00ABC8E0 { char pad[0x644]; unsigned int flags; };
struct T_00ABC8E0 { int Sub_0081DDB0(); };
void __cdecl Sub_00ABC8E0() {
    S_00ABC8E0* s = reinterpret_cast<S_00ABC8E0*>(Sub_00545A50(*reinterpret_cast<void**>(0x01aaa844)));
    if (s == 0) return;
    T_00ABC8E0* t = reinterpret_cast<T_00ABC8E0*>(Sub_00545A50(*reinterpret_cast<void**>(0x01aaa844)));
    if (t == 0) return;
    if (t->Sub_0081DDB0() == 0) return;
    s->flags |= 0x20;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABCD10 | Size: 54 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00abcc60(...);
void __fastcall Sub_00ABCD10(void* this_ptr, void* _edx, void* a1) {
    Sub_00abcc60();
    void* edx_val = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(a1) + 0x14);
    void* ecx_val = *reinterpret_cast<void**>(0x1A942B0);
    void** vtbl = *reinterpret_cast<void***>(ecx_val);
    void* func_ptr = vtbl[0x130 / 4];
    void* esi_val = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(this_ptr) + 0xD4);

    reinterpret_cast<void(__thiscall*)(void*, void*, void*, int, int, int, int)>(func_ptr)(
        ecx_val,
        esi_val,
        edx_val,
        4,
        0,
        0,
        1
    );
}

// ----------------------------------------------------------------------------
// Address: 0x00ABCEA0 | Size: 66 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_ABC { int a, b, c; };
struct Obj_ABC {
    unsigned char p0[0xDC];
    Elem_ABC arr[15];
    int pad[2];
    unsigned int count;
    __declspec(noinline) void __thiscall Sub_00ABCEA0(int* out);
};
__declspec(noinline) void __thiscall Obj_ABC::Sub_00ABCEA0(int* out) {
    unsigned int i = 0;
    for (; i < count; i++) out[i] = arr[i].a;
    for (; i < 16; i++) out[i] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABCEF0 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Elem_ABCF { int a, b, c; };
struct Obj_ABCF {
    unsigned char p0[0x18];
    Elem_ABCF arr[15];
    int pad[2];
    unsigned int count;
    __declspec(noinline) void __thiscall Sub_00ABCEF0(int* out);
};
__declspec(noinline) void __thiscall Obj_ABCF::Sub_00ABCEF0(int* out) {
    unsigned int i = 0;
    for (; i < count; i++) out[i] = arr[i].a;
    out[i++] = 4;
    for (; i < 16; i++) out[i] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABCF40 | Size: 90 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item_00ABCF40 {
    int field;
    unsigned char pad[8];
};
struct S_00ABCF40 {
    unsigned char pre[0x18];
    Item_00ABCF40 items[15];
    unsigned char gap[8];
    unsigned int count;
    unsigned char pad2[0xdd];
    unsigned char b5;
    unsigned char b6;
    void fn_00ABCF40(int* out, int flag);
};
void S_00ABCF40::fn_00ABCF40(int* out, int flag) {
    unsigned int i;
    for (i = 0; i < count; i++) {
        out[i] = items[i].field;
    }
    out[i] = (flag != 0) ? b5 : b6;
    i++;
    for (; i < 0x10; i++) {
        out[i] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ABD360 | Size: 59 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_ABD { float x, y, z; };
Vec3_ABD __cdecl Sub_00ABD360(const Vec3_ABD* v) {
    float s = *(const float*)0x173cfe8;
    Vec3_ABD r;
    r.x = v->x * s;
    r.y = v->y * s;
    r.z = v->z * s;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00ABF160 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006f4320(...);
extern int __cdecl Sub_006eb220(...);
extern int g_GlobalObj_01a9fe20;

int __cdecl Sub_00ABF160(int param_1) {
    int local_10;
    if (param_1 != 0) {
        if (g_GlobalObj_01a9fe20 == 0) {
            g_GlobalObj_01a9fe20 = Sub_006f4320(L"Engine");
            Sub_006eb220();
            if (g_GlobalObj_01a9fe20 == 0) {
                local_10 = param_1;
                goto LABEL_1;
            }
        }
        int local_4 = *(int *)(param_1 + 0x34);
        if (local_4 == 0) {
            local_10 = 0;
            goto LABEL_1;
        }
        int local_8 = local_4;
        while (local_8 != 0) {
            if (local_8 == g_GlobalObj_01a9fe20) {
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
// Address: 0x00AC2080 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac1870();

struct _H00AC2080 { void Sub_00ac1870(DWORD); };
void __fastcall Sub_00AC2080(BYTE* self, void* _edx, DWORD a) {
    reinterpret_cast<_H00AC2080*>(self)->Sub_00ac1870(a);
    reinterpret_cast<void(__thiscall*)(void*, DWORD)>((*reinterpret_cast<void***>(self))[285])(self, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x00AC20B0 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Guard {
    int a, b, c;
    Guard(void* p);
    ~Guard();
};
struct H { char pad[0x218]; float f218; };
struct S {
    char pad[0x188];
    H* f188;
    int f18c;
    float f190;
    void __thiscall Target(int a1);
};
void __thiscall S::Target(int a1) {
    if (f188) {
        Guard g(f188);
        f188->f218 = f190;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AC20F0 | Size: 115 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Guard { int a, b, c; Guard(void* p); ~Guard(); };
struct H_00AC20F0 { char pad[0x218]; float f218, f21c, f220, f224; };
struct S_00AC20F0 {
    char pad[0x188];
    H_00AC20F0* f188;
    char pad2[0x1a0 - 0x18c];
    float f1a0, f1a4, f1a8, f1ac;
    void Sub_00AC20F0(int a1);
};
void S_00AC20F0::Sub_00AC20F0(int a1) {
    if (f188) {
        Guard g(f188);
        f188->f218 = f1a0;
        f188->f21c = f1a4;
        f188->f220 = f1a8;
        f188->f224 = f1ac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AC2AE0 | Size: 111 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" void __cdecl appFailAssert(const char*, const char*, int, const wchar_t*);
extern "C" void __cdecl fn_14b65c0(void*, void*, int);
struct ArrAC2AE0 { unsigned char* Data; int Num; };
struct SAC2AE0 {
    int m00;
    ArrAC2AE0* m04;
    int Pos;
    void __thiscall fn_00AC2AE0(void* dst, int len);
};
void __thiscall SAC2AE0::fn_00AC2AE0(void* dst, int len) {
    int p = Pos;
    unsigned int end = p + len;
    ArrAC2AE0* a = m04;
    if (end <= (unsigned int)a->Num) {
        if (p < 0) goto fail;
        {
            int n = *(volatile int*)&a->Num;
            if (p >= n && (p != 0 || n != 0)) {
            fail:
                appFailAssert((const char*)0x16540b8, (const char*)0x16540e4, 0x25d, (const wchar_t*)0x1653dd8);
            }
        }
        fn_14b65c0(dst, a->Data + p, len);
        Pos = end;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00AC4DA0 | Size: 131 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_00AC4DA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_00AC4DA0 {
    unsigned char pad[0x90];
    int field;
    void Sub_00AC4DA0(FFrame_00AC4DA0& Stack, void* Result);
    void Sub_ac46e0_(void* p, unsigned int a, unsigned int b);
};
void Target_00AC4DA0::Sub_00AC4DA0(FFrame_00AC4DA0& Stack, void* Result) {
    unsigned int a = 0;
    Stack.Step(Stack.Object, &a);
    a = (a != 0);
    unsigned int b = 0;
    Stack.Step(Stack.Object, &b);
    b = (b != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_ac46e0_(&field, a, b);
}

// ----------------------------------------------------------------------------
// Address: 0x00AC6F10 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011f63b0();

struct _S { int __thiscall Sub_011f63b0(int*); }; int __cdecl Sub_00ac6f10(int a) { return ((_S*)0x1aae3a4)->Sub_011f63b0(&a); }

// ----------------------------------------------------------------------------
// Address: 0x00AC9010 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_00AC9010(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x18312b8;
    p[0x3C / 4] = 0x1831284;
    p[0x40 / 4] = 0x183127c;
    p[0x44 / 4] = 0x1831258;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AC9BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00ac9b10(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00AC9BB0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00ac9b10(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 656);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00AC9C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00AC9BE0(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00AC9C80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00AC9BE0(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x290);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00AC9D80 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

int __fastcall Sub_00AC9D80(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x173E0B8;
    p[0x3C / 4] = 0x173E084;
    p[0x40 / 4] = 0x173E07C;
    p[0x44 / 4] = 0x173E058;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACA100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_00ACA090(void* this_ptr);
    void __cdecl Sub_004AC1D0(void* this_ptr, int size);
}

int __fastcall Sub_00ACA100(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_00ACA090(esi);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x190);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACB220 | Size: 69 bytes | Match: 100.0%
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
    r |= fn1(a, &f74);
    fn2(a, &f90);
    fn3(a, &f94);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x00ACB3B0 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00AC7930(...);
struct _H567490 { void Sub_00AC7930(); };
void* __fastcall Sub_00ACB3B0(void* self, void* _edx, int flags) {
    reinterpret_cast<_H567490*>(self)->Sub_00AC7930();
    if ((flags & 1) && self) {
        if (!g_GlobalObj_19f29a4) Init_004050f0();
        (*reinterpret_cast<void(__thiscall***)(void*, void*)>(g_GlobalObj_19f29a4))[3](g_GlobalObj_19f29a4, self);
    }
    return self;
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00acc490(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ACC530(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00acc490(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 152);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC5C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00acc560(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ACC5C0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00acc560(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 156);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC650 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00acc5f0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ACC650(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00acc5f0(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 168);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC6E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_00acc680(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_00ACC6E0(void* this_ptr, void* _edx, DWORD a1)
{
    Sub_00acc680(this_ptr, _edx);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 152);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC7A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_850620(...);

struct Target_00ACC7A0 {
    void Sub_850620();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00ACC7A0(Target_00ACC7A0* a1) {
    if (a1) {
        a1->Sub_850620();
        a1->vtbl = 0x173d2d8;
        a1->f_3c = 0x173d2a4;
        a1->f_40 = 0x173d29c;
        a1->f_44 = 0x173d278;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC7D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_850620(...);

struct Target_00ACC7D0 {
    void Sub_850620();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00ACC7D0(Target_00ACC7D0* a1) {
    if (a1) {
        a1->Sub_850620();
        a1->vtbl = 0x173d778;
        a1->f_3c = 0x173d744;
        a1->f_40 = 0x173d73c;
        a1->f_44 = 0x173d718;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC800 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00850620(void* ecx_ptr);

void __cdecl Sub_00ACC800(void* a1) {
    if (a1) {
        Sub_00850620(a1);
        *(volatile DWORD*)a1 = 0x0173dc18;
        *(volatile DWORD*)((char*)a1 + 0x3c) = 0x0173dbe4;
        *(volatile DWORD*)((char*)a1 + 0x40) = 0x0173dbdc;
        *(volatile DWORD*)((char*)a1 + 0x44) = 0x0173dbb8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC830 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern "C" {
    void __fastcall Sub_00AC9D80(void* this_ptr);
}

void __cdecl Sub_00ACC830(void* a1) {
    if (a1 != 0) {
        Sub_00AC9D80(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC850 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00ACC850 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00ACC850(Target_00ACC850* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x173e558;
        a1->f_3c = 0x173e520;
        a1->f_40 = 0x173e518;
        a1->f_44 = 0x173e4f4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACC8B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_00AC9010(void* ecx_ptr);

void __cdecl Sub_00ACC8B0(void* a1) {
    if (a1) {
        Sub_00AC9010(a1);
        *reinterpret_cast<unsigned int*>(a1) = 0x0173EE98;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x3C) = 0x0173EE60;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x40) = 0x0173EE58;
        *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(a1) + 0x44) = 0x0173EE34;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACCA20 | Size: 49 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* __fastcall Sub_00ACB130(void* this_ptr);

int __cdecl Sub_00ACCA20()
{
    void* obj = g_GlobalObj_19f29a4;
    if (!obj)
    {
        Init_004050f0();
        obj = g_GlobalObj_19f29a4;
    }
    void* result = (*reinterpret_cast<void*(__thiscall***)(void*, unsigned int, unsigned int)>(obj))[4 / 4](obj, 0xe0, 4);
    if (result)
    {
        return reinterpret_cast<int>(Sub_00ACB130(result));
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x00ACCB80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00ACCB80 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00ACCB80(Target_00ACCB80* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x173f3b0;
        a1->f_3c = 0x173f37c;
        a1->f_40 = 0x173f374;
        a1->f_44 = 0x173f350;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x00ACCBB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_00ACCBB0 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_00ACCBB0(Target_00ACCBB0* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x173f850;
        a1->f_3c = 0x173f818;
        a1->f_40 = 0x173f810;
        a1->f_44 = 0x173f7ec;
    }
}

