// Auto-exported verified 100% MSVC 2010 matches for Slice_87 (212 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x014F76C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6bf0(...);
int __cdecl Sub_014F76C0() {
    int val = *reinterpret_cast<int*>(0x1ae5538);
    if (val != 0)
        return val;
    val = Sub_014f6bf0();
    *reinterpret_cast<int*>(0x1ae5538) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7700 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014e2060();

struct _El { int d[2]; void __thiscall Sub_014e2060(); }; struct _H { int pad[5]; _El* arr; void __thiscall Sub_014f7700(int i); }; void __thiscall _H::Sub_014f7700(int i) { arr[i].Sub_014e2060(); }

// ----------------------------------------------------------------------------
// Address: 0x014F7720 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014F7720 { float __thiscall Sub_014F7720(int idx); };
float __thiscall _H014F7720::Sub_014F7720(int idx) {
    return (*reinterpret_cast<float**>(reinterpret_cast<BYTE*>(this) + 0x14))[idx * 2 + 1];
}

// ----------------------------------------------------------------------------
// Address: 0x014F7810 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6d30(...);
int __cdecl Sub_014F7810() {
    int val = *reinterpret_cast<int*>(0x1ae5540);
    if (val != 0)
        return val;
    val = Sub_014f6d30();
    *reinterpret_cast<int*>(0x1ae5540) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7910 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6dc0(...);
int __cdecl Sub_014F7910() {
    int val = *reinterpret_cast<int*>(0x1ae5544);
    if (val != 0)
        return val;
    val = Sub_014f6dc0();
    *reinterpret_cast<int*>(0x1ae5544) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7A10 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6e50(...);
int __cdecl Sub_014F7A10() {
    int val = *reinterpret_cast<int*>(0x1ae5548);
    if (val != 0)
        return val;
    val = Sub_014f6e50();
    *reinterpret_cast<int*>(0x1ae5548) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7B10 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014F7B10() { return 3; }

// ----------------------------------------------------------------------------
// Address: 0x014F7B40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6ee0(...);
int __cdecl Sub_014F7B40() {
    int val = *reinterpret_cast<int*>(0x1ae554c);
    if (val != 0)
        return val;
    val = Sub_014f6ee0();
    *reinterpret_cast<int*>(0x1ae554c) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7C40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f6f70(...);
int __cdecl Sub_014F7C40() {
    int val = *reinterpret_cast<int*>(0x1ae5550);
    if (val != 0)
        return val;
    val = Sub_014f6f70();
    *reinterpret_cast<int*>(0x1ae5550) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7D40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f7000(...);
int __cdecl Sub_014F7D40() {
    int val = *reinterpret_cast<int*>(0x1ae5554);
    if (val != 0)
        return val;
    val = Sub_014f7000();
    *reinterpret_cast<int*>(0x1ae5554) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7E40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f7090(...);
int __cdecl Sub_014F7E40() {
    int val = *reinterpret_cast<int*>(0x1ae5558);
    if (val != 0)
        return val;
    val = Sub_014f7090();
    *reinterpret_cast<int*>(0x1ae5558) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F7F40 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014F7F40() { return 7; }

// ----------------------------------------------------------------------------
// Address: 0x014F7F50 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f7120(...);
int __cdecl Sub_014F7F50() {
    int val = *reinterpret_cast<int*>(0x1ae555c);
    if (val != 0)
        return val;
    val = Sub_014f7120();
    *reinterpret_cast<int*>(0x1ae555c) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F8050 | Size: 17 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _H014F8050 {
    float __thiscall Sub_014F8050(void* a1);
};

float __thiscall _H014F8050::Sub_014F8050(void* a1) {
    int* ptr = *reinterpret_cast<int**>(reinterpret_cast<BYTE*>(this) + 0x30);
    float result = *reinterpret_cast<float*>(ptr + reinterpret_cast<int>(a1) * 2 + 1);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x014F8070 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f71b0(...);
int __cdecl Sub_014F8070() {
    int val = *reinterpret_cast<int*>(0x1ae5560);
    if (val != 0)
        return val;
    val = Sub_014f71b0();
    *reinterpret_cast<int*>(0x1ae5560) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F8170 | Size: 6 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __stdcall Sub_014F8170() { return 9; }

// ----------------------------------------------------------------------------
// Address: 0x014F8180 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f7240(...);
int __cdecl Sub_014F8180() {
    int val = *reinterpret_cast<int*>(0x1ae5564);
    if (val != 0)
        return val;
    val = Sub_014f7240();
    *reinterpret_cast<int*>(0x1ae5564) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F8290 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014f72d0(...);
int __cdecl Sub_014F8290() {
    int val = *reinterpret_cast<int*>(0x1ae5568);
    if (val != 0)
        return val;
    val = Sub_014f72d0();
    *reinterpret_cast<int*>(0x1ae5568) = val;
    return val;
}

// ----------------------------------------------------------------------------
// Address: 0x014F92E0 | Size: 35 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __cdecl Delete_014F92E0(void* p, UINT sz);
struct Target_014F92E0 {
    void Dtor_014F92E0();
    void* Sub_014F92E0(UINT Flags);
};
void* Target_014F92E0::Sub_014F92E0(UINT Flags) {
    this->Dtor_014F92E0();
    if (Flags & 1) {
        Delete_014F92E0(this, 60);
    }
    return this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F9950 | Size: 44 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Obj_14F99 {
    float a, b, c, d;
    int e;
    __declspec(noinline) Obj_14F99& __thiscall operator=(const Obj_14F99& o);
};
__declspec(noinline) Obj_14F99& __thiscall Obj_14F99::operator=(const Obj_14F99& o) {
    if (this != &o) {
        a = o.a; b = o.b; c = o.c; d = o.d; e = o.e;
    }
    return *this;
}

// ----------------------------------------------------------------------------
// Address: 0x014F9980 | Size: 77 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Stream {
    void __thiscall fn1(int* z);
    Stream* __thiscall fn2(int* p);
};
Stream* __cdecl Target(Stream* s, int* a) {
    int z = 0;
    s->fn1(&z);
    s->fn2(&a[0])->fn2(&a[1])->fn2(&a[2])->fn2(&a[3]);
    return s;
}

// ----------------------------------------------------------------------------
// Address: 0x014F99D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
DWORD __cdecl Sub_014f99d0(DWORD a0) {
    DWORD result = *reinterpret_cast<DWORD*>(a0 * 4 + 0x1904028);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015AB8A0 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);

struct _H {
    void __thiscall Sub_00407f10(unsigned int p1);
};
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015AB8A0() {
    reinterpret_cast<_H*>(0x019f2a60)->Sub_00407f10(0x01653dd8);
    Sub_014b687f(reinterpret_cast<void*>(0x016002f0));
}

// ----------------------------------------------------------------------------
// Address: 0x015AB970 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(int p1);
};

void __cdecl Sub_015AB970() {
    reinterpret_cast<_H*>(0x019B845C)->Sub_004062f0(0x6000);
    Sub_014b687f(reinterpret_cast<void*>(0x016000F0));
}

// ----------------------------------------------------------------------------
// Address: 0x015AB990 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045a840(...);
int __cdecl Sub_015ab990() {
    int result = Sub_0045a840(-1, reinterpret_cast<int*>(0x19b83a0));
    *reinterpret_cast<unsigned char*>(0x19f2c68) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015AB9B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015AB9B0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19b83a4));
    *reinterpret_cast<unsigned char*>(0x19f2c69) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015ABA70 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
extern int __cdecl Sub_014b687f(...);
struct _Helper_Sub_015ABA70 {
    void __thiscall Sub_00407f10_thunk(void* arg1);
};

void __cdecl Sub_015ABA70()
{
    reinterpret_cast<_Helper_Sub_015ABA70*>(0x19F2D74)->Sub_00407f10_thunk(reinterpret_cast<void*>(0x1653DD8));
    Sub_014b687f(reinterpret_cast<void*>(0x1600520));
}

// ----------------------------------------------------------------------------
// Address: 0x015ABA90 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct _Helper_Sub_015ABA90 {
    void __thiscall Sub_00407f10_thunk(void* arg1);
};
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015ABA90()
{
    reinterpret_cast<_Helper_Sub_015ABA90*>(0x19F2D80)->Sub_00407f10_thunk(reinterpret_cast<void*>(0x1653DD8));
    Sub_014b687f(reinterpret_cast<void*>(0x1600590));
}

// ----------------------------------------------------------------------------
// Address: 0x015ABC30 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015ABC30()
{
    Sub_014b687f(0x1600790);
}

// ----------------------------------------------------------------------------
// Address: 0x015B1800 | Size: 39 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_015B1800() {
    if (!*(int*)0x019F8188) {
        int* dst = (int*)0x019F3E90;
        int val = 0x00454380;
        for (int i = 0; i < 0x1000; i++) {
            dst[i] = val;
        }
        *(int*)0x019F8188 = 1;
    }
    return;
}

// ----------------------------------------------------------------------------
// Address: 0x015B3350 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3350()
{
    Sub_014b687f(0x1600d90);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3360 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3360()
{
    Sub_014b687f(0x1600e00);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3370 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3370()
{
    Sub_014b687f(0x1600e70);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3380 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3380()
{
    Sub_014b687f(0x16011f0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3390 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3390()
{
    Sub_014b687f(0x1600ee0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B33A0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B33A0()
{
    Sub_014b687f(0x1600f50);
}

// ----------------------------------------------------------------------------
// Address: 0x015B33B0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B33B0()
{
    Sub_014b687f(0x1601200);
}

// ----------------------------------------------------------------------------
// Address: 0x015B33C0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B33C0()
{
    Sub_014b687f(0x1600fc0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3410 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3410()
{
    Sub_014b687f(0x1601030);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3F30 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_0166B9C0;
extern __declspec(align(16)) __m128 xmm_01A94080;

void __cdecl Sub_015B3F30()
{
    xmm_01A94080 = xmm_0166B9C0;
}

// ----------------------------------------------------------------------------
// Address: 0x015B3F70 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3F70()
{
    Sub_014b687f(0x1601650);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3F80 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3F80()
{
    Sub_014b687f(0x1601490);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3F90 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3F90()
{
    Sub_014b687f(0x1601500);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3FA0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3FA0()
{
    Sub_014b687f(0x1601570);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3FB0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3FB0()
{
    Sub_014b687f(0x16015e0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3FC0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B3FC0()
{
    Sub_014b687f(0x16016c0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B3FD0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 g_src;
extern __declspec(align(16)) __m128 g_dst;

void __cdecl Sub_015B3FD0()
{
    g_dst = g_src;
}

// ----------------------------------------------------------------------------
// Address: 0x015B3FE0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_015B3FE0()
{
    extern __m128 g_src;
    extern __m128 g_dst;
    g_dst = g_src;
}

// ----------------------------------------------------------------------------
// Address: 0x015B4000 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016711F0;
extern __declspec(align(16)) __m128 xmm_01A94300;

void __cdecl Sub_015B4000()
{
    xmm_01A94300 = xmm_016711F0;
}

// ----------------------------------------------------------------------------
// Address: 0x015B43F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B43F0()
{
    Sub_014b687f(0x1602160);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5090 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_0167BD50;
extern __declspec(align(16)) __m128 xmm_01A959C0;

void __cdecl Sub_015B5090()
{
    xmm_01A959C0 = xmm_0167BD50;
}

// ----------------------------------------------------------------------------
// Address: 0x015B53D0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B53D0()
{
    Sub_014b687f(0x1602970);
}

// ----------------------------------------------------------------------------
// Address: 0x015B53E0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B53E0()
{
    Sub_014b687f(0x16029e0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B53F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B53F0()
{
    Sub_014b687f(0x1602a50);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5400 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B5400()
{
    reinterpret_cast<void(__thiscall*)(void*, int)>(Sub_00407f10)(reinterpret_cast<void*>(0x1A95A44), 0x167FEB4);
    Sub_014b687f(0x1602AC0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5420 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B5420()
{
    Sub_014b687f(0x1602710);
}

// ----------------------------------------------------------------------------
// Address: 0x015B54F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);

struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B54F0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95ba8)->Sub_005878a0(reinterpret_cast<void*>(0x167ff58), 0, 0x5992f0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5510 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5510(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95bb8)->Sub_005878a0(reinterpret_cast<void*>(0x167ff78), 1, 0x58b690);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5530 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);

struct _H { int Sub_005878a0(void*, void*, void*); };
int __cdecl Sub_015B5530(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a95bc8)->Sub_005878a0((void*)0x167ff94, (void*)0xf, (void*)0x58b6c0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5550 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __cdecl Sub_015B5550(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a95bd8)->Sub_005878a0((void*)0x167ffb4, (void*)0x12, (void*)0x58b6f0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5570 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5570(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95be8)->Sub_005878a0((void*)0x167ffd8, (void*)0x10, (void*)0x599340);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5590 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5590(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95bf8)->Sub_005878a0(reinterpret_cast<void*>(0x167fff8), 2, 0x58b720);
}

// ----------------------------------------------------------------------------
// Address: 0x015B55B0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B55B0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95c08)->Sub_005878a0((void*)0x1680014, (void*)0x11, (void*)0x58b750);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B55D0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B55D0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c18)->Sub_005878a0(reinterpret_cast<void*>(0x1680034), 3, 0x58b780);
}

// ----------------------------------------------------------------------------
// Address: 0x015B55F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B55F0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c28)->Sub_005878a0(reinterpret_cast<void*>(0x1680054), 4, 0x58b7b0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5610 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5610(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c38)->Sub_005878a0(reinterpret_cast<void*>(0x1680078), 5, 0x599390);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5630 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5630(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c48)->Sub_005878a0(reinterpret_cast<void*>(0x168009c), 6, 0x58b7e0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5650 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5650(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c58)->Sub_005878a0(reinterpret_cast<void*>(0x16800c0), 7, 0x58b810);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5670 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, int); };
int __fastcall Sub_015B5670(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c68)->Sub_005878a0(reinterpret_cast<void*>(0x16800e4), 8, 0x59dd10);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5690 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H_5878a0 { int __thiscall Sub_005878a0(void*, int, void*); };
int __fastcall Sub_015B5690(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H_5878a0*>(0x1a95c78)->Sub_005878a0(reinterpret_cast<void*>(0x1680110), 9, reinterpret_cast<void*>(0x58b840));
}

// ----------------------------------------------------------------------------
// Address: 0x015B56B0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B56B0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95c88)->Sub_005878a0((void*)0x168013c, (void*)0xa, (void*)0x58b870);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B56D0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B56D0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95c98)->Sub_005878a0((void*)0x1680160, (void*)0xb, (void*)0x58b8a0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B56F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B56F0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95ca8)->Sub_005878a0((void*)0x1680180, (void*)0xc, (void*)0x58b8d0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5710 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5710(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95cb8)->Sub_005878a0((void*)0x16801a0, (void*)0xd, (void*)0x58b900);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5730 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5730(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95cc8)->Sub_005878a0((void*)0x16801c8, (void*)0xe, (void*)0x5afc80);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5750 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5750(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95cd8)->Sub_005878a0((void*)0x16801f4, (void*)0x13, (void*)0x5879e0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5770 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5770(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95ce8)->Sub_005878a0((void*)0x1680210, (void*)0x14, (void*)0x587a10);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5790 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5790(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95cf8)->Sub_005878a0((void*)0x168022c, (void*)0x15, (void*)0x587a40);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B57B0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B57B0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95d08)->Sub_005878a0((void*)0x168024c, (void*)0x16, (void*)0x587a70);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B57D0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B57D0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95d18)->Sub_005878a0((void*)0x168026c, (void*)0x17, (void*)0x587aa0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B57F0 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B57F0(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95d28)->Sub_005878a0((void*)0x168028c, (void*)0x18, (void*)0x587ad0);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5810 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_005878a0(...);
struct _H { int Sub_005878a0(void*, void*, void*); };
int __fastcall Sub_015B5810(void* this_ptr, void* _edx) {
    int r = reinterpret_cast<_H*>(0x1a95d38)->Sub_005878a0((void*)0x16802b4, (void*)0x19, (void*)0x587b00);
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5830 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);

struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015B5830(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a95d48)->Sub_00494b90((void*)0x167c0ec, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015B5850 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);
extern int __cdecl Sub_014b687f(...);
struct _Helper_Sub_015B5850 {
    void __thiscall Sub_004062f0_thunk(int arg1);
};

void __cdecl Sub_015B5850()
{
    reinterpret_cast<_Helper_Sub_015B5850*>(0x19BA9BC)->Sub_004062f0_thunk(0x14);
    Sub_014b687f(reinterpret_cast<void*>(0x16028E0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B5870 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(unsigned int p1);
};

void __cdecl Sub_015B5870() {
    reinterpret_cast<_H*>(0x019ba9d0)->Sub_004062f0(0x18);
    Sub_014b687f(reinterpret_cast<void*>(0x016028d0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B5890 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __thiscall Sub_004062f0(unsigned int p1);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(unsigned int p1);
};

void __cdecl Sub_015B5890() {
    reinterpret_cast<_H*>(0x019ba9e4)->Sub_004062f0(0x20);
    Sub_014b687f(reinterpret_cast<void*>(0x016028c0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B58B0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern void __thiscall Sub_004062f0(unsigned int p1);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(unsigned int p1);
};

void __cdecl Sub_015B58B0()
{
    reinterpret_cast<_H*>(0x019ba9f8)->Sub_004062f0(0xc);
    Sub_014b687f(reinterpret_cast<void*>(0x016028b0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B58D0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(unsigned int p1);
};

void __cdecl Sub_015B58D0() {
    reinterpret_cast<_H*>(0x019baa0c)->Sub_004062f0(0x20);
    Sub_014b687f(reinterpret_cast<void*>(0x016028a0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B58F0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);

extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(unsigned int);
};

void __cdecl Sub_015B58F0() {
    reinterpret_cast<_H*>(0x019baa20)->Sub_004062f0(0x10);
    Sub_014b687f(reinterpret_cast<void*>(0x01602890));
}

// ----------------------------------------------------------------------------
// Address: 0x015B5910 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_004062f0(...);
extern int __cdecl Sub_014b687f(...);
struct _H {
    void __thiscall Sub_004062f0(int p1);
};

void __cdecl Sub_015B5910() {
    reinterpret_cast<_H*>(0x019baa34)->Sub_004062f0(0x24);
    Sub_014b687f(reinterpret_cast<void*>(0x01602880));
}

// ----------------------------------------------------------------------------
// Address: 0x015B5950 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016806E0;
extern __declspec(align(16)) __m128 xmm_01A97FA0;

void __cdecl Sub_015B5950()
{
    xmm_01A97FA0 = xmm_016806E0;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5960 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016806F0;
extern __declspec(align(16)) __m128 xmm_01A97FB0;

void __cdecl Sub_015B5960()
{
    xmm_01A97FB0 = xmm_016806F0;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5970 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01680700;
extern __declspec(align(16)) __m128 xmm_01A97FC0;

void __cdecl Sub_015B5970()
{
    xmm_01A97FC0 = xmm_01680700;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5980 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01680710;
extern __declspec(align(16)) __m128 xmm_01A97FD0;

void __cdecl Sub_015B5980()
{
    xmm_01A97FD0 = xmm_01680710;
}

// ----------------------------------------------------------------------------
// Address: 0x015B59A0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01680730;
extern __declspec(align(16)) __m128 xmm_01A97F80;

void __cdecl Sub_015B59A0()
{
    xmm_01A97F80 = xmm_01680730;
}

// ----------------------------------------------------------------------------
// Address: 0x015B59B0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01680740;
extern __declspec(align(16)) __m128 xmm_01A97F70;

void __cdecl Sub_015B59B0()
{
    xmm_01A97F70 = xmm_01680740;
}

// ----------------------------------------------------------------------------
// Address: 0x015B59D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01680760;
extern __declspec(align(16)) __m128 xmm_01A97FE0;

void __cdecl Sub_015B59D0()
{
    xmm_01A97FE0 = xmm_01680760;
}

// ----------------------------------------------------------------------------
// Address: 0x015B5F70 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_01683810;
extern __declspec(align(16)) __m128 xmm_01A98B70;

void __cdecl Sub_015B5F70()
{
    xmm_01A98B70 = xmm_01683810;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6140 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6140() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab20));
    *reinterpret_cast<unsigned char*>(0x1a98bdc) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6160 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6160() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab24));
    *reinterpret_cast<unsigned char*>(0x1a98bdd) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6180 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6180() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab28));
    *reinterpret_cast<unsigned char*>(0x1a98bde) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B61A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B61A0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab2c));
    *reinterpret_cast<unsigned char*>(0x1a98bdf) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B61C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B61C0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab30));
    *reinterpret_cast<unsigned char*>(0x1a98be0) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B61E0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B61E0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bab34));
    *reinterpret_cast<unsigned char*>(0x1a98be1) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B67C0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B67C0()
{
    Sub_014b687f(0x1603210);
}

// ----------------------------------------------------------------------------
// Address: 0x015B67D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);

struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B67D0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a34)->Sub_00633ed0((void*)0x16a67c8, (void*)0x63f100);
}

// ----------------------------------------------------------------------------
// Address: 0x015B67F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B67F0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a3c)->Sub_00633ed0((void*)0x16a6810, (void*)0x638d90);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6810 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B6810(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a44)->Sub_00633ed0((void*)0x16a6854, (void*)0x63bcc0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6830 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B6830(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a4c)->Sub_00633ed0((void*)0x16a6898, (void*)0x63bd00);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6850 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B6850(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a54)->Sub_00633ed0((void*)0x16a68e0, (void*)0x63bd40);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6870 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B6870(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a5c)->Sub_00633ed0((void*)0x16a6938, (void*)0x63bd80);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6890 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B6890(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a64)->Sub_00633ed0((void*)0x16a6990, (void*)0x63bdc0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B68B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };
int __fastcall Sub_015B68B0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a6c)->Sub_00633ed0((void*)0x16a69e8, (void*)0x63be80);
}

// ----------------------------------------------------------------------------
// Address: 0x015B68D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B68D0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a74)->Sub_00633ed0((void*)0x16a6a50, (void*)0x63bed0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B68F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B68F0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a7c)->Sub_00633ed0((void*)0x16a6a90, (void*)0x63bf10);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6910 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6910(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a84)->Sub_00633ed0((void*)0x16a6ae0, (void*)0x63bf50);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6930 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6930(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a8c)->Sub_00633ed0((void*)0x16a6b28, (void*)0x63bf90);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6950 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6950(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a94)->Sub_00633ed0((void*)0x16a6b78, (void*)0x63bfe0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6970 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6970(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99a9c)->Sub_00633ed0((void*)0x16a6bc0, (void*)0x63c020);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6990 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6990(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99aa4)->Sub_00633ed0((void*)0x16a6c10, (void*)0x63c070);
}

// ----------------------------------------------------------------------------
// Address: 0x015B69B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B69B0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99aac)->Sub_00633ed0((void*)0x16a6c4c, (void*)0x63c0c0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B69D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B69D0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99ab4)->Sub_00633ed0((void*)0x16a6c88, (void*)0x63c110);
}

// ----------------------------------------------------------------------------
// Address: 0x015B69F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B69F0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99abc)->Sub_00633ed0((void*)0x16a6cd0, (void*)0x63c1e0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6A10 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6A10(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99ac4)->Sub_00633ed0((void*)0x16a6d10, (void*)0x63c260);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6A30 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H { int Sub_00633ed0(void*, void*); };

int __fastcall Sub_015B6A30(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99acc)->Sub_00633ed0((void*)0x16a6d50, (void*)0x63c2a0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6A70 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00633ed0(...);
struct _H_015B6A70 {
    int Sub_00633ed0(void* a1, void* a2);
};

void __cdecl Sub_015B6A70() {
    reinterpret_cast<_H_015B6A70*>(0x1a99adc)->Sub_00633ed0((void*)0x16a6dd0, (void*)0x63c320);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6AF0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);

struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015B6AF0(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1a99b28)->Sub_00494b90((void*)0x16a6e4c, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015B6F30 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6F30() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad18));
    *reinterpret_cast<unsigned char*>(0x1a99d84) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6F50 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6F50() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad1c));
    *reinterpret_cast<unsigned char*>(0x1a99d85) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6F70 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6F70() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad20));
    *reinterpret_cast<unsigned char*>(0x1a99d86) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6F90 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6F90() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad24));
    *reinterpret_cast<unsigned char*>(0x1a99d87) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6FB0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6FB0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad28));
    *reinterpret_cast<unsigned char*>(0x1a99d88) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6FD0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6FD0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad2c));
    *reinterpret_cast<unsigned char*>(0x1a99d89) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B6FF0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B6FF0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad30));
    *reinterpret_cast<unsigned char*>(0x1a99d8a) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7010 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7010() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad34));
    *reinterpret_cast<unsigned char*>(0x1a99d8b) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7030 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7030() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad38));
    *reinterpret_cast<unsigned char*>(0x1a99d8c) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7050 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7050() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad3c));
    *reinterpret_cast<unsigned char*>(0x1a99d8d) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7070 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7070() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad40));
    *reinterpret_cast<unsigned char*>(0x1a99d8e) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7090 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7090() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad44));
    *reinterpret_cast<unsigned char*>(0x1a99d8f) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B70B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B70B0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad48));
    *reinterpret_cast<unsigned char*>(0x1a99d90) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B70D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B70D0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad4c));
    *reinterpret_cast<unsigned char*>(0x1a99d91) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B70F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B70F0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad50));
    *reinterpret_cast<unsigned char*>(0x1a99d92) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7110 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015B7110() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bad54));
    *reinterpret_cast<unsigned char*>(0x1a99d93) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015B72D0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B72D0()
{
    Sub_014b687f(0x1603990);
}

