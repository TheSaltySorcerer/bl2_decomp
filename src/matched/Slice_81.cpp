// Auto-exported verified 100% MSVC 2010 matches for Slice_81 (396 functions)
// Verified against Borderlands2.exe (PC Steam v1.8.5) via https://bl2.cryptid.systems

// ----------------------------------------------------------------------------
// Address: 0x0126C970 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F70 {
    INT Impl_01268F70();
    void Sub_01268F70(FFrame_01268F70& Stack, void* Result);
};

void Target_01268F70::Sub_01268F70(FFrame_01268F70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F70::Impl_01268F70();
}

// ----------------------------------------------------------------------------
// Address: 0x0126C9A0 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0100F3C0(...);

struct FFrame_0126C9A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126C9A0 {
    void Sub_0126C9A0(FFrame_0126C9A0& Stack, void* Result);
    void Sub_0100F3C0(unsigned int a0, unsigned int a1);
};
void Target_0126C9A0::Sub_0126C9A0(FFrame_0126C9A0& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_0100F3C0(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CA90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1007fd0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0126CA90 { void Sub_1007fd0(unsigned long); };
void __fastcall Sub_0126CA90(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0126CA90*>(self)->Sub_1007fd0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CAE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01268F70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01268F70 {
    INT Impl_01268F70();
    void Sub_01268F70(FFrame_01268F70& Stack, void* Result);
};

void Target_01268F70::Sub_01268F70(FFrame_01268F70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01268F70::Impl_01268F70();
}

// ----------------------------------------------------------------------------
// Address: 0x0126CBF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126CBF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126CBF0 { void Sub_0126CBF0(FFrame_0126CBF0& Stack, unsigned int* Result); };
void Target_0126CBF0::Sub_0126CBF0(FFrame_0126CBF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7e8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CC30 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126CC30 { float x; float y; float z; Vec3_0126CC30() {} };
struct FFrame_0126CC30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126CC30 {
    virtual void d1();
    virtual void d2();
    virtual Vec3_0126CC30 Get();
};
struct Target_0126CC30 { unsigned char pad[0x1068]; Holder_0126CC30 holder; void Sub_0126CC30(FFrame_0126CC30& Stack, Vec3_0126CC30* Result); };
void Target_0126CC30::Sub_0126CC30(FFrame_0126CC30& Stack, Vec3_0126CC30* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126CC30& r = (Vec3_0126CC30&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126CC90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126CC90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126CC90 {
    unsigned char pad[4200];
    void Sub_0126CC90(FFrame_0126CC90& Stack, float* Result);
};
void Target_0126CC90::Sub_0126CC90(FFrame_0126CC90& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1068))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1068);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CCD0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126CCD0 { float x; float y; float z; Vec3_0126CCD0() {} };
struct FFrame_0126CCD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126CCD0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual Vec3_0126CCD0 Get();
};
struct Target_0126CCD0 { unsigned char pad[0x1068]; Holder_0126CCD0 holder; void Sub_0126CCD0(FFrame_0126CCD0& Stack, Vec3_0126CCD0* Result); };
void Target_0126CCD0::Sub_0126CCD0(FFrame_0126CCD0& Stack, Vec3_0126CCD0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126CCD0& r = (Vec3_0126CCD0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126CE40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126CE40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126CE40 {
    void Sub_0126CE40(FFrame_0126CE40& Stack, void* Result);
};

void Target_0126CE40::Sub_0126CE40(FFrame_0126CE40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7f4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CE70 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126CE70 { float x; float y; float z; Vec3_0126CE70() {} };
struct FFrame_0126CE70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126CE70 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual Vec3_0126CE70 Get();
};
struct Target_0126CE70 { unsigned char pad[0x1064]; Holder_0126CE70 holder; void Sub_0126CE70(FFrame_0126CE70& Stack, Vec3_0126CE70* Result); };
void Target_0126CE70::Sub_0126CE70(FFrame_0126CE70& Stack, Vec3_0126CE70* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126CE70& r = (Vec3_0126CE70&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126CED0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126CED0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126CED0 {
    unsigned char pad[4196];
    void Sub_0126CED0(FFrame_0126CED0& Stack, unsigned int* Result);
};
void Target_0126CED0::Sub_0126CED0(FFrame_0126CED0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1064))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1064);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CF10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126CF10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126CF10 {
    void Sub_0126CF10(FFrame_0126CF10& Stack, void* Result);
};

void Target_0126CF10::Sub_0126CF10(FFrame_0126CF10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7f8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126CFA0 | Size: 88 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern unsigned int g_Dword_19dffd4;
struct FFrame_0126CFA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126CFA0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434(); virtual void d435(); virtual void d436(); virtual void d437(); virtual void d438(); virtual void d439(); virtual void d440(); virtual void d441(); virtual void d442(); virtual void d443(); virtual void d444(); virtual void d445(); virtual void d446(); virtual void d447(); virtual void d448();
    virtual void d449(); virtual void d450(); virtual void d451(); virtual void d452(); virtual void d453(); virtual void d454(); virtual void d455(); virtual void d456(); virtual void d457(); virtual void d458(); virtual void d459(); virtual void d460(); virtual void d461(); virtual void d462(); virtual void d463(); virtual void d464();
    virtual void d465(); virtual void d466(); virtual void d467(); virtual void d468(); virtual void d469(); virtual void d470(); virtual void d471(); virtual void d472(); virtual void d473(); virtual void d474(); virtual void d475(); virtual void d476(); virtual void d477(); virtual void d478(); virtual void d479(); virtual void d480();
    virtual void d481(); virtual void d482(); virtual void d483(); virtual void d484(); virtual void d485(); virtual void d486(); virtual void d487(); virtual void d488(); virtual void d489(); virtual void d490(); virtual void d491(); virtual void d492(); virtual void d493(); virtual void d494(); virtual void d495(); virtual void d496();
    virtual void d497(); virtual void d498(); virtual void d499(); virtual void d500(); virtual void d501(); virtual void d502(); virtual void d503(); virtual void d504(); virtual void d505(); virtual void d506(); virtual void d507(); virtual void d508(); virtual void d509(); virtual void d510(); virtual void d511(); virtual void d512();
    virtual void vf(unsigned int v);
    void Sub_0126CFA0(FFrame_0126CFA0& Stack, void* Result);
};
void Target_0126CFA0::Sub_0126CFA0(FFrame_0126CFA0& Stack, void* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D0C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D0C0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D0C0 {
    void Sub_0126D0C0(FFrame_0126D0C0& Stack, void* Result);
};

void Target_0126D0C0::Sub_0126D0C0(FFrame_0126D0C0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x80c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D1E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D1E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D1E0 {
    INT Impl_0126D1E0();
    void Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result);
};

void Target_0126D1E0::Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126D1E0::Impl_0126D1E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0126D210 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1005cc0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0126D210 { void Sub_1005cc0(unsigned long); };
void __fastcall Sub_0126D210(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0126D210*>(self)->Sub_1005cc0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0126D260 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdb3d0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0126D260 { void Sub_fdb3d0(unsigned long); };
void __fastcall Sub_0126D260(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned char b = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &b);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0126D260*>(self)->Sub_fdb3d0(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0126D2B0 | Size: 78 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fc3900(...);

struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126D2B0 {
    void Sub_0126D2B0(FFrame& Stack, unsigned char* Result);
    unsigned char Sub_00fc3900(unsigned long v);
};
void Target_0126D2B0::Sub_0126D2B0(FFrame& Stack, unsigned char* Result) {
    unsigned char b = 0;
    Stack.Step(Stack.Object, &b);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_00fc3900(*reinterpret_cast<unsigned long*>(&b));
}

// ----------------------------------------------------------------------------
// Address: 0x0126D300 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D1E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D1E0 {
    INT Impl_0126D1E0();
    void Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result);
};

void Target_0126D1E0::Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126D1E0::Impl_0126D1E0();
}

extern void __stdcall Sub_00583770(DWORD, void*);
extern int __cdecl Sub_010145c0(...);
void __fastcall Sub_0126D300(void* this_ptr, void* _edx) {
    *(INT*)((BYTE*)this_ptr + 0x18) = *(INT*)((BYTE*)this_ptr + 0x18) + 1;
    if (**(BYTE**)((BYTE*)this_ptr + 0x18) == 'A') {
        reinterpret_cast<FFrame_0126D1E0*>(this_ptr)->Step(*reinterpret_cast<void**>((BYTE*)this_ptr + 0x14), 0);
    }
    *reinterpret_cast<DWORD*>(_edx) = *reinterpret_cast<DWORD*>(Sub_010145c0());
}

// ----------------------------------------------------------------------------
// Address: 0x0126D360 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126AFC0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126AFC0 {
    INT Impl_0126AFC0();
    void Sub_0126AFC0(FFrame_0126AFC0& Stack, void* Result);
};

void Target_0126AFC0::Sub_0126AFC0(FFrame_0126AFC0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126AFC0::Impl_0126AFC0();
}

// ----------------------------------------------------------------------------
// Address: 0x0126D3C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D1E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D1E0 {
    INT Impl_0126D1E0();
    void Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result);
};

void Target_0126D1E0::Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126D1E0::Impl_0126D1E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0126D570 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D570 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126D570 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0126D570 {
    unsigned char pad[0x1070];
    Holder_0126D570 holder;
    void Sub_0126D570(FFrame_0126D570& Stack, unsigned int* Result);
};
void Target_0126D570::Sub_0126D570(FFrame_0126D570& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D5D0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D5D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0126D5D0 { unsigned int a; unsigned int b; };
struct Obj_0126D5D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_0126D5D0* Method(Pair8_0126D5D0* out);
};
struct Target_0126D5D0 {
    char pad[0x1070];
    Obj_0126D5D0 sub;
    void Sub_0126D5D0(FFrame_0126D5D0& Stack, unsigned int* Result);
};
void Target_0126D5D0::Sub_0126D5D0(FFrame_0126D5D0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0126D5D0 tmp;
    Pair8_0126D5D0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0126D620 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D620 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126D620 {
    unsigned char pad[4208];
    void Sub_0126D620(FFrame_0126D620& Stack, unsigned int* Result);
};
void Target_0126D620::Sub_0126D620(FFrame_0126D620& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1070))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x1070);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D660 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D660 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D660 {
    void Sub_0126D660(FFrame_0126D660& Stack, void* Result);
};

void Target_0126D660::Sub_0126D660(FFrame_0126D660& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x798 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D690 | Size: 87 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_116a3d0(...);

struct FFrame_0126D690 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126D690 {
    void Sub_0126D690(FFrame_0126D690& Stack, unsigned int* Result);
    void Sub_116a3d0(unsigned int v);
};
void Target_0126D690::Sub_0126D690(FFrame_0126D690& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_116a3d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126D6F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D6F0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D6F0 {
    void Sub_0126D6F0(FFrame_0126D6F0& Stack, void* Result);
};

void Target_0126D6F0::Sub_0126D6F0(FFrame_0126D6F0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7a0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126DBB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126DBB0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126DBB0 {
    void Sub_0126DBB0(FFrame_0126DBB0& Stack, void* Result);
};

void Target_0126DBB0::Sub_0126DBB0(FFrame_0126DBB0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126DC40 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126DC40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126DC40 {
    void Sub_0126DC40(FFrame_0126DC40& Stack, void* Result);
};

void Target_0126DC40::Sub_0126DC40(FFrame_0126DC40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x7c8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126DF50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126DF50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126DF50 {
    unsigned char pad[4196];
    void Sub_0126DF50(FFrame_0126DF50& Stack, unsigned int* Result);
};
void Target_0126DF50::Sub_0126DF50(FFrame_0126DF50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1064))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1064);
}

// ----------------------------------------------------------------------------
// Address: 0x0126DF90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126DF90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126DF90 {
    unsigned char pad[4196];
    void Sub_0126DF90(FFrame_0126DF90& Stack, float* Result);
};
void Target_0126DF90::Sub_0126DF90(FFrame_0126DF90& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1064))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x1064);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E140 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126E140 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126E140 { void Sub_0126E140(FFrame_0126E140& Stack, unsigned int* Result); };
void Target_0126E140::Sub_0126E140(FFrame_0126E140& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x7e4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E180 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126E180 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126E180 {
    unsigned char pad[4204];
    void Sub_0126E180(FFrame_0126E180& Stack, unsigned int* Result);
};
void Target_0126E180::Sub_0126E180(FFrame_0126E180& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x106c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x106c);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E1C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126E1C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126E1C0 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_0126E1C0 {
    unsigned char pad[0x106c];
    Holder_0126E1C0 holder;
    void Sub_0126E1C0(FFrame_0126E1C0& Stack, void* Result);
};
void Target_0126E1C0::Sub_0126E1C0(FFrame_0126E1C0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E220 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126E220 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126E220 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual void vf(unsigned int p);
};
struct Target_0126E220 {
    unsigned char pad[0x106c];
    Holder_0126E220 holder;
    void Sub_0126E220(FFrame_0126E220& Stack, void* Result);
};
void Target_0126E220::Sub_0126E220(FFrame_0126E220& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E2B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1175c80(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0126E2B0 { void Sub_1175c80(unsigned long); };
void __fastcall Sub_0126E2B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0126E2B0*>(self)->Sub_1175c80(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E300 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1178a20(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO0126E300 { void Sub_1178a20(unsigned long); };
void __fastcall Sub_0126E300(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO0126E300*>(self)->Sub_1178a20(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126E380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fad1c0(...);
extern int __cdecl Sub_00f8e870(...);
int __cdecl Sub_0126E380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc6ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fad1c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f8e870();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126E3B0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D1E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D1E0 {
    INT Impl_0126D1E0();
    void Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result);
};

void Target_0126D1E0::Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126D1E0::Impl_0126D1E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0126E4B0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126E4B0 { float x; float y; float z; Vec3_0126E4B0() {} };
struct FFrame_0126E4B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126E4B0 {
    virtual void d1();
    virtual void d2();
    virtual Vec3_0126E4B0 Get();
};
struct Target_0126E4B0 { unsigned char pad[0x1cc]; Holder_0126E4B0 holder; void Sub_0126E4B0(FFrame_0126E4B0& Stack, Vec3_0126E4B0* Result); };
void Target_0126E4B0::Sub_0126E4B0(FFrame_0126E4B0& Stack, Vec3_0126E4B0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126E4B0& r = (Vec3_0126E4B0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126E510 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126E510 { float x; float y; float z; Vec3_0126E510() {} };
struct FFrame_0126E510 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126E510 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual Vec3_0126E510 Get();
};
struct Target_0126E510 { unsigned char pad[0x1cc]; Holder_0126E510 holder; void Sub_0126E510(FFrame_0126E510& Stack, Vec3_0126E510* Result); };
void Target_0126E510::Sub_0126E510(FFrame_0126E510& Stack, Vec3_0126E510* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126E510& r = (Vec3_0126E510&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126E570 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126E570 { float x; float y; float z; Vec3_0126E570() {} };
struct FFrame_0126E570 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126E570 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual Vec3_0126E570 Get();
};
struct Target_0126E570 { unsigned char pad[0x1c8]; Holder_0126E570 holder; void Sub_0126E570(FFrame_0126E570& Stack, Vec3_0126E570* Result); };
void Target_0126E570::Sub_0126E570(FFrame_0126E570& Stack, Vec3_0126E570* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126E570& r = (Vec3_0126E570&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126E9D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126E9D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126E9D0 {
    unsigned char pad[456];
    void Sub_0126E9D0(FFrame_0126E9D0& Stack, unsigned int* Result);
};
void Target_0126E9D0::Sub_0126E9D0(FFrame_0126E9D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EA10 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EA10 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126EA10 {
    unsigned char pad[456];
    void Sub_0126EA10(FFrame_0126EA10& Stack, unsigned int* Result);
};
void Target_0126EA10::Sub_0126EA10(FFrame_0126EA10& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EA50 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EA50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126EA50 {
    unsigned char pad[456];
    void Sub_0126EA50(FFrame_0126EA50& Stack, unsigned char* Result);
};
void Target_0126EA50::Sub_0126EA50(FFrame_0126EA50& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EA90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EA90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126EA90 {
    unsigned char pad[456];
    void Sub_0126EA90(FFrame_0126EA90& Stack, unsigned char* Result);
};
void Target_0126EA90::Sub_0126EA90(FFrame_0126EA90& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1c8))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1c8);
}

// ----------------------------------------------------------------------------
// Address: 0x0126ED10 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126ED10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126ED10 {
    unsigned char pad[464];
    void Sub_0126ED10(FFrame_0126ED10& Stack, void* Result);
};

void Target_0126ED10::Sub_0126ED10(FFrame_0126ED10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1d0))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1d0);
}

// ----------------------------------------------------------------------------
// Address: 0x0126ED50 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126ED50 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_0126ED50 { unsigned int a; unsigned int b; };
struct Obj_0126ED50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_0126ED50* Method(Pair8_0126ED50* out);
};
struct Target_0126ED50 {
    char pad[0x1d0];
    Obj_0126ED50 sub;
    void Sub_0126ED50(FFrame_0126ED50& Stack, unsigned int* Result);
};
void Target_0126ED50::Sub_0126ED50(FFrame_0126ED50& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_0126ED50 tmp;
    Pair8_0126ED50* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EDA0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EDA0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126EDA0 {
    unsigned char pad[464];
    void Sub_0126EDA0(FFrame_0126EDA0& Stack, void* Result);
};

void Target_0126EDA0::Sub_0126EDA0(FFrame_0126EDA0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1d0))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x1d0);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EDE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011c7900(...);
extern int __cdecl Sub_011d0990(...);
int __cdecl Sub_0126EDE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6e4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011c7900(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0990();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EE10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf2b0(...);
extern int __cdecl Sub_01194390(...);
int __cdecl Sub_0126EE10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf2b0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01194390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EE40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d18d0(...);
extern int __cdecl Sub_011d2d20(...);
int __cdecl Sub_0126EE40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d18d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d2d20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EE70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d1a50(...);
extern int __cdecl Sub_011d2d80(...);
int __cdecl Sub_0126EE70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d1a50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d2d80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EEA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d1b10(...);
extern int __cdecl Sub_011d2e20(...);
int __cdecl Sub_0126EEA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace6fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d1b10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d2e20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0126EED0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EED0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126EED0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0126EED0 {
    unsigned char pad[0x204];
    Holder_0126EED0 holder;
    void Sub_0126EED0(FFrame_0126EED0& Stack, unsigned int* Result);
};
void Target_0126EED0::Sub_0126EED0(FFrame_0126EED0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EF30 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EF30 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126EF30 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0126EF30 {
    unsigned char pad[0x204];
    Holder_0126EF30 holder;
    void Sub_0126EF30(FFrame_0126EF30& Stack, unsigned int* Result);
};
void Target_0126EF30::Sub_0126EF30(FFrame_0126EF30& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EF90 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EF90 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126EF90 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0126EF90 {
    unsigned char pad[0x204];
    Holder_0126EF90 holder;
    void Sub_0126EF90(FFrame_0126EF90& Stack, unsigned int* Result);
};
void Target_0126EF90::Sub_0126EF90(FFrame_0126EF90& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126EFF0 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126EFF0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126EFF0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13();

    virtual unsigned int vf(unsigned int p);
};
struct Target_0126EFF0 {
    unsigned char pad[0x204];
    Holder_0126EFF0 holder;
    void Sub_0126EFF0(FFrame_0126EFF0& Stack, unsigned int* Result);
};
void Target_0126EFF0::Sub_0126EFF0(FFrame_0126EFF0& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F050 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F050 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F050 {
    unsigned char pad[516];
    void Sub_0126F050(FFrame_0126F050& Stack, unsigned int* Result);
};
void Target_0126F050::Sub_0126F050(FFrame_0126F050& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x38 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F090 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F090 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F090 {
    unsigned char pad[516];
    void Sub_0126F090(FFrame_0126F090& Stack, unsigned int* Result);
};
void Target_0126F090::Sub_0126F090(FFrame_0126F090& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x3c / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F0D0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F0D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126F0D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();

    virtual void vf(unsigned int p);
};
struct Target_0126F0D0 {
    unsigned char pad[0x204];
    Holder_0126F0D0 holder;
    void Sub_0126F0D0(FFrame_0126F0D0& Stack, void* Result);
};
void Target_0126F0D0::Sub_0126F0D0(FFrame_0126F0D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F130 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F130 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126F130 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17();

    virtual bool vf(unsigned int p);
};
struct Target_0126F130 {
    unsigned char pad[0x204];
    Holder_0126F130 holder;
    void Sub_0126F130(FFrame_0126F130& Stack, bool* Result);
};
void Target_0126F130::Sub_0126F130(FFrame_0126F130& Stack, bool* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F190 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126F190 { float x; float y; float z; Vec3_0126F190() {} };
struct FFrame_0126F190 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126F190 {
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
    virtual Vec3_0126F190 Get();
};
struct Target_0126F190 { unsigned char pad[0x204]; Holder_0126F190 holder; void Sub_0126F190(FFrame_0126F190& Stack, Vec3_0126F190* Result); };
void Target_0126F190::Sub_0126F190(FFrame_0126F190& Stack, Vec3_0126F190* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126F190& r = (Vec3_0126F190&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126F1F0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126F1F0 { float x; float y; float z; Vec3_0126F1F0() {} };
struct FFrame_0126F1F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126F1F0 {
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
    virtual Vec3_0126F1F0 Get();
};
struct Target_0126F1F0 { unsigned char pad[0x204]; Holder_0126F1F0 holder; void Sub_0126F1F0(FFrame_0126F1F0& Stack, Vec3_0126F1F0* Result); };
void Target_0126F1F0::Sub_0126F1F0(FFrame_0126F1F0& Stack, Vec3_0126F1F0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126F1F0& r = (Vec3_0126F1F0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126F250 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F250 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F250 {
    unsigned char pad[516];
    void Sub_0126F250(FFrame_0126F250& Stack, unsigned int* Result);
};
void Target_0126F250::Sub_0126F250(FFrame_0126F250& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x54 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F290 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F290 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F290 {
    unsigned char pad[516];
    void Sub_0126F290(FFrame_0126F290& Stack, unsigned int* Result);
};
void Target_0126F290::Sub_0126F290(FFrame_0126F290& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x58 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F340 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F340 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F340 {
    unsigned char pad[516];
    void Sub_0126F340(FFrame_0126F340& Stack, unsigned int* Result);
};
void Target_0126F340::Sub_0126F340(FFrame_0126F340& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x5c / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F380 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F380 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F380 {
    unsigned char pad[516];
    void Sub_0126F380(FFrame_0126F380& Stack, unsigned int* Result);
};
void Target_0126F380::Sub_0126F380(FFrame_0126F380& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x60 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F3C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F3C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F3C0 {
    unsigned char pad[516];
    void Sub_0126F3C0(FFrame_0126F3C0& Stack, float* Result);
};
void Target_0126F3C0::Sub_0126F3C0(FFrame_0126F3C0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x64 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F400 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F400 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F400 {
    unsigned char pad[516];
    void Sub_0126F400(FFrame_0126F400& Stack, unsigned int* Result);
};
void Target_0126F400::Sub_0126F400(FFrame_0126F400& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x68 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F440 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_0126F440 { float x; float y; float z; Vec3_0126F440() {} };
struct FFrame_0126F440 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_0126F440 {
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
    virtual Vec3_0126F440 Get();
};
struct Target_0126F440 { unsigned char pad[0x204]; Holder_0126F440 holder; void Sub_0126F440(FFrame_0126F440& Stack, Vec3_0126F440* Result); };
void Target_0126F440::Sub_0126F440(FFrame_0126F440& Stack, Vec3_0126F440* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_0126F440& r = (Vec3_0126F440&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x0126F4A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F4A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F4A0 {
    unsigned char pad[516];
    void Sub_0126F4A0(FFrame_0126F4A0& Stack, float* Result);
};
void Target_0126F4A0::Sub_0126F4A0(FFrame_0126F4A0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x70 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F4E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F4E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F4E0 {
    unsigned char pad[516];
    void Sub_0126F4E0(FFrame_0126F4E0& Stack, unsigned char* Result);
};
void Target_0126F4E0::Sub_0126F4E0(FFrame_0126F4E0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x74 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F520 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F520 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0126F520 {
    unsigned char pad[516];
    void Sub_0126F520(FFrame_0126F520& Stack, unsigned int* Result);
};
void Target_0126F520::Sub_0126F520(FFrame_0126F520& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x78 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x0126F560 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126F560 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_0126F560 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_0126F560** pp);
};
struct Target_0126F560 {
    unsigned char pad[0x218];
    Emb_0126F560 obj;
    unsigned int Sub_0126F560(FFrame_0126F560& Stack, unsigned int* Result);
};
unsigned int Target_0126F560::Sub_0126F560(FFrame_0126F560& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_0126F560* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x0126FAF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0126D1E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0126D1E0 {
    INT Impl_0126D1E0();
    void Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result);
};

void Target_0126D1E0::Sub_0126D1E0(FFrame_0126D1E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0126D1E0::Impl_0126D1E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01270090 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270090 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270090 {
    unsigned char pad[512];
    void Sub_01270090(FFrame_01270090& Stack, unsigned char* Result);
};
void Target_01270090::Sub_01270090(FFrame_01270090& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x200))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x200);
}

// ----------------------------------------------------------------------------
// Address: 0x012700D0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct Vec3_012700D0 { float x; float y; float z; Vec3_012700D0() {} };
struct FFrame_012700D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012700D0 {
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual Vec3_012700D0 Get();
};
struct Target_012700D0 { unsigned char pad[0x200]; Holder_012700D0 holder; void Sub_012700D0(FFrame_012700D0& Stack, Vec3_012700D0* Result); };
void Target_012700D0::Sub_012700D0(FFrame_012700D0& Stack, Vec3_012700D0* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Vec3_012700D0& r = (Vec3_012700D0&)holder.Get();
    Result->x = r.x;
    Result->y = r.y;
    Result->z = r.z;
}

// ----------------------------------------------------------------------------
// Address: 0x012701A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012701A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012701A0 {
    unsigned char pad[516];
    void Sub_012701A0(FFrame_012701A0& Stack, unsigned int* Result);
};
void Target_012701A0::Sub_012701A0(FFrame_012701A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x012701E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012701E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012701E0 {
    unsigned char pad[516];
    void Sub_012701E0(FFrame_012701E0& Stack, unsigned int* Result);
};
void Target_012701E0::Sub_012701E0(FFrame_012701E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x012702A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012702A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012702A0 {
    unsigned char pad[516];
    void Sub_012702A0(FFrame_012702A0& Stack, unsigned int* Result);
};
void Target_012702A0::Sub_012702A0(FFrame_012702A0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x012702E0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012702E0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012702E0 {
    unsigned char pad[516];
    void Sub_012702E0(FFrame_012702E0& Stack, unsigned int* Result);
};
void Target_012702E0::Sub_012702E0(FFrame_012702E0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x7c / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x01270320 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270320 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270320 {
    unsigned char pad[516];
    void Sub_01270320(FFrame_01270320& Stack, unsigned int* Result);
};
void Target_01270320::Sub_01270320(FFrame_01270320& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x204))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x204);
}

// ----------------------------------------------------------------------------
// Address: 0x012703D0 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012703D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012703D0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int v);
};
struct Target_012703D0 {
    unsigned char pad[0x204];
    Holder_012703D0 holder;
    void Sub_012703D0(FFrame_012703D0& Stack, void* Result);
};
void Target_012703D0::Sub_012703D0(FFrame_012703D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01270440 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270440 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270440 {
    unsigned char pad[524];
    void Sub_01270440(FFrame_01270440& Stack, unsigned int* Result);
};
void Target_01270440::Sub_01270440(FFrame_01270440& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x20c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x20c);
}

// ----------------------------------------------------------------------------
// Address: 0x01270480 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270480 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270480 {
    unsigned char pad[524];
    void Sub_01270480(FFrame_01270480& Stack, unsigned int* Result);
};
void Target_01270480::Sub_01270480(FFrame_01270480& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x20c))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x20c);
}

// ----------------------------------------------------------------------------
// Address: 0x012704C0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012704C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012704C0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_012704C0 {
    unsigned char pad[0x20c];
    Holder_012704C0 holder;
    void Sub_012704C0(FFrame_012704C0& Stack, void* Result);
};
void Target_012704C0::Sub_012704C0(FFrame_012704C0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01270520 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270520 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01270520 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_01270520 {
    unsigned char pad[0x20c];
    Holder_01270520 holder;
    void Sub_01270520(FFrame_01270520& Stack, void* Result);
};
void Target_01270520::Sub_01270520(FFrame_01270520& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01270580 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270580 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01270580 { unsigned int a; unsigned int b; };
struct Obj_01270580 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Pair8_01270580* Method(Pair8_01270580* out);
};
struct Target_01270580 {
    char pad[0x20c];
    Obj_01270580 sub;
    void Sub_01270580(FFrame_01270580& Stack, unsigned int* Result);
};
void Target_01270580::Sub_01270580(FFrame_01270580& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01270580 tmp;
    Pair8_01270580* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01270780 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270780 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01270780 {
    unsigned char pad[532];
    void Sub_01270780(FFrame_01270780& Stack, void* Result);
};

void Target_01270780::Sub_01270780(FFrame_01270780& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x214))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x214);
}

// ----------------------------------------------------------------------------
// Address: 0x012707C0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012707C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_012707C0 { unsigned int a; unsigned int b; };
struct Obj_012707C0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_012707C0* Method(Pair8_012707C0* out);
};
struct Target_012707C0 {
    char pad[0x214];
    Obj_012707C0 sub;
    void Sub_012707C0(FFrame_012707C0& Stack, unsigned int* Result);
};
void Target_012707C0::Sub_012707C0(FFrame_012707C0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_012707C0 tmp;
    Pair8_012707C0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01270810 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270810 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01270810 {
    unsigned char pad[532];
    void Sub_01270810(FFrame_01270810& Stack, void* Result);
};

void Target_01270810::Sub_01270810(FFrame_01270810& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x214))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x214);
}

// ----------------------------------------------------------------------------
// Address: 0x01270850 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270850 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270850 {
    unsigned char pad[512];
    void Sub_01270850(FFrame_01270850& Stack, unsigned int* Result);
};
void Target_01270850::Sub_01270850(FFrame_01270850& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x200))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x200);
}

// ----------------------------------------------------------------------------
// Address: 0x01270890 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270890 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01270890 {
    virtual void d1(); virtual void d2();

    virtual void vf(unsigned int p);
};
struct Target_01270890 {
    unsigned char pad[0x21c];
    Holder_01270890 holder;
    void Sub_01270890(FFrame_01270890& Stack, void* Result);
};
void Target_01270890::Sub_01270890(FFrame_01270890& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012708F0 | Size: 100 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012708F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012708F0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();

    virtual void vf(unsigned int v);
};
struct Target_012708F0 {
    unsigned char pad[0x204];
    Holder_012708F0 holder;
    void Sub_012708F0(FFrame_012708F0& Stack, void* Result);
};
void Target_012708F0::Sub_012708F0(FFrame_012708F0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01270960 | Size: 61 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_01270960(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    unsigned char* obj = self + 0x204;
    *reinterpret_cast<unsigned int*>(Result) = (*reinterpret_cast<unsigned int (__thiscall***)(void*)>(obj))[0x84 / 4](obj);
}

// ----------------------------------------------------------------------------
// Address: 0x01270D40 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270D40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270D40 {
    unsigned char pad[548];
    void Sub_01270D40(FFrame_01270D40& Stack, unsigned int* Result);
};
void Target_01270D40::Sub_01270D40(FFrame_01270D40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x224))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x224);
}

// ----------------------------------------------------------------------------
// Address: 0x01270DF0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270DF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270DF0 {
    unsigned char pad[548];
    void Sub_01270DF0(FFrame_01270DF0& Stack, unsigned int* Result);
};
void Target_01270DF0::Sub_01270DF0(FFrame_01270DF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x224))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x224);
}

