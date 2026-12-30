// Auto-exported verified 100% MSVC 2010 matches for Slice_86 (251 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x014BE130 | Size: 72 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj { char pad[0x68]; unsigned int f68; };
extern "C" void __cdecl fn_14bc970(Obj*, void*);
extern "C" void __cdecl fn_14bca30(Obj*, void*);
extern "C" void __cdecl fn_14bdd30(Obj*, int);
void __cdecl Target(Obj* s, int unused, int a) {
    if (!(s->f68 & 1) || !(s->f68 & 4)) {
        fn_14bc970(s, (void*)0x18fd8fc);
    }
    s->f68 |= 0x18;
    if (a) {
        fn_14bca30(s, (void*)0x18fd8e0);
    }
    fn_14bdd30(s, a);
}

// ----------------------------------------------------------------------------
// Address: 0x014C0370 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014C0370(BYTE* a) {
    if (a) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x70) |= 0x400;
}

// ----------------------------------------------------------------------------
// Address: 0x014C0390 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014C0390(BYTE* a) {
    if (a) *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(a) + 0x6c) |= 0x400000;
}

// ----------------------------------------------------------------------------
// Address: 0x014C03B0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _S { int pad[27]; int m6c, m70; }; void __cdecl Sub_014c03b0(_S* s) { if (s) { s->m70 |= 0x2001000; s->m6c &= ~0x40; } }

// ----------------------------------------------------------------------------
// Address: 0x014C4960 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014C4960(unsigned char* p, unsigned int v) {
    p[0] = (unsigned char)(v >> 24);
    p[1] = (unsigned char)(v >> 16);
    p[2] = (unsigned char)(v >> 8);
    p[3] = (unsigned char)v;
}

// ----------------------------------------------------------------------------
// Address: 0x014C4990 | Size: 37 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014C4990(unsigned char* p, int v) {
    p[0] = (unsigned char)(v >> 24);
    p[1] = (unsigned char)(v >> 16);
    p[2] = (unsigned char)(v >> 8);
    p[3] = (unsigned char)v;
}

// ----------------------------------------------------------------------------
// Address: 0x014C49C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014c49c0(unsigned char* p, unsigned int v) { p[0] = (unsigned char)(v >> 8); p[1] = (unsigned char)v; }

// ----------------------------------------------------------------------------
// Address: 0x014C4AB0 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014B9170();
extern int __cdecl Sub_014BC520();