// ----------------------------------------------------------------------------
// Address: 0x015B72E0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B72E0()
{
    Sub_014b687f(0x1603b60);
}

// ----------------------------------------------------------------------------
// Address: 0x015B72F0 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00663ff0(...);

struct _H_663ff0 {
    void __thiscall Sub_00663ff0();
};
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B72F0()
{
    reinterpret_cast<_H_663ff0*>(0x01A9A82C)->Sub_00663ff0();
    Sub_014b687f(reinterpret_cast<void*>(0x01603A00));
}

// ----------------------------------------------------------------------------
// Address: 0x015B7330 | Size: 71 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_015B7330() {
    *reinterpret_cast<DWORD*>(0x1a9a85c) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a860) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a864) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a868) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a86c) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a870) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a874) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a878) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a87c) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a880) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a884) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a888) = 1;
    *reinterpret_cast<DWORD*>(0x1a9a88c) = 1;
}

// ----------------------------------------------------------------------------
// Address: 0x015B7540 | Size: 22 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00543da0(...);

struct _H_543da0 {
    void __thiscall Sub_00543da0();
};
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B7540()
{
    reinterpret_cast<_H_543da0*>(0x01A9AB7C)->Sub_00543da0();
    Sub_014b687f(reinterpret_cast<void*>(0x01603750));
}