// ----------------------------------------------------------------------------
// Address: 0x01270F90 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01270F90 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01270F90 {
    unsigned char pad[548];
    void Sub_01270F90(FFrame_01270F90& Stack, unsigned int* Result);
};
void Target_01270F90::Sub_01270F90(FFrame_01270F90& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x224))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x224);
}

// ----------------------------------------------------------------------------
// Address: 0x01271030 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf4f0(...);
extern int __cdecl Sub_01196c50(...);
int __cdecl Sub_01271030()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace720);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf4f0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01196c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01271060 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f3e200(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01271060 { void Sub_f3e200(unsigned long); };
void __fastcall Sub_01271060(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01271060*>(self)->Sub_f3e200(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012710B0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_f3e210(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012710B0 { void Sub_f3e210(unsigned long); };
void __fastcall Sub_012710B0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012710B0*>(self)->Sub_f3e210(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bf670(...);
extern int __cdecl Sub_01196f10(...);
int __cdecl Sub_01271100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace728);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bf670(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01196f10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012711C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0115a7c0(...);
extern int __cdecl Sub_0114a030(...);
int __cdecl Sub_012711C0() {
    int dwValue = *reinterpret_cast<int*>(0x1ace318);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0115a7c0("WillowGame");
    *reinterpret_cast<int*>(0x1ace318) = dwResult;
    Sub_0114a030();
    return *reinterpret_cast<int*>(0x1ace318);
}

// ----------------------------------------------------------------------------
// Address: 0x012711F0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11bd640(...);

extern unsigned int g_Dword_19dffd4;
struct FFrame_012711F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012711F0 {
    void Sub_012711F0(FFrame_012711F0& Stack, void* Result);
    void Sub_11bd640(unsigned int v);
};
void Target_012711F0::Sub_012711F0(FFrame_012711F0& Stack, void* Result) {
    g_Dword_19dffd4 &= ~2u;
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_11bd640(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271250 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11ae0c0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01271250 { void Sub_11ae0c0(unsigned long); };
void __fastcall Sub_01271250(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01271250*>(self)->Sub_11ae0c0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012712A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d2720(...);
extern int __cdecl Sub_01192df0(...);
int __cdecl Sub_012712A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d2720(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01192df0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012712D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107f170(...);
extern int __cdecl Sub_01054a00(...);
int __cdecl Sub_012712D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd12c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107f170(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054a00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01271300 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf1c0(...);
extern int __cdecl Sub_01197ec0(...);
int __cdecl Sub_01271300()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace830);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf1c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197ec0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01271330 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107f230(...);
extern int __cdecl Sub_01054a60(...);
int __cdecl Sub_01271330()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd130);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107f230(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054a60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01271360 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0107f2f0(...);
extern int __cdecl Sub_01054ac0(...);
int __cdecl Sub_01271360()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acd134);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0107f2f0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01054ac0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01271390 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fedc10(...);
extern int __cdecl Sub_00fcb9f0(...);
int __cdecl Sub_01271390() {
    int dwValue = *reinterpret_cast<int*>(0x1acc994);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fedc10("WillowGame");
    *reinterpret_cast<int*>(0x1acc994) = dwResult;
    Sub_00fcb9f0();
    return *reinterpret_cast<int*>(0x1acc994);
}

// ----------------------------------------------------------------------------
// Address: 0x012713C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x012713F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01271420 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01271450 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

void __fastcall Sub_01271450(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01271480 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271480 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271480 {
    unsigned char pad[372];
    void Sub_01271480(FFrame_01271480& Stack, unsigned int* Result);
};
void Target_01271480::Sub_01271480(FFrame_01271480& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x174))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x174);
}

// ----------------------------------------------------------------------------
// Address: 0x012714C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012714C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012714C0 {
    unsigned char pad[372];
    void Sub_012714C0(FFrame_012714C0& Stack, unsigned int* Result);
};
void Target_012714C0::Sub_012714C0(FFrame_012714C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x174))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x174);
}

// ----------------------------------------------------------------------------
// Address: 0x01271500 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271500 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271500 {
    unsigned char pad[372];
    void Sub_01271500(FFrame_01271500& Stack, unsigned int* Result);
};
void Target_01271500::Sub_01271500(FFrame_01271500& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x174))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x174);
}

