#pragma once

#ifndef BL2_DECOMP_WILLOWGAME_H
#define BL2_DECOMP_WILLOWGAME_H

#include "Engine/AActor.h"

enum EElementalDamageType
{
    EDT_None       = 0,
    EDT_Incendiary = 1,
    EDT_Shock      = 2,
    EDT_Corrosive  = 3,
    EDT_Slag       = 4,
    EDT_Explosive  = 5
};

struct FWeaponDefinition
{
    FName BodyPart;
    FName GripPart;
    FName BarrelPart;
    FName SightPart;
    FName StockPart;
    FName ElementPart;
    FName AccessoryPart;
    FName MaterialPart;
};

struct FWeaponStatModifiers
{
    FLOAT DamageModifier;
    FLOAT FireRateModifier;
    FLOAT ReloadSpeedModifier;
    FLOAT AccuracyModifier;
    FLOAT RecoilModifier;
    INT   MagazineCapacityModifier;
};

class WillowWeaponPawn : public AActor
{
public:
    INT WeaponSeed;
    FWeaponDefinition Definition;
    FWeaponStatModifiers CachedModifiers;
    EElementalDamageType ElementalType;

    void GenerateWeaponParts(INT seed, FWeaponDefinition* def);
    void CalculateStatModifiers(FWeaponStatModifiers* outModifiers);
    EElementalDamageType GetElementalDamageType() const;
};

class WillowPlayerController : public AActor
{
public:
    FLOAT BleedoutRemaining;
    FLOAT BleedoutDuration;
    BOOL  bIsInFightForYourLife;
    INT   RespawnCost;

    void EnterFightForYourLife(FLOAT bleedoutTime);
    void TriggerSecondWind(AActor* killedEnemy);
    void RespawnAtNewUStation(void* station);
};

namespace WillowCombat
{
    FLOAT CalculateDamage(AActor* target, AActor* instigator, FLOAT baseDamage, INT damageType);
    FLOAT CalculateCriticalHitMultiplier(AActor* target, const FHitResult& hitInfo);
    BOOL  ApplyDamageStatusEffect(AActor* target, INT damageType, FLOAT chance, FLOAT duration);
}