// ----------------------------------------------------------------------------
// Address: 0x015B7610 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B7610()
{
    Sub_014b687f(0x1603bd0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B7820 | Size: 28 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00665c60(...);
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B7820() {
    Sub_00665c60(reinterpret_cast<void*>(0x1a9ac64), 0x23, 0x25);
    Sub_014b687f(reinterpret_cast<void*>(0x16037f0));
}

// ----------------------------------------------------------------------------
// Address: 0x015B93C0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015B93C0()
{
    Sub_014b687f(0x16042e0);
}

// ----------------------------------------------------------------------------
// Address: 0x015B93D0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016B18E0;
extern __declspec(align(16)) __m128 xmm_01AA0250;

void __cdecl Sub_015B93D0()
{
    xmm_01AA0250 = xmm_016B18E0;
}

// ----------------------------------------------------------------------------
// Address: 0x015B93F0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016B1900;
extern __declspec(align(16)) __m128 xmm_01AA0260;

void __cdecl Sub_015B93F0()
{
    xmm_01AA0260 = xmm_016B1900;
}

// ----------------------------------------------------------------------------
// Address: 0x015B9400 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016B1910;
extern __declspec(align(16)) __m128 xmm_01AA0290;

void __cdecl Sub_015B9400()
{
    xmm_01AA0290 = xmm_016B1910;
}

// ----------------------------------------------------------------------------
// Address: 0x015B9420 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016B1930;
extern __declspec(align(16)) __m128 xmm_01AA0270;

void __cdecl Sub_015B9420()
{
    xmm_01AA0270 = xmm_016B1930;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB580 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB580() {
    int r = Sub_0045A840(0x19, (int*)0x19bb238);
    *reinterpret_cast<BYTE*>(0x1aa01f0) = (BYTE)r;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB5A0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BB5A0()
{
    Sub_014b687f(0x1605df0);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB5F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB5F0() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb244));
    *reinterpret_cast<unsigned char*>(0x1aa01f1) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB610 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB610() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb248));
    *reinterpret_cast<unsigned char*>(0x1aa01f2) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB630 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB630() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb24c));
    *reinterpret_cast<unsigned char*>(0x1aa01f3) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB650 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB650() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb250)));
    *reinterpret_cast<unsigned char*>(0x1aa0248) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB670 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB670() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb254)));
    *reinterpret_cast<unsigned char*>(0x1aa0249) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB690 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB690() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb258)));
    *reinterpret_cast<unsigned char*>(0x1aa024a) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB6B0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB6B0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb25c)));
    *reinterpret_cast<unsigned char*>(0x1aa024b) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB6D0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB6D0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb260)));
    *reinterpret_cast<unsigned char*>(0x1aa024c) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB6F0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB6F0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb264)));
    *reinterpret_cast<unsigned char*>(0x1aa024d) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB710 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB710() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb268)));
    *reinterpret_cast<unsigned char*>(0x1aa024e) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB730 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB730() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb26c));
    *reinterpret_cast<unsigned char*>(0x1aa024f) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB750 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D71E0;