// ----------------------------------------------------------------------------
// Address: 0x01271540 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271540 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271540 {
    unsigned char pad[372];
    void Sub_01271540(FFrame_01271540& Stack, unsigned int* Result);
};
void Target_01271540::Sub_01271540(FFrame_01271540& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x174))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x174);
}

// ----------------------------------------------------------------------------
// Address: 0x01271580 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271580 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01271580 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_01271580 {
    unsigned char pad[0x174];
    Holder_01271580 holder;
    void Sub_01271580(FFrame_01271580& Stack, void* Result);
};
void Target_01271580::Sub_01271580(FFrame_01271580& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012715E0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012715E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012715E0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_012715E0 {
    unsigned char pad[0x174];
    Holder_012715E0 holder;
    void Sub_012715E0(FFrame_012715E0& Stack, void* Result);
};
void Target_012715E0::Sub_012715E0(FFrame_012715E0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271640 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271640 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01271640 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_01271640 {
    unsigned char pad[0x174];
    Holder_01271640 holder;
    void Sub_01271640(FFrame_01271640& Stack, void* Result);
};
void Target_01271640::Sub_01271640(FFrame_01271640& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012716A0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012716A0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_012716A0 { unsigned int a; unsigned int b; };
struct Obj_012716A0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Pair8_012716A0* Method(Pair8_012716A0* out);
};
struct Target_012716A0 {
    char pad[0x174];
    Obj_012716A0 sub;
    void Sub_012716A0(FFrame_012716A0& Stack, unsigned int* Result);
};
void Target_012716A0::Sub_012716A0(FFrame_012716A0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_012716A0 tmp;
    Pair8_012716A0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x012716F0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01271780 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_123c6d0(...);

struct FFrame_01271780 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271780 {
    void Sub_01271780(FFrame_01271780& Stack, unsigned int* Result);
    unsigned int Sub_123c6d0(unsigned long v);
};
void Target_01271780::Sub_01271780(FFrame_01271780& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_123c6d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271850 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0123C030(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_0123C030(int, int, int);
    void __thiscall Sub_01271850(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_01271850(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_0123C030(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x012718E0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_12347f0(...);

struct FFrame_012718E0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012718E0 {
    void Sub_012718E0(FFrame_012718E0& Stack, unsigned int* Result);
    unsigned int Sub_12347f0(unsigned long v);
};
void Target_012718E0::Sub_012718E0(FFrame_012718E0& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_12347f0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271940 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_123c7d0(...);

struct FFrame_01271940 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271940 {
    void Sub_01271940(FFrame_01271940& Stack, unsigned int* Result);
    unsigned int Sub_123c7d0(unsigned long v);
};
void Target_01271940::Sub_01271940(FFrame_01271940& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_123c7d0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271A10 | Size: 135 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0123C570(...);
struct _FF65_00782F40 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H00782F40 {
    int __thiscall Sub_0123C570(int, int, int);
    void __thiscall Sub_01271A10(_FF65_00782F40& Stack, int* Result);
};
void __thiscall _H00782F40::Sub_01271A10(_FF65_00782F40& Stack, int* Result) {
    int a = 0;
    Stack.Sub_00583770(Stack.Obj, &a);
    int b = 0;
    Stack.Sub_00583770(Stack.Obj, &b);
    int c = 0;
    Stack.Sub_00583770(Stack.Obj, &c);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    *Result = Sub_0123C570(a, b, c);
}

// ----------------------------------------------------------------------------
// Address: 0x01271C10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1236a10(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01271C10 { void Sub_1236a10(unsigned long); };
void __fastcall Sub_01271C10(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01271C10*>(self)->Sub_1236a10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01271CC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271CC0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01271CC0 {
    void Sub_01271CC0(FFrame_01271CC0& Stack, void* Result);
};

void Target_01271CC0::Sub_01271CC0(FFrame_01271CC0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x180 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01271CF0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271CF0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01271CF0 {
    void Sub_01271CF0(FFrame_01271CF0& Stack, void* Result);
};

void Target_01271CF0::Sub_01271CF0(FFrame_01271CF0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x648 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01271F60 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271F60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271F60 {
    unsigned char pad[2092];
    void Sub_01271F60(FFrame_01271F60& Stack, unsigned int* Result);
};
void Target_01271F60::Sub_01271F60(FFrame_01271F60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x82c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x82c);
}

// ----------------------------------------------------------------------------
// Address: 0x01271FE0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01271FE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01271FE0 {
    unsigned char pad[2092];
    void Sub_01271FE0(FFrame_01271FE0& Stack, unsigned int* Result);
};
void Target_01271FE0::Sub_01271FE0(FFrame_01271FE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x82c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x82c);
}

// ----------------------------------------------------------------------------
// Address: 0x012723E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011dea60(...);
extern int __cdecl Sub_011d7b50(...);
int __cdecl Sub_012723E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfadc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011dea60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7b50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01272410 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame {
    void* vtbl;
    unsigned char pad1[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};
struct Target_01272410 {
    unsigned char pad[0x88c];
    void Sub_01272410(FFrame& Stack, void* Result);
};
void Target_01272410::Sub_01272410(FFrame& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x88c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x88c);
}

// ----------------------------------------------------------------------------
// Address: 0x01272450 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272450 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01272450 {
    unsigned char pad[2188];
    void Sub_01272450(FFrame_01272450& Stack, void* Result);
};

void Target_01272450::Sub_01272450(FFrame_01272450& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x88c))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x88c);
}

// ----------------------------------------------------------------------------
// Address: 0x01272490 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272490 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01272490 {
    unsigned char pad[2188];
    void Sub_01272490(FFrame_01272490& Stack, void* Result);
};

void Target_01272490::Sub_01272490(FFrame_01272490& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x88c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x88c);
}

// ----------------------------------------------------------------------------
// Address: 0x012724D0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012724D0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012724D0 {
    virtual void d1(); virtual void d2(); virtual void d3();

    virtual void vf(unsigned int p);
};
struct Target_012724D0 {
    unsigned char pad[0x8a0];
    Holder_012724D0 holder;
    void Sub_012724D0(FFrame_012724D0& Stack, void* Result);
};
void Target_012724D0::Sub_012724D0(FFrame_012724D0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272530 | Size: 91 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272530 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01272530 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();

    virtual unsigned int vf(unsigned int p);
};
struct Target_01272530 {
    unsigned char pad[0x8a0];
    Holder_01272530 holder;
    void Sub_01272530(FFrame_01272530& Stack, unsigned int* Result);
};
void Target_01272530::Sub_01272530(FFrame_01272530& Stack, unsigned int* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272590 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272590 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01272590 { unsigned int a; unsigned int b; };
struct Obj_01272590 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_01272590* Method(Pair8_01272590* out);
};
struct Target_01272590 {
    char pad[0x8a0];
    Obj_01272590 sub;
    void Sub_01272590(FFrame_01272590& Stack, unsigned int* Result);
};
void Target_01272590::Sub_01272590(FFrame_01272590& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01272590 tmp;
    Pair8_01272590* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x012725E0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012725E0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012725E0 {
    unsigned char pad[2208];
    void Sub_012725E0(FFrame_012725E0& Stack, void* Result);
};

void Target_012725E0::Sub_012725E0(FFrame_012725E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x8a0))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x8a0);
}

// ----------------------------------------------------------------------------
// Address: 0x01272620 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127B570 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127B570 {
    unsigned char pad[1896];
    void Sub_0127B570(FFrame_0127B570& Stack, unsigned int* Result);
};