class WillowCombatLogic
{
public:
    BYTE pad_0x00[0x50];
    INT Field_0x50;
    union { INT Field_0x54; INT field_54; INT unk_054; };
    union { INT Field_0x58; INT field_58; INT unk_058; };
    union { INT Field_0x5C; INT field_5c; INT unk_05c; };
    union { INT Field_0x60; INT field_60; INT unk_060; };
    union { INT Field_0x64; INT field_64; INT unk_064; };
    union { INT Field_0x68; INT field_68; INT unk_068; };
    union { INT Field_0x6C; INT field_6c; INT unk_06c; };
    union { INT Field_0x70; INT field_70; INT unk_070; };
    union { INT Field_0x74; INT field_74; INT unk_074; };
    union { INT Field_0x78; INT field_78; INT unk_078; };
    union { INT Field_0x7C; INT field_7c; INT unk_07c; };
    union { INT Field_0x80; INT field_80; INT unk_080; };
    union { INT Field_0x84; INT field_84; INT unk_084; };
    union { INT Field_0x88; INT field_88; INT unk_088; };
    union { INT Field_0x8C; INT field_8c; INT unk_08c; };
    union { INT Field_0x90; INT field_90; INT unk_090; };
    union { INT Field_0x94; INT field_94; INT unk_094; };
    union { INT Field_0x98; INT field_98; INT unk_098; };
    union { INT Field_0x9C; INT field_9c; INT unk_09c; };
    union { INT Field_0xA0; INT field_a0; INT unk_0a0; };
    union { INT Field_0xA4; INT field_a4; INT unk_0a4; };
    union { INT Field_0xA8; INT field_a8; INT unk_0a8; };
    union { INT Field_0xAC; INT field_ac; INT unk_0ac; };
    union { INT Field_0xB0; INT field_b0; INT unk_0b0; };
    union { INT Field_0xB4; INT field_b4; INT unk_0b4; };
    union { INT Field_0xB8; INT field_b8; INT unk_0b8; };
    union { INT Field_0xBC; INT field_bc; INT unk_0bc; };
    union { INT Field_0xC0; INT field_c0; INT unk_0c0; };
    union { INT Field_0xC4; INT field_c4; INT unk_0c4; };
    union { INT Field_0xC8; INT field_c8; INT unk_0c8; };
    union { INT Field_0xCC; INT field_cc; INT unk_0cc; };
    union { INT Field_0xD0; INT field_d0; INT unk_0d0; };
    union { INT Field_0xD4; INT field_d4; INT unk_0d4; };
    union { INT Field_0xD8; INT field_d8; INT unk_0d8; };
    union { INT Field_0xDC; INT field_dc; INT unk_0dc; };
    union { INT Field_0xE0; INT field_e0; INT unk_0e0; };
    union { INT Field_0xE4; INT field_e4; INT unk_0e4; };
    union { INT Field_0xE8; INT field_e8; INT unk_0e8; };
    union { INT Field_0xEC; INT field_ec; INT unk_0ec; };
    union { INT Field_0xF0; INT field_f0; INT unk_0f0; };
    union { INT Field_0xF4; INT field_f4; INT unk_0f4; };
    union { INT Field_0xF8; INT field_f8; INT unk_0f8; };
    union { INT Field_0xFC; INT field_fc; INT unk_0fc; };
    union { INT Field_0x100; INT field_100; INT unk_100; };
    union { INT Field_0x104; INT field_104; INT unk_104; };
    union { INT Field_0x108; INT field_108; INT unk_108; };
    union { INT Field_0x10C; INT field_10c; INT unk_10c; };
    union { INT Field_0x110; INT field_110; INT unk_110; };
    union { INT Field_0x114; INT field_114; INT unk_114; };
    union { INT Field_0x118; INT field_118; INT unk_118; };
    union { INT Field_0x11C; INT field_11c; INT unk_11c; };
    union { INT Field_0x120; INT field_120; INT unk_120; };
    union { INT Field_0x124; INT field_124; INT unk_124; };
    union { INT Field_0x128; INT field_128; INT unk_128; };
    union { INT Field_0x12C; INT field_12c; INT unk_12c; };
    union { INT Field_0x130; INT field_130; INT unk_130; };
    union { INT Field_0x134; INT field_134; INT unk_134; };
    union { INT Field_0x138; INT field_138; INT unk_138; };
    union { INT Field_0x13C; INT field_13c; INT unk_13c; };
    union { INT Field_0x140; INT field_140; INT unk_140; };
    union { INT Field_0x144; INT field_144; INT unk_144; };
    union { INT Field_0x148; INT field_148; INT unk_148; };
    union { INT Field_0x14C; INT field_14c; INT unk_14c; };
    union { INT Field_0x150; INT field_150; INT unk_150; };
    union { INT Field_0x154; INT field_154; INT unk_154; };
    union { INT Field_0x158; INT field_158; INT unk_158; };
    union { INT Field_0x15C; INT field_15c; INT unk_15c; };
    union { INT Field_0x160; INT field_160; INT unk_160; };
    union { INT Field_0x164; INT field_164; INT unk_164; };
    union { INT Field_0x168; INT field_168; INT unk_168; };
    union { INT Field_0x16C; INT field_16c; INT unk_16c; };
    union { INT Field_0x170; INT field_170; INT unk_170; };
    union { INT Field_0x174; INT field_174; INT unk_174; };
    union { INT Field_0x178; INT field_178; INT unk_178; };
    union { INT Field_0x17C; INT field_17c; INT unk_17c; };
    union { INT Field_0x180; INT field_180; INT unk_180; };
    union { INT Field_0x184; INT field_184; INT unk_184; };
    union { INT Field_0x188; INT field_188; INT unk_188; };
    union { INT Field_0x18C; INT field_18c; INT unk_18c; };
    union { INT Field_0x190; INT field_190; INT unk_190; };
    union { INT Field_0x194; INT field_194; INT unk_194; };
    union { INT Field_0x198; INT field_198; INT unk_198; };
    union { INT Field_0x19C; INT field_19c; INT unk_19c; };
    union { INT Field_0x1A0; INT field_1a0; INT unk_1a0; };
    union { INT Field_0x1A4; INT field_1a4; INT unk_1a4; };
    union { INT Field_0x1A8; INT field_1a8; INT unk_1a8; };
    union { INT Field_0x1AC; INT field_1ac; INT unk_1ac; };
    union { INT Field_0x1B0; INT field_1b0; INT unk_1b0; };
    union { INT Field_0x1B4; INT field_1b4; INT unk_1b4; };
    union { INT Field_0x1B8; INT field_1b8; INT unk_1b8; };
    union { INT Field_0x1BC; INT field_1bc; INT unk_1bc; };
    union { INT Field_0x1C0; INT field_1c0; INT unk_1c0; };
    union { INT Field_0x1C4; INT field_1c4; INT unk_1c4; };
    union { INT Field_0x1C8; INT field_1c8; INT unk_1c8; };
    union { INT Field_0x1CC; INT field_1cc; INT unk_1cc; };
    union { INT Field_0x1D0; INT field_1d0; INT unk_1d0; };
    union { INT Field_0x1D4; INT field_1d4; INT unk_1d4; };
    union { INT Field_0x1D8; INT field_1d8; INT unk_1d8; };
    union { INT Field_0x1DC; INT field_1dc; INT unk_1dc; };
    union { INT Field_0x1E0; INT field_1e0; INT unk_1e0; };
    union { INT Field_0x1E4; INT field_1e4; INT unk_1e4; };
    union { INT Field_0x1E8; INT field_1e8; INT unk_1e8; };
    union { INT Field_0x1EC; INT field_1ec; INT unk_1ec; };
    union { INT Field_0x1F0; INT field_1f0; INT unk_1f0; };
    union { INT Field_0x1F4; INT field_1f4; INT unk_1f4; };
    union { INT Field_0x1F8; INT field_1f8; INT unk_1f8; };
    union { INT Field_0x1FC; INT field_1fc; INT unk_1fc; };