extern __declspec(align(16)) __m128 xmm_01AA5A60;

void __cdecl Sub_015BB750()
{
    xmm_01AA5A60 = xmm_016D71E0;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB760 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D71F0;
extern __declspec(align(16)) __m128 xmm_01AA5A70;

void __cdecl Sub_015BB760()
{
    xmm_01AA5A70 = xmm_016D71F0;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB780 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7210;
extern __declspec(align(16)) __m128 xmm_01AA5AA0;

void __cdecl Sub_015BB780()
{
    xmm_01AA5AA0 = xmm_016D7210;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB790 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7220;
extern __declspec(align(16)) __m128 xmm_01AA5A90;

void __cdecl Sub_015BB790()
{
    xmm_01AA5A90 = xmm_016D7220;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB7A0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7230;
extern __declspec(align(16)) __m128 xmm_01AA5A80;

void __cdecl Sub_015BB7A0()
{
    xmm_01AA5A80 = xmm_016D7230;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB7C0 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7250;
extern __declspec(align(16)) __m128 xmm_01AA5AB0;

void __cdecl Sub_015BB7C0()
{
    xmm_01AA5AB0 = xmm_016D7250;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB7D0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BB7D0()
{
    Sub_014b687f(0x16064b0);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB7E0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BB7E0()
{
    Sub_014b687f(0x1606590);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB7F0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BB7F0()
{
    Sub_014b687f(0x1606520);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB800 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB800() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb578));
    *reinterpret_cast<unsigned char*>(0x1aa5a58) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB820 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB820() {
    int result = Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb57c));
    *reinterpret_cast<unsigned char*>(0x1aa5a59) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB840 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB840() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb580)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5a) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB860 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB860() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb584)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5b) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB880 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB880() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb588)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5c) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB8A0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB8A0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb58c)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5d) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB8C0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB8C0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb590)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5e) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB8E0 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB8E0() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb594)));
    *reinterpret_cast<unsigned char*>(0x1aa5a5f) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB900 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB900() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb598)));
    *reinterpret_cast<unsigned char*>(0x1aa5ae0) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB920 | Size: 21 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BB920() {
    int result = static_cast<int>(Sub_0045A840(-1, reinterpret_cast<int*>(0x19bb59c)));
    *reinterpret_cast<unsigned char*>(0x1aa5ae1) = static_cast<unsigned char>(result);
    return result;
}

