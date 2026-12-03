#pragma once

#ifndef BL2_DECOMP_COMMON_H
#define BL2_DECOMP_COMMON_H

#if defined(_MSC_VER) && _MSC_VER < 1600
typedef signed char        int8_t;
typedef short              int16_t;
typedef int                int32_t;
typedef __int64            int64_t;
typedef unsigned char      uint8_t;
typedef unsigned short     uint16_t;
typedef unsigned int       uint32_t;
typedef unsigned __int64   uint64_t;
#ifndef _INTPTR_T_DEFINED
#define _INTPTR_T_DEFINED
typedef int                intptr_t;
#endif
#ifndef _UINTPTR_T_DEFINED
#define _UINTPTR_T_DEFINED
typedef unsigned int       uintptr_t;
#endif
#ifndef nullptr
#define nullptr 0
#endif
#else
#include <cstdint>
#include <cstddef>
#endif

#if defined(_MSC_VER) && _MSC_VER >= 1500
#include <intrin.h>
#endif

typedef int32_t            INT;
typedef uint32_t           UINT;
typedef uint8_t            BYTE;
typedef uint16_t           WORD;
typedef unsigned long      DWORD;
typedef int32_t            BOOL;
typedef int64_t            INT64;
typedef uint64_t           UINT64;
typedef float              FLOAT;
typedef double             DOUBLE;
typedef int32_t            UBOOL;
typedef void*              HANDLE;
typedef void*              HINSTANCE;
typedef char*              LPSTR;
typedef const char*        LPCSTR;
typedef wchar_t*           LPWSTR;
typedef const wchar_t*     LPCWSTR;

#ifndef TRUE
#define TRUE 1
#endif

#ifndef FALSE
#define FALSE 0
#endif

#ifndef NULL
#ifdef __cplusplus
#define NULL 0
#else
#define NULL ((void*)0)
#endif
#endif

// Unreal Engine 3 alignment and calling convention macros
#define FORCEINLINE __forceinline
#define VARARGS     __cdecl
#ifndef CDECL
#define CDECL       __cdecl
#endif
#ifndef STDCALL
#define STDCALL     __stdcall
#endif
#ifndef WINAPI
#define WINAPI      __stdcall
#endif

// Decompilation annotation macros
#define MATCH_OFFSET(addr)
#define DECOMP_FUNCTION(addr, size)

// Global BL2 engine stubs
void Init_004050f0();
struct FBL2GlobalDispatcher {
    void** vtbl;
    void Init_004050f0() { ::Init_004050f0(); }
};
extern FBL2GlobalDispatcher* g_GlobalObj_19f29a4;

void __stdcall Sub_006fb980(void* a1, void* a2);
void __cdecl appFailAssert(const char* expr, const char* file, int line, ...);
void __cdecl Sub_004867b0(const char* expr, const char* file, int line);

struct FBaseHelper_004ac0c0 {
    void Sub_004ac0c0();
};

#endif // BL2_DECOMP_COMMON_H