        void Sub_006097B0(void* a1);
    void Sub_00603960();
    void Sub_006059B0();
                static void __cdecl Sub_00603B90(void* a1);
                static void __cdecl Sub_00605B70(void* a1);
    static void __stdcall Sub_00607150(void* a1);
                static void __cdecl Sub_00611610(void* a1);
                static void __cdecl Sub_00611630(void* a1);
                static void __cdecl Sub_00611650(void* a1);
                static void __cdecl Sub_00611670(void* a1);
                static void __cdecl Sub_00611690(void* a1);
                static void __cdecl Sub_006116B0(void* a1);
                static void __cdecl Sub_006116D0(void* a1);
                static void __cdecl Sub_006116F0(void* a1);
                static void __cdecl Sub_00611710(void* a1);
                static void __cdecl Sub_00611730(void* a1);
                static void __cdecl Sub_00611750(void* a1);
                static void __cdecl Sub_00611770(void* a1);
                static void __cdecl Sub_00611790(void* a1);
                static void __cdecl Sub_006117B0(void* a1);
                static void __cdecl Sub_006117D0(void* a1);
                static void __cdecl Sub_006117F0(void* a1);
                static void __cdecl Sub_00611810(void* a1);
                static void __cdecl Sub_00611830(void* a1);
                static void __cdecl Sub_00611850(void* a1);
                static void __cdecl Sub_00611870(void* a1);
                static void __cdecl Sub_00611890(void* a1);
                static void __cdecl Sub_006118B0(void* a1);
                static void __cdecl Sub_006118D0(void* a1);
                static void __cdecl Sub_006118F0(void* a1);
                static void __cdecl Sub_00611910(void* a1);
                static void __cdecl Sub_00611930(void* a1);
                static void __cdecl Sub_00611950(void* a1);
                static void __cdecl Sub_00611970(void* a1);
                static void __cdecl Sub_00611990(void* a1);
                static void __cdecl Sub_006119B0(void* a1);
                static void __cdecl Sub_006119D0(void* a1);
                static void __cdecl Sub_006119F0(void* a1);
                static void __cdecl Sub_00611A10(void* a1);
                static void __cdecl Sub_00611A30(void* a1);
                static void __cdecl Sub_00611A50(void* a1);
                static void __cdecl Sub_00611A70(void* a1);
                static void __cdecl Sub_00611A90(void* a1);
                static void __cdecl Sub_00611AB0(void* a1);
                static void __cdecl Sub_00611AD0(void* a1);
                static void __cdecl Sub_00611AF0(void* a1);
                static void __cdecl Sub_00611B10(void* a1);
                static void __cdecl Sub_00611B30(void* a1);
                static void __cdecl Sub_00611B50(void* a1);
                static void __cdecl Sub_00611B70(void* a1);
                static void __cdecl Sub_00611B90(void* a1);
                static void __cdecl Sub_00611BB0(void* a1);
                static void __cdecl Sub_00611BD0(void* a1);
                static void __cdecl Sub_00611BF0(void* a1);
                static void __cdecl Sub_00611C10(void* a1);
                static void __cdecl Sub_00611C30(void* a1);
                static void __cdecl Sub_00611C50(void* a1);
                static void __cdecl Sub_00611C70(void* a1);
                static void __cdecl Sub_00611C90(void* a1);
                static void __cdecl Sub_00611CB0(void* a1);
                static void __cdecl Sub_00611CD0(void* a1);
                static void __cdecl Sub_00611CF0(void* a1);
                static void __cdecl Sub_00611D10(void* a1);
                static void __cdecl Sub_00611D30(void* a1);
                static void __cdecl Sub_00611D50(void* a1);
                static void __cdecl Sub_00611D70(void* a1);
                static void __cdecl Sub_00611D90(void* a1);
                static void __cdecl Sub_00611DB0(void* a1);
                static void __cdecl Sub_00611DD0(void* a1);
                static void __cdecl Sub_00611DF0(void* a1);
                static void __cdecl Sub_00611E10(void* a1);
                static void __cdecl Sub_00611E30(void* a1);
                static void __cdecl Sub_00611E50(void* a1);
                static void __cdecl Sub_00611E70(void* a1);
                static void __cdecl Sub_00611E90(void* a1);
                static void __cdecl Sub_00611EB0(void* a1);
                static void __cdecl Sub_00611ED0(void* a1);
                static void __cdecl Sub_00611EF0(void* a1);
                static void __cdecl Sub_00611F10(void* a1);
                static void __cdecl Sub_00611F30(void* a1);
                static void __cdecl Sub_00611F50(void* a1);
                static void __cdecl Sub_00611F70(void* a1);
    void Sub_00701300(void* a1, void* a2);
    static void __cdecl Sub_00701AF0(void* a1);
    void Sub_00701BB0(void* a1);
    static void __stdcall Sub_00702030(void* a1, void* a2);
    void Sub_007024C0(void* a1, void* a2);
    void Sub_00702550(void* a1);
    void Sub_00702610(void* a1, void* a2);
    void Sub_007026B0(void* a1, void* a2);
    void Sub_007027E0(void* a1);
    void Sub_00702C70(void* a1, void* a2, void* a3);
    void Sub_00702E20(void* a1, void* a2, void* a3);
    void Sub_00702F30(void* a1, void* a2);
    void Sub_00702FC0(void* a1, void* a2);
    void Sub_00703080(void* a1, void* a2, void* a3);
    static void __stdcall Sub_00703140(void* a1);
    void Sub_007031E0(void* a1);
    void Sub_00703890(void* a1);
    void Sub_00703970(void* a1);
    void Sub_00703A00(void* a1);
    void Sub_00703B10(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);
    void Sub_00703C50(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);
    void Sub_00703CD0();
    void Sub_00704300(void* a1);
    static void __stdcall Sub_00704470(void* a1, void* a2, void* a3);
    static void __stdcall Sub_00704490(void* a1, void* a2, void* a3);
    void Sub_007044B0(void* a1, void* a2, void* a3);
    void Sub_00704540(void* a1);
    void Sub_00704690(void* a1);
    void Sub_00704730(void* a1, void* a2);
    void Sub_007048E0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);
};

#endif // BL2_DECOMP_WILLOWGAME_H