// ----------------------------------------------------------------------------
// Address: 0x015BB940 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);

struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB940(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1aa5b44)->Sub_00494b90((void*)0x16dabe4, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB960 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB960(void* this_ptr, void* _edx) {
    return reinterpret_cast<_H*>(0x1aa5b4c)->Sub_00494b90((void*)0x16dabfc, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB980 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB980(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b54;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dac14, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB9A0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB9A0(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b5c;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dac24, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB9C0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB9C0(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b64;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dac4c, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BB9E0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BB9E0(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b6c;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dac80, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBA00 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BBA00(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b74;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dacac, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBA20 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BBA20(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b7c;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dacd8, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBA40 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BBA40(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5b84;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dacf4, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBA60 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);

extern int __cdecl Sub_014b687f(...);
struct _Helper_Sub_015BBA60 {
    void __thiscall Sub_00407f10(void* arg);
};

void __cdecl Sub_015BBA60()
{
    reinterpret_cast<_Helper_Sub_015BBA60*>(0x01AA5B8C)->Sub_00407f10(reinterpret_cast<void*>(0x016DAD2C));
    Sub_014b687f(reinterpret_cast<void*>(0x01606730));
}

// ----------------------------------------------------------------------------
// Address: 0x015BBA80 | Size: 27 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00407f10(...);extern int __cdecl Sub_014b687f(...);
struct _Helper_Sub_015BBA80 {
    void __thiscall Sub_00407f10(void* arg);
};

void __cdecl Sub_015BBA80()
{
    reinterpret_cast<_Helper_Sub_015BBA80*>(0x01AA5B98)->Sub_00407f10(reinterpret_cast<void*>(0x016DAD58));
    Sub_014b687f(reinterpret_cast<void*>(0x016067A0));
}

// ----------------------------------------------------------------------------
// Address: 0x015BBAA0 | Size: 20 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00494b90(...);
struct _H {
    int __thiscall Sub_00494b90(void*, int, int);
};

int __fastcall Sub_015BBAA0(void* this_ptr, void* _edx) {
    void* obj = (void*)0x1aa5ba4;
    return reinterpret_cast<_H*>(obj)->Sub_00494b90((void*)0x16dad84, 1, 1);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBC60 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BBC60()
{
    Sub_014b687f(0x1606600);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBC70 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7270;
extern __declspec(align(16)) __m128 xmm_01AA5DC0;

void __cdecl Sub_015BBC70()
{
    xmm_01AA5DC0 = xmm_016D7270;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBD10 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern __declspec(align(16)) __m128 xmm_016D7290;
extern __declspec(align(16)) __m128 xmm_01AA5E00;

void __cdecl Sub_015BBD10()
{
    xmm_01AA5E00 = xmm_016D7290;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBD20 | Size: 15 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
void __cdecl Sub_015BBD20()
{
    extern __declspec(align(16)) float src_016D72A0[4];
    extern __declspec(align(16)) float dst_01AA5E10[4];
    __m128 v = *reinterpret_cast<const __m128*>(src_016D72A0);
    *reinterpret_cast<__m128*>(dst_01AA5E10) = v;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBDA0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BBDA0()
{
    Sub_014b687f(0x16068b0);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBDB0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BBDB0()
{
    Sub_014b687f(0x1606920);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBDC0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BBDC0()
{
    Sub_014b687f(0x1606990);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBDD0 | Size: 12 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_014b687f(...);
void __cdecl Sub_015BBDD0()
{
    Sub_014b687f(0x1606a00);
}

// ----------------------------------------------------------------------------
// Address: 0x015BBE40 | Size: 23 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
int __cdecl Sub_015BBE40() {
    *reinterpret_cast<DWORD*>(0x1aaa734) = 0;
    *reinterpret_cast<DWORD*>(0x1aaa738) = 0;
    *reinterpret_cast<DWORD*>(0x1aaa73c) = 0;
    *reinterpret_cast<DWORD*>(0x1aaa740) = 0;
    return 0;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBE60 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BBE60() {
    int r = Sub_0045A840(0x210, (int*)0x19bbc70);
    *reinterpret_cast<BYTE*>(0x1aaa744) = (BYTE)r;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBE80 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BBE80() {
    int r = Sub_0045A840(0x1f5, (int*)0x19bbc74);
    *reinterpret_cast<BYTE*>(0x1aaa745) = (BYTE)r;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBEA0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BBEA0() {
    int r = (int)Sub_0045A840(0x1f7, (int*)0x19bbc78);
    *reinterpret_cast<BYTE*>(0x1aaa746) = (BYTE)r;
    return r;
}

// ----------------------------------------------------------------------------
// Address: 0x015BBEC0 | Size: 24 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0045A840(...);
int __cdecl Sub_015BBEC0() {
    int r = (int)Sub_0045A840(0x1fd, (int*)0x19bbc7c);
    *reinterpret_cast<BYTE*>(0x1aaa747) = (BYTE)r;
    return r;
}