void Target_0127B570::Sub_0127B570(FFrame_0127B570& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x8a0))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x8a0);
}

// ----------------------------------------------------------------------------
// Address: 0x012726C0 | Size: 64 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012726C0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Emb_012726C0 {
    virtual void v0();
    virtual void v1();
    virtual unsigned int* Sub(FFrame_012726C0** pp);
};
struct Target_012726C0 {
    unsigned char pad[0x8a4];
    Emb_012726C0 obj;
    unsigned int Sub_012726C0(FFrame_012726C0& Stack, unsigned int* Result);
};
unsigned int Target_012726C0::Sub_012726C0(FFrame_012726C0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    FFrame_012726C0* tmp;
    unsigned int* r = obj.Sub(&tmp);
    unsigned int v = *r;
    *Result = v;
    return v;
}

// ----------------------------------------------------------------------------
// Address: 0x012728B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012728B0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012728B0 {
    unsigned char pad[2200];
    void Sub_012728B0(FFrame_012728B0& Stack, void* Result);
};

void Target_012728B0::Sub_012728B0(FFrame_012728B0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x898))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x898);
}

// ----------------------------------------------------------------------------
// Address: 0x012728F0 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012728F0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_012728F0 { unsigned int a; unsigned int b; };
struct Obj_012728F0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_012728F0* Method(Pair8_012728F0* out);
};
struct Target_012728F0 {
    char pad[0x898];
    Obj_012728F0 sub;
    void Sub_012728F0(FFrame_012728F0& Stack, unsigned int* Result);
};
void Target_012728F0::Sub_012728F0(FFrame_012728F0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_012728F0 tmp;
    Pair8_012728F0* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01272940 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272940 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01272940 {
    unsigned char pad[2200];
    void Sub_01272940(FFrame_01272940& Stack, void* Result);
};

void Target_01272940::Sub_01272940(FFrame_01272940& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x898))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x898);
}

// ----------------------------------------------------------------------------
// Address: 0x01272E60 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01272E60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01272E60 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();

    virtual void vf(unsigned int p);
};
struct Target_01272E60 {
    unsigned char pad[0x8a8];
    Holder_01272E60 holder;
    void Sub_01272E60(FFrame_01272E60& Stack, void* Result);
};
void Target_01272E60::Sub_01272E60(FFrame_01272E60& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272EC0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11f7d70(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01272EC0 { void Sub_11f7d70(unsigned long); };
void __fastcall Sub_01272EC0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01272EC0*>(self)->Sub_11f7d70(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272F10 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11f7db0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01272F10 { void Sub_11f7db0(unsigned long); };
void __fastcall Sub_01272F10(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01272F10*>(self)->Sub_11f7db0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272F60 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11e96a0(...);

struct FFrame_01272F60 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01272F60 {
    void Sub_01272F60(FFrame_01272F60& Stack, unsigned int* Result);
    unsigned int Sub_11e96a0(unsigned long v);
};
void Target_01272F60::Sub_01272F60(FFrame_01272F60& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11e96a0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01272FC0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

void __fastcall Sub_01271450(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

extern void __stdcall Sub_00583770(DWORD, void*);
extern void __stdcall Sub_011d4c70();

void __fastcall Sub_01272FC0(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Target->Sub_012713C0(*Stack, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01273510 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273510 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273510 {
    void Sub_01273510(FFrame_01273510& Stack, void* Result);
};

void Target_01273510::Sub_01273510(FFrame_01273510& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x68c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01273540 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273540 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273540 {
    void Sub_01273540(FFrame_01273540& Stack, void* Result);
};

void Target_01273540::Sub_01273540(FFrame_01273540& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x690 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012735A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01273600 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273600 {
    void* vtbl;
    unsigned char pad_04[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273600 {
    INT Impl_01273600();
    void Sub_01273600(FFrame_01273600& Stack, void* Result);
};

void Target_01273600::Sub_01273600(FFrame_01273600& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01273600::Impl_01273600();
}

void __fastcall Sub_01273600(void* this_ptr, void* _edx) {
    FFrame_01273600* Stack = reinterpret_cast<FFrame_01273600*>(this_ptr);
    Target_01273600* Target = reinterpret_cast<Target_01273600*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_01273600();
}

// ----------------------------------------------------------------------------
// Address: 0x01273660 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273660 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273660 {
    INT Impl_01273660();
    void Sub_01273660(FFrame_01273660& Stack, void* Result);
};

void Target_01273660::Sub_01273660(FFrame_01273660& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01273660::Impl_01273660();
}

void __fastcall Sub_01273660(void* this_ptr, void* _edx) {
    FFrame_01273660* Stack = reinterpret_cast<FFrame_01273660*>(this_ptr);
    Target_01273660* Target = reinterpret_cast<Target_01273660*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_01273660();
}

// ----------------------------------------------------------------------------
// Address: 0x012736C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012736C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012736C0 {
    INT Impl_012736C0();
    void Sub_012736C0(FFrame_012736C0& Stack, void* Result);
};

void Target_012736C0::Sub_012736C0(FFrame_012736C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012736C0::Impl_012736C0();
}

void __fastcall Sub_012736C0(void* this_ptr, void* _edx) {
    FFrame_012736C0* Stack = reinterpret_cast<FFrame_012736C0*>(this_ptr);
    Target_012736C0* Target = reinterpret_cast<Target_012736C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012736C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01273750 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273750 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273750 {
    unsigned char pad[2180];
    void Sub_01273750(FFrame_01273750& Stack, unsigned int* Result);
};
void Target_01273750::Sub_01273750(FFrame_01273750& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x884))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x884);
}

// ----------------------------------------------------------------------------
// Address: 0x01273790 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273790 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273790 {
    unsigned char pad[2180];
    void Sub_01273790(FFrame_01273790& Stack, unsigned int* Result);
};
void Target_01273790::Sub_01273790(FFrame_01273790& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x884))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x884);
}

// ----------------------------------------------------------------------------
// Address: 0x01273810 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273810 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273810 {
    unsigned char pad[2180];
    void Sub_01273810(FFrame_01273810& Stack, unsigned int* Result);
};
void Target_01273810::Sub_01273810(FFrame_01273810& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x884))[0x14 / 4](reinterpret_cast<unsigned char*>(this) + 0x884);
}

// ----------------------------------------------------------------------------
// Address: 0x01273850 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273850 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01273850 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_01273850 {
    unsigned char pad[0x884];
    Holder_01273850 holder;
    void Sub_01273850(FFrame_01273850& Stack, void* Result);
};
void Target_01273850::Sub_01273850(FFrame_01273850& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012738B0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012738B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_012738B0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_012738B0 {
    unsigned char pad[0x884];
    Holder_012738B0 holder;
    void Sub_012738B0(FFrame_012738B0& Stack, void* Result);
};
void Target_012738B0::Sub_012738B0(FFrame_012738B0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01273910 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273910 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01273910 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_01273910 {
    unsigned char pad[0x884];
    Holder_01273910 holder;
    void Sub_01273910(FFrame_01273910& Stack, void* Result);
};
void Target_01273910::Sub_01273910(FFrame_01273910& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01273970 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273970 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01273970 { unsigned int a; unsigned int b; };
struct Obj_01273970 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Pair8_01273970* Method(Pair8_01273970* out);
};
struct Target_01273970 {
    char pad[0x884];
    Obj_01273970 sub;
    void Sub_01273970(FFrame_01273970& Stack, unsigned int* Result);
};
void Target_01273970::Sub_01273970(FFrame_01273970& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01273970 tmp;
    Pair8_01273970* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x012739C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012739C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012739C0 {
    unsigned char pad[2184];
    void Sub_012739C0(FFrame_012739C0& Stack, unsigned int* Result);
};
void Target_012739C0::Sub_012739C0(FFrame_012739C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x888))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x888);
}

// ----------------------------------------------------------------------------
// Address: 0x01273A00 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273A00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273A00 {
    unsigned char pad[2184];
    void Sub_01273A00(FFrame_01273A00& Stack, unsigned int* Result);
};
void Target_01273A00::Sub_01273A00(FFrame_01273A00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x888))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x888);
}

// ----------------------------------------------------------------------------
// Address: 0x01273AC0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273AC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273AC0 {
    unsigned char pad[2184];
    void Sub_01273AC0(FFrame_01273AC0& Stack, float* Result);
};
void Target_01273AC0::Sub_01273AC0(FFrame_01273AC0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x888))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x888);
}

// ----------------------------------------------------------------------------
// Address: 0x01273B00 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273B00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01273B00 {
    unsigned char pad[2184];
    void Sub_01273B00(FFrame_01273B00& Stack, unsigned int* Result);
};
void Target_01273B00::Sub_01273B00(FFrame_01273B00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x888))[0x28 / 4](reinterpret_cast<unsigned char*>(this) + 0x888);
}