void __cdecl Sub_014BC520(void* a, void* b, void* c);
void __cdecl Sub_014B9170(void* a, void* b, void* c);
void __cdecl Target(void* a, void* b, void* c) {
    if (a && b && c) {
        Sub_014BC520(a, b, c);
        Sub_014B9170(a, b, c);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014C4AF0 | Size: 45 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014c4960(...);
extern int __cdecl Sub_014bc520(...);
void __cdecl Sub_014C4AF0(int a1)
{
    if (a1)
    {
        int local;
        Sub_014c4960(&local, *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(a1) + 0x110));
        Sub_014bc520(a1, &local, 4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014C59D0 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014C4A40();
extern int __cdecl Sub_014C4AB0();
extern int __cdecl Sub_014C4AF0();

void __cdecl Sub_014C4A40(void* a, int b, int d);
void __cdecl Sub_014C4AB0(void* a, int c, int d);
void __cdecl Sub_014C4AF0(void* a);
void __cdecl Target(void* a, int b, int c, int d) {
    if (a) {
        Sub_014C4A40(a, b, d);
        Sub_014C4AB0(a, c, d);
        Sub_014C4AF0(a);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014C8140 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014C8140 { int val; void Sub_014C8140(); }; void T_014C8140::Sub_014C8140() { val = 26211244; }

// ----------------------------------------------------------------------------
// Address: 0x014C8190 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014C8190 { int val; void Sub_014C8190(); }; void T_014C8190::Sub_014C8190() { val = 26211944; }

// ----------------------------------------------------------------------------
// Address: 0x014C81C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014C81C0 { int val; void Sub_014C81C0(); }; void T_014C81C0::Sub_014C81C0() { val = 26211932; }

// ----------------------------------------------------------------------------
// Address: 0x014C81D0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014C81D0 { int val; void Sub_014C81D0(); }; void T_014C81D0::Sub_014C81D0() { val = 26211920; }

// ----------------------------------------------------------------------------
// Address: 0x014C81E0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014C81E0 { int val; void Sub_014C81E0(); }; void T_014C81E0::Sub_014C81E0() { val = 26211908; }

// ----------------------------------------------------------------------------
// Address: 0x014C8440 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8440(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x80
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8450 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8450(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x88);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8480 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8480(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x9c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8490 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8490(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xA0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C84A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C84A0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0xb4
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C84B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C84B0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xB8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C84C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C84C0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xC0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8500 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8500(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xD0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8510 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8510(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0xd4
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8520 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8520(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xD8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8530 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8530(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0xEC);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8540 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8540(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0xf0
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8590 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8590(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x104);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C85A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C85A0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x108
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C85C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C85C0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x110
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8690 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8690(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x144
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86A0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x14C);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86B0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x150
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86C0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x154
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86D0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86D0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x158);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86E0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x15C
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C86F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C86F0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x160);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8750 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8750(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x178
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C88D0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C88D0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1C4);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C88E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C88E0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1C8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C88F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C88F0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1CC);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8900 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8900(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1D0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8910 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8910(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(
        reinterpret_cast<unsigned char*>(this_ptr) + 0x10
    );

    return reinterpret_cast<int (__fastcall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<void**>(obj)
            ) + 0x1D4
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8920 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8920(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1D8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8930 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8930(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1DC);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8940 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8940(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1E0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8950 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8950(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1E4);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8960 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8960(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1E8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8970 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8970(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1EC);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8980 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8980(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1F0);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8990 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8990(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void** vtbl = *reinterpret_cast<void***>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1F4);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(fn)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014C89A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C89A0(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x1f8);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8A00 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8A00(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x180
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8A10 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8A10(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x188
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8A20 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8A20(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x260);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8A30 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8A30(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x264);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8B50 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8B50(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x244);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8B60 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8B60(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x248);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8B70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8B70(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x24c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8B80 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8B80(void* this_ptr, void* _edx) {
    void* obj = *reinterpret_cast<void**>((BYTE*)this_ptr + 0x10);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>((BYTE*)vtbl + 0x250);
    return reinterpret_cast<int (__thiscall *)(void*)>(fn)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8B90 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8B90(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x254
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8BA0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8BA0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x258
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C8BB0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C8BB0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x10
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x25c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014C95F0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014C95F0(void* this_ptr, void* _edx) {
    DWORD* ecx = reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0x24);
    DWORD* eax = reinterpret_cast<DWORD*>((BYTE*)ecx + 0x10);
    ecx += 0x10;
    eax = reinterpret_cast<DWORD*>((BYTE*)eax + 0x10);
    return *eax;
}

// ----------------------------------------------------------------------------
// Address: 0x014CBD50 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014CBD50 { int val; void Sub_014CBD50(); }; void T_014CBD50::Sub_014CBD50() { val = 26214148; }

// ----------------------------------------------------------------------------
// Address: 0x014CBE90 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CBE90(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0xc
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014CBEA0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CBEA0(void* this_ptr, void* _edx) {
    (void)_edx;
    return (*reinterpret_cast<int*>(static_cast<unsigned char*>(this_ptr) + 0x8) != 0) ? 1 : 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014CBF30 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CBF30(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value < 0) {
        value += *reinterpret_cast<DWORD*>((BYTE*)_edx + 4);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x014CD1E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CD1E0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x18C);
    return reinterpret_cast<int (__thiscall *)(void*)>(func)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014CD1F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CD1F0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x190
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014CE840 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CE840(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0xc
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014CE850 | Size: 8 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CE850(void* this_ptr, void* _edx) {
    int v = (*reinterpret_cast<int*>(this_ptr) != 0);
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x014CEBA0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CEBA0(void* this_ptr, void* _edx)
{
    void* p = *reinterpret_cast<void**>(this_ptr);
    if (p != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(p);
        return reinterpret_cast<int(__thiscall*)(void*)>(vtbl[0x14])(p);
    }
    else
    {
        void* p2 = *reinterpret_cast<void**>(reinterpret_cast<char*>(this_ptr) + 4);
        return *reinterpret_cast<int*>(reinterpret_cast<char*>(p2) + 4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014CEC00 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CEC00(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value < 0) {
        value += *reinterpret_cast<DWORD*>((BYTE*)_edx + 4);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x014CF1A0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct H014cede0 { void __thiscall Fn_014cede0(const char*); };
bool __fastcall Sub_014CF1A0(void* this_ptr, void* _edx, void* a1) {
    reinterpret_cast<H014cede0*>(this_ptr)->Fn_014cede0(reinterpret_cast<const char*>(0x1900370));
    while (*reinterpret_cast<unsigned int*>(this_ptr) != 0) {
        reinterpret_cast<H014cede0*>(this_ptr)->Fn_014cede0(reinterpret_cast<const char*>(0x1900370));
    }
    return false;
}

// ----------------------------------------------------------------------------
// Address: 0x014CF720 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014CF720 { int val; void Sub_014CF720(); }; void T_014CF720::Sub_014CF720() { val = 26216772; }

// ----------------------------------------------------------------------------
// Address: 0x014CF7E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014CF7E0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014CF800 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014cd1a0 { int __thiscall Sub_014CF800(); };
int __thiscall _H014cd1a0::Sub_014CF800() {
    // field +8
    return *reinterpret_cast<int*>((BYTE*)this + 0x8);
}

// ----------------------------------------------------------------------------
// Address: 0x014D0250 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014D0250 { int val; void Sub_014D0250(); }; void T_014D0250::Sub_014D0250() { val = 26217524; }

// ----------------------------------------------------------------------------
// Address: 0x014D02E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D02E0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x160
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D0380 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D0380(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x164
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D0390 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D0390(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x80) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x3c);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x30 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D03B0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D03B0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x100) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x40);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x10c / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D0440 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D0440(void* this_ptr, void* _edx) {
    int* ptr1 = reinterpret_cast<int*>(reinterpret_cast<int*>(this_ptr) + 0x1c);
    int* ptr2 = reinterpret_cast<int*>(reinterpret_cast<int*>(this_ptr) + 0xc);
    int* ptr3 = reinterpret_cast<int*>(reinterpret_cast<int*>(ptr2) + 0x20);
    return *ptr3;
}

// ----------------------------------------------------------------------------
// Address: 0x014D0450 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D0450(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x2000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x58);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x48 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D0540 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D0540(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value < 0) {
        value += *reinterpret_cast<DWORD*>((BYTE*)_edx + 4);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x014D0550 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D0550(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x8000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x60);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x12c / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D05E0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D05E0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x40000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x70);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x38 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D06C0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D06C0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x200000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x90);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x10 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D0880 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D0880(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0xc
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2530 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014D2530 { int val; void Sub_014D2530(); }; void T_014D2530::Sub_014D2530() { val = 26218748; }

// ----------------------------------------------------------------------------
// Address: 0x014D2560 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D2560(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x2) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x1c);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float(__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x128 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D25F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D25F0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x19c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2600 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D2600(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x20) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x2c);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x28 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2690 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2690(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x1a4
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D26A0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D26A0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x100) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x40);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x30 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D26C0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D26C0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x200) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x44);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x130 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2760 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2760(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x198
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2790 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2790(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    void* func = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x98
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(func)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D27A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D27A0(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x94);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2860 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D2860(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x8000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x5c);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x38 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2890 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2890(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value < 0) {
        value += *reinterpret_cast<DWORD*>((BYTE*)_edx + 4);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x014D28A0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D28A0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x10000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x60);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x168 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2940 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D2940(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x80000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x74);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x40 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2960 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D2960(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x18) & 0x100000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x78);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x50 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D2B00 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2B00(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x1a0
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2C70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2C70(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x190);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2C80 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2C80(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0xa8);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014D2CA0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D2CA0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0xc
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D4B80 | Size: 40 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b6622(...);
void __fastcall Sub_014d4b80(void* this_ptr, void* _edx) {
    int* ptr = reinterpret_cast<int*>(this_ptr);
    if (*ptr) {
        Sub_014b6622(*ptr);
    }
    *ptr = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 4) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014D4BE0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014D4BE0 { int val; void Sub_014D4BE0(); }; void T_014D4BE0::Sub_014D4BE0() { val = 26220068; }

// ----------------------------------------------------------------------------
// Address: 0x014D4CB0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D4CB0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0xc
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D4CD0 | Size: 4 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D4CD0(void* this_ptr, void* _edx) {
    DWORD value = *reinterpret_cast<DWORD*>((BYTE*)this_ptr + 0xc);
    if (value < 0) {
        value += *reinterpret_cast<DWORD*>((BYTE*)_edx + 4);
    }
    return value;
}

// ----------------------------------------------------------------------------
// Address: 0x014D4E60 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D4E60(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 1) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float(__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x58 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D4ED0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D4ED0(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 2) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x98);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float(__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x60 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D4F40 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D4F40(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 0x4000000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x9c);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x68 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D5390 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D5390(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 0x100) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xd0);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0xb0 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D5400 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D5400(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 0x200) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xd4);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0xb8 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D5550 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D5550(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 0x1000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xe0);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0xd0 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D5610 | Size: 29 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014D5610(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x30) & 0x2000) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xe4);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0xdc / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014D5860 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5860(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xec
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5870 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5870(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xf0
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5880 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5880(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xf4
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5890 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5890(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xf8
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58A0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58A0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xfc
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58B0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x100
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58C0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x104
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58D0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58D0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x108
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58E0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58E0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x10c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D58F0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D58F0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x138
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5900 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5900(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x120);
    return reinterpret_cast<int (__thiscall *)(void*)>(func)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5930 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5930(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x128);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014D5940 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D5940(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x12c
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D6640 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014D6640 { int val; void Sub_014D6640(); }; void T_014D6640::Sub_014D6640() { val = 26221760; }

// ----------------------------------------------------------------------------
// Address: 0x014D66C0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014D66C0(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x64
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x230
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014D7800 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_014D7800(void* param1);

void __fastcall Sub_014D7800(void* this_ptr, void* _edx)
{
    void* v1 = *reinterpret_cast<void**>(this_ptr);
    Sub_014D7800(v1);
}

// ----------------------------------------------------------------------------
// Address: 0x014D7810 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_014D7810(void* param1);

void __fastcall Sub_014D7810(void* this_ptr, void* _edx)
{
    void* v1 = *reinterpret_cast<void**>(this_ptr);
    Sub_014D7810(v1);
}

// ----------------------------------------------------------------------------
// Address: 0x014DAFF0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014DAFF0 { int val; void Sub_014DAFF0(); }; void T_014DAFF0::Sub_014DAFF0() { val = 26223108; }

// ----------------------------------------------------------------------------
// Address: 0x014DC7C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014DC7C0 { int val; void Sub_014DC7C0(); }; void T_014DC7C0::Sub_014DC7C0() { val = 26223212; }

// ----------------------------------------------------------------------------
// Address: 0x014DD0C0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014DD0C0 { int val; void Sub_014DD0C0(); }; void T_014DD0C0::Sub_014DD0C0() { val = 26224668; }

// ----------------------------------------------------------------------------
// Address: 0x014DD630 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014DD630(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14) & 0x40) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x74);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x64 / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014DD690 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014DD690(void* this_ptr, void* _edx) {
    if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14) & 0x80) {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x78);
    } else {
        void* ecx_val = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(ecx_val);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<void***>(ecx_val))[0x6c / 4])(ecx_val);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014DD6F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
float __fastcall Sub_014DD6F0(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14) & 0x100) != 0)
    {
        return *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x7c);
    }
    else
    {
        void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        typedef float (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(reinterpret_cast<void**>(*reinterpret_cast<unsigned int**>(obj))[0x74 / 4])(obj);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014DD830 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DD830(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x8C);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014DD840 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DD840(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x90);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014DD850 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DD850(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    void* func = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0x98
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(func)(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014DD860 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DD860(void* this_ptr, void* _edx)
{
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x8);
    void* func = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(*reinterpret_cast<void**>(obj)) + 0x9c);
    return reinterpret_cast<int (__fastcall *)(void*, void*)>(func)(obj, _edx);
}

// ----------------------------------------------------------------------------
// Address: 0x014DD870 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DD870(void* this_ptr, void* _edx)
{
    void* obj = reinterpret_cast<void*>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(this_ptr) + 0x8
        )
    );

    return reinterpret_cast<int (__thiscall *)(void*)>(
        *reinterpret_cast<unsigned int*>(
            reinterpret_cast<unsigned char*>(
                *reinterpret_cast<unsigned int*>(obj)
            ) + 0xa0
        )
    )(obj);
}

// ----------------------------------------------------------------------------
// Address: 0x014DDFA0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DDFA0(void* this_ptr, void* _edx)
{
    void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    if (ptr_0x14 != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
        typedef int (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(vtbl[0xa0 / 4])(ptr_0x14);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x014DE3F0 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DE3F0(void* this_ptr, void* _edx)
{
    void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    if (ptr_0x14 != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
        typedef int (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(vtbl[0xa4 / 4])(ptr_0x14);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x014DE410 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DE410(void* this_ptr, void* _edx)
{
    void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    if (ptr_0x14 != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
        typedef int (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(vtbl[0xa4 / 4])(ptr_0x14);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x014DE600 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DE600(void* this_ptr, void* _edx)
{
    void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    if (ptr_0x14 != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
        typedef int (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(vtbl[0xa4 / 4])(ptr_0x14);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x014DE620 | Size: 26 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DE620(void* this_ptr, void* _edx)
{
    void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
    if (ptr_0x14 != 0)
    {
        void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
        typedef int (__thiscall* tFunc)(void*);
        return reinterpret_cast<tFunc>(vtbl[0xa4 / 4])(ptr_0x14);
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0x94);
}

// ----------------------------------------------------------------------------
// Address: 0x014DE780 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014DE780() { return 5; }

// ----------------------------------------------------------------------------
// Address: 0x014DED10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014DED10(void* this_ptr, void* _edx)
{
    if ((*reinterpret_cast<DWORD*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xf0) & 0x800) == 0)
    {
        void* ptr_0x14 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(this_ptr) + 0x14);
        if (ptr_0x14 != nullptr)
        {
            void** vtbl = *reinterpret_cast<void***>(ptr_0x14);
            typedef int (__thiscall* tFunc)(void*);
            return reinterpret_cast<tFunc>(vtbl[0x40])(ptr_0x14);
        }
    }
    return *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(this_ptr) + 0xf8);
}

// ----------------------------------------------------------------------------
// Address: 0x014DFCB0 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014DFCB0 { int val; void Sub_014DFCB0(); }; void T_014DFCB0::Sub_014DFCB0() { val = 26225308; }

// ----------------------------------------------------------------------------
// Address: 0x014E2060 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014E2060(void* this_ptr, void* _edx) {
    if (*(DWORD*)this_ptr == 0) {
        DWORD* ptr = (DWORD*)0x1add3d4;
        *(DWORD*)this_ptr = *ptr;
    }
    DWORD* ecx = (DWORD*)this_ptr;
    ecx = (DWORD*)*ecx;
    DWORD eax = *ecx;
    eax += 8;
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x014E2420 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_01add3d4;
extern unsigned int __cdecl Fn_014e3900(unsigned int a);
extern void __cdecl Fn_014e3680(unsigned int a, unsigned int b);
int __fastcall Sub_014E2420(void* this_ptr, void* _edx) {
    unsigned int* self = reinterpret_cast<unsigned int*>(this_ptr);
    if (self[0] == 0) self[0] = g_01add3d4;
    unsigned int* q = *reinterpret_cast<unsigned int**>(*reinterpret_cast<unsigned int**>(self));
    if (q[2] == 0) {
        unsigned int newptr = Fn_014e3900(0x10);
        unsigned int oldptr = q[2];
        q[2] = newptr;
        unsigned int oldcap = q[3];
        q[3] = 0x10;
        *reinterpret_cast<volatile unsigned int*>(&q[4]) = 0;
        Fn_014e3680(oldptr, oldcap);
    }
    *reinterpret_cast<unsigned char*>(q[2] + q[4]) = 0;
    return q[2];
}

// ----------------------------------------------------------------------------
// Address: 0x014E26A0 | Size: 69 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __fastcall Sub_014e2580(void* this_ptr);
extern int __cdecl Sub_014e3680(...);
void __fastcall Sub_014E26A0(void* this_ptr, void* _edx) {
    Sub_014e2580(this_ptr);
    int* ptr = reinterpret_cast<int*>(this_ptr);
    int* v1 = reinterpret_cast<int*>(*ptr);
    if (v1 != 0) {
        Sub_014e3680(v1[0], v1[1]);
        v1[0] = 0;
        v1[2] = 0;
        v1[1] = 0;
        int v4 = *reinterpret_cast<volatile int*>(ptr);
        Sub_014e3680(v4, 0x18);
        *ptr = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014E3260 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e2ea0();

struct _H { int m0; void __thiscall Sub_014e2ea0(int); _H* __thiscall Sub_014e3260(int a); }; _H* __thiscall _H::Sub_014e3260(int a) { m0 = 0; Sub_014e2ea0(a); return this; }

// ----------------------------------------------------------------------------
// Address: 0x014E3530 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Sub_014E3530 {
    int m0, m4, m8, mC;
    unsigned char m10;
    Sub_014E3530* __thiscall f(int a, unsigned char b, int c, int d, int e);
};
Sub_014E3530* __thiscall Sub_014E3530::f(int a, unsigned char b, int c, int d, int e) {
    m0 = c;
    m4 = d;
    m8 = e;
    mC = a;
    m10 = b;
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014E3560 | Size: 10 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int (__cdecl *g_Iat_014E3560)(int);
int __cdecl Sub_014E3560(int a1) {
    return g_Iat_014E3560(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014E35C0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E35C0(...);
int __cdecl Sub_014E35C0(int a1, int a2)
{
	return Sub_014E35C0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014E35E0 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E35E0(...);
int __cdecl Sub_014E35E0(int a1, int a2)
{
	return Sub_014E35E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014E3600 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __fastcall Sub_014E3600(void* this_ptr, void* _edx) {
    DWORD* p = reinterpret_cast<DWORD*>(this_ptr);
    p[0] = 0;
    p[1] = 0;
    *reinterpret_cast<BYTE*>(reinterpret_cast<BYTE*>(this_ptr) + 0x8) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014E4790 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e4700(...);
int __cdecl Sub_014e4790() {
    int val = *reinterpret_cast<int*>(0x1ae54c4);
    if (val != 0)
        return val;
    val = Sub_014e4700();
    *reinterpret_cast<int*>(0x1ae54c4) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E52A0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e4f10(...);
int __cdecl Sub_014E52A0() {
    int val = *reinterpret_cast<int*>(0x1ae54c0);
    if (val != 0)
        return val;
    val = Sub_014e4f10();
    *reinterpret_cast<int*>(0x1ae54c0) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E52E0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E5100();
extern int __cdecl Sub_014EDF90();
extern int __cdecl Sub_014EFBC0();

struct H_014EFBC0 { void __thiscall Sub_014EFBC0(int a, int b, int c); };
struct H_014E5100 { void __thiscall Sub_014E5100(H_014EFBC0* a); };
struct Sub_014E52E0 {
    char pad[8];
    H_014E5100 m8;
    void __thiscall Sub_014EDF90(H_014EFBC0* a);
    void __thiscall f(H_014EFBC0* a);
};
void __thiscall Sub_014E52E0::f(H_014EFBC0* a) {
    Sub_014EDF90(a);
    a->Sub_014EFBC0(0x01903520, 0, 0);
    m8.Sub_014E5100(a);
}

// ----------------------------------------------------------------------------
// Address: 0x014E5310 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_14E53 {
    float f0, f4, f8, fC, f10, f14, f18, f1C, f20;
    int f24, f28;
    unsigned char f2C;
    __declspec(noinline) Obj_14E53& __thiscall operator=(const Obj_14E53& o);
};
__declspec(noinline) Obj_14E53& __thiscall Obj_14E53::operator=(const Obj_14E53& o) {
    if (this != &o) {
        f0 = o.f0; f4 = o.f4; f8 = o.f8; fC = o.fC;
        f10 = o.f10; f14 = o.f14; f18 = o.f18; f1C = o.f1C;
        f20 = o.f20; f24 = o.f24; f28 = o.f28; f2C = o.f2C;
    }
    return *this;
}

// ----------------------------------------------------------------------------
// Address: 0x014E54B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H14E54B0 { void __thiscall Sub_014E54B0(BYTE v); };
void __thiscall _H14E54B0::Sub_014E54B0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 0xd) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x014E5D40 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);
void __fastcall Sub_014e5d40(void* this_ptr, void* _edx)
{
    int v4 = *reinterpret_cast<int*>(reinterpret_cast<char*>(this_ptr) + 4);
    int param = ((v4 * 3) << 4);
    Sub_014e3680(*reinterpret_cast<void**>(this_ptr), param);
    int* p = reinterpret_cast<int*>(this_ptr);
    p[0] = 0;
    p[2] = 0;
    p[1] = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014E5E20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e53c0(...);
int __cdecl Sub_014E5E20() {
    int val = *reinterpret_cast<int*>(0x1ae54cc);
    if (val != 0)
        return val;
    val = Sub_014e53c0();
    *reinterpret_cast<int*>(0x1ae54cc) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E65B0 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014E65B0 { void __thiscall Sub_014E65B0(BYTE v); };
void __thiscall _H014E65B0::Sub_014E65B0(BYTE v) {
    *(reinterpret_cast<BYTE*>(this) + 8) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x014E6710 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3900(...);
void __cdecl Sub_014E6710()
{
    if (*reinterpret_cast<int*>(0x01AE54D0) == 0)
    {
        int eax = Sub_014e3900(8);
        *reinterpret_cast<int*>(0x01AE54D0) = eax;
        if (eax != 0)
        {
            *reinterpret_cast<int*>(eax) = 0;
            *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(eax) + 4) = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014E6EA0 | Size: 33 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E6AF0(...);
extern int __cdecl Sub_014E3680(...);
void __fastcall Sub_014E6EA0(void* this_ptr, void* _edx)
{
    int* ptr = reinterpret_cast<int*>(this_ptr);
    Sub_014E6AF0();
    int eax = *ptr;
    if (eax)
    {
        Sub_014E3680(eax, 0xC);
        *ptr = 0;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014E7CB0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e7ba0(...);
int __cdecl Sub_014E7CB0() {
    int val = *reinterpret_cast<int*>(0x1ae54d4);
    if (val != 0)
        return val;
    val = Sub_014e7ba0();
    *reinterpret_cast<int*>(0x1ae54d4) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E7D00 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f47c0(...);
int __cdecl Sub_014E7D00() {
    int val = *reinterpret_cast<int*>(0x1ae5508);
    if (val != 0)
        return val;
    val = Sub_014f47c0();
    *reinterpret_cast<int*>(0x1ae5508) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E8F20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void* __fastcall Sub_014E8F20(void* this_ptr, void* _edx) {
    unsigned int* eax = reinterpret_cast<unsigned int*>(this_ptr);
    unsigned int ecx = 0;
    eax[0] = 0x19035c0;
    eax[1] = ecx;
    eax[2] = ecx;
    eax[3] = ecx;
    return this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x014E8F40 | Size: 82 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Fn_014e89f0(void* a, void* b);
extern void __cdecl Fn_014e3680(void* a, unsigned int b);
extern void __cdecl Fn_0067c810(void* a);
int __fastcall Sub_014E8F40(void* this_ptr, void* _edx, unsigned int flags) {
    unsigned int* p = reinterpret_cast<unsigned int*>(this_ptr);
    p[0] = 0x19035c0;
    _ReadWriteBarrier();
    Fn_014e89f0(reinterpret_cast<void*>(p[1]), reinterpret_cast<void*>(p[1] + p[3] * 0x58));
    Fn_014e3680(reinterpret_cast<void*>(p[1]), p[2] * 0x58);
    p[1] = 0;
    p[3] = 0;
    p[2] = 0;
    if ((flags & 1) != 0) {
        Fn_0067c810(this_ptr);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014E9200 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e5010();

struct _T014E9200 { void __thiscall Sub_014e5010(int a); };
struct _H014E9200 { void __thiscall Sub_014E9200(int a); };
void __thiscall _H014E9200::Sub_014E9200(int a) {
    reinterpret_cast<_T014E9200*>(reinterpret_cast<BYTE*>(this) + 0xc)->Sub_014e5010(a);
}

// ----------------------------------------------------------------------------
// Address: 0x014E9560 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e9450(...);
int __cdecl Sub_014E9560() {
    int val = *reinterpret_cast<int*>(0x1ae54dc);
    if (val != 0)
        return val;
    val = Sub_014e9450();
    *reinterpret_cast<int*>(0x1ae54dc) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014E9C20 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E9B10(...);
unsigned long __cdecl Sub_014E9C20(void* a1) {
    volatile int f = 0;
    Sub_014E9B10(a1, 0x6cc);
    return reinterpret_cast<unsigned long>(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014EA030 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014EA030(DWORD a) {
    if (a) *reinterpret_cast<DWORD*>(0x19df698) = a;
}

// ----------------------------------------------------------------------------
// Address: 0x014EA050 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_014EA050(int a1, int a2, int a3, int a4) {
    if (a1 != 0) {
        *(int*)0x019DF69C = a1;
    }
    if (a2 != 0) {
        *(int*)0x019DF6A0 = a2;
    }
    if (a3 != 0) {
        *(int*)0x019DF6A4 = a3;
    }
    if (a4 != 0) {
        *(int*)0x019DF6A8 = a4;
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014EB140 | Size: 30 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014EB140(...);
void __fastcall Sub_014EB140(void* this_ptr, void* _edx) {
    int field_0x4 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 0x4);
    int field_0x0 = *reinterpret_cast<int*>(this_ptr);
    Sub_014EB140(field_0x0, field_0x4);
    *reinterpret_cast<int*>(this_ptr) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 4) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014EB400 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E3680();

struct Item { int a, b, c, d; };
void __cdecl Sub_014E3680(int a, int b);
void __cdecl Target(Item* first, Item* last) {
    for (; first != last; ++first) {
        if (first) {
            Sub_014E3680(first->a, first->b);
            first->a = 0;
            first->c = 0;
            first->b = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014ED190 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014EC0F0();
extern int __cdecl Sub_014EC880();
extern int __cdecl Sub_014EFBC0();

struct H {
    void __thiscall Sub_014EFBC0(int x, int y, int z);
    int __thiscall Sub_014EC880(char* a);
    void __thiscall Sub_014EC0F0(int r);
};
char* __cdecl Target(char* a, char* b) {
    ((H*)a)->Sub_014EFBC0(0x1903790, 1, 0);
    int r = ((H*)b)->Sub_014EC880(a);
    ((H*)(b + 0xc))->Sub_014EC0F0(r);
    return a;
}

// ----------------------------------------------------------------------------
// Address: 0x014EDD90 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014edd00(...);
int __cdecl Sub_014EDD90() {
    int val = *reinterpret_cast<int*>(0x1ae54e0);
    if (val != 0)
        return val;
    val = Sub_014edd00();
    *reinterpret_cast<int*>(0x1ae54e0) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014EDF60 | Size: 32 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3340();

struct _Sub { void __thiscall Sub_014e3340(_Sub*); }; struct _H { int m0; _Sub m4; _H* __thiscall Sub_014edf60(_H* o); }; _H* __thiscall _H::Sub_014edf60(_H* o) { if (this != o) m4.Sub_014e3340(&o->m4); return this; }

// ----------------------------------------------------------------------------
// Address: 0x014EDF80 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3340();

struct _T014EDF80 { void __thiscall Sub_014e3340(int a); };
struct _H014EDF80 { void __thiscall Sub_014EDF80(int a); };
void __thiscall _H014EDF80::Sub_014EDF80(int a) {
    reinterpret_cast<_T014EDF80*>(reinterpret_cast<BYTE*>(this) + 4)->Sub_014e3340(a);
}

// ----------------------------------------------------------------------------
// Address: 0x014EDF90 | Size: 51 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern const char g_19037dc[];
struct Sub_014EDF90_A {
    void __thiscall fn2(const char* s, int a, int b);
};
void __cdecl fn_14e3040(Sub_014EDF90_A* a, void* f4);
struct Sub_014EDF90_T {
    int f0;
    int f4;
    void __thiscall fn1(Sub_014EDF90_A* a);
    void __thiscall Sub_014EDF90(Sub_014EDF90_A* a);
};
void __thiscall Sub_014EDF90_T::Sub_014EDF90(Sub_014EDF90_A* a) {
    fn1(a);
    a->fn2(g_19037dc, 0, 0);
    fn_14e3040(a, &f4);
}

// ----------------------------------------------------------------------------
// Address: 0x014EE150 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014ee040(...);
int __cdecl Sub_014EE150() {
    int val = *reinterpret_cast<int*>(0x1ae54e4);
    if (val != 0)
        return val;
    val = Sub_014ee040();
    *reinterpret_cast<int*>(0x1ae54e4) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014EE4B0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Sub { void** m0; int m4; unsigned int m8; }; struct _H { int pad[13]; _Sub* m34; void* __thiscall Sub_014ee4b0(unsigned int i); }; void* __thiscall _H::Sub_014ee4b0(unsigned int i) { if (i != -1 && i < m34->m8) return m34->m0[i]; return 0; }

// ----------------------------------------------------------------------------
// Address: 0x014EE4E0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct TArr_014EE4E0 { int* data; int max; unsigned int num; };
struct Sub_014EE4E0 {
    char pad[0x34];
    TArr_014EE4E0* m34;
    int __thiscall f(int a);
};
int __thiscall Sub_014EE4E0::f(int a) {
    TArr_014EE4E0* arr = m34;
    for (unsigned int i = 0; i < arr->num; i++) {
        if (a == arr->data[i]) return i;
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x014EE510 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _El { int m0, m4, m8, mc; }; struct _Sub { int pad[6]; _El* arr; }; struct _H { int pad[13]; _Sub* m34; int __thiscall Sub_014ee510(int i); }; int __thiscall _H::Sub_014ee510(int i) { return m34->arr[i].mc; }

// ----------------------------------------------------------------------------
// Address: 0x014EE790 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);
void __fastcall Sub_014EE790(void* this_ptr, void* _edx) {
    int v2 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 4);
    void* v3 = *reinterpret_cast<void**>(this_ptr);
    int v4 = v2 + v2;
    v4 += v4;
    Sub_014e3680(v3, v4);
    *reinterpret_cast<int*>(this_ptr) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 8) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(this_ptr) + 4) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014F0C50 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014F0C50 { int val; void Sub_014F0C50(); }; void T_014F0C50::Sub_014F0C50() { val = 26228744; }

// ----------------------------------------------------------------------------
// Address: 0x014F0C60 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);
struct Sub_014F0C60 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};

void* __thiscall Sub_014F0C60::f(unsigned char flags) {
    vtbl = 0x01903808;
    if (flags & 1) Sub_014e3680(this, 4);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F0D70 | Size: 13 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Target_014F0D70 {
    unsigned char pad[16];
    int val;
    void Set_014F0D70(int v);
};
void Target_014F0D70::Set_014F0D70(int v) { val = v; }

// ----------------------------------------------------------------------------
// Address: 0x014F0F90 | Size: 31 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3900(...);
int __cdecl Sub_014f0f90()
{
    int result = Sub_014e3900(8);
    if (result)
    {
        *reinterpret_cast<void**>(result) = reinterpret_cast<void*>(0x1903870);
        *reinterpret_cast<int*>(reinterpret_cast<char*>(result) + 4) = 0;
        return result;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014F10C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
bool __fastcall Sub_014F10C0(void** self, void* _edx, void** target) {
    for (void** p = self; p; p = reinterpret_cast<void**>(*p)) {
        if (p == target) return true;
    }
    return false;
}

// ----------------------------------------------------------------------------
// Address: 0x014F1160 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct O_14F1 { int x; __declspec(noinline) bool __thiscall Sub_014F1160(void* p); }; __declspec(noinline) bool __thiscall O_14F1::Sub_014F1160(void* p) { return this == p; }

// ----------------------------------------------------------------------------
// Address: 0x014F1620 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f1500(...);
int __cdecl Sub_014F1620() {
    int val = *reinterpret_cast<int*>(0x1ae54f0);
    if (val != 0)
        return val;
    val = Sub_014f1500();
    *reinterpret_cast<int*>(0x1ae54f0) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F1670 | Size: 7 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct T_014F1670 { int val; void Sub_014F1670(); }; void T_014F1670::Sub_014F1670() { val = 26228984; }

// ----------------------------------------------------------------------------
// Address: 0x014F16A0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3900(...);
int __cdecl Sub_014F16A0()
{
    int result = Sub_014e3900(4);
    if (result)
    {
        *reinterpret_cast<DWORD*>(result) = 0x19038f8;
        return result;
    }
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014F1740 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014e3680(void*, int);
extern int __cdecl Sub_014e3680();

struct Sub_014F1740 {
    int vtbl;
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_014F1740::f(unsigned char flags) {
    vtbl = 0x019038F8;
    if (flags & 1) Sub_014e3680(this, 4);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F1890 | Size: 43 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Item_014F1890 { int m0, m4, m8, mC; };
struct Sub_014F1890 {
    char pad[0x14];
    Item_014F1890* m14;
    int m18;
    unsigned int m1c;
    int __thiscall f(int a);
};
int __thiscall Sub_014F1890::f(int a) {
    if (a) {
        for (unsigned int i = 0; i < m1c; i++) {
            if (m14[i].m0 == a) return i;
        }
    }
    return -1;
}

// ----------------------------------------------------------------------------
// Address: 0x014F1A20 | Size: 36 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);
void __fastcall Sub_014F1A20(void* this_ptr, void* _edx)
{
    unsigned char* esi = reinterpret_cast<unsigned char*>(this_ptr);
    int v2 = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 8);
    void* v3 = *reinterpret_cast<void**>(reinterpret_cast<BYTE*>(esi) + 4);
    int v4 = v2 + v2;
    v4 += v4;
    Sub_014e3680(v3, v4);
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 4) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 12) = 0;
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(esi) + 8) = 0;
}

// ----------------------------------------------------------------------------
// Address: 0x014F2CB0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);

typedef unsigned char BYTE;
typedef unsigned long DWORD;

extern "C" {
    void __fastcall Sub_014f2bc0(void* this_ptr, void* _edx);
    void __cdecl Sub_014e3680(void* ptr, int size);
}

int __fastcall Sub_014F2CB0(void* this_ptr, void* _edx, BYTE a1)
{
    Sub_014f2bc0(this_ptr, _edx);
    if ((a1 & 1) != 0)
    {
        Sub_014e3680(this_ptr, 0x20);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014F3960 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f38d0(...);
int __cdecl Sub_014F3960() {
    int val = *reinterpret_cast<int*>(0x1ae54fc);
    if (val != 0)
        return val;
    val = Sub_014f38d0();
    *reinterpret_cast<int*>(0x1ae54fc) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F3AB0 | Size: 16 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014F3AB0 { void* __thiscall Sub_014F3AB0(int idx); };
void* __thiscall _H014F3AB0::Sub_014F3AB0(int idx) {
    return *reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(this) + 0x34) + idx * 32;
}

// ----------------------------------------------------------------------------
// Address: 0x014F3F00 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f39a0(...);
int __cdecl Sub_014F3F00() {
    int val = *reinterpret_cast<int*>(0x1ae5500);
    if (val != 0)
        return val;
    val = Sub_014f39a0();
    *reinterpret_cast<int*>(0x1ae5500) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F3F40 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f3b70();

struct _Sub { void __thiscall Sub_014f3b70(int); }; struct _H { int pad[7]; _Sub m1c; unsigned char __thiscall Sub_014f3f40(int a); }; unsigned char __thiscall _H::Sub_014f3f40(int a) { m1c.Sub_014f3b70(a); return 1; }

// ----------------------------------------------------------------------------
// Address: 0x014F44B0 | Size: 47 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014EFBC0();
extern int __cdecl Sub_014F4010();
extern int __cdecl Sub_014F4100();

struct H_014EFBC0 { void __thiscall Sub_014EFBC0(int a, int b, int c); };
struct H_014F4100 { void __thiscall Sub_014F4100(H_014EFBC0* a); };
struct Sub_014F44B0 {
    char pad[0x40];
    H_014F4100 m40;
    void __thiscall Sub_014F4010(H_014EFBC0* a);
    void __thiscall f(H_014EFBC0* a);
};
void __thiscall Sub_014F44B0::f(H_014EFBC0* a) {
    Sub_014F4010(a);
    a->Sub_014EFBC0(0x01903684, 0, 0);
    m40.Sub_014F4100(a);
}

// ----------------------------------------------------------------------------
// Address: 0x014F4570 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f44e0(...);
int __cdecl Sub_014F4570() {
    int val = *reinterpret_cast<int*>(0x1ae5504);
    if (val != 0)
        return val;
    val = Sub_014f44e0();
    *reinterpret_cast<int*>(0x1ae5504) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F4850 | Size: 50 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014EE680();

struct H {
    H* __thiscall Sub_014EE680(int* p);
};
void __cdecl Target(H* a, int* b) {
    a->Sub_014EE680(b)->Sub_014EE680(b + 1)->Sub_014EE680(b + 2)->Sub_014EE680(b + 3);
}

// ----------------------------------------------------------------------------
// Address: 0x014F4890 | Size: 46 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E3340();

struct H_014E3340 { void __thiscall Sub_014E3340(int* a); };
struct Sub_014F4890 {
    char pad[8];
    H_014E3340 m8;
    int* mC;
    void __thiscall f(int* a);
};
void __thiscall Sub_014F4890::f(int* a) {
    if (a) {
        mC = a;
        m8.Sub_014E3340(a + 1);
    } else {
        m8.Sub_014E3340((int*)0x01ADD3D4);
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014F4C20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f4b90(...);
int __cdecl Sub_014F4C20() {
    int val = *reinterpret_cast<int*>(0x1ae550c);
    if (val != 0)
        return val;
    val = Sub_014f4b90();
    *reinterpret_cast<int*>(0x1ae550c) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F4C60 | Size: 19 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H { int m0, m4, m8, mc; void __thiscall Sub_014f4c60(int a); }; void __thiscall _H::Sub_014f4c60(int a) { if (!m8) mc = a; }

// ----------------------------------------------------------------------------
// Address: 0x014F4D10 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e2120();

struct _S { void __thiscall Sub_014e2120(int); }; struct _H { int m0, m4, m8, mc, m10; _S* m14; void __thiscall Sub_014f4d10(int a); }; void __thiscall _H::Sub_014f4d10(int a) { if (m8 == 3) m14->Sub_014e2120(a); }

// ----------------------------------------------------------------------------
// Address: 0x014F4D30 | Size: 57 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014E3680(...);
struct Item { int a, b, c; };
void __cdecl Sub_014F4D30(Item* first, Item* last) {
    for (; first != last; ++first) {
        if (first) {
            Sub_014E3680(first->a, first->b);
            first->a = 0;
            first->c = 0;
            first->b = 0;
        }
    }
}

// ----------------------------------------------------------------------------
// Address: 0x014F55F0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014EDF60();
extern int __cdecl Sub_014F5430();

struct H { void __thiscall Sub_014F5430(H* other); };
struct S {
    int f0, f4, f8, fc;
    float f10;
    H f14;
    void __thiscall Sub_014EDF60(S* other);
    S* __thiscall Target(S* a1);
};
S* __thiscall S::Target(S* a1) {
    if (this != a1) {
        Sub_014EDF60(a1);
        f8 = a1->f8;
        fc = a1->fc;
        f10 = a1->f10;
        f14.Sub_014F5430(&a1->f14);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5630 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014edf90(...);
extern int __cdecl Sub_014ee610(...);
extern int __cdecl Sub_014ee680(...);
extern int __cdecl Sub_014efbc0(...);
extern int __cdecl Sub_014f5140(...);

struct H014edf90 { void __thiscall Sub_014edf90(void* other); };
struct H014efbc0 { void __thiscall Sub_014efbc0(unsigned int, unsigned int, unsigned int); };
struct H14ee { H14ee* __thiscall Sub_014ee610(); void* __thiscall Sub_014ee680(); };
struct H14f5140 { void* __thiscall Sub_014f5140(void*, void*, void*, void*); };
void __fastcall Sub_014F5630(void* this_ptr, void* _edx, void* a1) {
    char* s = reinterpret_cast<char*>(this_ptr);
    char* other = reinterpret_cast<char*>(a1);
    reinterpret_cast<H014edf90*>(this_ptr)->Sub_014edf90(a1);
    reinterpret_cast<H014efbc0*>(a1)->Sub_014efbc0(0x1903a00, 0, 0);
    int temp = *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 8);
    int* pfc = reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 0xc);
    float* pf10 = reinterpret_cast<float*>(reinterpret_cast<BYTE*>(s) + 0x10);
    reinterpret_cast<H14f5140*>(reinterpret_cast<BYTE*>(s) + 0x14)->Sub_014f5140(
        reinterpret_cast<H14ee*>(other)->Sub_014ee610()->Sub_014ee610()->Sub_014ee680(),
        &temp, pfc, pf10);
    *reinterpret_cast<int*>(reinterpret_cast<BYTE*>(s) + 8) = temp;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5790 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f5700(...);
int __cdecl Sub_014F5790() {
    int val = *reinterpret_cast<int*>(0x1ae5510);
    if (val != 0)
        return val;
    val = Sub_014f5700();
    *reinterpret_cast<int*>(0x1ae5510) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F57D0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __fastcall Sub_014f3f90(void* this_ptr, void* _edx);

int __fastcall Sub_014F57D0(void* this_ptr, void* _edx) {
    int* esi = reinterpret_cast<int*>(this_ptr);
    Sub_014f3f90(this_ptr, _edx);
    *esi = 0x1903a24;
    return reinterpret_cast<int>(esi);
}

// ----------------------------------------------------------------------------
// Address: 0x014F5870 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014efbc0();

struct _H14F5870 { void Sub_014efbc0(DWORD, int, int); };
extern void __stdcall Sub_014f4010(void*);
void __stdcall Sub_014F5870(void* a1) {
    Sub_014f4010(a1);
    reinterpret_cast<_H14F5870*>(a1)->Sub_014efbc0(0x19036c8, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014F5960 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f58a0(...);
int __cdecl Sub_014F5960() {
    int val = *reinterpret_cast<int*>(0x1ae5514);
    if (val != 0)
        return val;
    val = Sub_014f58a0();
    *reinterpret_cast<int*>(0x1ae5514) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F59A0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __stdcall Sub_014F3AF0(void*);
void __stdcall Sub_014F59A0(void* a1) {
    if (a1) Sub_014F3AF0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014F59F0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_014f59f0 {
    void Sub_014f3f90();
};
extern int __cdecl Sub_014f3f90(...);
int __fastcall Sub_014F59F0(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_014f59f0*>(this_ptr)->Sub_014f3f90();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x1903a48;
    return (int)(uintptr_t)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5B30 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e3680(...);

extern "C" {
    void __fastcall Sub_014f3e70(void* this_ptr, void* _edx);
    void __cdecl Sub_014e3680(void* ptr, int size);
}

int __fastcall Sub_014F5B30(void* this_ptr, void* _edx, unsigned char a1) {
    *reinterpret_cast<unsigned int*>(this_ptr) = 0x01903A48;
    Sub_014f3e70(this_ptr, _edx);
    if ((a1 & 1) != 0) {
        Sub_014e3680(this_ptr, 0x40);
    }
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014F5B60 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f5a20(...);
int __cdecl Sub_014F5B60() {
    int val = *reinterpret_cast<int*>(0x1ae5518);
    if (val != 0)
        return val;
    val = Sub_014f5a20();
    *reinterpret_cast<int*>(0x1ae5518) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5BA0 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_014f5ba0 {
    void Sub_014f3f90();
};
extern int __cdecl Sub_014f3f90(...);
int __fastcall Sub_014F5BA0(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_014f5ba0*>(this_ptr)->Sub_014f3f90();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x1903a6c;
    return (int)(uintptr_t)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5C40 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014efbc0();

struct _H { void Sub_014efbc0(DWORD, int, int); };
extern void __stdcall Sub_014f4010(void*);
void __stdcall Sub_014F5C40(void* a1) {
    Sub_014f4010(a1);
    reinterpret_cast<_H*>(a1)->Sub_014efbc0(0x19036bc, 0, 0);
}

// ----------------------------------------------------------------------------
// Address: 0x014F5D00 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014e3680(void*, int);
extern int __cdecl Sub_014F3E70();
extern int __cdecl Sub_014e3680();

struct Sub_014F5D00 {
    int vtbl;
    void __thiscall Sub_014F3E70();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_014F5D00::f(unsigned char flags) {
    vtbl = 0x01903A6C;
    Sub_014F3E70();
    if (flags & 1) Sub_014e3680(this, 0x40);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5D90 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f5c70(...);
int __cdecl Sub_014F5D90() {
    int val = *reinterpret_cast<int*>(0x1ae551c);
    if (val != 0)
        return val;
    val = Sub_014f5c70();
    *reinterpret_cast<int*>(0x1ae551c) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5DD0 | Size: 25 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f1660(...);
int __fastcall Sub_014F5DD0(void* this_ptr, void* _edx)
{
    Sub_014f1660();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x1903a8c;
    *reinterpret_cast<DWORD*>(reinterpret_cast<BYTE*>(this_ptr) + 4) = 0;
    return reinterpret_cast<int>(this_ptr);
}

// ----------------------------------------------------------------------------
// Address: 0x014F5F40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f5e80(...);
int __cdecl Sub_014F5F40() {
    int val = *reinterpret_cast<int*>(0x1ae5520);
    if (val != 0)
        return val;
    val = Sub_014f5e80();
    *reinterpret_cast<int*>(0x1ae5520) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F5F80 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014efbc0();
extern int __cdecl Sub_014f59c0();

struct _S { int __thiscall Sub_014efbc0(int, int, int); }; void __stdcall Sub_014f59c0(_S*); int __stdcall Sub_014f5f80(_S* s) { Sub_014f59c0(s); return s->Sub_014efbc0(0x1903670, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x014F5FB0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014e3680(void*, int);
extern int __cdecl Sub_014F5A10();
extern int __cdecl Sub_014e3680();

struct Sub_014F5FB0 {
    int vtbl;
    void __thiscall Sub_014F5A10();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_014F5FB0::f(unsigned char flags) {
    vtbl = 0x01903AB0;
    Sub_014F5A10();
    if (flags & 1) Sub_014e3680(this, 0x40);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F61F0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6160(...);
int __cdecl Sub_014F61F0() {
    int val = *reinterpret_cast<int*>(0x1ae5524);
    if (val != 0)
        return val;
    val = Sub_014f6160();
    *reinterpret_cast<int*>(0x1ae5524) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F6230 | Size: 18 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FBaseHelper_014f6230 {
    void Sub_014f3f90();
};
extern int __cdecl Sub_014f3f90(...);
int __fastcall Sub_014F6230(void* this_ptr, void* _edx) {
    reinterpret_cast<FBaseHelper_014f6230*>(this_ptr)->Sub_014f3f90();
    *reinterpret_cast<DWORD*>(this_ptr) = 0x1903af0;
    return (int)(uintptr_t)this_ptr;
}

// ----------------------------------------------------------------------------
// Address: 0x014F62D0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014efbc0();
extern int __cdecl Sub_014f4010();

struct _S { int __thiscall Sub_014efbc0(int, int, int); }; void __stdcall Sub_014f4010(_S*); int __stdcall Sub_014f62d0(_S* s) { Sub_014f4010(s); return s->Sub_014efbc0(0x19036a8, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x014F63C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6300(...);
int __cdecl Sub_014F63C0() {
    int val = *reinterpret_cast<int*>(0x1ae5528);
    if (val != 0)
        return val;
    val = Sub_014f6300();
    *reinterpret_cast<int*>(0x1ae5528) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F6490 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f3ac0();

struct _H { int pad[16]; unsigned char m40; void __thiscall Sub_014f3ac0(int); void __thiscall Sub_014f6490(int a); }; void __thiscall _H::Sub_014f6490(int a) { Sub_014f3ac0(a); m40 = 1; }

// ----------------------------------------------------------------------------
// Address: 0x014F64B0 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014efbc0();
extern int __cdecl Sub_014f59c0();

struct _S { int __thiscall Sub_014efbc0(int, int, int); }; void __stdcall Sub_014f59c0(_S*); int __stdcall Sub_014f64b0(_S* s) { Sub_014f59c0(s); return s->Sub_014efbc0(0x1903b34, 0, 0); }

// ----------------------------------------------------------------------------
// Address: 0x014F64E0 | Size: 9 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Tgt_014F64E0(int a1);
int __cdecl Sub_014F64E0(int a1) {
    return Tgt_014F64E0(a1);
}

// ----------------------------------------------------------------------------
// Address: 0x014F6680 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f65f0(...);
int __cdecl Sub_014F6680() {
    int val = *reinterpret_cast<int*>(0x1ae552c);
    if (val != 0)
        return val;
    val = Sub_014f65f0();
    *reinterpret_cast<int*>(0x1ae552c) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F67D0 | Size: 41 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Sub_014e3680(void*, int);
extern int __cdecl Sub_014F5A10();
extern int __cdecl Sub_014e3680();

struct Sub_014F67D0 {
    int vtbl;
    void __thiscall Sub_014F5A10();
    void* __thiscall f(unsigned char flags);
};
void* __thiscall Sub_014F67D0::f(unsigned char flags) {
    vtbl = 0x01903B14;
    Sub_014F5A10();
    if (flags & 1) Sub_014e3680(this, 0x44);
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F6B70 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6a50(...);
int __cdecl Sub_014F6B70() {
    int val = *reinterpret_cast<int*>(0x1ae5530);
    if (val != 0)
        return val;
    val = Sub_014f6a50();
    *reinterpret_cast<int*>(0x1ae5530) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F6BB0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6ae0(...);
int __cdecl Sub_014F6BB0() {
    int val = *reinterpret_cast<int*>(0x1ae5534);
    if (val != 0)
        return val;
    val = Sub_014f6ae0();
    *reinterpret_cast<int*>(0x1ae5534) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F6D00 | Size: 34 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6c90();

struct _S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int v8(); }; _S* __cdecl Sub_014f6c90(int); int __cdecl Sub_014f6d00(int a) { _S* s = Sub_014f6c90(a); if (s) return s->v8(); return -1; }

