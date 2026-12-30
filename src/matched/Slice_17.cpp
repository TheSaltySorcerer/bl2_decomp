// Auto-exported verified 100% MSVC 2010 matches for Slice_17 (299 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x006C90B0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006BBC20(...);

extern void* g_Dword_01ac3d44;
extern int __cdecl Sub_d31e70(...);
extern int __cdecl Sub_d320f0(...);
struct Arg_006C90B0 { void* Sub_006BBC20(void* g); };
extern int __cdecl Sub_006BFEF0(...);
struct Target_006C90B0 { unsigned char pad[0x88]; void* field; void Sub_006C90B0(Arg_006C90B0* obj); };
void Target_006C90B0::Sub_006C90B0(Arg_006C90B0* obj) {
    if (!g_Dword_01ac3d44) {
        g_Dword_01ac3d44 = reinterpret_cast<void*>(Sub_d31e70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_d320f0();
    }
    void* r = obj->Sub_006BBC20(g_Dword_01ac3d44);
    field = r ? reinterpret_cast<void*>(Sub_006BFEF0(r)) : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006C9110 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __cdecl fn_d23cc0(void* p);
void __cdecl fn_d0d460();
void* __cdecl fn_6c00d0(void* r);
struct Obj6C { void* __thiscall fn_6bbc20(void* cls); };
struct Arr8C { void __thiscall fn_db8ea0(void** p); };
struct Cls6C9110 {
    unsigned char pad[0x8c];
    Arr8C arr8c;
    void __thiscall fn_6c9110(Obj6C* o);
};
void __thiscall Cls6C9110::fn_6c9110(Obj6C* o) {
    if (!*(void**)0x1abf804) {
        *(void**)0x1abf804 = fn_d23cc0((void*)0x1653c58);
        fn_d0d460();
    }
    void* r = o->fn_6bbc20(*(void**)0x1abf804);
    if (r) {
        void* p = fn_6c00d0(r);
        if (p) {
            arr8c.fn_db8ea0(&p);
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006C9310 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c9280();

struct _H006C9310 { void Sub_006c9280(); };
void __fastcall Sub_006C9310(BYTE* self, void* _edx, BYTE a, BYTE b, BYTE c) {
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x100) = a;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x101) = b;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x102) = c;
    reinterpret_cast<_H006C9310*>(self)->Sub_006c9280();
}

// ----------------------------------------------------------------------------
// Address: 0x006C9340 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c9280();

struct _H006C9340 { void Sub_006c9280(); };
void __fastcall Sub_006C9340(BYTE* self, void* _edx, BYTE a, BYTE b, BYTE c) {
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x103) = a;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x104) = b;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(self) + 0x105) = c;
    reinterpret_cast<_H006C9340*>(self)->Sub_006c9280();
}

// ----------------------------------------------------------------------------
// Address: 0x006C9AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c9a80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C9AF0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c9a80(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 428);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006C9DA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c9cf0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C9DA0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006c9cf0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1cc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006C9EB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c9e00(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006C9EB0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006c9e00(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 468);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA060 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006c9ff0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA060(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006c9ff0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x204);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA090 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_006CA090 { unsigned char pad[516]; float val; float Sub_006CA090(); }; float T_006CA090::Sub_006CA090() { return val; }