// ----------------------------------------------------------------------------
// Address: 0x01273B40 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273B40 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01273B40 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();

    virtual void vf(unsigned int p);
};
struct Target_01273B40 {
    unsigned char pad[0x888];
    Holder_01273B40 holder;
    void Sub_01273B40(FFrame_01273B40& Stack, void* Result);
};
void Target_01273B40::Sub_01273B40(FFrame_01273B40& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01273BE0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273BE0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273BE0 {
    void Sub_01273BE0(FFrame_01273BE0& Stack, void* Result);
};

void Target_01273BE0::Sub_01273BE0(FFrame_01273BE0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x698 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01273C10 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273C10 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01273C10 {
    void Sub_01273C10(FFrame_01273C10& Stack, void* Result);
};

void Target_01273C10::Sub_01273C10(FFrame_01273C10& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01273EF0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11ef650(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01273EF0 { void Sub_11ef650(unsigned long); };
void __fastcall Sub_01273EF0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01273EF0*>(self)->Sub_11ef650(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01273FC0 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01273FC0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01273FC0 { int x; int y; };
struct Target_01273FC0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430();

    virtual void vf(int x, int y);
    void Sub_01273FC0(FFrame_01273FC0& Stack, void* Result);
};
void Target_01273FC0::Sub_01273FC0(FFrame_01273FC0& Stack, void* Result) {
    Pair_01273FC0 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x01274020 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274020 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01274020 { int x; int y; };
struct Target_01274020 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431();

    virtual void vf(int x, int y);
    void Sub_01274020(FFrame_01274020& Stack, void* Result);
};
void Target_01274020::Sub_01274020(FFrame_01274020& Stack, void* Result) {
    Pair_01274020 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x01274080 | Size: 94 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274080 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01274080 { int x; int y; };
struct Target_01274080 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();

    virtual void vf(int x, int y);
    void Sub_01274080(FFrame_01274080& Stack, void* Result);
};
void Target_01274080::Sub_01274080(FFrame_01274080& Stack, void* Result) {
    Pair_01274080 p = {0, 0};
    Stack.Step(Stack.Object, &p);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(p.x, p.y);
}

// ----------------------------------------------------------------------------
// Address: 0x012740E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012740E0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012740E0 {
    void Sub_012740E0(FFrame_012740E0& Stack, void* Result);
};

void Target_012740E0::Sub_012740E0(FFrame_012740E0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x6c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274110 | Size: 92 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274110 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274110 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96();
    virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112();
    virtual void d113(); virtual void d114(); virtual void d115(); virtual void d116(); virtual void d117(); virtual void d118(); virtual void d119(); virtual void d120(); virtual void d121(); virtual void d122(); virtual void d123(); virtual void d124(); virtual void d125(); virtual void d126(); virtual void d127(); virtual void d128();
    virtual void d129(); virtual void d130(); virtual void d131(); virtual void d132(); virtual void d133(); virtual void d134(); virtual void d135(); virtual void d136(); virtual void d137(); virtual void d138(); virtual void d139(); virtual void d140(); virtual void d141(); virtual void d142(); virtual void d143(); virtual void d144();
    virtual void d145(); virtual void d146(); virtual void d147(); virtual void d148(); virtual void d149(); virtual void d150(); virtual void d151(); virtual void d152(); virtual void d153(); virtual void d154(); virtual void d155(); virtual void d156(); virtual void d157(); virtual void d158(); virtual void d159(); virtual void d160();
    virtual void d161(); virtual void d162(); virtual void d163(); virtual void d164(); virtual void d165(); virtual void d166(); virtual void d167(); virtual void d168(); virtual void d169(); virtual void d170(); virtual void d171(); virtual void d172(); virtual void d173(); virtual void d174(); virtual void d175(); virtual void d176();
    virtual void d177(); virtual void d178(); virtual void d179(); virtual void d180(); virtual void d181(); virtual void d182(); virtual void d183(); virtual void d184(); virtual void d185(); virtual void d186(); virtual void d187(); virtual void d188(); virtual void d189(); virtual void d190(); virtual void d191(); virtual void d192();
    virtual void d193(); virtual void d194(); virtual void d195(); virtual void d196(); virtual void d197(); virtual void d198(); virtual void d199(); virtual void d200(); virtual void d201(); virtual void d202(); virtual void d203(); virtual void d204(); virtual void d205(); virtual void d206(); virtual void d207(); virtual void d208();
    virtual void d209(); virtual void d210(); virtual void d211(); virtual void d212(); virtual void d213(); virtual void d214(); virtual void d215(); virtual void d216(); virtual void d217(); virtual void d218(); virtual void d219(); virtual void d220(); virtual void d221(); virtual void d222(); virtual void d223(); virtual void d224();
    virtual void d225(); virtual void d226(); virtual void d227(); virtual void d228(); virtual void d229(); virtual void d230(); virtual void d231(); virtual void d232(); virtual void d233(); virtual void d234(); virtual void d235(); virtual void d236(); virtual void d237(); virtual void d238(); virtual void d239(); virtual void d240();
    virtual void d241(); virtual void d242(); virtual void d243(); virtual void d244(); virtual void d245(); virtual void d246(); virtual void d247(); virtual void d248(); virtual void d249(); virtual void d250(); virtual void d251(); virtual void d252(); virtual void d253(); virtual void d254(); virtual void d255(); virtual void d256();
    virtual void d257(); virtual void d258(); virtual void d259(); virtual void d260(); virtual void d261(); virtual void d262(); virtual void d263(); virtual void d264(); virtual void d265(); virtual void d266(); virtual void d267(); virtual void d268(); virtual void d269(); virtual void d270(); virtual void d271(); virtual void d272();
    virtual void d273(); virtual void d274(); virtual void d275(); virtual void d276(); virtual void d277(); virtual void d278(); virtual void d279(); virtual void d280(); virtual void d281(); virtual void d282(); virtual void d283(); virtual void d284(); virtual void d285(); virtual void d286(); virtual void d287(); virtual void d288();
    virtual void d289(); virtual void d290(); virtual void d291(); virtual void d292(); virtual void d293(); virtual void d294(); virtual void d295(); virtual void d296(); virtual void d297(); virtual void d298(); virtual void d299(); virtual void d300(); virtual void d301(); virtual void d302(); virtual void d303(); virtual void d304();
    virtual void d305(); virtual void d306(); virtual void d307(); virtual void d308(); virtual void d309(); virtual void d310(); virtual void d311(); virtual void d312(); virtual void d313(); virtual void d314(); virtual void d315(); virtual void d316(); virtual void d317(); virtual void d318(); virtual void d319(); virtual void d320();
    virtual void d321(); virtual void d322(); virtual void d323(); virtual void d324(); virtual void d325(); virtual void d326(); virtual void d327(); virtual void d328(); virtual void d329(); virtual void d330(); virtual void d331(); virtual void d332(); virtual void d333(); virtual void d334(); virtual void d335(); virtual void d336();
    virtual void d337(); virtual void d338(); virtual void d339(); virtual void d340(); virtual void d341(); virtual void d342(); virtual void d343(); virtual void d344(); virtual void d345(); virtual void d346(); virtual void d347(); virtual void d348(); virtual void d349(); virtual void d350(); virtual void d351(); virtual void d352();
    virtual void d353(); virtual void d354(); virtual void d355(); virtual void d356(); virtual void d357(); virtual void d358(); virtual void d359(); virtual void d360(); virtual void d361(); virtual void d362(); virtual void d363(); virtual void d364(); virtual void d365(); virtual void d366(); virtual void d367(); virtual void d368();
    virtual void d369(); virtual void d370(); virtual void d371(); virtual void d372(); virtual void d373(); virtual void d374(); virtual void d375(); virtual void d376(); virtual void d377(); virtual void d378(); virtual void d379(); virtual void d380(); virtual void d381(); virtual void d382(); virtual void d383(); virtual void d384();
    virtual void d385(); virtual void d386(); virtual void d387(); virtual void d388(); virtual void d389(); virtual void d390(); virtual void d391(); virtual void d392(); virtual void d393(); virtual void d394(); virtual void d395(); virtual void d396(); virtual void d397(); virtual void d398(); virtual void d399(); virtual void d400();
    virtual void d401(); virtual void d402(); virtual void d403(); virtual void d404(); virtual void d405(); virtual void d406(); virtual void d407(); virtual void d408(); virtual void d409(); virtual void d410(); virtual void d411(); virtual void d412(); virtual void d413(); virtual void d414(); virtual void d415(); virtual void d416();
    virtual void d417(); virtual void d418(); virtual void d419(); virtual void d420(); virtual void d421(); virtual void d422(); virtual void d423(); virtual void d424(); virtual void d425(); virtual void d426(); virtual void d427(); virtual void d428(); virtual void d429(); virtual void d430(); virtual void d431(); virtual void d432();
    virtual void d433(); virtual void d434();

    virtual void vf(unsigned int v);
    void Sub_01274110(FFrame_01274110& Stack, void* Result);
};
void Target_01274110::Sub_01274110(FFrame_01274110& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    v = (v != 0);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01274230 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274230 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01274230 {
    INT Impl_01274230();
    void Sub_01274230(FFrame_01274230& Stack, void* Result);
};

void Target_01274230::Sub_01274230(FFrame_01274230& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01274230::Impl_01274230();
}

void __fastcall Sub_01274230(void* this_ptr, void* _edx) {
    FFrame_01274230* Stack = reinterpret_cast<FFrame_01274230*>(this_ptr);
    Target_01274230* Target = reinterpret_cast<Target_01274230*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_01274230();
}

// ----------------------------------------------------------------------------
// Address: 0x01274340 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

void __fastcall Sub_01274340(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01274370 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012736C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012736C0 {
    INT Impl_012736C0();
    void Sub_012736C0(FFrame_012736C0& Stack, void* Result);
};

void Target_012736C0::Sub_012736C0(FFrame_012736C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012736C0::Impl_012736C0();
}

void __fastcall Sub_01274370(void* this_ptr, void* _edx) {
    FFrame_012736C0* Stack = reinterpret_cast<FFrame_012736C0*>(this_ptr);
    Target_012736C0* Target = reinterpret_cast<Target_012736C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012736C0();
}

// ----------------------------------------------------------------------------
// Address: 0x012743A0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012743A0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012743A0 {
    INT Impl_012743A0();
    void Sub_012743A0(FFrame_012743A0& Stack, void* Result);
};

void Target_012743A0::Sub_012743A0(FFrame_012743A0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012743A0::Impl_012743A0();
}

void __fastcall Sub_012743A0(void* this_ptr, void* _edx) {
    FFrame_012743A0* Stack = reinterpret_cast<FFrame_012743A0*>(this_ptr);
    Target_012743A0* Target = reinterpret_cast<Target_012743A0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012743A0();
}

// ----------------------------------------------------------------------------
// Address: 0x012743D0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

void __fastcall Sub_012743D0(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x01274400 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11e0ff0(...);

struct FFrame_01274400 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274400 {
    void Sub_01274400(FFrame_01274400& Stack, unsigned int* Result);
    unsigned int Sub_11e0ff0(unsigned long v);
};
void Target_01274400::Sub_01274400(FFrame_01274400& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11e0ff0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012744D0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012744D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012744D0 { void Sub_012744D0(FFrame_012744D0& Stack, unsigned int* Result); };
void Target_012744D0::Sub_012744D0(FFrame_012744D0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x6d8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274510 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012713C0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012713C0 {
    INT Impl_012713C0();
    void Sub_012713C0(FFrame_012713C0& Stack, void* Result);
};

void Target_012713C0::Sub_012713C0(FFrame_012713C0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012713C0::Impl_012713C0();
}

void __fastcall Sub_01274510(void* this_ptr, void* _edx) {
    FFrame_012713C0* Stack = reinterpret_cast<FFrame_012713C0*>(this_ptr);
    Target_012713C0* Target = reinterpret_cast<Target_012713C0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012713C0();
}

// ----------------------------------------------------------------------------
// Address: 0x012745A0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012745A0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012745A0 {
    unsigned char pad[2172];
    void Sub_012745A0(FFrame_012745A0& Stack, unsigned char* Result);
};
void Target_012745A0::Sub_012745A0(FFrame_012745A0& Stack, unsigned char* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned char(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x87c))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x87c);
}

// ----------------------------------------------------------------------------
// Address: 0x01274680 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274680 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274680 {
    unsigned char pad[2172];
    void Sub_01274680(FFrame_01274680& Stack, unsigned int* Result);
};
void Target_01274680::Sub_01274680(FFrame_01274680& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x87c))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x87c);
}

// ----------------------------------------------------------------------------
// Address: 0x01274BB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274BB0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274BB0 { void Sub_01274BB0(FFrame_01274BB0& Stack, unsigned int* Result); };
void Target_01274BB0::Sub_01274BB0(FFrame_01274BB0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x700 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274BF0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274BF0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274BF0 { void Sub_01274BF0(FFrame_01274BF0& Stack, unsigned int* Result); };
void Target_01274BF0::Sub_01274BF0(FFrame_01274BF0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x704 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274C30 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274C30 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01274C30 {
    void Sub_01274C30(FFrame_01274C30& Stack, void* Result);
};

void Target_01274C30::Sub_01274C30(FFrame_01274C30& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x708 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274C60 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274C60 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274C60 { void Sub_01274C60(FFrame_01274C60& Stack, unsigned int* Result); };
void Target_01274C60::Sub_01274C60(FFrame_01274C60& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x70c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01274F80 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274F80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274F80 {
    unsigned char pad[2192];
    void Sub_01274F80(FFrame_01274F80& Stack, float* Result);
};
void Target_01274F80::Sub_01274F80(FFrame_01274F80& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x890))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x890);
}

// ----------------------------------------------------------------------------
// Address: 0x01274FC0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01274FC0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01274FC0 {
    unsigned char pad[2192];
    void Sub_01274FC0(FFrame_01274FC0& Stack, float* Result);
};
void Target_01274FC0::Sub_01274FC0(FFrame_01274FC0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x890))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x890);
}

// ----------------------------------------------------------------------------
// Address: 0x012750D0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012750D0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012750D0 {
    unsigned char pad[2192];
    void Sub_012750D0(FFrame_012750D0& Stack, float* Result);
};
void Target_012750D0::Sub_012750D0(FFrame_012750D0& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x890))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0x890);
}

// ----------------------------------------------------------------------------
// Address: 0x01275240 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275240 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275240 {
    unsigned char pad[2220];
    void Sub_01275240(FFrame_01275240& Stack, unsigned int* Result);
};
void Target_01275240::Sub_01275240(FFrame_01275240& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x8ac))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x8ac);
}

// ----------------------------------------------------------------------------
// Address: 0x01275280 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275280 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275280 {
    unsigned char pad[2220];
    void Sub_01275280(FFrame_01275280& Stack, unsigned int* Result);
};
void Target_01275280::Sub_01275280(FFrame_01275280& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x8ac))[0xc / 4](reinterpret_cast<unsigned char*>(this) + 0x8ac);
}

// ----------------------------------------------------------------------------
// Address: 0x012752C0 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012752C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012752C0 {
    unsigned char pad[2220];
    void Sub_012752C0(FFrame_012752C0& Stack, unsigned int* Result);
};
void Target_012752C0::Sub_012752C0(FFrame_012752C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x8ac))[0x10 / 4](reinterpret_cast<unsigned char*>(this) + 0x8ac);
}

// ----------------------------------------------------------------------------
// Address: 0x01275450 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275450 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275450 { void Sub_01275450(FFrame_01275450& Stack, float* Result); };
void Target_01275450::Sub_01275450(FFrame_01275450& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x734 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01275490 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275490 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275490 { void Sub_01275490(FFrame_01275490& Stack, float* Result); };
void Target_01275490::Sub_01275490(FFrame_01275490& Stack, float* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<float(__thiscall***)(void*)>(this))[0x738 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x012754D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120aa20(...);
extern int __cdecl Sub_0120c030(...);
int __cdecl Sub_012754D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfac0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120aa20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0120c030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01275770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120ad20(...);
extern int __cdecl Sub_0120c190(...);
int __cdecl Sub_01275770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfaf8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120ad20(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0120c190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01275960 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11db270(...);

struct FFrame_01275960 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275960 {
    void Sub_01275960(FFrame_01275960& Stack, unsigned int* Result);
    unsigned int Sub_11db270(unsigned long v);
};
void Target_01275960::Sub_01275960(FFrame_01275960& Stack, unsigned int* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11db270(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012759C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203040(...);
extern int __cdecl Sub_011db210(...);
int __cdecl Sub_012759C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfb40);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203040(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011db210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012759F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01201780(...);
extern int __cdecl Sub_011d7cd0(...);
int __cdecl Sub_012759F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfaec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01201780(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01275A20 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01204BD0(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01204BD0(float); };
void __fastcall Sub_01275A20(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01204BD0(f);
}

// ----------------------------------------------------------------------------
// Address: 0x01275AB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011debe0(...);
extern int __cdecl Sub_011d7e30(...);
int __cdecl Sub_01275AB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfafc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011debe0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d7e30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01275B30 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275B30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275B30 { void Sub_01275B30(FFrame_01275B30& Stack, unsigned int* Result); };
void Target_01275B30::Sub_01275B30(FFrame_01275B30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x55c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01275B70 | Size: 140 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01210120(...);
void __cdecl Sub_01210120(int, int, int, int);
struct _FF68_01242C90 { BYTE pad[0x14]; void* Obj; BYTE* Code; void __thiscall Sub_00583770(void*, void*); };
struct _H01242C90 { void __thiscall Sub_01275B70(_FF68_01242C90& Stack, void* Result); };
void __thiscall _H01242C90::Sub_01275B70(_FF68_01242C90& Stack, void* Result) {
    int a0 = 0;
    Stack.Sub_00583770(Stack.Obj, &a0);
    int a1 = 0;
    Stack.Sub_00583770(Stack.Obj, &a1);
    int a2 = 0;
    Stack.Sub_00583770(Stack.Obj, &a2);
    int a3 = 0;
    Stack.Sub_00583770(Stack.Obj, &a3);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Sub_00583770(Stack.Obj, 0);
    Sub_01210120(a0, a1, a2, a3);
}

// ----------------------------------------------------------------------------
// Address: 0x01275C00 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, DWORD*); };
extern int __cdecl Sub_012101E0(...);
void __stdcall Sub_01275C00(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_012101E0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01275C50 | Size: 73 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, DWORD*); };
extern int __cdecl Sub_01210210(...);
void __stdcall Sub_01275C50(BYTE* Stack, DWORD* Result) {
    DWORD v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &v);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    Sub_01210210(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01275E80 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011FA600(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_011FA600(DWORD*); };
void __fastcall Sub_01275E80(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_011FA600(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01275F30 | Size: 58 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275F30 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01275F30 {
    unsigned char pad[392];
    void Sub_01275F30(FFrame_01275F30& Stack, unsigned int* Result);
};
void Target_01275F30::Sub_01275F30(FFrame_01275F30& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x188))[8 / 4](reinterpret_cast<unsigned char*>(this) + 0x188);
}

// ----------------------------------------------------------------------------
// Address: 0x01275F70 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275F70 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01275F70 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6();

    virtual void vf(unsigned int p);
};
struct Target_01275F70 {
    unsigned char pad[0x188];
    Holder_01275F70 holder;
    void Sub_01275F70(FFrame_01275F70& Stack, void* Result);
};
void Target_01275F70::Sub_01275F70(FFrame_01275F70& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01275FD0 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01275FD0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01275FD0 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();

    virtual void vf(unsigned int p);
};
struct Target_01275FD0 {
    unsigned char pad[0x188];
    Holder_01275FD0 holder;
    void Sub_01275FD0(FFrame_01275FD0& Stack, void* Result);
};
void Target_01275FD0::Sub_01275FD0(FFrame_01275FD0& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01276030 | Size: 86 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276030 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Holder_01276030 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8();

    virtual void vf(unsigned int p);
};
struct Target_01276030 {
    unsigned char pad[0x188];
    Holder_01276030 holder;
    void Sub_01276030(FFrame_01276030& Stack, void* Result);
};
void Target_01276030::Sub_01276030(FFrame_01276030& Stack, void* Result) {
    unsigned int v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    holder.vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01276090 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276090 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01276090 { unsigned int a; unsigned int b; };
struct Obj_01276090 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual Pair8_01276090* Method(Pair8_01276090* out);
};
struct Target_01276090 {
    char pad[0x188];
    Obj_01276090 sub;
    void Sub_01276090(FFrame_01276090& Stack, unsigned int* Result);
};
void Target_01276090::Sub_01276090(FFrame_01276090& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01276090 tmp;
    Pair8_01276090* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x012760E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01203f60(...);
extern int __cdecl Sub_011ddf10(...);
int __cdecl Sub_012760E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01203f60(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011ddf10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276110 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010d8a50(...);
extern int __cdecl Sub_010d5fd0(...);
int __cdecl Sub_01276110()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdccc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010d8a50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d5fd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276140 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010d8c90(...);
extern int __cdecl Sub_010d60f0(...);
int __cdecl Sub_01276140()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010d8c90(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d60f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276170 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010d8b10(...);
extern int __cdecl Sub_010d6030(...);
int __cdecl Sub_01276170()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010d8b10(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d6030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012761A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010d8bd0(...);
extern int __cdecl Sub_010d6090(...);
int __cdecl Sub_012761A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010d8bd0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d6090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012761D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010ffeb0(...);
extern int __cdecl Sub_010d5f70(...);
int __cdecl Sub_012761D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010ffeb0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d5f70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276200 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01003c90(...);
extern int __cdecl Sub_00fc8eb0(...);
int __cdecl Sub_01276200()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc868);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01003c90(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc8eb0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276230 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01019600(...);
extern int __cdecl Sub_0100d2b0(...);
int __cdecl Sub_01276230()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd04);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01019600(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d2b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276260 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041c40(...);
extern int __cdecl Sub_0100cfd0(...);
int __cdecl Sub_01276260()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accce8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041c40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100cfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276290 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01040e00(...);
extern int __cdecl Sub_0100bfa0(...);
int __cdecl Sub_01276290()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc90);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01040e00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100bfa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012762C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01040ec0(...);
extern int __cdecl Sub_0100c100(...);
int __cdecl Sub_012762C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accc94);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01040ec0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012762F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041a00(...);
extern int __cdecl Sub_0100c9a0(...);
int __cdecl Sub_012762F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccd8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041a00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c9a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01042000(...);
extern int __cdecl Sub_0100d250(...);
int __cdecl Sub_01276320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd00);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01042000(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d250();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041b80(...);
extern int __cdecl Sub_0100cc50(...);
int __cdecl Sub_01276350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accce0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041b80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100cc50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d0d0(...);
extern int __cdecl Sub_0100c900(...);
int __cdecl Sub_01276380() {
    int dwValue = *reinterpret_cast<int*>(0x1acccd4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0104d0d0("WillowGame");
    *reinterpret_cast<int*>(0x1acccd4) = dwResult;
    Sub_0100c900();
    return *reinterpret_cast<int*>(0x1acccd4);
}

// ----------------------------------------------------------------------------
// Address: 0x012763E0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012763E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012763E0 {
    INT Impl_012763E0();
    void Sub_012763E0(FFrame_012763E0& Stack, void* Result);
};

void Target_012763E0::Sub_012763E0(FFrame_012763E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012763E0::Impl_012763E0();
}

void __fastcall Sub_012763E0(void* this_ptr, void* _edx) {
    FFrame_012763E0* Stack = reinterpret_cast<FFrame_012763E0*>(this_ptr);
    Target_012763E0* Target = reinterpret_cast<Target_012763E0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012763E0();
}

// ----------------------------------------------------------------------------
// Address: 0x012764B0 | Size: 70 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012764B0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_012764B0 { unsigned int a; unsigned int b; };
struct Target_012764B0 { void Sub_012764B0(FFrame_012764B0& Stack, unsigned int* Result); };
void Target_012764B0::Sub_012764B0(FFrame_012764B0& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_012764B0 tmp;
    Pair8_012764B0* r = reinterpret_cast<Pair8_012764B0*(__thiscall*)(void*, Pair8_012764B0*)>((*reinterpret_cast<void***>(this))[0x244 / 4])(this, &tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01276690 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0104d3d0(...);
extern int __cdecl Sub_0104e320(...);
int __cdecl Sub_01276690()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accda8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0104d3d0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0104e320();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012766C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041dc0(...);
extern int __cdecl Sub_0100d090(...);
int __cdecl Sub_012766C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccf0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041dc0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d090();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012766F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041640(...);
extern int __cdecl Sub_0100c780(...);
int __cdecl Sub_012766F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ACCCC0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041640(reinterpret_cast<const wchar_t*>(0x1662D48));
        *g_ptr = eax;
        Sub_0100c780();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041d00(...);
extern int __cdecl Sub_0100d030(...);
int __cdecl Sub_01276720()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041d00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100d030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041040(...);
extern int __cdecl Sub_0100c310(...);
int __cdecl Sub_01276750()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accca0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041040(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c310();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041100(...);
extern int __cdecl Sub_0100c370(...);
int __cdecl Sub_01276780()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accca4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041100(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c370();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012767B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041940(...);
extern int __cdecl Sub_01044800(...);
int __cdecl Sub_012767B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041940(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01044800();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012767E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041280(...);
extern int __cdecl Sub_0100c430(...);
int __cdecl Sub_012767E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041280(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041580(...);
extern int __cdecl Sub_0100c720(...);
int __cdecl Sub_01276810()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041580(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c720();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041340(...);
extern int __cdecl Sub_0100c490(...);
int __cdecl Sub_01276840()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041340(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c490();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041ac0(...);
extern int __cdecl Sub_0100ca40(...);
int __cdecl Sub_01276870()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041ac0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100ca40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012768A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01041400(...);
extern int __cdecl Sub_0100c4f0(...);
int __cdecl Sub_012768A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccb4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01041400(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c4f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276980 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010414c0(...);
extern int __cdecl Sub_0100c680(...);
int __cdecl Sub_01276980()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccb8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010414c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c680();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276A10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_010417c0(...);
extern int __cdecl Sub_0100c840(...);
int __cdecl Sub_01276A10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acccc8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_010417c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100c840();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276AA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bcf80(...);
extern int __cdecl Sub_011c0ee0(...);
int __cdecl Sub_01276AA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace880);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bcf80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011c0ee0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276AD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd400(...);
extern int __cdecl Sub_01198d50(...);
int __cdecl Sub_01276AD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd400(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198d50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276B00 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276B00 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01276B00 { unsigned int a; unsigned int b; };
struct Obj_01276B00 {
    virtual void v0();
    virtual void v1();
    virtual Pair8_01276B00* Method(Pair8_01276B00* out);
};
struct Target_01276B00 {
    char pad[0xcc];
    Obj_01276B00 sub;
    void Sub_01276B00(FFrame_01276B00& Stack, unsigned int* Result);
};
void Target_01276B00::Sub_01276B00(FFrame_01276B00& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01276B00 tmp;
    Pair8_01276B00* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01276C00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276C00 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01276C00 {
    unsigned char pad[204];
    void Sub_01276C00(FFrame_01276C00& Stack, void* Result);
};

void Target_01276C00::Sub_01276C00(FFrame_01276C00& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0xcc))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0xcc);
}

// ----------------------------------------------------------------------------
// Address: 0x01276C40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276C40 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01276C40 {
    unsigned char pad[204];
    void Sub_01276C40(FFrame_01276C40& Stack, void* Result);
};

void Target_01276C40::Sub_01276C40(FFrame_01276C40& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0xcc))[0x24 / 4](reinterpret_cast<unsigned char*>(this) + 0xcc);
}

// ----------------------------------------------------------------------------
// Address: 0x01276C80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd280(...);
extern int __cdecl Sub_01198c50(...);
int __cdecl Sub_01276C80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace890);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd280(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198c50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276D10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd1c0(...);
extern int __cdecl Sub_01198bf0(...);
int __cdecl Sub_01276D10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace88c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd1c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198bf0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276D40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd580(...);
extern int __cdecl Sub_011c0fe0(...);
int __cdecl Sub_01276D40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8a0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd580(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011c0fe0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276D70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bcd40(...);
extern int __cdecl Sub_011989f0(...);
int __cdecl Sub_01276D70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace874);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bcd40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011989f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276E90 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01276E90 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01276E90 {
    unsigned char pad[204];
    void Sub_01276E90(FFrame_01276E90& Stack, void* Result);
};

void Target_01276E90::Sub_01276E90(FFrame_01276E90& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0xcc))[0x20 / 4](reinterpret_cast<unsigned char*>(this) + 0xcc);
}

// ----------------------------------------------------------------------------
// Address: 0x01276ED0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011bd100(...);
extern int __cdecl Sub_01198b90(...);
int __cdecl Sub_01276ED0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace888);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011bd100(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198b90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276FB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdc00(...);
extern int __cdecl Sub_01197300(...);
int __cdecl Sub_01276FB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cdc00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01276FE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf880(...);
extern int __cdecl Sub_011982d0(...);
int __cdecl Sub_01276FE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace858);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf880(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011982d0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277010 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cde40(...);
extern int __cdecl Sub_01197420(...);
int __cdecl Sub_01277010()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7c4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cde40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197420();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277040 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdb40(...);
extern int __cdecl Sub_011972a0(...);
int __cdecl Sub_01277040()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cdb40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011972a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277070 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf280(...);
extern int __cdecl Sub_01197fd0(...);
int __cdecl Sub_01277070() {
    int dwValue = *reinterpret_cast<int*>(0x1ace838);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_011cf280("WillowGame");
    *reinterpret_cast<int*>(0x1ace838) = dwResult;
    Sub_01197fd0();
    return *reinterpret_cast<int*>(0x1ace838);
}

// ----------------------------------------------------------------------------
// Address: 0x012770A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce680(...);
extern int __cdecl Sub_011978c0(...);
int __cdecl Sub_012770A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7f0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce680(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011978c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012770D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cea40(...);
extern int __cdecl Sub_01197aa0(...);
int __cdecl Sub_012770D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace804);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cea40(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197aa0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277100 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce980(...);
extern int __cdecl Sub_01197a40(...);
int __cdecl Sub_01277100()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace800);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce980(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197a40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277130 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd9c0(...);
extern int __cdecl Sub_011971e0(...);
int __cdecl Sub_01277130()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd9c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011971e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277160 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce800(...);
extern int __cdecl Sub_01197980(...);
int __cdecl Sub_01277160()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7f8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce800(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277190 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce2c0(...);
extern int __cdecl Sub_011976a0(...);
int __cdecl Sub_01277190()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7dc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce2c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011976a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012771C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd900(...);
extern int __cdecl Sub_011d0d70(...);
int __cdecl Sub_012771C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7a8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd900(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0d70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012771F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd840(...);
extern int __cdecl Sub_011d0cd0(...);
int __cdecl Sub_012771F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7a4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd840(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d0cd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277220 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b260(...);
extern int __cdecl Sub_011ddf70(...);
int __cdecl Sub_01277220()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbbc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b260(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011ddf70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277250 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b320(...);
extern int __cdecl Sub_011ddfd0(...);
int __cdecl Sub_01277250()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbc0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b320(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011ddfd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277280 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce740(...);
extern int __cdecl Sub_01197920(...);
int __cdecl Sub_01277280()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7f4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce740(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197920();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012772B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd600(...);
extern int __cdecl Sub_011970c0(...);
int __cdecl Sub_012772B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace798);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd600(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011970c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012772E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd6c0(...);
extern int __cdecl Sub_01197120(...);
int __cdecl Sub_012772E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace79c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd6c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197120();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277310 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf340(...);
extern int __cdecl Sub_01198030(...);
int __cdecl Sub_01277310()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace83c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf340(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277340 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b3e0(...);
extern int __cdecl Sub_011de030(...);
int __cdecl Sub_01277340()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbc4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b3e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de030();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277370 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf7c0(...);
extern int __cdecl Sub_01198270(...);
int __cdecl Sub_01277370()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace854);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf7c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198270();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012773A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cda80(...);
extern int __cdecl Sub_01197240(...);
int __cdecl Sub_012773A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7b0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cda80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197240();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012773D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0119e7d0(...);
extern int __cdecl Sub_01198390(...);
int __cdecl Sub_012773D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace860);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0119e7d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277400 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0119e710(...);
extern int __cdecl Sub_01197f20(...);
int __cdecl Sub_01277400()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace834);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0119e710(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197f20();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277430 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011124c0(...);
extern int __cdecl Sub_010d3e90(...);
int __cdecl Sub_01277430()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcb0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011124c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3e90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277460 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cee00(...);
extern int __cdecl Sub_01197c80(...);
int __cdecl Sub_01277460()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace818);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cee00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197c80();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277490 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ceec0(...);
extern int __cdecl Sub_01197ce0(...);
int __cdecl Sub_01277490()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace81c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ceec0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197ce0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012774C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011121c0(...);
extern int __cdecl Sub_010d3d10(...);
int __cdecl Sub_012774C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdca0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011121c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3d10();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012774F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cec80(...);
extern int __cdecl Sub_01197bc0(...);
int __cdecl Sub_012774F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace810);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cec80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197bc0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf940(...);
extern int __cdecl Sub_01198330(...);
int __cdecl Sub_01277520()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace85c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf940(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cebc0(...);
extern int __cdecl Sub_01197b60(...);
int __cdecl Sub_01277550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace80c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cebc0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197b60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277580 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce080(...);
extern int __cdecl Sub_01197540(...);
int __cdecl Sub_01277580()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce080(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197540();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277610 | Size: 42 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
extern int __cdecl Sub_00F86040(...);
void __stdcall Sub_01277610(BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *Result = Sub_00F86040();
}

// ----------------------------------------------------------------------------
// Address: 0x01277640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7bc50(...);
extern int __cdecl Sub_00f43100(...);
int __cdecl Sub_01277640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc314);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7bc50(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f43100();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7bd10(...);
extern int __cdecl Sub_00f43160(...);
int __cdecl Sub_01277670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x01acc318);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7bd10(reinterpret_cast<const wchar_t*>(0x01662d48));
        *g_ptr = eax;
        Sub_00f43160();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012776A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112280(...);
extern int __cdecl Sub_010d3d70(...);
int __cdecl Sub_012776A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdca4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112280(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3d70();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277770 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d25a0(...);
extern int __cdecl Sub_01197da0(...);
int __cdecl Sub_01277770()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace824);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d25a0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197da0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012777A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf040(...);
extern int __cdecl Sub_01197e00(...);
int __cdecl Sub_012777A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace828);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf040(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197e00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012777D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112340(...);
extern int __cdecl Sub_010d3dd0(...);
int __cdecl Sub_012777D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdca8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112340(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3dd0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277800 | Size: 89 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01192440(...);

struct FFrame_01277800 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01277800 {
    void Sub_01277800(FFrame_01277800& Stack, void* Result);
    void Sub_01192440(unsigned int a0, unsigned int a1);
};
void Target_01277800::Sub_01277800(FFrame_01277800& Stack, void* Result) {
    unsigned long args[2] = {0, 0};
    Stack.Step(Stack.Object, args);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_01192440(args[0], args[1]);
}

// ----------------------------------------------------------------------------
// Address: 0x01277860 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01192460(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_01192460(DWORD*); };
void __fastcall Sub_01277860(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_01192460(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x012778B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce380(...);
extern int __cdecl Sub_01197700(...);
int __cdecl Sub_012778B0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7e0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce380(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197700();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012778E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdf00(...);
extern int __cdecl Sub_01197480(...);
int __cdecl Sub_012778E0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7c8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cdf00(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197480();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277910 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdfc0(...);
extern int __cdecl Sub_011974e0(...);
int __cdecl Sub_01277910()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7cc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cdfc0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011974e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277940 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdcc0(...);
extern int __cdecl Sub_01197360(...);
int __cdecl Sub_01277940() {
    int* const g_ptr = reinterpret_cast<int*>(0x01ace7bc);
    int eax = *g_ptr;
    if (eax == 0) {
        eax = Sub_011cdcc0(reinterpret_cast<const wchar_t*>(0x01662d48));
        *g_ptr = eax;
        Sub_01197360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277970 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf100(...);
extern int __cdecl Sub_01197e60(...);
int __cdecl Sub_01277970()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace82c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf100(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197e60();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012779A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cdd80(...);
extern int __cdecl Sub_011973c0(...);
int __cdecl Sub_012779A0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7c0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cdd80(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011973c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012779D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf4c0(...);
extern int __cdecl Sub_011980f0(...);
int __cdecl Sub_012779D0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace844);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf4c0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011980f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277A00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b620(...);
extern int __cdecl Sub_011de330(...);
int __cdecl Sub_01277A00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbdc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b620(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de330();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277A30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cd540(...);
extern int __cdecl Sub_01197060(...);
int __cdecl Sub_01277A30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace794);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cd540(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197060();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277A60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b6e0(...);
extern int __cdecl Sub_011de390(...);
int __cdecl Sub_01277A60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbe0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b6e0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de390();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277A90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b7a0(...);
extern int __cdecl Sub_011de430(...);
int __cdecl Sub_01277A90()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbe4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b7a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de430();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277AC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce5c0(...);
extern int __cdecl Sub_01197860(...);
int __cdecl Sub_01277AC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7ec);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce5c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197860();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277AF0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7bdd0(...);
extern int __cdecl Sub_00f431c0(...);
int __cdecl Sub_01277AF0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc31c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7bdd0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f431c0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277B20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01112400(...);
extern int __cdecl Sub_010d3e30(...);
int __cdecl Sub_01277B20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acdcac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_01112400(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_010d3e30();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277B50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf640(...);
extern int __cdecl Sub_011981b0(...);
int __cdecl Sub_01277B50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace84c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf640(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011981b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277B80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf580(...);
extern int __cdecl Sub_01198150(...);
int __cdecl Sub_01277B80()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace848);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf580(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198150();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277BB0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cef80(...);
extern int __cdecl Sub_01197d40(...);
int __cdecl Sub_01277BB0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace820);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cef80(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197d40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277BE0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f7bf50(...);
extern int __cdecl Sub_00f43280(...);
int __cdecl Sub_01277BE0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc324);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f7bf50(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f43280();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277C10 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce140(...);
extern int __cdecl Sub_011975a0(...);
int __cdecl Sub_01277C10()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7d4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce140(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011975a0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277C40 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce200(...);
extern int __cdecl Sub_01197640(...);
int __cdecl Sub_01277C40()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7d8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce200(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197640();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277C70 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011cf700(...);
extern int __cdecl Sub_01198210(...);
int __cdecl Sub_01277C70()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace850);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011cf700(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01198210();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277CA0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce8c0(...);
extern int __cdecl Sub_011979e0(...);
int __cdecl Sub_01277CA0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7fc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce8c0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011979e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277CD0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0120b560(...);
extern int __cdecl Sub_011de190(...);
int __cdecl Sub_01277CD0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acfbd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0120b560(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011de190();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277D00 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011ce500(...);
extern int __cdecl Sub_01197800(...);
int __cdecl Sub_01277D00()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace7e8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011ce500(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_01197800();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277D30 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd1350(...);
extern int __cdecl Sub_00fc96f0(...);
int __cdecl Sub_01277D30()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8bc);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd1350(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc96f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277D60 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd1290(...);
extern int __cdecl Sub_00fc9650(...);
int __cdecl Sub_01277D60()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8b8);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd1290(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9650();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277D90 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd1110(...);
extern int __cdecl Sub_00fc9590(...);
DWORD __cdecl Sub_01277D90() {
    DWORD dwValue = *reinterpret_cast<DWORD*>(0x1acc8b0);
    if (dwValue != 0) {
        return dwValue;
    }
    DWORD dwResult = Sub_00fd1110(L"WillowGame");
    *reinterpret_cast<DWORD*>(0x1acc8b0) = dwResult;
    Sub_00fc9590();
    return *reinterpret_cast<DWORD*>(0x1acc8b0);
}

// ----------------------------------------------------------------------------
// Address: 0x01277DC0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef970(...);
extern int __cdecl Sub_00fc9410(...);
int __cdecl Sub_01277DC0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc89c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fef970(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9410();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01277DF0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fd1590(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01277DF0 { void Sub_fd1590(unsigned long); };
void __fastcall Sub_01277DF0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01277DF0*>(self)->Sub_fd1590(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01277E40 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1003d50(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01277E40 { void Sub_1003d50(unsigned long); };
void __fastcall Sub_01277E40(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01277E40*>(self)->Sub_1003d50(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01277E90 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_1003dc0(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO01277E90 { void Sub_1003dc0(unsigned long); };
void __fastcall Sub_01277E90(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO01277E90*>(self)->Sub_1003dc0(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01278320 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd11d0(...);
extern int __cdecl Sub_00fc95f0(...);
int __cdecl Sub_01278320()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8b4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd11d0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc95f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278350 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0f90(...);
extern int __cdecl Sub_00fc93b0(...);
int __cdecl Sub_01278350()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc898);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0f90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc93b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278380 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd1050(...);
extern int __cdecl Sub_00fc9530(...);
int __cdecl Sub_01278380()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc8ac);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd1050(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc9530();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012783B0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012783B0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012783B0 { void Sub_012783B0(FFrame_012783B0& Stack, unsigned int* Result); };
void Target_012783B0::Sub_012783B0(FFrame_012783B0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x15c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01278450 | Size: 97 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01278450 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair_01278450 { int x; int y; };
struct Target_01278450 {
    virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16();
    virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32();
    virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48();
    virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64();
    virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80();
    virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91();
    virtual Pair_01278450 vf(unsigned char v);
    void Sub_01278450(FFrame_01278450& Stack, Pair_01278450* Result);
};
void Target_01278450::Sub_01278450(FFrame_01278450& Stack, Pair_01278450* Result) {
    unsigned char v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = vf(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012784C0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f48c00(...);
extern int __cdecl Sub_00f4e9e0(...);
int __cdecl Sub_012784C0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc258);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f48c00(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e9e0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012784F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f48d60(...);
extern int __cdecl Sub_00f4ea40(...);
int __cdecl Sub_012784F0()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc25c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f48d60(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4ea40();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278520 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f48e20(...);
extern int __cdecl Sub_00f4eaa0(...);
int __cdecl Sub_01278520() {
    int dwValue = *reinterpret_cast<int*>(0x1acc260);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f48e20(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc260) = dwResult;
    Sub_00f4eaa0();
    return *reinterpret_cast<int*>(0x1acc260);
}

// ----------------------------------------------------------------------------
// Address: 0x01278550 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f48a90(...);
extern int __cdecl Sub_00f4e980(...);
int __cdecl Sub_01278550()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc254);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f48a90(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f4e980();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278610 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fd0190(...);
extern int __cdecl Sub_00fc88b0(...);
int __cdecl Sub_01278610()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc84c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00fd0190(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00fc88b0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278640 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f81bf0(...);
extern int __cdecl Sub_00f44d00(...);
int __cdecl Sub_01278640()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1acc40c);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_00f81bf0(reinterpret_cast<const wchar_t*>(0x1662d48));
        *g_ptr = eax;
        Sub_00f44d00();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01278670 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b920(...);
extern int __cdecl Sub_0100de50(...);
int __cdecl Sub_01278670()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd70);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b920(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100de50();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012786A0 | Size: 76 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_fdaf30(...);

extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO012786A0 { void Sub_fdaf30(unsigned long); };
void __fastcall Sub_012786A0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    unsigned long v = 0;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), &v);
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO012786A0*>(self)->Sub_fdaf30(v);
}

// ----------------------------------------------------------------------------
// Address: 0x012786F0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fef4d0(...);
extern int __cdecl Sub_00ff2d90(...);
int __cdecl Sub_012786F0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc848);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00fef4d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc848) = dwResult;
    Sub_00ff2d90();
    return *reinterpret_cast<int*>(0x1acc848);
}

// ----------------------------------------------------------------------------
// Address: 0x01278720 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f46e90(...);
extern int __cdecl Sub_00f40dd0(...);
int __cdecl Sub_01278720() {
    int dwValue = *reinterpret_cast<int*>(0x1acc200);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f46e90(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc200) = dwResult;
    Sub_00f40dd0();
    return *reinterpret_cast<int*>(0x1acc200);
}

// ----------------------------------------------------------------------------
// Address: 0x01278750 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f470d0(...);
extern int __cdecl Sub_00f40f30(...);
int __cdecl Sub_01278750() {
    int dwValue = *reinterpret_cast<int*>(0x1acc20c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f470d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc20c) = dwResult;
    Sub_00f40f30();
    return *reinterpret_cast<int*>(0x1acc20c);
}

// ----------------------------------------------------------------------------
// Address: 0x01278780 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f41110(...);

extern int __cdecl Sub_00f47490(...);
int __cdecl Sub_01278780() {
    int dwValue = *reinterpret_cast<int*>(0x1acc220);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f47490(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc220) = dwResult;
    Sub_00f41110();
    return *reinterpret_cast<int*>(0x1acc220);
}

// ----------------------------------------------------------------------------
// Address: 0x012787B0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f473d0(...);
extern int __cdecl Sub_00f410b0(...);
int __cdecl Sub_012787B0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc21c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f473d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc21c) = dwResult;
    Sub_00f410b0();
    return *reinterpret_cast<int*>(0x1acc21c);
}

// ----------------------------------------------------------------------------
// Address: 0x012787E0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f46d10(...);
extern int __cdecl Sub_00f40d10(...);
int __cdecl Sub_012787E0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc1f8);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f46d10(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc1f8) = dwResult;
    Sub_00f40d10();
    return *reinterpret_cast<int*>(0x1acc1f8);
}

// ----------------------------------------------------------------------------
// Address: 0x01278810 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f46c50(...);
extern int __cdecl Sub_00f40cb0(...);
int __cdecl Sub_01278810() {
    int dwValue = *reinterpret_cast<int*>(0x1acc1f4);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f46c50(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc1f4) = dwResult;
    Sub_00f40cb0();
    return *reinterpret_cast<int*>(0x1acc1f4);
}

// ----------------------------------------------------------------------------
// Address: 0x01278840 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f46f50(...);
extern int __cdecl Sub_00f40e70(...);
int __cdecl Sub_01278840() {
    int dwValue = *reinterpret_cast<int*>(0x1acc204);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f46f50(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc204) = dwResult;
    Sub_00f40e70();
    return *reinterpret_cast<int*>(0x1acc204);
}

// ----------------------------------------------------------------------------
// Address: 0x01278870 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47010(...);
extern int __cdecl Sub_00f40ed0(...);
int __cdecl Sub_01278870() {
    int dwValue = *reinterpret_cast<int*>(0x1acc208);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f47010(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc208) = dwResult;
    Sub_00f40ed0();
    return *reinterpret_cast<int*>(0x1acc208);
}

// ----------------------------------------------------------------------------
// Address: 0x012788A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47190(...);
extern int __cdecl Sub_00f40f90(...);
int __cdecl Sub_012788A0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc210);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f47190(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc210) = dwResult;
    Sub_00f40f90();
    return *reinterpret_cast<int*>(0x1acc210);
}

// ----------------------------------------------------------------------------
// Address: 0x012788D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47310(...);
extern int __cdecl Sub_00f41050(...);
int __cdecl Sub_012788D0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc218);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f47310(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc218) = dwResult;
    Sub_00f41050();
    return *reinterpret_cast<int*>(0x1acc218);
}

// ----------------------------------------------------------------------------
// Address: 0x01278900 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f46dd0(...);
extern int __cdecl Sub_00f40d70(...);
int __cdecl Sub_01278900() {
    int dwValue = *reinterpret_cast<int*>(0x1acc1fc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f46dd0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc1fc) = dwResult;
    Sub_00f40d70();
    return *reinterpret_cast<int*>(0x1acc1fc);
}

// ----------------------------------------------------------------------------
// Address: 0x01278930 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f47250(...);
extern int __cdecl Sub_00f40ff0(...);
int __cdecl Sub_01278930() {
    int dwValue = *reinterpret_cast<int*>(0x1acc214);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f47250(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc214) = dwResult;
    Sub_00f40ff0();
    return *reinterpret_cast<int*>(0x1acc214);
}

// ----------------------------------------------------------------------------
// Address: 0x01278960 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b020(...);
extern int __cdecl Sub_0100d9d0(...);
int __cdecl Sub_01278960() {
    int dwValue = *reinterpret_cast<int*>(0x1accd40);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_0101b020(L"WillowGame");
    *reinterpret_cast<int*>(0x1accd40) = dwResult;
    Sub_0100d9d0();
    return *reinterpret_cast<int*>(0x1accd40);
}

// ----------------------------------------------------------------------------
// Address: 0x01278990 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101b7a0(...);
extern int __cdecl Sub_0100dd90(...);
int __cdecl Sub_01278990()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accd68);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101b7a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100dd90();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x012789C0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012789C0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012789C0 {
    void Sub_012789C0(FFrame_012789C0& Stack, void* Result);
};

void Target_012789C0::Sub_012789C0(FFrame_012789C0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x27c / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01278A50 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01278A50 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01278A50 { void Sub_01278A50(FFrame_01278A50& Stack, unsigned int* Result); };
void Target_01278A50::Sub_01278A50(FFrame_01278A50& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x284 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01278A90 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012763E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012763E0 {
    INT Impl_012763E0();
    void Sub_012763E0(FFrame_012763E0& Stack, void* Result);
};

void Target_012763E0::Sub_012763E0(FFrame_012763E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012763E0::Impl_012763E0();
}

void __fastcall Sub_01278A90(void* this_ptr, void* _edx) {
    FFrame_012763E0* Stack = reinterpret_cast<FFrame_012763E0*>(this_ptr);
    Target_012763E0* Target = reinterpret_cast<Target_012763E0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012763E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01278AC0 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011D2950(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_011D2950(DWORD*); };
void __fastcall Sub_01278AC0(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_011D2950(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01278B10 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_011D2A50(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_011D2A50(DWORD*); };
void __fastcall Sub_01278B10(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_011D2A50(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x01278C20 | Size: 83 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00F50410(...);

extern unsigned int g_Dword_019dffd4;
struct FFrame { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01278C20 {
    void Sub_01278C20(FFrame& Stack, void* Result);
    void Sub_00F50410(int v);
};
void Target_01278C20::Sub_01278C20(FFrame& Stack, void* Result) {
    g_Dword_019dffd4 &= ~2u;
    int v = -1;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Sub_00F50410(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01278D70 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01278D70 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01278D70 {
    BYTE Impl_01278D70();
    void Sub_01278D70(FFrame_01278D70& Stack, void* Result);
};

void Target_01278D70::Sub_01278D70(FFrame_01278D70& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(BYTE*)Result = Impl_01278D70();
}

// ----------------------------------------------------------------------------
// Address: 0x01278DA0 | Size: 81 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_11d2c10(...);

struct FFrame_01278DA0 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01278DA0 {
    void Sub_01278DA0(FFrame_01278DA0& Stack, unsigned char* Result);
    unsigned char Sub_11d2c10(unsigned long v);
};
void Target_01278DA0::Sub_01278DA0(FFrame_01278DA0& Stack, unsigned char* Result) {
    unsigned long v = 0;
    Stack.Step(Stack.Object, &v);
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    *Result = Sub_11d2c10(v);
}

// ----------------------------------------------------------------------------
// Address: 0x01278E70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01278E70 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_01278E70 { void Sub_01278E70(FFrame_01278E70& Stack, unsigned int* Result); };
void Target_01278E70::Sub_01278E70(FFrame_01278E70& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2a4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01278FB0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
struct _HS { void Sub_00583770(void*, void*); };
void __fastcall Sub_01278FB0(unsigned char* self, void* _edx, unsigned char* Stack, void* Result) {
    (*reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<unsigned char**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    *reinterpret_cast<unsigned int*>(Result) = (*reinterpret_cast<unsigned int (__thiscall***)(void*)>(self))[0x2b0 / 4](self);
}

// ----------------------------------------------------------------------------
// Address: 0x012790F0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012790F0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012790F0 { void Sub_012790F0(FFrame_012790F0& Stack, unsigned int* Result); };
void Target_012790F0::Sub_012790F0(FFrame_012790F0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2bc / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01279130 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279130 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01279130 {
    void Sub_01279130(FFrame_01279130& Stack, void* Result);
};

void Target_01279130::Sub_01279130(FFrame_01279130& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x2c0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01279190 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279190 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01279190 {
    INT Impl_01279190();
    void Sub_01279190(FFrame_01279190& Stack, void* Result);
};

void Target_01279190::Sub_01279190(FFrame_01279190& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_01279190::Impl_01279190();
}

void __fastcall Sub_01279190(void* this_ptr, void* _edx) {
    FFrame_01279190* Stack = reinterpret_cast<FFrame_01279190*>(this_ptr);
    Target_01279190* Target = reinterpret_cast<Target_01279190*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_01279190();
}

// ----------------------------------------------------------------------------
// Address: 0x012791C0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012791C0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_012791C0 { void Sub_012791C0(FFrame_012791C0& Stack, unsigned int* Result); };
void Target_012791C0::Sub_012791C0(FFrame_012791C0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x2c4 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01279260 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012763E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012763E0 {
    INT Impl_012763E0();
    void Sub_012763E0(FFrame_012763E0& Stack, void* Result);
};

void Target_012763E0::Sub_012763E0(FFrame_012763E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012763E0::Impl_012763E0();
}

void __fastcall Sub_01279260(void* this_ptr, void* _edx) {
    FFrame_012763E0* Stack = reinterpret_cast<FFrame_012763E0*>(this_ptr);
    Target_012763E0* Target = reinterpret_cast<Target_012763E0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012763E0();
}

// ----------------------------------------------------------------------------
// Address: 0x01279290 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279290 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01279290 {
    void Sub_01279290(FFrame_01279290& Stack, void* Result);
};

void Target_01279290::Sub_01279290(FFrame_01279290& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x194 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x01279430 | Size: 65 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_0103F800(...);
struct _HS { void Sub_00583770(void*, void*); };
struct _HO779980 { DWORD* Sub_0103F800(DWORD*); };
void __fastcall Sub_01279430(BYTE* self, void* _edx, BYTE* Stack, DWORD* Result) {
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    DWORD tmp[2];
    DWORD* r = reinterpret_cast<_HO779980*>(self)->Sub_0103F800(tmp);
    Result[0] = r[0];
    Result[1] = r[1];
}

// ----------------------------------------------------------------------------
// Address: 0x012796A0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00fcb670(...);

extern int __cdecl Sub_010024d0(...);
int __cdecl Sub_012796A0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc988);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_010024d0(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc988) = dwResult;
    Sub_00fcb670();
    return *reinterpret_cast<int*>(0x1acc988);
}

// ----------------------------------------------------------------------------
// Address: 0x012796D0 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_01002590(...);
extern int __cdecl Sub_01004190(...);
int __cdecl Sub_012796D0() {
    int dwValue = *reinterpret_cast<int*>(0x1acc98c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_01002590(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc98c) = dwResult;
    Sub_01004190();
    return *reinterpret_cast<int*>(0x1acc98c);
}

// ----------------------------------------------------------------------------
// Address: 0x01279700 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d0370(...);
extern int __cdecl Sub_011d1210(...);
int __cdecl Sub_01279700() {
    int dwValue = *reinterpret_cast<int*>(0x1ace8dc);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_011d0370(L"WillowGame");
    *reinterpret_cast<int*>(0x1ace8dc) = dwResult;
    Sub_011d1210();
    return *reinterpret_cast<int*>(0x1ace8dc);
}

// ----------------------------------------------------------------------------
// Address: 0x01279790 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_011d01f0(...);
extern int __cdecl Sub_011d10f0(...);
int __cdecl Sub_01279790()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1ace8d0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_011d01f0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_011d10f0();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x01279BE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279BE0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01279BE0 {
    unsigned char pad[476];
    void Sub_01279BE0(FFrame_01279BE0& Stack, void* Result);
};

void Target_01279BE0::Sub_01279BE0(FFrame_01279BE0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1dc))[0x18 / 4](reinterpret_cast<unsigned char*>(this) + 0x1dc);
}

// ----------------------------------------------------------------------------
// Address: 0x01279C20 | Size: 75 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279C20 { void* vtbl; unsigned char pad1[0x10]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Pair8_01279C20 { unsigned int a; unsigned int b; };
struct Obj_01279C20 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual Pair8_01279C20* Method(Pair8_01279C20* out);
};
struct Target_01279C20 {
    char pad[0x1dc];
    Obj_01279C20 sub;
    void Sub_01279C20(FFrame_01279C20& Stack, unsigned int* Result);
};
void Target_01279C20::Sub_01279C20(FFrame_01279C20& Stack, unsigned int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x41) Stack.Step(Stack.Object, 0);
    Pair8_01279C20 tmp;
    Pair8_01279C20* r = sub.Method(&tmp);
    Result[0] = r->a;
    Result[1] = r->b;
}

// ----------------------------------------------------------------------------
// Address: 0x01279C70 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_01279C70 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_01279C70 {
    unsigned char pad[476];
    void Sub_01279C70(FFrame_01279C70& Stack, void* Result);
};

void Target_01279C70::Sub_01279C70(FFrame_01279C70& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(reinterpret_cast<unsigned char*>(this) + 0x1dc))[0x1c / 4](reinterpret_cast<unsigned char*>(this) + 0x1dc);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AA80 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00f73590(...);extern int __cdecl Sub_00f43400(...);
int __cdecl Sub_0127AA80() {
    int dwValue = *reinterpret_cast<int*>(0x1acc32c);
    if (dwValue != 0) {
        return dwValue;
    }
    int dwResult = Sub_00f73590(L"WillowGame");
    *reinterpret_cast<int*>(0x1acc32c) = dwResult;
    Sub_00f43400();
    return *reinterpret_cast<int*>(0x1acc32c);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AAB0 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AAB0 {
    void* vtbl;
    unsigned char pad1[16];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127AAB0 {
    void Sub_0127AAB0(FFrame_0127AAB0& Stack, void* Result);
};

void Target_0127AAB0::Sub_0127AAB0(FFrame_0127AAB0& Stack, void* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    (*reinterpret_cast<void(__thiscall***)(void*)>(this))[0x198 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AC20 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101c8a0(...);
extern int __cdecl Sub_0100f300(...);
int __cdecl Sub_0127AC20()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdd0);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101c8a0(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f300();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127AC50 | Size: 38 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_0101c960(...);
extern int __cdecl Sub_0100f360(...);
int __cdecl Sub_0127AC50()
{
    int* const g_ptr = reinterpret_cast<int*>(0x1accdd4);
    int eax = *g_ptr;
    if (eax == 0)
    {
        eax = Sub_0101c960(reinterpret_cast<const char*>(0x1662d48));
        *g_ptr = eax;
        Sub_0100f360();
        eax = *g_ptr;
    }
    return eax;
}

// ----------------------------------------------------------------------------
// Address: 0x0127AC80 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AC80 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127AC80 { void Sub_0127AC80(FFrame_0127AC80& Stack, unsigned int* Result); };
void Target_0127AC80::Sub_0127AC80(FFrame_0127AC80& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5a8 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127ACC0 | Size: 84 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
extern int __cdecl Sub_00583770(...);
extern int __cdecl Sub_01113C90(...);
struct _HS { void Sub_00583770(void*, float*); };
struct _HO { void Sub_01113C90(float); };
void __fastcall Sub_0127ACC0(BYTE* self, void* _edx, BYTE* Stack, void* Result) {
    float f = 0.0f;
    reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), &f);
    (*reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18))++;
    if (**reinterpret_cast<BYTE**>(reinterpret_cast<BYTE*>(Stack) + 0x18) == 0x41) {
        reinterpret_cast<_HS*>(Stack)->Sub_00583770(*reinterpret_cast<void**>(reinterpret_cast<BYTE*>(Stack) + 0x14), 0);
    }
    reinterpret_cast<_HO*>(self)->Sub_01113C90(f);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AD20 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_012763E0 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_012763E0 {
    INT Impl_012763E0();
    void Sub_012763E0(FFrame_012763E0& Stack, void* Result);
};

void Target_012763E0::Sub_012763E0(FFrame_012763E0& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_012763E0::Impl_012763E0();
}

void __fastcall Sub_0127AD20(void* this_ptr, void* _edx) {
    FFrame_012763E0* Stack = reinterpret_cast<FFrame_012763E0*>(this_ptr);
    Target_012763E0* Target = reinterpret_cast<Target_012763E0*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_012763E0();
}

// ----------------------------------------------------------------------------
// Address: 0x0127AD50 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AD50 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127AD50 {
    INT Impl_0127AD50();
    void Sub_0127AD50(FFrame_0127AD50& Stack, void* Result);
};

void Target_0127AD50::Sub_0127AD50(FFrame_0127AD50& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127AD50::Impl_0127AD50();
}

void __fastcall Sub_0127AD50(void* this_ptr, void* _edx) {
    FFrame_0127AD50* Stack = reinterpret_cast<FFrame_0127AD50*>(this_ptr);
    Target_0127AD50* Target = reinterpret_cast<Target_0127AD50*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127AD50();
}

// ----------------------------------------------------------------------------
// Address: 0x0127AD80 | Size: 48 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AD50 {
    void* vtbl;
    unsigned char pad[0x10];
    void* Object;
    unsigned char* Code;
    void Step(void* Obj, void* Result);
};

struct Target_0127AD50 {
    INT Impl_0127AD50();
    void Sub_0127AD50(FFrame_0127AD50& Stack, void* Result);
};

void Target_0127AD50::Sub_0127AD50(FFrame_0127AD50& Stack, void* Result) {
    ++Stack.Code;
    if (*Stack.Code == 0x41) {
        Stack.Step(Stack.Object, 0);
    }
    *(INT*)Result = Target_0127AD50::Impl_0127AD50();
}

void __fastcall Sub_0127AD80(void* this_ptr, void* _edx) {
    FFrame_0127AD50* Stack = reinterpret_cast<FFrame_0127AD50*>(this_ptr);
    Target_0127AD50* Target = reinterpret_cast<Target_0127AD50*>(Stack);
    
    ++Stack->Code;
    if (*Stack->Code == 0x41) {
        Stack->Step(Stack->Object, 0);
    }
    *(INT*)_edx = Target->Impl_0127AD50();
}

// ----------------------------------------------------------------------------
// Address: 0x0127AE00 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AE00 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127AE00 { void Sub_0127AE00(FFrame_0127AE00& Stack, unsigned int* Result); };
void Target_0127AE00::Sub_0127AE00(FFrame_0127AE00& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5ac / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AE40 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AE40 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127AE40 { void Sub_0127AE40(FFrame_0127AE40& Stack, unsigned int* Result); };
void Target_0127AE40::Sub_0127AE40(FFrame_0127AE40& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5b0 / 4](this);
}

// ----------------------------------------------------------------------------
// Address: 0x0127AEE0 | Size: 53 bytes | Match: 100.0%
// ----------------------------------------------------------------------------
struct FFrame_0127AEE0 { void* vtbl; unsigned char pad1[16]; void* Object; unsigned char* Code; void Step(void* Obj, void* Result); };
struct Target_0127AEE0 { void Sub_0127AEE0(FFrame_0127AEE0& Stack, unsigned int* Result); };
void Target_0127AEE0::Sub_0127AEE0(FFrame_0127AEE0& Stack, unsigned int* Result) {
    if (*(++Stack.Code) == 0x41) Stack.Step(Stack.Object, 0);
    *Result = (*reinterpret_cast<unsigned int(__thiscall***)(void*)>(this))[0x5b8 / 4](this);
}