// ----------------------------------------------------------------------------
// Address: 0x006CA210 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca1a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA210(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006ca1a0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 568);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA420 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca370(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA420(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006ca370(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1cc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA4F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca480(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA4F0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006ca480(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x1bc);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA520 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CA520(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16bb310;
    p[0x3C / 4] = 0x16bb2d8;
    p[0x40 / 4] = 0x16bb2d0;
    p[0x44 / 4] = 0x16bb2ac;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA730 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca5c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA730(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006ca5c0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 496);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca820(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CA920(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006ca820(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x244);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CA950 | Size: 113 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CA950(void* this_ptr, void* _edx)
{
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
    p[0 / 4] = 0x16bb7b0;
    p[0x3c / 4] = 0x16bb77c;
    p[0x40 / 4] = 0x16bb774;
    p[0x44 / 4] = 0x16bb750;
    p[0x1b8 / 4] = 0;
    p[0x1bc / 4] = 0;
    *reinterpret_cast<volatile BYTE*>(reinterpret_cast<BYTE*>(this_ptr) + 0x1c0) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CABC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ca9d0(void* this_ptr, void* _edx);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CABC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006ca9d0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2f4);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CADB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cad40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CADB0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cad40(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x18c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CAE80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cade0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CAE80(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cade0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x198);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CAEB0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CAEB0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16a1610;
    p[0x3C / 4] = 0x16a15d8;
    p[0x40 / 4] = 0x16a15d0;
    p[0x44 / 4] = 0x16a15ac;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CAFC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006caf50(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CAFC0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006caf50(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x190);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_006cb020(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB090(void* this_ptr, void* _edx, uint8_t a1)
{
    void* esi = this_ptr;
    Sub_006cb020(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x254);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cb1c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB230(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cb1c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x24c);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cb290(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB300(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cb290(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x264);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB3D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006cb360(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB3D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cb360(esi);
    if ((static_cast<BYTE>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x24C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB7E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cb770(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB7E0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cb770(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x248);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CB920 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char BYTE;

extern "C" {
    void __fastcall Sub_006cb8a0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CB920(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_006cb8a0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2F8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBA60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cb9e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CBA60(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cb9e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x2f8);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBB70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cbac0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CBB70(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cbac0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x26c);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBBA0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CBBA0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16c14c0;
    p[0x3C / 4] = 0x16c1488;
    p[0x40 / 4] = 0x16c1480;
    p[0x44 / 4] = 0x16c145c;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBD50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cbc40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CBD50(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cbc40(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1F4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBE20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

typedef unsigned char uint8_t;

extern "C" {
    void __fastcall Sub_006cbd80(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CBE20(void* this_ptr, void* _edx, uint8_t a1)
{
    Sub_006cbd80(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x194);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBE50 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CBE50(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16c1960;
    p[0x3C / 4] = 0x16c192c;
    p[0x40 / 4] = 0x16c1924;
    p[0x44 / 4] = 0x16c1900;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBF60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cbef0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CBF60(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cbef0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x194);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CBF90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
int __cdecl Sub_006CBF90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff98);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c7740(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a8e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006CC090 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cbfc0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CC090(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cbfc0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xA4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC160 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CC160(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x4c) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CC1D0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_006CC170(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006CC1D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;

    Sub_006CC170(esi, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(esi, 0x50);
    }

    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC2A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cc200(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CC2A0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cc200(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x188);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC680 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cc4e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CC680(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cc4e0(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x254);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cc6e0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CC790(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cc6e0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 420);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC7C0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006CC7C0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        *(volatile DWORD*)((char*)p + 0x48) = 0x166bf28;
        *p = 0x16b75c8;
        *(volatile DWORD*)((char*)p + 0x48) = 0x16b7594;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006CC8C0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CC8C0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16c3948;
    p[0x3C / 4] = 0x16c3910;
    p[0x40 / 4] = 0x16c3908;
    p[0x44 / 4] = 0x16c38e4;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CC9D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cc930(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CC9D0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cc930(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CCAA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cca30(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CCAA0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cca30(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CCC40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ccbd0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CCC40(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006ccbd0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CCD10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ccca0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CCD10(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006ccca0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 400);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CCDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ccd40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CCDE0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006ccd40(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CCEB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cce40(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CCEB0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cce40(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD050 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ccfe0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CD050(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006ccfe0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 400);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD120 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cd080(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CD120(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cd080(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x190);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD2C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cd220(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CD2C0(void* this_ptr, void* _edx, unsigned char a1)
{
    void* esi = this_ptr;
    Sub_006cd220(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x190);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD630 | Size: 117 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CD630(void* this_ptr, void* _edx)
{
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
    p[0x188 / 4] = 0x16b3e64;
    p[0 / 4] = 0x16c8920;
    p[0x3c / 4] = 0x16c88ec;
    p[0x40 / 4] = 0x16c88e4;
    p[0x44 / 4] = 0x16c88c0;
    p[0x188 / 4] = 0x16c8898;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cd6f0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CD780(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006cd6f0(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x1c4);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006CD8F0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CD8F0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16c8dc0;
    p[0x3C / 4] = 0x16c8d8c;
    p[0x40 / 4] = 0x16c8d84;
    p[0x44 / 4] = 0x16c8d60;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CDB30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDB30() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16c9730);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDB50 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDB50() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16c9780);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDB70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDB70() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16c97d8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDB90 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDB90() {
    DWORD v1 = *reinterpret_cast<DWORD*>(0x19dff90);
    Sub_00486610(v1, reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16c9820));
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDBB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDBB0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16c9878);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDBD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern DWORD g_0019DFF90;
extern int __cdecl Sub_00486610(...);
int __cdecl Sub_006CDBD0() {
    Sub_00486610(g_0019DFF90, 0x1654960, 0x16c98b8);
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDBF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_006CDBF0(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16c9930));
}

// ----------------------------------------------------------------------------
// Address: 0x006CDC10 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00486610(...);
int __stdcall Sub_006CDC10(int) {
    return Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16c9980));
}

// ----------------------------------------------------------------------------
// Address: 0x006CDC30 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10();

extern void __cdecl Sub_00486610(DWORD, void*, void*);
struct _S006CDC30 { void __thiscall Sub_00407f10(void*); };
void* __stdcall Sub_006CDC30(BYTE* s) {
    volatile int f = 0;
    Sub_00486610(*reinterpret_cast<DWORD*>(0x19dff90), reinterpret_cast<void*>(0x1654960), reinterpret_cast<void*>(0x16c99d8));
    reinterpret_cast<_S006CDC30*>(s)->Sub_00407f10(reinterpret_cast<void*>(0x1653dd8));
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x006CDCA0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006cd8f0(void* this_ptr, void* _edx);

int __fastcall Sub_006CDCA0(void* this_ptr, void* _edx)
{
    Sub_006cd8f0(this_ptr, _edx);
    
    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x1c8 / 4] = 0x17f0eb8;
    p[0x1cc / 4] = 0x16b278c;
    p[0 / 4] = 0x16c9298;
    p[0x3c / 4] = 0x16c9260;
    p[0x40 / 4] = 0x16c9258;
    p[0x44 / 4] = 0x16c9234;
    p[0x1c8 / 4] = 0x16c920c;
    p[0x1cc / 4] = 0x16c91fc;
    
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CDCF0 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006cd8f0(void* this_ptr, void* _edx);

int __fastcall Sub_006CDCF0(void* this_ptr, void* _edx)
{
    Sub_006cd8f0(this_ptr, _edx);

    volatile DWORD* p = reinterpret_cast<volatile DWORD*>(this_ptr);
    p[0x1c8 / 4] = 0x17f0eb8;
    p[0x1cc / 4] = 0x16b278c;
    p[0 / 4]     = 0x16c9ae0;
    p[0x3c / 4]  = 0x16c9aa8;
    p[0x40 / 4]  = 0x16c9aa0;
    p[0x44 / 4]  = 0x16c9a7c;
    p[0x1c8 / 4] = 0x16c9a54;
    p[0x1cc / 4] = 0x16c9a44;

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CE0D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006cdd90(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* this_ptr, int size);
}

int __fastcall Sub_006CE0D0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006cdd90(this_ptr);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(this_ptr, 0x9ac);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CE100 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006CE100(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16c9ff0;
    p[0x3C / 4] = 0x16c9fbc;
    p[0x40 / 4] = 0x16c9fb4;
    p[0x44 / 4] = 0x16c9f90;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006CE390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006ce300(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006CE390(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006ce300(esi);
    if ((static_cast<unsigned char>(a1) & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x684);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D1D30 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006D1D30(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b7768;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D2020 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d1f20(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D2020(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d1f20(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0xc0);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D20F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006D20F0(void* this_ptr, void* _edx)
{
    (void)_edx;
    DWORD value = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 0xC0);
    return static_cast<int>((value >> 0xE) & 1u);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d2050(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D2100(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d2050(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x120);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D21D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d2130(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D21D0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d2130(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x120);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2290 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ff9c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2290() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ff9c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D22F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffa0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D22F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffa0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2350 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffa4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2350() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffa4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D23B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffa8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D23B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffa8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2410 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffac;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2410() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffac, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2470 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
int __fastcall Sub_006D2470(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FF98) == 0) {
        int res = Sub_006c7740(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FF98) = res;
        Sub_006a8e90();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FF98);
}

// ----------------------------------------------------------------------------
// Address: 0x006D24B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c7740(...);
extern int __cdecl Sub_006a8e90(...);
extern int __cdecl Sub_00453830(...);
void Sub_006D24B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_006c7740(L"Engine"));
        Sub_006a8e90();
    }
    Sub_00453830(g_Dword_1a9ff98, g_Dword_1a9ffb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2510 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2510() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2570 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2570() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D25D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffbc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D25D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffbc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2630 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffc8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2630() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffc8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2690 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffcc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2690() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffcc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D26F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffd0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D26F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffd0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2750 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffd4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2750() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffd4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D27B0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D27B0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2810 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffdc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2810() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffdc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2870 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffe0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2870() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffe0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D28D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffe8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D28D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffe8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2930 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9ffec;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2930() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9ffec, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2990 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9fff0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2990() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9fff0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D29F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1a9fff4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D29F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1a9fff4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D2A50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff98;
extern void* g_Dword_1aa0004;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c7740(...);
extern int __cdecl Sub_6a8e90(...);
extern int __cdecl Sub_453830(...);
void Sub_006D2A50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff98) {
        g_Dword_1a9ff98 = reinterpret_cast<void*>(Sub_6c7740(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a8e90();
    }
    Sub_453830(g_Dword_1a9ff98, g_Dword_1aa0004, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006D4350 | Size: 79 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();

void __cdecl Sub_006D4350(BYTE* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[60 / 4] = 0x166bf28;
        p[64 / 4] = 0x1872314;
        p[68 / 4] = 0x166c26c;
        p[0 / 4] = 0x166f9b0;
        p[60 / 4] = 0x166f978;
        p[64 / 4] = 0x166f970;
        p[68 / 4] = 0x166f94c;
        p[148 / 4] = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D43A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d43a0 {
    void Method_005F9340();
};

void __cdecl Sub_006D43A0(struct s_6d43a0* a1) {
    if (a1) {
        a1->Method_005F9340();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D43F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9340(...);

struct Target_006D43F0 {
    void Sub_005f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D43F0(Target_006D43F0* a1) {
    if (a1) {
        a1->Sub_005f9340();
        a1->vtbl = 0x1686338;
        a1->f_3c = 0x1686300;
        a1->f_40 = 0x16862f8;
        a1->f_44 = 0x16862d4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005f9340(...);

struct Target_006D4420 {
    void Sub_005f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4420(Target_006D4420* a1) {
    if (a1) {
        a1->Sub_005f9340();
        a1->vtbl = 0x16b8410;
        a1->f_3c = 0x16b83d8;
        a1->f_40 = 0x16b83d0;
        a1->f_44 = 0x16b83ac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D4450 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4450(Target_006D4450* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16b88c0;
        a1->f_3c = 0x16b8888;
        a1->f_40 = 0x16b8880;
        a1->f_44 = 0x16b885c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4480 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D4480 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4480(Target_006D4480* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16b8d70;
        a1->f_3c = 0x16b8d38;
        a1->f_40 = 0x16b8d30;
        a1->f_44 = 0x16b8d0c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D44B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D44B0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D44B0(Target_006D44B0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16b9220;
        a1->f_3c = 0x16b91e8;
        a1->f_40 = 0x16b91e0;
        a1->f_44 = 0x16b91bc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D44E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D44E0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D44E0(Target_006D44E0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16f7630;
        a1->f_3c = 0x16f75f8;
        a1->f_40 = 0x16f75f0;
        a1->f_44 = 0x16f75cc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4510 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D4510 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4510(Target_006D4510* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16b96d0;
        a1->f_3c = 0x16b9698;
        a1->f_40 = 0x16b9690;
        a1->f_44 = 0x16b966c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4540 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D4540 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4540(Target_006D4540* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16b9b88;
        a1->f_3c = 0x16b9b54;
        a1->f_40 = 0x16b9b4c;
        a1->f_44 = 0x16b9b28;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D45D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D45D0 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D45D0(Target_006D45D0* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16ba9b0;
        a1->f_3c = 0x16ba97c;
        a1->f_40 = 0x16ba974;
        a1->f_44 = 0x16ba950;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4600 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_5f9340(...);

struct Target_006D4600 {
    void Sub_5f9340();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D4600(Target_006D4600* a1) {
    if (a1) {
        a1->Sub_5f9340();
        a1->vtbl = 0x16bae60;
        a1->f_3c = 0x16bae28;
        a1->f_40 = 0x16bae20;
        a1->f_44 = 0x16badfc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D4630 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_012C24D0 {
    void Method_012C24D0();
};
void __cdecl Sub_006CA520(Target_012C24D0* p) {
    if (p) p->Method_012C24D0();
}

// ----------------------------------------------------------------------------
// Address: 0x006D5FD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d5d70(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D5FD0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d5d70(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x254);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D6000 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006CA950(...);

struct s_6d6020 {
    void Sub_006CA950();
};

void __cdecl Sub_006D6000(struct s_6d6020* a1) {
    if (a1) {
        a1->Sub_006CA950();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6020 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d6020 {
    void Method_006CABF0();
};

void __cdecl Sub_006D6020(struct s_6d6020* a1) {
    if (a1) {
        a1->Method_006CABF0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D61B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d6130(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D61B0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d6130(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x19C);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D61E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D61E0 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D61E0(Target_006D61E0* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16bc1d0;
        a1->f_3c = 0x16bc19c;
        a1->f_40 = 0x16bc194;
        a1->f_44 = 0x16bc170;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6210 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D6210 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6210(Target_006D6210* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16bc670;
        a1->f_3c = 0x16bc638;
        a1->f_40 = 0x16bc630;
        a1->f_44 = 0x16bc60c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6240 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D6240 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6240(Target_006D6240* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16bcb10;
        a1->f_3c = 0x16bcad8;
        a1->f_40 = 0x16bcad0;
        a1->f_44 = 0x16bcaac;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6270 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d6270 {
    void Method_004CAEB0();
};

void __cdecl Sub_006D6270(s_6d6270* a1) {
    if (a1 != 0) {
        a1->Method_004CAEB0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6290 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6caeb0(...);

struct Target_006D6290 {
    void Sub_6caeb0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6290(Target_006D6290* a1) {
    if (a1) {
        a1->Sub_6caeb0();
        a1->vtbl = 0x16bcfb0;
        a1->f_3c = 0x16bcf78;
        a1->f_40 = 0x16bcf70;
        a1->f_44 = 0x16bcf4c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D62C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D62C0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D62C0(Target_006D62C0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bd450;
        a1->f_3c = 0x16bd418;
        a1->f_40 = 0x16bd410;
        a1->f_44 = 0x16bd3ec;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D62F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D62F0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D62F0(Target_006D62F0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bd938;
        a1->f_3c = 0x16bd900;
        a1->f_40 = 0x16bd8f8;
        a1->f_44 = 0x16bd8d4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6320 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6320 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6320(Target_006D6320* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bde20;
        a1->f_3c = 0x16bdde8;
        a1->f_40 = 0x16bdde0;
        a1->f_44 = 0x16bddbc;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6350 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6350 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6350(Target_006D6350* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16be308;
        a1->f_3c = 0x16be2d0;
        a1->f_40 = 0x16be2c8;
        a1->f_44 = 0x16be2a4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6380 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6380 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6380(Target_006D6380* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16be7f0;
        a1->f_3c = 0x16be7b8;
        a1->f_40 = 0x16be7b0;
        a1->f_44 = 0x16be78c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D63B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D63B0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D63B0(Target_006D63B0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16becd8;
        a1->f_3c = 0x16beca4;
        a1->f_40 = 0x16bec9c;
        a1->f_44 = 0x16bec78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D63E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D63E0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D63E0(Target_006D63E0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bf1c0;
        a1->f_3c = 0x16bf188;
        a1->f_40 = 0x16bf180;
        a1->f_44 = 0x16bf15c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6410 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6410 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6410(Target_006D6410* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bf6a8;
        a1->f_3c = 0x16bf670;
        a1->f_40 = 0x16bf668;
        a1->f_44 = 0x16bf644;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6440 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6440 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6440(Target_006D6440* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16bfb90;
        a1->f_3c = 0x16bfb58;
        a1->f_40 = 0x16bfb50;
        a1->f_44 = 0x16bfb2c;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6470 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D6470 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6470(Target_006D6470* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16c0078;
        a1->f_3c = 0x16c0040;
        a1->f_40 = 0x16c0038;
        a1->f_44 = 0x16c0014;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D64A0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d64a0 {
    void Method_006CB810();
};

void __cdecl Sub_006D64A0(struct s_6d64a0* a1) {
    if (a1) {
        a1->Method_006CB810();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D64C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d64c0 {
    void Method_006CB950();
};

void __cdecl Sub_006D64C0(s_6d64c0* a1) {
    if (a1 != nullptr) {
        a1->Method_006CB950();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D64E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6ca950(...);

struct Target_006D64E0 {
    void Sub_6ca950();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D64E0(Target_006D64E0* a1) {
    if (a1) {
        a1->Sub_6ca950();
        a1->vtbl = 0x16c0fd8;
        a1->f_3c = 0x16c0fa4;
        a1->f_40 = 0x16c0f9c;
        a1->f_44 = 0x16c0f78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6510 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d6510 {
    void Method_006CBBA0();
};

void __cdecl Sub_006D6510(s_6d6510* a1) {
    if (a1 != nullptr) {
        a1->Method_006CBBA0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6530 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d6530 {
    void Method_006CBE50();
};

void __cdecl Sub_006D6530(struct s_6d6530* a1) {
    if (a1) {
        a1->Method_006CBE50();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6550 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cbe50(...);

struct Target_006D6550 {
    void Sub_6cbe50();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6550(Target_006D6550* a1) {
    if (a1) {
        a1->Sub_6cbe50();
        a1->vtbl = 0x16c1e00;
        a1->f_3c = 0x16c1dcc;
        a1->f_40 = 0x16c1dc4;
        a1->f_44 = 0x16c1da0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6580 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006D6580(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16c2240;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D65A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8340(...);
extern int __cdecl Sub_006d2810(...);
int __cdecl Sub_006D65A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8340(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2810();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006D65D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c81c0(...);
extern int __cdecl Sub_006d2750(...);
int __cdecl Sub_006D65D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c81c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2750();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006D6600 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c78c0(...);
extern int __cdecl Sub_006d22f0(...);
int __cdecl Sub_006D6600()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffa0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c78c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d22f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006D66A0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004AC1D0(...);

extern "C" {
    void __fastcall Sub_006D6630(void* this_ptr, void* _edx);
    void __cdecl Sub_004AC1D0(void* ptr, int size);
}

int __fastcall Sub_006D66A0(void* this_ptr, void* _edx, unsigned char a1)
{
    Sub_006D6630(this_ptr, _edx);

    if ((a1 & 1) != 0)
    {
        Sub_004AC1D0(this_ptr, 0x60);
    }

    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006D66D0 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac0c0();
extern int __cdecl Sub_005f7f30();

inline void* __cdecl operator new(unsigned int, void* p) { return p; }
struct _M61_006D66D0 { void __thiscall Sub_005f7f30(); _M61_006D66D0() { Sub_005f7f30(); } ~_M61_006D66D0(); };
struct __declspec(novtable) _B61_006D66D0 {
    virtual void v0();
    BYTE pad[0x174];
    void __thiscall Sub_004ac0c0();
    _B61_006D66D0() { Sub_004ac0c0(); }
    ~_B61_006D66D0();
};
struct _H006D66D0 : _B61_006D66D0 {
    _M61_006D66D0 m;
    _H006D66D0() {}
    virtual void v0();
};
void __cdecl Sub_006D66D0(void* p) {
    new (p) _H006D66D0();
}

// ----------------------------------------------------------------------------
// Address: 0x006D6730 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006D6730(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16b7448;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6750 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006D6750(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16c2508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6770 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D6770 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6770(Target_006D6770* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16c26b8;
        a1->f_3c = 0x16c2680;
        a1->f_40 = 0x16c2678;
        a1->f_44 = 0x16c2654;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D67A0 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00ac9010();

struct _B006D67A0 { void __thiscall Sub_00ac9010(); };
void __cdecl Sub_006D67A0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B006D67A0*>(a1)->Sub_00ac9010();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[392 / 4] = 0x1671774;
        p[0 / 4] = 0x16c2b60;
        p[60 / 4] = 0x16c2b2c;
        p[64 / 4] = 0x16c2b24;
        p[68 / 4] = 0x16c2b00;
        p[392 / 4] = 0x16c2af4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D67F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D67F0 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D67F0(Target_006D67F0* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16c3008;
        a1->f_3c = 0x16c2fd4;
        a1->f_40 = 0x16c2fcc;
        a1->f_44 = 0x16c2fa8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6820 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006D6820 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D6820(Target_006D6820* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16c34a8;
        a1->f_3c = 0x16c3470;
        a1->f_40 = 0x16c3468;
        a1->f_44 = 0x16c3444;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6850 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d6850 {
    void Method_00560C10();
};

void __cdecl Sub_006D6850(struct s_6d6850* a1) {
    if (a1) {
        a1->Method_00560C10();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D6FE0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Iface_FD { virtual void f(); };
struct Target_FD { unsigned char pad[0x48]; Iface_FD iface; };
struct Pair_FD {
    Target_FD* obj;
    Iface_FD* ifc;
    Pair_FD(Target_FD* p) : ifc(0) {
        obj = p;
        if (!p) ifc = 0;
        ifc = p ? &p->iface : 0;
    }
};
struct Obj_FD {
    unsigned char pad[0x3f4];
    Target_FD* tgt;
    __declspec(noinline) Pair_FD __thiscall Sub_006D6FE0();
};
__declspec(noinline) Pair_FD __thiscall Obj_FD::Sub_006D6FE0() {
    return Pair_FD(tgt);
}

// ----------------------------------------------------------------------------
// Address: 0x006D70E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d6870(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D70E0(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d6870(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x694);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D7790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004ac1d0(...);

extern "C" {
    void __fastcall Sub_006d76c0(void* this_ptr);
    void __cdecl Sub_004ac1d0(void* ptr, int size);
}

int __fastcall Sub_006D7790(void* this_ptr, void* _edx, int a1)
{
    void* esi = this_ptr;
    Sub_006d76c0(esi);
    if ((a1 & 1) != 0)
    {
        Sub_004ac1d0(esi, 0x708);
    }
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x006D77C0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006CC8C0(void* a1);
void __cdecl Sub_006D77C0(void* a1) {
    if (a1 != 0) {
        Sub_006CC8C0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D77E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D77E0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D77E0(Target_006D77E0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c3df8;
        a1->f_3c = 0x16c3dc4;
        a1->f_40 = 0x16c3dbc;
        a1->f_44 = 0x16c3d98;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7810 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7810 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7810(Target_006D7810* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c42a8;
        a1->f_3c = 0x16c4274;
        a1->f_40 = 0x16c426c;
        a1->f_44 = 0x16c4248;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7840 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7840 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7840(Target_006D7840* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c4758;
        a1->f_3c = 0x16c4724;
        a1->f_40 = 0x16c471c;
        a1->f_44 = 0x16c46f8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7870 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7870 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7870(Target_006D7870* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c4c08;
        a1->f_3c = 0x16c4bd4;
        a1->f_40 = 0x16c4bcc;
        a1->f_44 = 0x16c4ba8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D78A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D78A0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D78A0(Target_006D78A0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c50b8;
        a1->f_3c = 0x16c5084;
        a1->f_40 = 0x16c507c;
        a1->f_44 = 0x16c5058;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D78D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D78D0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D78D0(Target_006D78D0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c5568;
        a1->f_3c = 0x16c5534;
        a1->f_40 = 0x16c552c;
        a1->f_44 = 0x16c5508;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7900 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7900 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7900(Target_006D7900* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c5a18;
        a1->f_3c = 0x16c59e4;
        a1->f_40 = 0x16c59dc;
        a1->f_44 = 0x16c59b8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7930 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7930 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7930(Target_006D7930* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c5ec8;
        a1->f_3c = 0x16c5e94;
        a1->f_40 = 0x16c5e8c;
        a1->f_44 = 0x16c5e68;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7960 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7960 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7960(Target_006D7960* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c6378;
        a1->f_3c = 0x16c6344;
        a1->f_40 = 0x16c633c;
        a1->f_44 = 0x16c6318;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7990 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7990 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7990(Target_006D7990* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c6828;
        a1->f_3c = 0x16c67f4;
        a1->f_40 = 0x16c67ec;
        a1->f_44 = 0x16c67c8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D79C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D79C0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D79C0(Target_006D79C0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c6cd8;
        a1->f_3c = 0x16c6ca4;
        a1->f_40 = 0x16c6c9c;
        a1->f_44 = 0x16c6c78;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D79F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D79F0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D79F0(Target_006D79F0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c7188;
        a1->f_3c = 0x16c7154;
        a1->f_40 = 0x16c714c;
        a1->f_44 = 0x16c7128;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7A20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7A20 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7A20(Target_006D7A20* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c7638;
        a1->f_3c = 0x16c7604;
        a1->f_40 = 0x16c75fc;
        a1->f_44 = 0x16c75d8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7A50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7A50 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7A50(Target_006D7A50* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c7ae8;
        a1->f_3c = 0x16c7ab4;
        a1->f_40 = 0x16c7aac;
        a1->f_44 = 0x16c7a88;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7A80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7A80 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7A80(Target_006D7A80* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c7f98;
        a1->f_3c = 0x16c7f64;
        a1->f_40 = 0x16c7f5c;
        a1->f_44 = 0x16c7f38;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7AB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_6cc8c0(...);

struct Target_006D7AB0 {
    void Sub_6cc8c0();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006D7AB0(Target_006D7AB0* a1) {
    if (a1) {
        a1->Sub_6cc8c0();
        a1->vtbl = 0x16c8448;
        a1->f_3c = 0x16c8414;
        a1->f_40 = 0x16c840c;
        a1->f_44 = 0x16c83e8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7AE0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d7ae0 {
    void Method_006CD630();
};

void __cdecl Sub_006D7AE0(struct s_6d7ae0* a1) {
    if (a1) {
        a1->Method_006CD630();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7B00 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006CD8F0(void* a1);
void __cdecl Sub_006D7B00(void* a1) {
    if (a1 != 0) {
        Sub_006CD8F0(a1);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7B20 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d64a0 {
    void Method_006CB810();
};

void __cdecl Sub_006D64A0(struct s_6d64a0* a1) {
    if (a1) {
        a1->Method_006CB810();
    }
}

void __cdecl Sub_006D7B20() {
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x006D7B40 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6D7B40 {
    void Method_006CDCF0();
};

void __cdecl Sub_006D7B40(struct s_6D7B40* a1) {
    if (a1 != 0) {
        a1->Method_006CDCF0();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7B60 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct s_6d7b60 {
    void Method_006ce100();
};

void __cdecl Sub_006D7B60(struct s_6d7b60* a1) {
    if (a1) {
        a1->Method_006ce100();
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006D7B80 | Size: 68 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00560c10();

struct _B006D7B80 { void __thiscall Sub_00560c10(); };
void __cdecl Sub_006D7B80(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_B006D7B80*>(a1)->Sub_00560c10();
        volatile DWORD* p = reinterpret_cast<volatile DWORD*>(a1);
        p[0 / 4] = 0x16ca4c8;
        p[60 / 4] = 0x16ca494;
        p[64 / 4] = 0x16ca48c;
        p[68 / 4] = 0x16ca468;
        p[392 / 4] = 0x16ca45c;
        p[396 / 4] = 0x16ca430;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DBFB0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006DBFB0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16cafc8;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DBFD0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_004ac0c0;

void __cdecl Sub_006DBFD0(void* a1) {
    if (a1) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16cb1e0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DBFF0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006DBFF0(void* a1) {
    if (a1 != 0) {
        reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16cb400;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DC010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c8400(...);
extern int __cdecl Sub_006d2870(...);
int __cdecl Sub_006DC010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ffe0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c8400(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d2870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006DC040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c87c0(...);
extern int __cdecl Sub_006d29f0(...);
int __cdecl Sub_006DC040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fff4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006c87c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006d29f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006DC070 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ffdc;
extern void* g_Dword_1a9ffc0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c8340(...);
extern int __cdecl Sub_6d2810(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC070() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ffdc) {
        g_Dword_1a9ffdc = reinterpret_cast<void*>(Sub_6c8340(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d2810();
    }
    Sub_453830(g_Dword_1a9ffdc, g_Dword_1a9ffc0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC0D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ffdc;
extern void* g_Dword_1a9ffc4;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006c8340(...);
extern int __cdecl Sub_006d2810(...);
extern int __cdecl Sub_00453830(...);
void __cdecl Sub_006DC0D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    int iVar1 = reinterpret_cast<int>(g_Dword_1a82ba0);
    if (!g_Dword_1a9ffdc) {
        g_Dword_1a9ffdc = reinterpret_cast<void*>(Sub_006c8340(L"Engine"));
        Sub_006d2810();
    }
    Sub_00453830(g_Dword_1a9ffdc, g_Dword_1a9ffc4, iVar1);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC130 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006c8340(...);
extern int __cdecl Sub_006d2810(...);
int __fastcall Sub_006DC130(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FFDC) == 0) {
        int res = Sub_006c8340(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FFDC) = res;
        Sub_006d2810();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FFDC);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC230 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ffe0;
extern void* g_Dword_1a9ffe4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c8400(...);
extern int __cdecl Sub_6d2870(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC230() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ffe0) {
        g_Dword_1a9ffe0 = reinterpret_cast<void*>(Sub_6c8400(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d2870();
    }
    Sub_453830(g_Dword_1a9ffe0, g_Dword_1a9ffe4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC290 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006c8400(...);
extern int __cdecl Sub_006d2870(...);
int __fastcall Sub_006DC290(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FFE0) == 0) {
        int res = Sub_006c8400(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FFE0) = res;
        Sub_006d2870();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FFE0);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC2D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fff4;
extern void* g_Dword_1a9fff8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c87c0(...);
extern int __cdecl Sub_6d29f0(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC2D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fff4) {
        g_Dword_1a9fff4 = reinterpret_cast<void*>(Sub_6c87c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d29f0();
    }
    Sub_453830(g_Dword_1a9fff4, g_Dword_1a9fff8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC330 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006c87c0(...);
extern int __cdecl Sub_006d29f0(...);

int __fastcall Sub_006DC330(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);
    
    if (*reinterpret_cast<DWORD*>(0x1A9FFF4) == 0) {
        int res = Sub_006c87c0(reinterpret_cast<const wchar_t*>(0x1653C58));
        *reinterpret_cast<DWORD*>(0x1A9FFF4) = res;
        Sub_006d29f0();
    }
    
    return esi != *reinterpret_cast<DWORD*>(0x1A9FFF4);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC370 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fff4;
extern void* g_Dword_1a9fffc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c87c0(...);
extern int __cdecl Sub_6d29f0(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC370() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fff4) {
        g_Dword_1a9fff4 = reinterpret_cast<void*>(Sub_6c87c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d29f0();
    }
    Sub_453830(g_Dword_1a9fff4, g_Dword_1a9fffc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC3D0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ffa0;
extern void* g_Dword_1aa0000;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c78c0(...);
extern int __cdecl Sub_6d22f0(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC3D0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ffa0) {
        g_Dword_1a9ffa0 = reinterpret_cast<void*>(Sub_6c78c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d22f0();
    }
    Sub_453830(g_Dword_1a9ffa0, g_Dword_1aa0000, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC430 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006c78c0(...);
extern int __cdecl Sub_006d22f0(...);
int __fastcall Sub_006DC430(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9ffa0) == 0) {
        int res = Sub_006c78c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9ffa0) = res;
        Sub_006d22f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9ffa0);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC470 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ffd4;
extern void* g_Dword_1aa0008;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6c81c0(...);
extern int __cdecl Sub_6d2750(...);
extern int __cdecl Sub_453830(...);
void Sub_006DC470() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ffd4) {
        g_Dword_1a9ffd4 = reinterpret_cast<void*>(Sub_6c81c0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6d2750();
    }
    Sub_453830(g_Dword_1a9ffd4, g_Dword_1aa0008, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC4D0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006c81c0(...);
extern int __cdecl Sub_006d2750(...);
int __fastcall Sub_006DC4D0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9ffd4) == 0) {
        int res = Sub_006c81c0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9ffd4) = res;
        Sub_006d2750();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9ffd4);
}

// ----------------------------------------------------------------------------
// Address: 0x006DC750 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_006CE4F0(void* this_ptr);
void* __cdecl Sub_006DC750() {
    void* obj = *(void**)0x19f29a4;
    if (!obj) {
        Init_004050f0();
        obj = *(void**)0x19f29a4;
    }
    typedef void* (__thiscall* AllocFn)(void*, unsigned int, unsigned int);
    void* allocated = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1])(obj, 0x11c, 4);
    if (allocated) {
        Sub_006CE4F0(allocated);
        *(int*)allocated = 0x16b4340;
        *(int*)((char*)allocated + 0x14) = 0x1685a74;
        return allocated;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006DCB10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006DCB10 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006DCB10(Target_006DCB10* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16cb6b8;
        a1->f_3c = 0x16cb680;
        a1->f_40 = 0x16cb678;
        a1->f_44 = 0x16cb654;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DCB40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_ac9010(...);

struct Target_006DCB40 {
    void Sub_ac9010();
    unsigned int vtbl;
    unsigned char pad[0x38];
    unsigned int f_3c;
    unsigned int f_40;
    unsigned int f_44;
};
void __cdecl Sub_006DCB40(Target_006DCB40* a1) {
    if (a1) {
        a1->Sub_ac9010();
        a1->vtbl = 0x16cbb80;
        a1->f_3c = 0x16cbb4c;
        a1->f_40 = 0x16cbb44;
        a1->f_44 = 0x16cbb20;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DCB70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_006DCB70(void* a1) {
    if (a1 != 0) {
    reinterpret_cast<FBaseHelper_004ac0c0*>(a1)->Sub_004ac0c0();
        *reinterpret_cast<unsigned long*>(a1) = 0x16cbfc0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DCB90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006db9e0(...);
extern int __cdecl Sub_006bb7f0(...);
int __cdecl Sub_006DCB90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9ff8c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006db9e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006bb7f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006DCBC0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7110();

struct _H6DCBC0 { void Sub_006d7110(); };
void __cdecl Sub_006DCBC0(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_H6DCBC0*>(a1)->Sub_006d7110();
        *reinterpret_cast<DWORD*>(a1) = 0x16cc920;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0x16cc8e8;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x40) = 0x16cc8e0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x44) = 0x16cc8bc;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x188) = 0x16cc8b0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x18c) = 0x16cc8a8;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x190) = 0x16cc800;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DCC10 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d7110();

struct _H6DCC10 { void Sub_006d7110(); };
void __cdecl Sub_006DCC10(BYTE* a1) {
    if (a1) {
        reinterpret_cast<_H6DCC10*>(a1)->Sub_006d7110();
        *reinterpret_cast<DWORD*>(a1) = 0x16cd050;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x3c) = 0x16cd018;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x40) = 0x16cd010;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x44) = 0x16ccfec;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x188) = 0x16ccfe0;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x18c) = 0x16ccfd8;
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a1) + 0x190) = 0x16ccf30;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006DCD10 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fdd8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DCD10() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fdd8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DCD70 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe18;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DCD70() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe18, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DCDD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe5c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DCDD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe5c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DCEF0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe70;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_006DCEF0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1a9fe70, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DCF50 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe7c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DCF50() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe7c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DCFD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe84;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DCFD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe84, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD030 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe88;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD030() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe88, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD090 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD090() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fe90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD0F0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
int __fastcall Sub_006DD0F0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fdd4) == 0) {
        int res = Sub_006d7f30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fdd4) = res;
        Sub_006a6a90();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fdd4);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD130 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fe98;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_006DD130() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1a9fe98, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD190 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fea0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD190() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fea0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD1F0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9feb0;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d7f30(...);
extern int __cdecl Sub_006a6a90(...);
extern int __cdecl Sub_00453830(...);
void Sub_006DD1F0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_006d7f30(L"Engine"));
        Sub_006a6a90();
    }
    Sub_00453830(g_Dword_1a9fdd4, g_Dword_1a9feb0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD250 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9feb4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD250() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9feb4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD430 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9fed4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD430() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9fed4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006DD550 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd4;
extern void* g_Dword_1a9ff40;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7f30(...);
extern int __cdecl Sub_6a6a90(...);
extern int __cdecl Sub_453830(...);
void Sub_006DD550() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd4) {
        g_Dword_1a9fdd4 = reinterpret_cast<void*>(Sub_6d7f30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a6a90();
    }
    Sub_453830(g_Dword_1a9fdd4, g_Dword_1a9ff40, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006E1360 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd670();

struct _H { int pad[46]; int mb8; int __thiscall Sub_006dd670(int, int, int, int, int); int __thiscall Sub_006e1360(int a, int b, int c, int d, int e); }; int __thiscall _H::Sub_006e1360(int a, int b, int c, int d, int e) { if (!(mb8 & 0x2000000)) return Sub_006dd670(a, b, c, d, e); return c; }

// ----------------------------------------------------------------------------
// Address: 0x006E2C80 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dbb60();

struct _H006E2C80 { void Sub_006dbb60(DWORD); };
void __fastcall Sub_006E2C80(BYTE* self, void* _edx, float v) {
    if (*reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x78) != v) {
        *reinterpret_cast<float*>(reinterpret_cast<BYTE*>(self) + 0x78) = v;
        reinterpret_cast<_H006E2C80*>(self)->Sub_006dbb60(1);
        *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(self) + 0xb8) |= 0x80000;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006E2D30 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dbb60();

struct _BF006E2D30 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; DWORD b5 : 1; DWORD b6 : 1; };
struct _H006E2D30 { void Sub_006dbb60(DWORD); };
void __fastcall Sub_006E2D30(BYTE* self, void* _edx, DWORD v) {
    reinterpret_cast<_BF006E2D30*>(reinterpret_cast<BYTE*>(self) + 0xb8)->b6 = v;
    reinterpret_cast<_H006E2D30*>(self)->Sub_006dbb60(0);
}

// ----------------------------------------------------------------------------
// Address: 0x006E2D60 | Size: 60 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dbb60();

struct _BF006E2D60 { DWORD b0 : 1; DWORD b1 : 1; DWORD b2 : 1; DWORD b3 : 1; DWORD b4 : 1; DWORD b5 : 1; DWORD b6 : 1; DWORD b7 : 1; DWORD b8 : 1; DWORD b9 : 1; DWORD b10 : 1; DWORD b11 : 1; DWORD b12 : 1; DWORD b13 : 1; DWORD b14 : 1; DWORD b15 : 1; DWORD b16 : 1; DWORD b17 : 1; DWORD b18 : 1; DWORD b19 : 1; };
struct _H006E2D60 { void Sub_006dbb60(DWORD); };
void __fastcall Sub_006E2D60(BYTE* self, void* _edx, DWORD v) {
    if (reinterpret_cast<_BF006E2D60*>(reinterpret_cast<BYTE*>(self) + 0xb8)->b2 != v) {
        reinterpret_cast<_BF006E2D60*>(reinterpret_cast<BYTE*>(self) + 0xb8)->b2 = v;
        reinterpret_cast<_BF006E2D60*>(reinterpret_cast<BYTE*>(self) + 0xb8)->b19 = 1;
        reinterpret_cast<_H006E2D60*>(self)->Sub_006dbb60(0);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x006E2DD0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9ff8c;
extern void* g_Dword_1a9ff90;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6db9e0(...);
extern int __cdecl Sub_6bb7f0(...);
extern int __cdecl Sub_453830(...);
void Sub_006E2DD0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9ff8c) {
        g_Dword_1a9ff8c = reinterpret_cast<void*>(Sub_6db9e0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6bb7f0();
    }
    Sub_453830(g_Dword_1a9ff8c, g_Dword_1a9ff90, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006E2E30 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006db9e0(...);
extern int __cdecl Sub_006bb7f0(...);
int __fastcall Sub_006E2E30(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9ff8c) == 0) {
        int res = Sub_006db9e0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9ff8c) = res;
        Sub_006bb7f0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9ff8c);
}

// ----------------------------------------------------------------------------
// Address: 0x006E2F60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dc510(...);
extern int __cdecl Sub_006a90f0(...);
int __cdecl Sub_006E2F60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1aa0010);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006dc510(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006a90f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E3020 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa0010;
extern void* g_Dword_1aa0014;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dc510(...);
extern int __cdecl Sub_6a90f0(...);
extern int __cdecl Sub_453830(...);
void Sub_006E3020() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa0010) {
        g_Dword_1aa0010 = reinterpret_cast<void*>(Sub_6dc510(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6a90f0();
    }
    Sub_453830(g_Dword_1aa0010, g_Dword_1aa0014, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006E9A40 | Size: 85 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006E9A40(...);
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
UObject_00942060* __cdecl Sub_006E9A40(UObject_00942060* Src) {
    if (Src) {
        UClass_00942060* TargetCls = StaticClass_00942060();
        if (!TargetCls || Src->IsA(TargetCls)) return Src;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9AA0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_006E9AA0(void* this_ptr, void* _edx)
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
    p[0x00 / 4] = 0x16cea80;
    p[0x3C / 4] = 0x16cea4c;
    p[0x40 / 4] = 0x16cea44;
    p[0x44 / 4] = 0x16cea20;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x006E9C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9370(...);
extern int __cdecl Sub_006dcf50(...);
int __cdecl Sub_006E9C70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe7c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9370(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcf50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9CA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9730(...);
extern int __cdecl Sub_006dd090(...);
int __cdecl Sub_006E9CA0() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A9FE90);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006d9730(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_006dd090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9CD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9c70(...);
extern int __cdecl Sub_006dd250(...);
int __cdecl Sub_006E9CD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9feb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dd250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9D00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006dd370(...);
extern int __cdecl Sub_006ab9c0(...);
int __cdecl Sub_006E9D00() {
    int* const g_ptr = reinterpret_cast<int*>(0x01A9FEC4);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_006dd370(reinterpret_cast<const wchar_t*>(0x01653C58));
        *g_ptr = eax;
        Sub_006ab9c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d9bb0(...);
extern int __cdecl Sub_006dd1f0(...);
int __cdecl Sub_006E9D30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9feb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d9bb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dd1f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006E9D60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006d94f0(...);
extern int __cdecl Sub_006dcfd0(...);
int __cdecl Sub_006E9D60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1a9fe84);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_006d94f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *g_ptr = eax;
        Sub_006dcfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x006EB460 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe7c;
extern void* g_Dword_1a9fe80;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9370(...);
extern int __cdecl Sub_6dcf50(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB460() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe7c) {
        g_Dword_1a9fe7c = reinterpret_cast<void*>(Sub_6d9370(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcf50();
    }
    Sub_453830(g_Dword_1a9fe7c, g_Dword_1a9fe80, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB4C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9fe8c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB4C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1a9fe8c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB520 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe90;
extern void* g_Dword_1a9fe94;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9730(...);
extern int __cdecl Sub_6dd090(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB520() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe90) {
        g_Dword_1a9fe90 = reinterpret_cast<void*>(Sub_6d9730(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd090();
    }
    Sub_453830(g_Dword_1a9fe90, g_Dword_1a9fe94, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB580 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1a9fea4;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB580() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1a9fea4, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB5E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9feb4;
extern void* g_Dword_1a9feb8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9c70(...);
extern int __cdecl Sub_6dd250(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB5E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9feb4) {
        g_Dword_1a9feb4 = reinterpret_cast<void*>(Sub_6d9c70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd250();
    }
    Sub_453830(g_Dword_1a9feb4, g_Dword_1a9feb8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB640 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9feb4;
extern void* g_Dword_1a9febc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9c70(...);
extern int __cdecl Sub_6dd250(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB640() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9feb4) {
        g_Dword_1a9feb4 = reinterpret_cast<void*>(Sub_6d9c70(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd250();
    }
    Sub_453830(g_Dword_1a9feb4, g_Dword_1a9febc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB6A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9c70(...);
extern int __cdecl Sub_006dd250(...);
int __fastcall Sub_006EB6A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9feb4) == 0) {
        int res = Sub_006d9c70(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9feb4) = res;
        Sub_006dd250();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9feb4);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB6E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1a9fec0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB6E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1a9fec0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB740 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d98b0(...);
extern int __cdecl Sub_006dd190(...);
int __fastcall Sub_006EB740(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fea0) == 0) {
        int res = Sub_006d98b0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fea0) = res;
        Sub_006dd190();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fea0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB780 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9fec8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB780() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1a9fec8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB7E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fed4;
extern void* g_Dword_1a9fed8;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9eb0(...);
extern int __cdecl Sub_6dd430(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB7E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fed4) {
        g_Dword_1a9fed4 = reinterpret_cast<void*>(Sub_6d9eb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd430();
    }
    Sub_453830(g_Dword_1a9fed4, g_Dword_1a9fed8, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB840 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fed4;
extern void* g_Dword_1a9fedc;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d9eb0(...);
extern int __cdecl Sub_6dd430(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB840() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fed4) {
        g_Dword_1a9fed4 = reinterpret_cast<void*>(Sub_6d9eb0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd430();
    }
    Sub_453830(g_Dword_1a9fed4, g_Dword_1a9fedc, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB8A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d9eb0(...);
extern int __cdecl Sub_006dd430(...);
int __fastcall Sub_006EB8A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fed4) == 0) {
        int res = Sub_006d9eb0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fed4) = res;
        Sub_006dd430();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fed4);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB8E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1a9fef0;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB8E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1a9fef0, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB940 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9ff04;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EB940() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1a9ff04, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB9A0 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d8e30(...);
extern int __cdecl Sub_006dcdd0(...);
int __fastcall Sub_006EB9A0(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe5c) == 0) {
        int res = Sub_006d8e30(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fe5c) = res;
        Sub_006dcdd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe5c);
}

// ----------------------------------------------------------------------------
// Address: 0x006EB9E0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9ff08;
extern int __cdecl Sub_004ad730(...);
extern int __cdecl Sub_004abaf0(...);
extern int __cdecl Sub_006d8e30(...);
extern int __cdecl Sub_006dcdd0(...);
extern int __cdecl Sub_00453830(...);
void Sub_006EB9E0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_004ad730(L"Core"));
        Sub_004abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_006d8e30(L"Engine"));
        Sub_006dcdd0();
    }
    Sub_00453830(g_Dword_1a9fe5c, g_Dword_1a9ff08, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBA40 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9ff24;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EBA40() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1a9ff24, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBAA0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe5c;
extern void* g_Dword_1a9ff2c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d8e30(...);
extern int __cdecl Sub_6dcdd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EBAA0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe5c) {
        g_Dword_1a9fe5c = reinterpret_cast<void*>(Sub_6d8e30(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcdd0();
    }
    Sub_453830(g_Dword_1a9fe5c, g_Dword_1a9ff2c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBB00 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fdd8;
extern void* g_Dword_1a9ff44;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d7ff0(...);
extern int __cdecl Sub_6dcd10(...);
extern int __cdecl Sub_453830(...);
void Sub_006EBB00() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fdd8) {
        g_Dword_1a9fdd8 = reinterpret_cast<void*>(Sub_6d7ff0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcd10();
    }
    Sub_453830(g_Dword_1a9fdd8, g_Dword_1a9ff44, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBB60 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fea0;
extern void* g_Dword_1a9ff4c;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d98b0(...);
extern int __cdecl Sub_6dd190(...);
extern int __cdecl Sub_453830(...);
void Sub_006EBB60() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fea0) {
        g_Dword_1a9fea0 = reinterpret_cast<void*>(Sub_6d98b0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dd190();
    }
    Sub_453830(g_Dword_1a9fea0, g_Dword_1a9ff4c, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBBC0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1a9fe84;
extern void* g_Dword_1a9ff64;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6d94f0(...);
extern int __cdecl Sub_6dcfd0(...);
extern int __cdecl Sub_453830(...);
void Sub_006EBBC0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1a9fe84) {
        g_Dword_1a9fe84 = reinterpret_cast<void*>(Sub_6d94f0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6dcfd0();
    }
    Sub_453830(g_Dword_1a9fe84, g_Dword_1a9ff64, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006EBC20 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006d94f0(...);
extern int __cdecl Sub_006dcfd0(...);
extern int __cdecl Sub_006E2E30(...);
int __fastcall Sub_006EBC20(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1a9fe84) == 0) {
        int res = Sub_006d94f0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1a9fe84) = res;
        Sub_006dcfd0();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1a9fe84);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED6C0 | Size: 95 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void* g_Dword_1a82ba0;
extern void* g_Dword_1aa0014;
extern void* g_Dword_1aa0018;
extern int __cdecl Sub_4ad730(...);
extern int __cdecl Sub_4abaf0(...);
extern int __cdecl Sub_6dc5d0(...);
extern int __cdecl Sub_6e3020(...);
extern int __cdecl Sub_453830(...);
void Sub_006ED6C0() {
    if (!g_Dword_1a82ba0) {
        g_Dword_1a82ba0 = reinterpret_cast<void*>(Sub_4ad730(reinterpret_cast<const wchar_t*>(0x1653c4c)));
        Sub_4abaf0();
    }
    void* core = g_Dword_1a82ba0;
    if (!g_Dword_1aa0014) {
        g_Dword_1aa0014 = reinterpret_cast<void*>(Sub_6dc5d0(reinterpret_cast<const wchar_t*>(0x1653c58)));
        Sub_6e3020();
    }
    Sub_453830(g_Dword_1aa0014, g_Dword_1aa0018, core);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED720 | Size: 52 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
typedef unsigned long DWORD;
typedef unsigned char BYTE;
extern int __cdecl Sub_006dc5d0(...);
extern int __cdecl Sub_006e3020(...);
int __fastcall Sub_006ED720(void* this_ptr, void* _edx)
{
    DWORD* ptr = reinterpret_cast<DWORD*>(this_ptr);
    DWORD eax = ptr[0x34 / 4];
    DWORD esi = *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(eax) + 0x48);

    if (*reinterpret_cast<DWORD*>(0x1aa0014) == 0) {
        int res = Sub_006dc5d0(reinterpret_cast<const wchar_t*>(0x1653c58));
        *reinterpret_cast<DWORD*>(0x1aa0014) = res;
        Sub_006e3020();
    }

    return esi != *reinterpret_cast<DWORD*>(0x1aa0014);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED760 | Size: 56 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006E9A40();
extern int __cdecl Sub_0070DAB0();

struct A {
    char pad[0xc0];
    unsigned int b0 : 1;
};
A* __cdecl Sub_006E9A40(void* a1);
struct S {
    char pad[0xc0];
    unsigned int b0 : 1;
    void __thiscall Sub_0070DAB0(void* a1);
    void __thiscall Target(void* a1);
};
void __thiscall S::Target(void* a1) {
    Sub_0070DAB0(a1);
    A* p = Sub_006E9A40(a1);
    if (p) b0 = p->b0;
}

// ----------------------------------------------------------------------------
// Address: 0x006ED7A0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED7A0(int a1, int a2) {
    Sub_006e9e50(a1, a2, 0, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED7C0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED7C0(int a1, int a2) {
    Sub_006e9e50(a1, a2, 0, 0, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED7E0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ed7e0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 0, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED800 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED800(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 0, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED820 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED820(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED840 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED840(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 1, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED860 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED860(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 1, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED880 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED880(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 1, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED8A0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED8A0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 2, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED8E0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED8E0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 0, 2, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED900 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED900(int a1, int a2) {
    Sub_006e9e50(a1, a2, 0, 2, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED920 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED920(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED940 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED940(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 0, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED960 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED960(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 0, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED980 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED980(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 0, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED9A0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED9A0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED9C0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED9C0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 1, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006ED9E0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006ED9E0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 1, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDA00 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDA00(int a1, int a2) {
    Sub_006e9e50(a1, a2, 1, 1, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDA20 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDA20(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 2, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDA40 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDA40(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 2, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDA60 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDA60(int a1, int a2) {
    Sub_006e9e50(a1, a2, 1, 2, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDA80 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDA80(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 1, 2, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDAA0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDAA0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDAC0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDAC0(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 0, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDAE0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDAE0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 0, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDB00 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDB00(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 0, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDB20 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDB20(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDB40 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDB40(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 1, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDB60 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDB60(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 1, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDB80 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDB80(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 1, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDBA0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDBA0(DWORD a1, DWORD a2) {
    Sub_006e9e50(a1, a2, 2, 2, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDBC0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDBC0(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 2, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDBE0 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDBE0(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 2, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDC00 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006e9e50(...);
void __cdecl Sub_006EDC00(int a1, int a2) {
    Sub_006e9e50(a1, a2, 2, 2, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDC20 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);

void __cdecl Sub_006EDC20(int a1, int a2) {
    Sub_006EA140(a1, a2, 0, 0, 0, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDC40 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDC40(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 0, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDC60 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDC60(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 0, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDC80 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDC80(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 0, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDCA0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDCA0(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 1, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDCC0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDCC0(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 1, 0, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDCE0 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDCE0(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 1, 1, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDD00 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDD00(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 1, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDD20 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDD20(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 2, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x006EDD40 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_006EA140(...);
void __cdecl Sub_006EDD40(void* a1, void* a2) {
    Sub_006EA140(a1, a2, 0, 0, 2, 0, 1);
}

