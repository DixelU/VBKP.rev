#include "out.h"


undefined DAT_1000d030;
undefined DAT_1000d640;
undefined DAT_1000e9e8;
undefined DAT_1000fd80;
string s_(unknown)_10013a08;
string s_(unknown_drum)_10013a14;
undefined DAT_10013a24;
undefined DAT_10013a2c;
undefined DAT_10013a38;
undefined DAT_10013a44;
undefined LAB_10002442;
string s_Recorder_10013684;
undefined DAT_10013a88;
undefined1 DAT_10013aa8;
undefined LAB_10002450;
undefined4 DAT_10017020;
undefined DAT_10016a3c;
undefined* PTR_LAB_10013ed8;
undefined* PTR_LAB_10013ed4;
undefined* PTR_LAB_10013edc;
undefined* PTR_LAB_10013ee0;
undefined* PTR_LAB_10013ee4;
undefined* PTR_LAB_10013ee8;
undefined LAB_10004fdf;
undefined LAB_1000502d;
undefined __fassign;
undefined __cfltcvt;
undefined FUN_10004f85;
uint DAT_10016a5c;
undefined DAT_10016a64;
undefined DAT_10016a68;
undefined DAT_10016a60;
LPSTR DAT_10018144;
LPSTR DAT_10016a44;
int DAT_10016a40;
int DAT_10016a94;
undefined* DAT_10018148;
int DAT_10016a4c;
int DAT_10016a50;
undefined* PTR___exit_10013ac4;
int DAT_10017008;
HANDLE DAT_10017004;
undefined LAB_10006f14;
undefined DAT_1000b148;
void* ExceptionList;
int DAT_10016c10;
uint* DAT_10017000;
uint DAT_10015fac;
undefined DAT_1000b160;
uint DAT_10017120;
int DAT_10018140;
int DAT_10017124;
undefined DAT_10013eb0;
undefined4 DAT_10013d48;
UINT DAT_10017120;
undefined4 DAT_10017024;
uint DAT_10016c18;
undefined DAT_10016a54;
int DAT_10016080;
char DAT_10016084;
undefined* PTR_DAT_1001608c;
undefined1 DAT_10016084;
undefined* PTR_FUN_10013ab8;
undefined DAT_1000d000;
undefined DAT_1000d004;
undefined DAT_1000d008;
undefined DAT_1000d014;
int DAT_10016a98;
undefined4 DAT_10016a94;
undefined1 DAT_10016a90;
undefined4* DAT_10017018;
int DAT_10017014;
undefined DAT_1000d018;
undefined DAT_1000d020;
undefined DAT_1000d024;
undefined DAT_1000d028;
DWORD DAT_10013eec;
undefined DAT_100162d0;
int DAT_10017010;
uint* DAT_10016a44;
undefined DAT_10016a78;
undefined DAT_1001700c;
byte* DAT_10018144;
undefined DAT_10016a88;
undefined DAT_10016a70;
undefined DAT_10016a6c;
undefined DAT_10016a9c;
undefined4 DAT_10016ee0;
int DAT_10016ba0;
int DAT_10016ff8;
LPVOID DAT_10016ffc;
pointer PTR_LOOP_10013f88;
undefined* DAT_10016ba4;
undefined DAT_1000b4ac;
undefined4 DAT_10013ef8;
undefined4 DAT_10016ff4;
undefined4 DAT_10016ff8;
LPVOID DAT_10016ff0;
undefined4 DAT_10017000;
undefined4 DAT_10016fe8;
uint DAT_10016ffc;
uint* DAT_10016ff4;
uint DAT_10016fec;
int DAT_10016ffc;
int DAT_10016ff0;
uint* DAT_10016ffc;
uint* DAT_10016ff0;
int DAT_10016fec;
int DAT_10016fe8;
int DAT_10013f98;
undefined* PTR_LOOP_10013f8c;
undefined* PTR_LOOP_10015fa8;
undefined4 DAT_10013f98;
int DAT_10016ba8;
undefined* PTR_DAT_10015ff4;
undefined* PTR_DAT_10015fe4;
undefined* PTR_DAT_10015fd4;
undefined* PTR_DAT_10015fb4;
pointer PTR_DAT_10015fd4;
pointer PTR_DAT_10015fe4;
pointer PTR_DAT_10015ff4;
pointer PTR_DAT_10015fb4;
undefined4 DAT_10015fb0;
undefined LAB_10006e3c;
undefined4 DAT_10016078;
undefined4 DAT_10016074;
int DAT_1001607c;
undefined* DAT_10016c14;
uint* DAT_10015fac;
undefined DAT_1000b4e8;
int DAT_10017120;
int DAT_10016c2c;
uint DAT_10016a58;
int DAT_10016c5c;
int DAT_10016db8;
undefined DAT_10016dbc;
LCID DAT_10016c5c;
undefined DAT_10016298;
undefined DAT_100162b0;
UINT DAT_10016dc0;
undefined4 DAT_10016fe4;
undefined DAT_10016ddc;
int DAT_10016c1c;
undefined4 DAT_10016dd0;
undefined4 DAT_10016dd4;
undefined4 DAT_10016dd8;
undefined DAT_10016358;
undefined4 DAT_10016360;
uint DAT_10016c1c;
int DAT_10016c6c;
undefined4 DAT_10016dc0;
LCID DAT_10016fe4;
undefined1 DAT_10016de0;
FARPROC DAT_10016c20;
FARPROC DAT_10016c24;
FARPROC DAT_10016c28;
int DAT_10016c44;
UINT DAT_10016c6c;
undefined DAT_1000b548;
int DAT_10016c74;
undefined DAT_1000b558;
byte DAT_10016084;
undefined* PTR_DAT_10016600;

void __cdecl FUN_10001000(byte param_1)

{
        byte bVar1;
        byte bVar2;
        uint uVar3;
        int iVar4;

        iVar4 = 0;
        do
        {
                bVar1 = (byte)iVar4;
                uVar3 = 3 << (bVar1 & 0x1f);
                bVar2 = ~(byte)uVar3;
                if ((char)((param_1 & uVar3) >> (bVar1 & 0x1f)) == '\x03')
                {
                        param_1 = bVar2 & param_1 | '\x01' << (bVar1 & 0x1f);
                }
                else
                {
                        param_1 = param_1 & bVar2;
                }
                iVar4 = iVar4 + 2;
        }
        while (iVar4 < 8);
        return;
}



void* __fastcall FUN_10001035(void* param_1)

{
        *(undefined2*)((int)param_1 + 0x1290) = 0;
        *(undefined2*)((int)param_1 + 0x1292) = 0;
        *(undefined1*)((int)param_1 + 0x1296) = 0;
        *(undefined4*)((int)param_1 + 0x12a0) = 0;
        *(undefined2*)((int)param_1 + 0x129e) = 0;
        FUN_1000109e(param_1);
        return param_1;
}



void __fastcall FUN_10001064(void* param_1)

{
        _memset((void*)((int)param_1 + 0x800), 0, 0x800);
        _memset(param_1, 0, 0x800);
        _memset((void*)((int)param_1 + 0x1060), 0xff, 0x10);
        return;
}



void __fastcall FUN_1000109e(void* param_1)

{
        *(undefined2*)((int)param_1 + 0x1294) = 0x200;
        _memset((void*)((int)param_1 + 0x1000), 100, 0x10);
        _memset((void*)((int)param_1 + 0x1010), 0x40, 0x10);
        _memset((void*)((int)param_1 + 0x1020), 0, 0x10);
        _memset((void*)((int)param_1 + 0x1030), 0, 0x20);
        _memset((void*)((int)param_1 + 0x1050), 0, 0x10);
        _memset((void*)((int)param_1 + 0x1070), 0xff, 0x10);
        FUN_10001064(param_1);
        return;
}



void __fastcall FUN_10001119(int param_1)

{
        *(undefined2*)(param_1 + 0x129c) = 0x100;
        *(undefined2*)(param_1 + 0x129e) = 0;
        *(undefined2*)(param_1 + 0x1290) = 0;
        *(undefined2*)(param_1 + 0x1292) = 0;
        *(undefined2*)(param_1 + 0x129a) = 0x100;
        *(undefined2*)(param_1 + 0x1298) = 0x100;
        return;
}



uint __thiscall FUN_1000114c(void* this, uint param_1)

{
        ushort* puVar1;
        byte bVar2;
        undefined1 uVar3;
        uint uVar4;
        sbyte sVar5;
        ushort uVar6;
        uint uVar7;

        uVar4 = param_1 & 0xf0;
        uVar7 = param_1 & 0xf;
        uVar6 = (ushort)(param_1 >> 0x10);
        sVar5 = (sbyte)uVar7;
        if (uVar4 == 0x80)
        {
                if ((1 << sVar5 & (uint) * (ushort*)((int)this + 0x1290)) == 0)
                {
                        if ((*(short*)((int)this + 0x129e) != 0) &&
                                ((1 << sVar5 & (uint) * (ushort*)((int)this + 0x1294)) == 0))
                        {
                                uVar4 = (param_1 >> 8 & 0x7f) + (int)*(short*)((int)this + 0x129e);
                                if ((uVar4 & 0x80) != 0)
                                {
                                        return 0;
                                }
                                param_1 = CONCAT22(uVar6, (ushort)(byte)param_1) | uVar4 * 0x100;
                        }
                        *(undefined1*)(uVar7 + 0x1060 + (int)this) = 0xff;
LAB_10001430:
                        uVar4 = param_1 >> 8 & 0x7f;
                        uVar3 = FUN_10001000(*(byte*)((int)this + uVar7 * 0x80 + uVar4));
                        *(undefined1*)((int)this + uVar7 * 0x80 + uVar4) = uVar3;
                        return param_1;
                }
        }
        else if (uVar4 == 0x90)
        {
                uVar4 = 1 << sVar5;
                if ((uVar4 & *(ushort*)((int)this + 0x1290)) == 0)
                {
                        if ((uVar4 & *(ushort*)((int)this + 0x1292)) != 0)
                        {
                                param_1 = param_1 & 0xff00ffff | (param_1 >> 2 & 0x1f0000) + (param_1 >> 3 & 0xf0000);
                        }
                        if ((*(short*)((int)this + 0x129e) != 0) && ((uVar4 & *(ushort*)((int)this + 0x1294)) == 0))
                        {
                                uVar4 = (param_1 >> 8 & 0x7f) + (int)*(short*)((int)this + 0x129e);
                                if ((uVar4 & 0x80) != 0)
                                {
                                        return 0;
                                }
                                param_1 = CONCAT22((short)(param_1 >> 0x10), (ushort)(byte)param_1) | uVar4 * 0x100;
                        }
                        *(undefined1*)(uVar7 + 0x1060 + (int)this) = 0xff;
                        if ((param_1 & 0x7f0000) != 0)
                        {
                                uVar4 = param_1 >> 8 & 0x7f;
                                *(undefined1*)(uVar7 * 0x80 + uVar4 + (int)this) = 0xff;
                                *(byte*)((uVar7 + 0x10) * 0x80 + uVar4 + (int)this) = (byte)(param_1 >> 0x10) & 0x7f;
                                return param_1;
                        }
                        goto LAB_10001430;
                }
        }
        else
        {
                if (uVar4 != 0xa0)
                {
                        if (uVar4 != 0xb0)
                        {
                                if (uVar4 == 0xc0)
                                {
                                        *(undefined1*)(uVar7 + 0x1070 + (int)this) = 0xff;
                                        *(byte*)((int)this + uVar7 + 0x1020) = (byte)(param_1 >> 8) & 0x7f;
                                        *(undefined1*)((int)this + uVar7 + 0x1050) = 1;
                                        return param_1;
                                }
                                return param_1;
                        }
                        uVar4 = param_1 >> 8 & 0x7f;
                        bVar2 = (byte)(param_1 >> 0x10);
                        if (uVar4 == 0)
                        {
                                if (*(char*)((int)this + 0x1296) == 'C')
                                {
                                        if ((param_1 & 0x7f0000) == 0x7f0000)
                                        {
                                                *(ushort*)((int)this + 0x1294) = *(ushort*)((int)this + 0x1294) | (ushort)(1 << sVar5)
                                                        ;
                                        }
                                        else
                                        {
                                                *(ushort*)((int)this + 0x1294) =
                                                        *(ushort*)((int)this + 0x1294) & ~(ushort)(1 << sVar5);
                                        }
                                }
                                puVar1 = (ushort*)((int)this + uVar7 * 2 + 0x1030);
                                *puVar1 = CONCAT11(bVar2, (char)*puVar1) & 0x7fff;
                                return param_1;
                        }
                        if (uVar4 == 7)
                        {
                                *(byte*)(uVar7 + 0x1000 + (int)this) = bVar2 & 0x7f;
                                return param_1 & 0xff00ffff |
                                        (uint) * (ushort*)((int)this + 0x1298) * (param_1 >> 8 & 0x7f00) & 0xffff0000;
                        }
                        if (uVar4 != 10)
                        {
                                if (uVar4 == 0x20)
                                {
                                        puVar1 = (ushort*)((int)this + uVar7 * 2 + 0x1030);
                                        *puVar1 = uVar6 & 0x7f | *puVar1 & 0xff00;
                                        return param_1;
                                }
                                if (uVar4 != 0x78)
                                {
                                        if (uVar4 == 0x79)
                                        {
                                                *(undefined1*)((int)this + uVar7 + 0x1000) = 100;
                                                *(undefined1*)((int)this + uVar7 + 0x1010) = 0x40;
                                                return param_1;
                                        }
                                        if (uVar4 != 0x7b)
                                        {
                                                return param_1;
                                        }
                                }
                                *(undefined1*)(uVar7 + 0x1060 + (int)this) = 0xff;
                                _memset((void*)((uVar7 + 0x10) * 0x80 + (int)this), 0, 0x80);
                                _memset((void*)(uVar7 * 0x80 + (int)this), 0, 0x80);
                                return param_1;
                        }
                        *(byte*)(uVar7 + 0x1010 + (int)this) = bVar2 & 0x7f;
                        return param_1;
                }
                if ((1 << sVar5 & (uint) * (ushort*)((int)this + 0x1290)) == 0)
                {
                        if (*(short*)((int)this + 0x129e) == 0)
                        {
                                return param_1;
                        }
                        if ((1 << sVar5 & (uint) * (ushort*)((int)this + 0x1294)) != 0)
                        {
                                return param_1;
                        }
                        uVar4 = (param_1 >> 8 & 0x7f) + (int)*(short*)((int)this + 0x129e);
                        if ((uVar4 & 0x80) == 0)
                        {
                                return CONCAT22(uVar6, (ushort)(byte)param_1) | uVar4 * 0x100;
                        }
                }
        }
        return 0;
}



undefined4 __thiscall FUN_10001451(void* this, undefined4* param_1)

{
        undefined2* puVar1;
        char* pcVar2;
        char cVar3;
        byte bVar4;
        uint3 uVar5;
        uint uVar6;

        if ((uint)param_1[1] < 2)
        {
                return 1;
        }
        pcVar2 = (char*)*param_1;
        if (*pcVar2 != -0x10)
        {
                return 1;
        }
        if ((byte)pcVar2[1] < 0x7e)
        {
                *(char*)((int)this + 0x1296) = pcVar2[1];
        }
        cVar3 = pcVar2[1];
        if ((((cVar3 == '~') && (pcVar2[2] == '\x7f')) && (pcVar2[3] == '\t')) && (pcVar2[4] == '\x01'))
        {
                *(undefined1*)((int)this + 0x1296) = 0x7e;
        }
        else
        {
                if (((cVar3 != 'A') || (pcVar2[2] != '\x10')) || ((pcVar2[3] != 'B' || (pcVar2[4] != '\x12'))))
                {
                        if (cVar3 != 'C')
                        {
                                return 1;
                        }
                        if ((pcVar2[3] == 'L') && (pcVar2[4] == '\b'))
                        {
                                cVar3 = pcVar2[6];
                                bVar4 = pcVar2[5];
                                if (cVar3 == '\x01')
                                {
                                        puVar1 = (undefined2*)((int)this + (uint)bVar4 * 2 + 0x1030);
                                        *puVar1 = CONCAT11(pcVar2[7], *(undefined1*)puVar1);
                                        if (pcVar2[7] == '\x7f')
                                        {
                                                *(ushort*)((int)this + 0x1294) =
                                                        *(ushort*)((int)this + 0x1294) | (ushort)(1 << (bVar4 & 0x1f));
                                                return 1;
                                        }
                                        *(ushort*)((int)this + 0x1294) =
                                                *(ushort*)((int)this + 0x1294) & ~(ushort)(1 << (bVar4 & 0x1f));
                                        return 1;
                                }
                                if (cVar3 == '\x02')
                                {
                                        puVar1 = (undefined2*)((int)this + (uint)bVar4 * 2 + 0x1030);
                                        *puVar1 = CONCAT11(*(undefined1*)((int)puVar1 + 1), pcVar2[7]);
                                        return 1;
                                }
                                if (cVar3 != '\x03')
                                {
                                        return 1;
                                }
                                cVar3 = pcVar2[7];
                                uVar6 = (uint)bVar4;
                        }
                        else
                        {
                                if (pcVar2[3] != 'L')
                                {
                                        return 1;
                                }
                                if (pcVar2[4] != '\0')
                                {
                                        return 1;
                                }
                                if (pcVar2[5] != ')')
                                {
                                        return 1;
                                }
                                if (pcVar2[6] != '\b')
                                {
                                        return 1;
                                }
                                bVar4 = pcVar2[7];
                                uVar6 = (uint)bVar4;
                                *(ushort*)((int)this + uVar6 * 2 + 0x1030) = CONCAT11(pcVar2[10], pcVar2[0xb]);
                                if (pcVar2[10] == '\x7f')
                                {
                                        *(ushort*)((int)this + 0x1294) =
                                                *(ushort*)((int)this + 0x1294) | (ushort)(1 << (bVar4 & 0x1f));
                                }
                                else
                                {
                                        *(ushort*)((int)this + 0x1294) =
                                                *(ushort*)((int)this + 0x1294) & ~(ushort)(1 << (bVar4 & 0x1f));
                                }
                                cVar3 = pcVar2[0xc];
                        }
                        *(char*)((int)this + uVar6 + 0x1020) = cVar3;
                        *(undefined1*)((int)this + uVar6 + 0x1070) = 0xff;
                        return 1;
                }
                bVar4 = pcVar2[6] & 0xf;
                if (bVar4 == 0)
                {
                        bVar4 = 9;
                }
                else if (bVar4 < 10)
                {
                        bVar4 = bVar4 - 1;
                }
                uVar5 = CONCAT21(CONCAT11(pcVar2[5], pcVar2[6]), pcVar2[7]) & 0xfff0ff;
                if (uVar5 != 0x40007f)
                {
                        if (uVar5 == 0x401000)
                        {
                                uVar6 = (uint)bVar4;
                                *(char*)((int)this + uVar6 + 0x1020) = pcVar2[9];
                                *(ushort*)((int)this + uVar6 * 2 + 0x1030) = (ushort)(byte)pcVar2[8] << 8;
                                *(undefined1*)((int)this + uVar6 + 0x1070) = 0xff;
                                return 1;
                        }
                        if (uVar5 != 0x401015)
                        {
                                return 1;
                        }
                        if (pcVar2[8] == '\0')
                        {
                                *(ushort*)((int)this + 0x1294) =
                                        *(ushort*)((int)this + 0x1294) & ~(ushort)(1 << (bVar4 & 0x1f));
                        }
                        else
                        {
                                *(ushort*)((int)this + 0x1294) =
                                        *(ushort*)((int)this + 0x1294) | (ushort)(1 << (bVar4 & 0x1f));
                        }
                        *(undefined1*)(bVar4 + 0x1070 + (int)this) = 0xff;
                        return 1;
                }
        }
        FUN_1000109e(this);
        return 1;
}



void __thiscall FUN_10001662(void* this, ushort param_1)

{
        uint uVar1;
        undefined4 local_8;

        local_8 = (uint) * (ushort*)((int)this + 0x1290);
        uVar1 = 0;
        *(ushort*)((int)this + 0x1290) = param_1;
        if (*(int*)((int)this + 0x12a0) != 0)
        {
                do
                {
                        if (((param_1 & 1) != 0) && ((local_8 & 1) == 0))
                        {
                                FUN_10002251(*(void**)((int)this + 0x12a0), uVar1 | 0x7bb0);
                                FUN_10002251(*(void**)((int)this + 0x12a0), uVar1 | 0x78b0);
                        }
                        local_8 = local_8 >> 1;
                        uVar1 = uVar1 + 1;
                        param_1 = param_1 >> 1;
                }
                while ((int)uVar1 < 0x10);
        }
        return;
}



void __thiscall FUN_100016cf(void* this, ushort param_1)

{
        uint uVar1;
        undefined4 local_8;

        local_8 = (uint) * (ushort*)((int)this + 0x1292);
        uVar1 = 0;
        *(ushort*)((int)this + 0x1292) = param_1;
        if (*(int*)((int)this + 0x12a0) != 0)
        {
                do
                {
                        if (((param_1 & 1) == 0) || ((local_8 & 1) != 0))
                        {
                                *(undefined1*)(uVar1 + 0x1060 + (int)this) = 0xff;
                        }
                        else
                        {
                                FUN_10002251(*(void**)((int)this + 0x12a0), uVar1 | 0x7bb0);
                                FUN_10002251(*(void**)((int)this + 0x12a0), uVar1 | 0x78b0);
                        }
                        local_8 = local_8 >> 1;
                        uVar1 = uVar1 + 1;
                        param_1 = param_1 >> 1;
                }
                while ((int)uVar1 < 0x10);
        }
        return;
}



void __thiscall FUN_10001746(void* this, short param_1, undefined2 param_2)

{
        ushort uVar1;
        ushort uVar2;
        uint uVar3;

        uVar1 = *(ushort*)((int)this + 0x1298);
        *(undefined2*)((int)this + param_1 * 2 + 0x129a) = param_2;
        uVar2 = (ushort)((uint) * (ushort*)((int)this + 0x129c) * (uint) * (ushort*)((int)this + 0x129a) >>
                8) & 0x1f0;
        *(ushort*)((int)this + 0x1298) = uVar2;
        if ((uVar2 != uVar1) && (uVar3 = 0, *(int*)((int)this + 0x12a0) != 0))
        {
                do
                {
                        FUN_10002251(*(void**)((int)this + 0x12a0),
                                (uint) * (byte*)((int)this + uVar3 + 0x1000) << 0x10 | uVar3 | 0x7b0);
                        uVar3 = uVar3 + 1;
                }
                while ((int)uVar3 < 0x10);
        }
        return;
}



void __thiscall FUN_100017ba(void* this, short param_1)

{
        uint uVar1;
        uint uVar2;

        if (*(short*)((int)this + 0x129e) != param_1)
        {
                uVar2 = 0;
                *(short*)((int)this + 0x129e) = param_1;
                if (*(int*)((int)this + 0x12a0) != 0)
                {
                        uVar1 = (uint) * (ushort*)((int)this + 0x1294);
                        do
                        {
                                if ((uVar1 & 1) == 0)
                                {
                                        FUN_10002251(*(void**)((int)this + 0x12a0), uVar2 | 0x7bb0);
                                        FUN_10002251(*(void**)((int)this + 0x12a0), uVar2 | 0x78b0);
                                }
                                uVar2 = uVar2 + 1;
                                uVar1 = (int)uVar1 >> 1;
                        }
                        while ((int)uVar2 < 0x10);
                }
        }
        return;
}



int __thiscall FUN_1000181e(void* this, int param_1, int param_2, int param_3)

{
        byte* pbVar1;
        byte bVar2;
        byte bVar3;
        byte bVar4;
        uint uVar5;
        int iVar6;
        char cVar7;
        byte* pbVar8;
        int local_c;

        bVar4 = (byte)param_2;
        pbVar8 = (byte*)(param_1 * 0x80 + (int)this);
        uVar5 = 3 << (bVar4 * '\x02' & 0x1f);
        pbVar1 = (byte*)(param_1 + 0x1060 + (int)this);
        bVar2 = '\x01' << (bVar4 & 0x1f);
        local_c = 0x80;
        *pbVar1 = *pbVar1 & ~bVar2;
        iVar6 = param_3 - (int)pbVar8;
        do
        {
                cVar7 = (char)((int)(*pbVar8 & uVar5) >> (bVar4 * '\x02' & 0x1f));
                if (cVar7 == '\0')
                {
                        pbVar8[iVar6] = 0;
                }
                else if (cVar7 == '\x02')
                {
                        pbVar8[iVar6] = 3;
                }
                else
                {
                        bVar3 = (byte)uVar5;
                        if (cVar7 == '\x03')
                        {
                                pbVar8[iVar6] = 3;
                                *pbVar8 = ~bVar3 & *pbVar8 | '\x02' << (bVar4 * '\x02' & 0x1f);
                        }
                        else if (*(uint*)((int)this + (param_2 + 0x464 + param_1 * 4) * 4) < 0xc9)
                        {
                                pbVar8[iVar6] = 3;
                                *pbVar8 = *pbVar8 & ~bVar3;
                                *pbVar1 = *pbVar1 | bVar2;
                        }
                        else
                        {
                                pbVar8[iVar6] = 0;
                                *pbVar8 = *pbVar8 & ~bVar3;
                        }
                }
                pbVar8 = pbVar8 + 1;
                local_c = local_c + -1;
        }
        while (local_c != 0);
        return param_3;
}



void __fastcall FUN_100018ed(int param_1)

{
        byte* pbVar1;
        byte bVar2;
        int iVar3;
        int iVar4;

        pbVar1 = (byte*)(param_1 + 0x800);
        iVar3 = param_1 - (int)pbVar1;
        iVar4 = 0x800;
        do
        {
                bVar2 = *pbVar1;
                if (bVar2 != 0)
                {
                        if ((pbVar1[iVar3] & 0xc0) < 0x80)
                        {
                                if (bVar2 < 0x11)
                                {
                                        bVar2 = 0;
                                }
                                else
                                {
                                        bVar2 = bVar2 - 0x10;
                                }
                        }
                        else if (bVar2 < 10)
                        {
                                bVar2 = 1;
                        }
                        else
                        {
                                bVar2 = bVar2 - 8;
                        }
                        *pbVar1 = bVar2;
                }
                pbVar1 = pbVar1 + 1;
                iVar4 = iVar4 + -1;
        }
        while (iVar4 != 0);
        return;
}



undefined1 __thiscall FUN_10001939(void* this, char param_1)

{
        byte bVar1;
        char cVar2;
        byte* pbVar3;
        uint uVar4;
        int iVar5;
        int iVar6;

        iVar5 = (int)param_1;
        if ((*(char*)(iVar5 + 0x1080 + (int)this) == '\0') &&
                (bVar1 = FUN_100019b3(this, iVar5, 3), bVar1 == 0))
        {
                return 0;
        }
        uVar4 = 0;
        pbVar3 = (byte*)((iVar5 + 0x10) * 0x80 + (int)this);
        iVar6 = 0x80;
        do
        {
                if (uVar4 < *pbVar3)
                {
                        uVar4 = (uint)*pbVar3;
                }
                pbVar3 = pbVar3 + 1;
                iVar6 = iVar6 + -1;
        }
        while (iVar6 != 0);
        iVar6 = *(byte*)((int)this + iVar5 + 0x1000) * uVar4;
        cVar2 = (char)((uint)(iVar6 * 0xff) / 0x3f01);
        *(char*)((int)this + iVar5 + 0x1080) = cVar2;
        if ((iVar6 != 0) && (cVar2 == '\0'))
        {
                *(undefined1*)((int)this + iVar5 + 0x1080) = 1;
        }
        return *(undefined1*)((int)this + iVar5 + 0x1080);
}



byte __thiscall FUN_100019b3(void* this, int param_1, int param_2)

{
        byte* pbVar1;
        int iVar2;
        DWORD DVar3;
        byte bVar4;

        if (param_2 < 4)
        {
                pbVar1 = (byte*)(param_1 + 0x1060 + (int)this);
                bVar4 = (byte)(1 << ((byte)param_2 & 0x1f)) & *(byte*)(param_1 + 0x1060 + (int)this);
                *pbVar1 = ~('\x01' << ((byte)param_2 & 0x1f)) & *pbVar1;
                DVar3 = timeGetTime();
                iVar2 = param_2 + 0x424 + param_1 * 4;
                *(DWORD*)((int)this + (param_2 + 0x464 + param_1 * 4) * 4) =
                        DVar3 - *(int*)((int)this + iVar2 * 4);
                *(DWORD*)((int)this + iVar2 * 4) = DVar3;
        }
        else
        {
                bVar4 = 0;
        }
        return bVar4;
}



uint __thiscall FUN_10001a23(void* this, int param_1, byte param_2)

{
        byte* pbVar1;
        byte bVar2;

        bVar2 = *(byte*)(param_1 + 0x1070 + (int)this);
        pbVar1 = (byte*)(param_1 + 0x1070 + (int)this);
        *pbVar1 = ~('\x01' << (param_2 & 0x1f)) & *pbVar1;
        return 1 << (param_2 & 0x1f) & (uint)bVar2;
}



undefined4 __cdecl FUN_10001a56(byte* param_1, char param_2, int param_3)

{
        byte* pbVar1;

        if (*(int*)(param_1 + 8) != 0)
        {
                do
                {
                        if (((uint)*param_1 == (int)param_2) && (*(int*)(param_1 + 4) == param_3))
                        {
                                return *(undefined4*)(param_1 + 8);
                        }
                        pbVar1 = param_1 + 0x14;
                        param_1 = param_1 + 0xc;
                }
                while (*(int*)pbVar1 != 0);
        }
        return 0;
}



char* __thiscall FUN_10001a85(void* this, int param_1, ushort* param_2)

{
        ushort* puVar1;
        byte bVar2;
        ushort uVar3;
        ushort uVar4;
        char* pcVar5;
        uint uVar6;
        byte* pbVar7;
        char local_8;

        pcVar5 = (char*)0x0;
        bVar2 = *(byte*)(param_1 + 0x1020 + (int)this);
        puVar1 = (ushort*)((int)this + param_1 * 2 + 0x1030);
        uVar3 = *puVar1;
        while (bVar2 < 0x80)
        {
                if ((1 << ((byte)param_1 & 0x1f) & (uint) * (ushort*)((int)this + 0x1294)) == 0)
                {
                        uVar6 = (uint)uVar3;
                        pcVar5 = (char*)FUN_10001a56(&DAT_1000d030, bVar2, uVar6);
                        if (*(char*)((int)this + 0x1296) == 'C')
                        {
                                if ((pcVar5 != (char*)0x0) ||
                                        (pcVar5 = (char*)FUN_10001a56(&DAT_1000e9e8, bVar2, uVar6), pcVar5 != (char*)0x0)) break;
                                pbVar7 = &DAT_1000d640;
                        }
                        else
                        {
                                if ((pcVar5 != (char*)0x0) ||
                                        (pcVar5 = (char*)FUN_10001a56(&DAT_1000d640, bVar2, uVar6), pcVar5 != (char*)0x0)) break;
                                pbVar7 = &DAT_1000e9e8;
                        }
                }
                else
                {
                        pbVar7 = &DAT_1000fd80;
                }
                pcVar5 = (char*)FUN_10001a56(pbVar7, bVar2, (uint)uVar3);
                if (pcVar5 != (char*)0x0) break;
                local_8 = (char)uVar3;
                if (local_8 == '\0')
                {
                        if (uVar3 == 0)
                        {
                                *param_2 = -(ushort)(*(char*)((int)this + param_1 + 0x1050) != '\0') & 2;
                                if ((1 << ((byte)param_1 & 0x1f) & (uint) * (ushort*)((int)this + 0x1294)) != 0)
                                {
                                        return s__unknown_drum__10013a14;
                                }
                                return s__unknown__10013a08;
                        }
                        uVar3 = 0;
                }
                else
                {
                        uVar3 = uVar3 & 0xff00;
                }
        }
        if (*(char*)((int)this + param_1 + 0x1050) == '\0')
        {
                *param_2 = 0;
        }
        else
        {
                uVar4 = *puVar1;
                if ((uVar3 == uVar4) || ((uVar3 == (uVar4 & 0xff00) && (*(char*)((int)this + 0x1296) == 'A'))))
                {
                        *param_2 = 1;
                }
                else
                {
                        *param_2 = (*(char*)((int)this + 0x1296) != '~') + 1;
                }
        }
        return pcVar5;
}



void __fastcall FUN_10001c02(undefined4* param_1)

{
        param_1[1] = 0;
        *param_1 = 0;
        return;
}



void __fastcall FUN_10001c0c(undefined4* param_1)

{
        undefined* puVar1;
        undefined* puVar2;

        puVar2 = (undefined*)*param_1;
        while (puVar2 != (undefined*)0x0)
        {
                puVar1 = *(undefined**)(puVar2 + 0xc);
                FUN_100036f8(*(undefined**)(puVar2 + 8));
                FUN_100036f8(puVar2);
                puVar2 = puVar1;
        }
        return;
}



void __thiscall FUN_10001c30(void* this, void* param_1, undefined4 param_2)

{
        undefined1 uVar1;
        undefined2* puVar2;
        char* pcVar3;

        if ((*(char*)((int)param_1 + 0x1c) == -1) && (*(byte*)((int)param_1 + 0x1d) < 0xb))
        {
                puVar2 = operator_new(0x10);
                *puVar2 = *(undefined2*)((int)param_1 + 0x18);
                uVar1 = *(undefined1*)((int)param_1 + 0x1d);
                *(undefined4*)(puVar2 + 6) = 0;
                *(undefined1*)(puVar2 + 1) = uVar1;
                *(undefined4*)(puVar2 + 2) = param_2;
                pcVar3 = operator_new(*(int*)((int)param_1 + 0x14) + 1);
                *(char**)(puVar2 + 4) = pcVar3;
                FUN_100025e8(param_1, pcVar3);
                *(undefined1*)(*(int*)(puVar2 + 4) + *(int*)((int)param_1 + 0x14)) = 0;
                if (*(int*)((int)this + 4) == 0)
                {
                        *(undefined2**)this = puVar2;
                }
                else
                {
                        *(undefined2**)(*(int*)((int)this + 4) + 0xc) = puVar2;
                }
                *(undefined2**)((int)this + 4) = puVar2;
        }
        return;
}



undefined4 __thiscall
FUN_10001c9e(void* this, int* param_1, undefined4* param_2, undefined1* param_3, undefined2* param_4)

{
        undefined2* puVar1;
        undefined4 uVar2;

        if (*param_1 == 0)
        {
                puVar1 = *(undefined2**)this;
        }
        else
        {
                puVar1 = *(undefined2**)(*param_1 + 0xc);
        }
        uVar2 = 0;
        if (puVar1 != (undefined2*)0x0)
        {
                *param_1 = (int)puVar1;
                *param_2 = *(undefined4*)(puVar1 + 2);
                *param_3 = *(undefined1*)(puVar1 + 1);
                *param_4 = *puVar1;
                uVar2 = *(undefined4*)(puVar1 + 4);
        }
        return uVar2;
}



int* __cdecl CreateMidiPlayer(uint param_1, uint param_2)

{
        void* this;
        int* piVar1;

        // 0x1cd7  3  CreateMidiPlayer
        this = operator_new(0x288);
        if (this != (void*)0x0)
        {
                piVar1 = FUN_10002a51(this, param_1, param_2);
                return piVar1;
        }
        return (int*)0x0;
}



void __cdecl DeleteMidiPlayer(undefined* param_1)

{
        // 0x1cf9  6  DeleteMidiPlayer
        if (param_1 != (undefined*)0x0)
        {
                FUN_10002af7((int)param_1);
                FUN_100036f8(param_1);
        }
        return;
}



void __cdecl MidiPlayerSetDevice(void* param_1, int param_2)

{
        // 0x1d12  40  MidiPlayerSetDevice
        FUN_100031ca(param_1, param_2);
        return;
}



void MidiPlayerReset(int param_1)

{
        // 0x1d20  39  MidiPlayerReset
        FUN_10002b65(param_1);
        return;
}



void MidiPlayerStart(int* param_1)

{
        // 0x1d29  44  MidiPlayerStart
        FUN_10003280(param_1);
        return;
}



void MidiPlayerStop(int param_1)

{
        // 0x1d32  45  MidiPlayerStop
        FUN_100032fb(param_1);
        return;
}



void __cdecl MidiPlayerSetup(int param_1, undefined4 param_2, undefined4 param_3)

{
        // 0x1d3b  43  MidiPlayerSetup
        *(undefined4*)(param_1 + 0x58) = param_2;
        *(undefined4*)(param_1 + 0x60) = param_3;
        return;
}



void __cdecl MidiPlayerSetPosition(void* param_1, int param_2)

{
        // 0x1d4e  41  MidiPlayerSetPosition
        FUN_10003323(param_1, param_2);
        return;
}



void __cdecl MidiPlayerSetSpeedFactor(void* param_1, uint param_2)

{
        // 0x1d5c  42  MidiPlayerSetSpeedFactor
        FUN_100033bd(param_1, param_2);
        return;
}



undefined4 __cdecl MidiPlayerGetSpeedFactor(int param_1)

{
        // 0x1d6a  36  MidiPlayerGetSpeedFactor
        return *(undefined4*)(param_1 + 0x44);
}



longlong MidiPlayerGetTempo(void)

{
        longlong lVar1;

        // 0x1d72  37  MidiPlayerGetTempo
        lVar1 = FUN_10003409();
        return lVar1;
}



longlong __fastcall MidiPlayerGetLength(undefined4 param_1, uint param_2, int param_3)

{
        longlong lVar1;

        // 0x1d7b  32  MidiPlayerGetLength
        lVar1 = FUN_1000342c(param_3, param_2);
        return lVar1;
}



longlong MidiPlayerGetPosition(int param_1)

{
        longlong lVar1;

        // 0x1d84  34  MidiPlayerGetPosition
        lVar1 = FUN_10003457(param_1);
        return lVar1;
}



void MidiPlayerGetRealPosition(int param_1)

{
        // 0x1d8d  35  MidiPlayerGetRealPosition
        FUN_10003495(param_1);
        return;
}



void MidiPlayerIsPlaying(int param_1)

{
        // 0x1d96  38  MidiPlayerIsPlaying
        FUN_100034c1(param_1);
        return;
}



undefined2 __cdecl MidiPlayerGetFileStatus(undefined2* param_1)

{
        // 0x1d9f  31  MidiPlayerGetFileStatus
        return *param_1;
}



void __cdecl
MidiPlayerGetNextLyric
(int param_1, int* param_2, undefined4* param_3, undefined1* param_4, undefined2* param_5)

{
        // 0x1da7  33  MidiPlayerGetNextLyric
        FUN_10001c9e((void*)(param_1 + 4), param_2, param_3, param_4, param_5);
        return;
}



UINT* __cdecl CreateMidiOutDev(UINT_PTR param_1)

{
        void* this;
        UINT* pUVar1;

        // 0x1dc3  2  CreateMidiOutDev
        this = operator_new(0x60);
        if (this != (void*)0x0)
        {
                pUVar1 = FUN_10001f7f(this, param_1);
                return pUVar1;
        }
        return (UINT*)0x0;
}



void __cdecl DeleteMidiOutDev(undefined* param_1)

{
        // 0x1dde  5  DeleteMidiOutDev
        if (param_1 != (undefined*)0x0)
        {
                FUN_10001fdf((int)param_1);
                FUN_100036f8(param_1);
        }
        return;
}



void MidiOutDevClose(int param_1)

{
        // 0x1df7  25  MidiOutDevClose
        FUN_1000201f(param_1);
        return;
}



void __cdecl
MidiOutDevSetup(void* param_1, short param_2, LPCSTR param_3, undefined4 param_4, ushort param_5)

{
        // 0x1e00  30  MidiOutDevSetup
        FUN_10002036(param_1, (int)param_2, param_3);
        *(undefined4*)((int)param_1 + 0x4c) = param_4;
        *(uint*)((int)param_1 + 0x58) = (uint)param_5;
        return;
}



void __cdecl MidiOutDevSetFilter(int param_1, int param_2)

{
        // 0x1e26  29  MidiOutDevSetFilter
        *(int*)(param_1 + 0x5c) = param_2;
        *(int*)(param_2 + 0x12a0) = param_1;
        return;
}



void MidiOutDevReset(UINT* param_1)

{
        // 0x1e38  28  MidiOutDevReset
        FUN_10002177(param_1);
        return;
}



void MidiOutDevAllNotesOff(void* param_1)

{
        // 0x1e41  24  MidiOutDevAllNotesOff
        FUN_10002214(param_1);
        return;
}



undefined4 __cdecl MidiOutDevGetID(undefined4* param_1)

{
        // 0x1e4a  27  MidiOutDevGetID
        return *param_1;
}



undefined4 __cdecl MidiOutDevGetErrNum(int param_1)

{
        // 0x1e51  26  MidiOutDevGetErrNum
        return *(undefined4*)(param_1 + 0x3c);
}



void* CreateMidiFilter(void)

{
        void* pvVar1;

        // 0x1e59  1  CreateMidiFilter
        pvVar1 = operator_new(0x12a4);
        if (pvVar1 != (void*)0x0)
        {
                pvVar1 = FUN_10001035(pvVar1);
                return pvVar1;
        }
        return (void*)0x0;
}



void __cdecl DeleteMidiFilter(undefined* param_1)

{
        // 0x1e73  4  DeleteMidiFilter
        FUN_100036f8(param_1);
        return;
}



void __cdecl MidiFilterReset(void* param_1)

{
        // 0x1e7e  17  MidiFilterReset
        FUN_1000109e(param_1);
        return;
}



void __cdecl MidiFilterResetUserParameters(int param_1)

{
        // 0x1e87  18  MidiFilterResetUserParameters
        FUN_10001119(param_1);
        return;
}



void __cdecl MidiFilterSetChannelMute(void* param_1, ushort param_2)

{
        // 0x1e90  19  MidiFilterSetChannelMute
        FUN_10001662(param_1, param_2);
        return;
}



undefined2 __cdecl MidiFilterGetChannelMute(int param_1)

{
        // 0x1e9e  9  MidiFilterGetChannelMute
        return *(undefined2*)(param_1 + 0x1290);
}



void __cdecl MidiFilterSetChannelReduce(void* param_1, ushort param_2)

{
        // 0x1eaa  20  MidiFilterSetChannelReduce
        FUN_100016cf(param_1, param_2);
        return;
}



undefined2 __cdecl MidiFilterGetChannelReduce(int param_1)

{
        // 0x1eb8  10  MidiFilterGetChannelReduce
        return *(undefined2*)(param_1 + 0x1292);
}



void __cdecl MidiFilterSetMainVolume(void* param_1, short param_2, undefined2 param_3)

{
        // 0x1ec4  21  MidiFilterSetMainVolume
        FUN_10001746(param_1, param_2, param_3);
        return;
}



undefined4 __cdecl MidiFilterGetMainVolume(int param_1, short param_2)

{
        // 0x1ed6  12  MidiFilterGetMainVolume
        return CONCAT22(param_2 >> 0xf, *(undefined2*)(param_1 + 0x129a + param_2 * 2));
}



void __cdecl MidiFilterSetTranspose(void* param_1, short param_2)

{
        // 0x1ee8  22  MidiFilterSetTranspose
        FUN_100017ba(param_1, param_2);
        return;
}



undefined2 __cdecl MidiFilterGetTranspose(int param_1)

{
        // 0x1ef6  14  MidiFilterGetTranspose
        return *(undefined2*)(param_1 + 0x129e);
}



void __cdecl MidiFilterTimerProc(int param_1)

{
        // 0x1f02  23  MidiFilterTimerProc
        FUN_100018ed(param_1);
        return;
}



void __cdecl MidiFilterMeter(void* param_1, char param_2)

{
        // 0x1f0b  16  MidiFilterMeter
        FUN_10001939(param_1, param_2);
        return;
}



void __cdecl MidiFilterGetKeys(void* param_1, short param_2, short param_3, int param_4)

{
        // 0x1f19  11  MidiFilterGetKeys
        FUN_1000181e(param_1, (int)param_2, (int)param_3, param_4);
        return;
}



void __cdecl MidiFilterKeysChanged(void* param_1, short param_2, short param_3)

{
        // 0x1f33  15  MidiFilterKeysChanged
        FUN_100019b3(param_1, (int)param_2, (int)param_3);
        return;
}



void __cdecl MidiFilterControllerChanged(void* param_1, short param_2, byte param_3)

{
        // 0x1f49  7  MidiFilterControllerChanged
        FUN_10001a23(param_1, (int)param_2, param_3);
        return;
}



void __cdecl MidiFilterGetPatch(void* param_1, short param_2, ushort* param_3)

{
        // 0x1f5f  13  MidiFilterGetPatch
        FUN_10001a85(param_1, (int)param_2, param_3);
        return;
}



undefined2 __cdecl MidiFilterDrumMap(int param_1)

{
        // 0x1f73  8  MidiFilterDrumMap
        return *(undefined2*)(param_1 + 0x1294);
}



UINT* __thiscall FUN_10001f7f(void* this, UINT_PTR param_1)

{
        MMRESULT MVar1;

        *(UINT_PTR*)this = param_1;
        *(undefined4*)((int)this + 0x54) = 0;
        *(undefined4*)((int)this + 0x4c) = 1;
        *(undefined1*)((int)this + 0x50) = 0;
        *(undefined4*)((int)this + 0x5c) = 0;
        *(undefined4*)((int)this + 0x44) = 0;
        *(undefined4*)((int)this + 0x58) = 0;
        *(undefined4*)((int)this + 0x40) = 0;
        midiOutGetDevCapsA(param_1, (LPMIDIOUTCAPSA)((int)this + 8), 0x34);
        MVar1 = midiOutOpen((LPHMIDIOUT)((int)this + 4), *(UINT*)this, 0x1000242a, (DWORD_PTR)this, 0x30000);
        *(MMRESULT*)((int)this + 0x3c) = MVar1;
        if (MVar1 == 0)
        {
                FUN_10002036(this, 0, (LPCSTR)0x0);
        }
        return this;
}



void __fastcall FUN_10001fdf(int param_1)

{
        if (*(int*)(param_1 + 0x5c) != 0)
        {
                *(undefined4*)(*(int*)(param_1 + 0x5c) + 0x12a0) = 0;
        }
        if (*(undefined4**)(param_1 + 0x54) != (undefined4*)0x0)
        {
                if (*(int*)(param_1 + 0x48) == 4)
                {
                        FUN_100036f8((undefined*)**(undefined4**)(param_1 + 0x54));
                }
                FUN_100036f8(*(undefined**)(param_1 + 0x54));
        }
        if (*(int*)(param_1 + 0x3c) == 0)
        {
                midiOutClose(*(HMIDIOUT*)(param_1 + 4));
        }
        return;
}



void __fastcall FUN_1000201f(int param_1)

{
        if (*(int*)(param_1 + 0x3c) == 0)
        {
                *(undefined4*)(param_1 + 0x3c) = 1;
                midiOutClose(*(HMIDIOUT*)(param_1 + 4));
        }
        return;
}



void __thiscall FUN_10002036(void* this, int param_1, LPCSTR param_2)

{
        FILE* pFVar1;
        uint uVar2;
        void* pvVar3;

        if (*(undefined4**)((int)this + 0x54) != (undefined4*)0x0)
        {
                if (*(int*)((int)this + 0x48) == 4)
                {
                        FUN_100036f8((undefined*)**(undefined4**)((int)this + 0x54));
                }
                FUN_100036f8(*(undefined**)((int)this + 0x54));
                *(undefined4*)((int)this + 0x54) = 0;
        }
        *(int*)((int)this + 0x48) = param_1;
        if (param_1 == 0)
        {
                pvVar3 = operator_new(0x40);
                *(void**)((int)this + 0x54) = pvVar3;
                *(undefined4*)((int)pvVar3 + 8) = 6;
                *(undefined4*)(*(int*)((int)this + 0x54) + 4) = 6;
                **(undefined4**)((int)this + 0x54) = &DAT_10013a24;
        }
        else if (param_1 == 1)
        {
                pvVar3 = operator_new(0x40);
                *(void**)((int)this + 0x54) = pvVar3;
                *(undefined4*)((int)pvVar3 + 8) = 0xb;
                *(undefined4*)(*(int*)((int)this + 0x54) + 4) = 0xb;
                **(undefined4**)((int)this + 0x54) = &DAT_10013a2c;
        }
        else
        {
                if (param_1 != 2)
                {
                        if (param_1 != 4)
                        {
                                return;
                        }
                        pFVar1 = (FILE*)FUN_10003b12(param_2, &DAT_10013a44);
                        if (pFVar1 == (FILE*)0x0)
                        {
                                return;
                        }
                        FUN_10003a28((int*)pFVar1, 0, 2);
                        uVar2 = FUN_100038a5((char*)pFVar1);
                        FUN_10003a28((int*)pFVar1, 0, 0);
                        if ((int)uVar2 < 0)
                        {
                                uVar2 = 0;
                        }
                        pvVar3 = operator_new(0x40);
                        *(void**)((int)this + 0x54) = pvVar3;
                        *(uint*)((int)pvVar3 + 8) = uVar2;
                        *(uint*)(*(int*)((int)this + 0x54) + 4) = uVar2;
                        *(undefined4*)(*(int*)((int)this + 0x54) + 0x10) = 0;
                        pvVar3 = operator_new(uVar2);
                        **(undefined4**)((int)this + 0x54) = pvVar3;
                        FUN_1000378e((char*)**(undefined4**)((int)this + 0x54), uVar2, 1, (int*)pFVar1);
                        FUN_10003711(pFVar1);
                        return;
                }
                pvVar3 = operator_new(0x40);
                *(void**)((int)this + 0x54) = pvVar3;
                *(undefined4*)((int)pvVar3 + 8) = 9;
                *(undefined4*)(*(int*)((int)this + 0x54) + 4) = 9;
                **(undefined4**)((int)this + 0x54) = &DAT_10013a38;
        }
        *(undefined4*)(*(int*)((int)this + 0x54) + 0x10) = 0;
        return;
}



void __fastcall FUN_10002177(UINT* param_1)

{
        MMRESULT MVar1;

        if (param_1[0xf] == 0)
        {
                FUN_10002214(param_1);
                if (param_1[0x12] == 3)
                {
                        do
                        {
                        }
                        while (0 < (int)param_1[0x11]);
                        param_1[0x11] = param_1[0x11] + 1;
                        if (param_1[0xf] == 0)
                        {
                                midiOutClose((HMIDIOUT)param_1[1]);
                        }
                        MVar1 = midiOutOpen((LPHMIDIOUT)(param_1 + 1), *param_1, 0x1000242a, (DWORD_PTR)param_1, 0x30000);
                        param_1[0xf] = MVar1;
                        param_1[0x11] = param_1[0x11] - 1;
                }
                else
                {
                        if ((LPMIDIHDR)param_1[0x15] == (LPMIDIHDR)0x0)
                        {
                                return;
                        }
                        do
                        {
                        }
                        while (0 < (int)param_1[0x11]);
                        midiOutPrepareHeader((HMIDIOUT)param_1[1], (LPMIDIHDR)param_1[0x15], 0x40);
                        FUN_100022d1(param_1, (LPMIDIHDR)param_1[0x15], 0x40);
                        do
                        {
                        }
                        while (0 < (int)param_1[0x11]);
                        midiOutUnprepareHeader((HMIDIOUT)param_1[1], (LPMIDIHDR)param_1[0x15], 0x40);
                }
                if ((void*)param_1[0x17] != (void*)0x0)
                {
                        FUN_1000109e((void*)param_1[0x17]);
                }
        }
        return;
}



void __fastcall FUN_10002214(void* param_1)

{
        uint uVar1;

        if (*(int*)((int)param_1 + 0x3c) == 0)
        {
                uVar1 = 0;
                do
                {
                        FUN_10002251(param_1, uVar1 | 0x7bb0);
                        uVar1 = uVar1 + 1;
                }
                while ((int)uVar1 < 0x10);
                uVar1 = 0;
                do
                {
                        FUN_10002251(param_1, uVar1 | 0x78b0);
                        uVar1 = uVar1 + 1;
                }
                while ((int)uVar1 < 0x10);
                *(undefined1*)((int)param_1 + 0x50) = 0;
        }
        return;
}



MMRESULT __thiscall FUN_10002251(void* this, DWORD param_1)

{
        byte bVar1;
        MMRESULT MVar2;

        if (*(int*)((int)this + 0x3c) == 0)
        {
                do
                {
                }
                while (0 < *(int*)((int)this + 0x44));
                if ((*(void**)((int)this + 0x5c) != (void*)0x0) && (*(int*)((int)this + 0x40) == 0))
                {
                        *(undefined4*)((int)this + 0x40) = 1;
                        param_1 = FUN_1000114c(*(void**)((int)this + 0x5c), param_1);
                        *(undefined4*)((int)this + 0x40) = 0;
                }
                if (param_1 == 0)
                {
                        MVar2 = 0;
                }
                else
                {
                        *(int*)((int)this + 0x44) = *(int*)((int)this + 0x44) + 1;
                        if ((*(int*)((int)this + 0x4c) != 0) && (bVar1 = (byte)param_1, 0x7f < bVar1))
                        {
                                if (bVar1 == *(byte*)((int)this + 0x50))
                                {
                                        param_1 = param_1 >> 8;
                                }
                                else
                                {
                                        if (0xef < bVar1)
                                        {
                                                bVar1 = 0;
                                        }
                                        *(byte*)((int)this + 0x50) = bVar1;
                                }
                        }
                        MVar2 = midiOutShortMsg(*(HMIDIOUT*)((int)this + 4), param_1);
                        *(int*)((int)this + 0x44) = *(int*)((int)this + 0x44) + -1;
                }
        }
        else
        {
                MVar2 = 1;
        }
        return MVar2;
}



MMRESULT __thiscall FUN_100022d1(void* this, LPMIDIHDR param_1, UINT param_2)

{
        int iVar1;
        MMRESULT MVar2;

        if (*(int*)((int)this + 0x3c) == 0)
        {
                do
                {
                }
                while (0 < *(int*)((int)this + 0x44));
                if ((*(void**)((int)this + 0x5c) != (void*)0x0) &&
                        (iVar1 = FUN_10001451(*(void**)((int)this + 0x5c), &param_1->lpData), iVar1 == 0))
                {
                        return 0;
                }
                *(int*)((int)this + 0x44) = *(int*)((int)this + 0x44) + 1;
                *(undefined1*)((int)this + 0x50) = 0;
                if ((*(UINT*)((int)this + 0x58) != 0) &&
                        (MVar2 = timeSetEvent(*(UINT*)((int)this + 0x58), 2, &LAB_10002442, (DWORD_PTR)this, 0),
                                MVar2 != 0))
                {
                        *(int*)((int)this + 0x44) = *(int*)((int)this + 0x44) + 1;
                }
                MVar2 = midiOutLongMsg(*(HMIDIOUT*)((int)this + 4), param_1, param_2);
        }
        else
        {
                MVar2 = 1;
        }
        return MVar2;
}



void __thiscall FUN_1000233c(void* this, UINT param_1, undefined4* param_2)

{
        ushort* puVar1;
        int iVar2;
        ushort local_104[128];

        puVar1 = local_104;
        iVar2 = 0x80;
        do
        {
                *puVar1 = ~*(ushort*)(((int)param_2 - (int)local_104) + (int)puVar1);
                puVar1 = puVar1 + 1;
                iVar2 = iVar2 + -1;
        }
        while (iVar2 != 0);
        midiOutCachePatches(*(HMIDIOUT*)((int)this + 4), param_1, local_104, 4);
        FUN_10003b30((undefined4*)local_104, param_2, 0x100);
        midiOutCachePatches(*(HMIDIOUT*)((int)this + 4), param_1, local_104, 2);
        return;
}



void __thiscall FUN_100023b3(void* this, UINT param_1, undefined4* param_2)

{
        ushort* puVar1;
        int iVar2;
        ushort local_104[128];

        puVar1 = local_104;
        iVar2 = 0x80;
        do
        {
                *puVar1 = ~*(ushort*)(((int)param_2 - (int)local_104) + (int)puVar1);
                puVar1 = puVar1 + 1;
                iVar2 = iVar2 + -1;
        }
        while (iVar2 != 0);
        midiOutCacheDrumPatches(*(HMIDIOUT*)((int)this + 4), param_1, local_104, 4);
        FUN_10003b30((undefined4*)local_104, param_2, 0x100);
        midiOutCacheDrumPatches(*(HMIDIOUT*)((int)this + 4), param_1, local_104, 2);
        return;
}



void* __thiscall FUN_10002465(void* this, int param_1, undefined4 param_2)

{
        *(undefined4*)((int)this + 0xc) = 0;
        *(undefined4*)((int)this + 0x18) = param_2;
        FUN_10002482(this, param_1);
        return this;
}



void __thiscall FUN_10002482(void* this, int param_1)

{
        *(int*)this = param_1;
        *(undefined4*)((int)this + 4) = *(undefined4*)(param_1 + 4);
        *(undefined1*)((int)this + 8) = 0;
        *(undefined4*)((int)this + 0x14) = 0;
        *(undefined4*)((int)this + 0x10) = 0;
        *(undefined4*)((int)this + 0x20) = 0;
        FUN_100024c2(this);
        return;
}



uint __fastcall FUN_100024a4(int param_1)

{
        byte bVar1;
        uint uVar2;

        uVar2 = 0;
        do
        {
                bVar1 = **(byte**)(param_1 + 4);
                *(byte**)(param_1 + 4) = *(byte**)(param_1 + 4) + 1;
                uVar2 = uVar2 << 7 | bVar1 & 0x7f;
        }
        while ((bVar1 & 0x80) != 0);
        return uVar2;
}



undefined4 __fastcall FUN_100024c2(undefined4* param_1)

{
        byte bVar1;
        byte* pbVar2;
        undefined4 uVar3;
        uint uVar4;
        int iVar5;
        uint uVar6;

        if (param_1[8] != 0)
        {
                return 0;
        }
        param_1[1] = param_1[1] + param_1[5];
        if ((uint)param_1[1] < *(uint*)*param_1)
        {
                uVar4 = FUN_100024a4((int)param_1);
                pbVar2 = (byte*)param_1[1];
                param_1[4] = param_1[4] + uVar4;
                bVar1 = *pbVar2;
                uVar6 = (uint)bVar1;
                iVar5 = *(int*)pbVar2;
                param_1[7] = iVar5;
                if (uVar6 < 0xf0)
                {
                        if (0x7f < uVar6)
                        {
                                uVar3 = *(undefined4*)(&DAT_10013a88 + (uVar6 - 0x80 >> 4) * 4);
                                *(byte*)(param_1 + 2) = bVar1;
                                param_1[5] = uVar3;
                                return 1;
                        }
                        bVar1 = *(byte*)(param_1 + 2);
                        if (bVar1 < 0x80)
                        {
LAB_100025b4:
                                param_1[8] = 1;
                                param_1[4] = param_1[4] - uVar4;
                                return 0;
                        }
                        param_1[7] = iVar5 << 8;
                        *(byte*)(param_1 + 7) = bVar1;
                        iVar5 = *(int*)(&DAT_10013a88 + ((int)(bVar1 - 0x80) >> 4) * 4) + -1;
LAB_100025dd:
                        param_1[5] = iVar5;
                        return 1;
                }
                if ((uVar6 == 0xf0) || (uVar6 == 0xf7))
                {
                        param_1[1] = pbVar2 + 1;
                        uVar4 = FUN_100024a4((int)param_1);
                        param_1[5] = uVar4;
                        if (uVar4 < 0x40001)
                        {
                                if (uVar6 != 0xf7)
                                {
                                        return 1;
                                }
                                if (4 < uVar4)
                                {
                                        return 1;
                                }
                                if ((*(byte*)param_1[1] & 0xf0) != 0xf0)
                                {
                                        return 1;
                                }
                                param_1[7] = *(undefined4*)param_1[1];
                                return 1;
                        }
                }
                else
                {
                        if (uVar6 != 0xff)
                        {
                                iVar5 = *(int*)(s_Recorder_10013684 + uVar6 * 4 + 4);
                                goto LAB_100025dd;
                        }
                        if (*(char*)((int)param_1 + 0x1d) == '/') goto LAB_100025b4;
                        param_1[1] = pbVar2 + 2;
                        uVar4 = FUN_100024a4((int)param_1);
                        param_1[5] = uVar4;
                        if (uVar4 < 0x40001)
                        {
                                return 1;
                        }
                }
        }
        param_1[8] = 1;
        return 0;
}



void __thiscall FUN_100025e8(void* this, char* param_1)

{
        char cVar1;

        cVar1 = *(char*)((int)this + 0x1c);
        if ((cVar1 == -0x10) || (cVar1 == -9))
        {
                *param_1 = cVar1;
                param_1 = param_1 + 1;
        }
        FUN_10003b30((undefined4*)param_1, *(undefined4**)((int)this + 4), *(uint*)((int)this + 0x14));
        return;
}



int __thiscall FUN_10002612(void* this, int param_1)

{
        return *(int*)((int)this + 4) + param_1;
}



int* __thiscall FUN_1000261c(void* this, void* param_1)

{
        void* pvVar1;
        void* pvVar2;

        *(undefined4*)((int)this + 4) = 0;
        *(undefined4*)((int)this + 0x10) = 0;
        *(undefined4*)this = 0;
        pvVar2 = param_1;
        while (param_1 != (void*)0x0)
        {
                if (*(int*)this == 0)
                {
                        pvVar2 = operator_new(0x24);
                        if (pvVar2 == (void*)0x0)
                        {
                                pvVar1 = (void*)0x0;
                        }
                        else
                        {
                                pvVar1 = FUN_10002465(pvVar2, (int)param_1, *(undefined4*)((int)this + 4));
                        }
                        *(void**)this = pvVar1;
                }
                else
                {
                        pvVar1 = operator_new(0x24);
                        if (pvVar1 == (void*)0x0)
                        {
                                pvVar1 = (void*)0x0;
                        }
                        else
                        {
                                pvVar1 = FUN_10002465(pvVar1, (int)param_1, *(undefined4*)((int)this + 4));
                        }
                        *(void**)((int)pvVar2 + 0xc) = pvVar1;
                }
                param_1 = *(void**)((int)param_1 + 8);
                *(int*)((int)this + 4) = *(int*)((int)this + 4) + 1;
                pvVar2 = pvVar1;
        }
        FUN_100026ad(this);
        return this;
}



void __fastcall FUN_10002694(undefined4* param_1)

{
        undefined* puVar1;
        undefined* puVar2;

        puVar2 = (undefined*)*param_1;
        while (puVar2 != (undefined*)0x0)
        {
                puVar1 = *(undefined**)(puVar2 + 0xc);
                FUN_100036f8(puVar2);
                puVar2 = puVar1;
        }
        return;
}



int __fastcall FUN_100026ad(int* param_1)

{
        int iVar1;
        int iVar2;
        int iVar3;
        int iVar4;
        int iVar5;

        iVar5 = 0;
        iVar4 = param_1[1];
        if ((undefined4*)param_1[4] != (undefined4*)0x0)
        {
                FUN_100024c2((undefined4*)param_1[4]);
        }
        iVar3 = 0x7fffffff;
        for (iVar2 = *param_1; iVar2 != 0; iVar2 = *(int*)(iVar2 + 0xc))
        {
                if (*(int*)(iVar2 + 0x20) == 0)
                {
                        iVar1 = *(int*)(iVar2 + 0x10);
                        if (iVar1 < iVar3)
                        {
                                param_1[3] = iVar1;
                                param_1[4] = iVar2;
                                param_1[2] = iVar5;
                                iVar3 = iVar1;
                        }
                }
                else
                {
                        iVar4 = iVar4 + -1;
                }
                iVar5 = iVar5 + 1;
        }
        return iVar4;
}



void __fastcall FUN_100026f5(int param_1)

{
        *(undefined4*)(param_1 + 8) = 0;
        *(undefined4*)(param_1 + 4) = 0;
        return;
}



undefined4 __thiscall FUN_10002700(void* this, int* param_1, uint* param_2)

{
        int* piVar1;
        int iVar2;
        uint* puVar3;
        undefined4* puVar4;
        uint uVar5;

        puVar3 = param_2;
        if (7 < (int)*param_2)
        {
                piVar1 = (int*)*param_1;
                iVar2 = *piVar1;
                *param_1 = (int)(piVar1 + 1);
                if (iVar2 == 0x6b72544d)
                {
                        uVar5 = piVar1[1];
                        param_2 = (uint*)0x0;
                        *param_1 = (int)(piVar1 + 2);
                        *puVar3 = *puVar3 - 8;
                        uVar5 = (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 | (uVar5 & 0xff00 | uVar5 << 0x10) << 8;
                        if (*puVar3 < uVar5)
                        {
                                param_2 = (uint*)0x2;
                                uVar5 = *puVar3;
                        }
                        puVar4 = operator_new(uVar5 + 4);
                        *(undefined4**)((int)this + 4) = puVar4;
                        if (puVar4 != (undefined4*)0x0)
                        {
                                FUN_10003b30(puVar4, (undefined4*)*param_1, uVar5);
                                *param_1 = *param_1 + uVar5;
                                *puVar3 = *puVar3 - uVar5;
                                *(uint*)this = *(int*)((int)this + 4) + uVar5;
                                return param_2;
                        }
                }
        }
        return 1;
}



void __fastcall FUN_100027a4(int param_1)

{
        FUN_100036f8(*(undefined**)(param_1 + 4));
        return;
}



void* __thiscall FUN_100027ae(void* this, undefined4 param_1)

{
        *(undefined4*)((int)this + 0x80) = param_1;
        FUN_100027c8(this, 0);
        return this;
}



void __thiscall FUN_100027c8(void* this, int param_1)

{
        if (param_1 == 0)
        {
                _memset((void*)((int)this + 0x40), 0xff, 0x10);
                _memset((void*)((int)this + 0x50), 0xff, 0x10);
        }
        _memset(this, 0xff, 0x10);
        _memset((void*)((int)this + 0x10), 0xff, 0x20);
        _memset((void*)((int)this + 0x30), 0xff, 0x10);
        _memset((void*)((int)this + 0x60), 0xff, 0x10);
        _memset((void*)((int)this + 0x70), 0xff, 0x10);
        return;
}



void __thiscall FUN_10002833(void* this, int param_1)

{
        char cVar1;
        uint uVar2;
        uint uVar3;

        uVar2 = (uint) * (byte*)(param_1 + 0x1c);
        uVar3 = uVar2 & 0xf0;
        if (uVar3 == 0xb0)
        {
                cVar1 = *(char*)(param_1 + 0x1d);
                if (cVar1 == '\x01')
                {
                        *(undefined1*)((uVar2 & 0xf) + 0x30 + (int)this) = *(undefined1*)(param_1 + 0x1e);
                        return;
                }
                if (cVar1 == '\a')
                {
                        *(undefined1*)((uVar2 & 0xf) + 0x40 + (int)this) = *(undefined1*)(param_1 + 0x1e);
                        return;
                }
                if (cVar1 == '\n')
                {
                        *(undefined1*)((uVar2 & 0xf) + 0x50 + (int)this) = *(undefined1*)(param_1 + 0x1e);
                        return;
                }
                if (cVar1 == '\v')
                {
                        *(undefined1*)((uVar2 & 0xf) + 0x60 + (int)this) = *(undefined1*)(param_1 + 0x1e);
                        return;
                }
                if (cVar1 == '@')
                {
                        *(undefined1*)((uVar2 & 0xf) + 0x70 + (int)this) = *(undefined1*)(param_1 + 0x1e);
                        return;
                }
                if (cVar1 == 'y')
                {
                        FUN_100027c8(this, 1);
                }
        }
        else if (uVar3 != 0xc0)
        {
                if (uVar3 == 0xd0)
                {
                        *(undefined1*)((uVar2 & 0xf) + (int)this) = *(undefined1*)(param_1 + 0x1d);
                        return;
                }
                if (uVar3 != 0xe0)
                {
                        return;
                }
                *(ushort*)((int)this + (uVar2 & 0xf) * 2 + 0x10) =
                        (ushort) * (byte*)(param_1 + 0x1e) * 0x100 + (ushort) * (byte*)(param_1 + 0x1d);
                return;
        }
        if (*(void**)((int)this + 0x80) != (void*)0x0)
        {
                FUN_10002251(*(void**)((int)this + 0x80), *(DWORD*)(param_1 + 0x1c));
        }
        return;
}



void __fastcall FUN_10002905(void* param_1)

{
        byte bVar1;
        uint uVar2;
        ushort* puVar3;

        uVar2 = 0;
        if (*(int*)((int)param_1 + 0x80) != 0)
        {
                do
                {
                        bVar1 = *(byte*)((int)param_1 + uVar2 + 0x30);
                        if (bVar1 != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)bVar1 * 0x10000 + (uVar2 | 0x1b0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                do
                {
                        bVar1 = *(byte*)((int)param_1 + uVar2 + 0x40);
                        if (bVar1 != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)bVar1 * 0x10000 + (uVar2 | 0x7b0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                do
                {
                        bVar1 = *(byte*)((int)param_1 + uVar2 + 0x50);
                        if (bVar1 != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)bVar1 * 0x10000 + (uVar2 | 0xab0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                do
                {
                        bVar1 = *(byte*)((int)param_1 + uVar2 + 0x60);
                        if (bVar1 != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)bVar1 * 0x10000 + (uVar2 | 0xbb0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                do
                {
                        bVar1 = *(byte*)((int)param_1 + uVar2 + 0x70);
                        if (bVar1 != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)bVar1 * 0x10000 + (uVar2 | 0x40b0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                do
                {
                        if (*(byte*)(uVar2 + (int)param_1) != 0xff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80),
                                        (uint) * (byte*)(uVar2 + (int)param_1) * 0x100 + (uVar2 | 0xd0));
                        }
                        uVar2 = uVar2 + 1;
                }
                while ((int)uVar2 < 0x10);
                uVar2 = 0;
                puVar3 = (ushort*)((int)param_1 + 0x10);
                do
                {
                        if (*puVar3 != 0xffff)
                        {
                                FUN_10002251(*(void**)((int)param_1 + 0x80), (uint)*puVar3 * 0x100 + (uVar2 | 0xe0));
                        }
                        uVar2 = uVar2 + 1;
                        puVar3 = puVar3 + 1;
                }
                while ((int)uVar2 < 0x10);
                FUN_100027c8(param_1, 0);
        }
        return;
}



int* __thiscall FUN_10002a51(void* this, uint param_1, uint param_2)

{
        char cVar1;
        void* pvVar2;
        undefined3 extraout_var;
        timecaps_tag local_c;
        int iVar3;

        local_c.wPeriodMin = (UINT)this;
        local_c.wPeriodMax = (UINT)this;
        FUN_10001c02((undefined4*)((int)this + 4));
        FUN_100034ca((undefined4*)((int)this + 0x268));
        *(undefined4*)((int)this + 0x5c) = 0xffffffff;
        *(undefined4*)((int)this + 0x48) = 0x3f800000;
        *(undefined4*)((int)this + 0xc) = 0;
        *(undefined4*)((int)this + 0x40) = 500000;
        *(undefined4*)((int)this + 0x3c) = 0;
        *(undefined4*)((int)this + 0x50) = 0;
        *(undefined4*)((int)this + 0x10) = 0;
        *(undefined4*)((int)this + 0x264) = 0;
        *(undefined4*)((int)this + 0x4c) = 0;
        *(undefined4*)((int)this + 0x44) = 0x10000;
        *(undefined4*)((int)this + 0x58) = 0;
        *(undefined4*)((int)this + 0x60) = 1;
        timeGetDevCaps(&local_c, 8);
        pvVar2 = (void*)local_c.wPeriodMin;
        if (local_c.wPeriodMin < (void*)0x3)
        {
                pvVar2 = (void*)0x2;
        }
        *(void**)((int)this + 0x54) = pvVar2;
        *(void**)((int)this + 0x30) = pvVar2;
        *(undefined4*)((int)this + 0x2c) = 1000;
        cVar1 = FUN_10002c64(this, param_1, param_2);
        iVar3 = CONCAT31(extraout_var, cVar1);
        *(int*)this = iVar3;
        if ((iVar3 != 1) && (iVar3 != 0))
        {
                FUN_10003088(this);
                FUN_10002b65((int)this);
        }
        return this;
}



void __fastcall FUN_10002af7(int param_1)

{
        undefined4* puVar1;
        undefined* puVar2;
        undefined* puVar3;

        FUN_100032fb(param_1);
        puVar1 = *(undefined4**)(param_1 + 0x4c);
        if (puVar1 != (undefined4*)0x0)
        {
                FUN_10002694(puVar1);
                FUN_100036f8((undefined*)puVar1);
        }
        puVar2 = *(undefined**)(param_1 + 0x10);
        while (puVar3 = puVar2, puVar3 != (undefined*)0x0)
        {
                puVar2 = *(undefined**)(puVar3 + 8);
                if (puVar3 != (undefined*)0x0)
                {
                        FUN_100027a4((int)puVar3);
                        FUN_100036f8(puVar3);
                }
        }
        if (*(int*)(param_1 + 0x264) != 0)
        {
                FUN_10003671((void*)(param_1 + 0x268), *(int*)(param_1 + 0x264));
        }
        FUN_10003502((undefined4*)(param_1 + 0x268));
        FUN_10001c0c((undefined4*)(param_1 + 4));
        return;
}



void __fastcall FUN_10002b65(int param_1)

{
        undefined4* puVar1;

        FUN_100032fb(param_1);
        *(undefined4*)(param_1 + 0x40) = 500000;
        *(undefined4*)(param_1 + 0x18) = 0;
        *(undefined4*)(param_1 + 0x24) = 0;
        *(undefined4*)(param_1 + 0x28) = 0;
        *(int*)(param_1 + 0x20) = *(int*)(param_1 + 0x14) << 1;
        *(undefined4*)(param_1 + 0x38) = 0;
        puVar1 = *(undefined4**)(param_1 + 0x4c);
        *(undefined4*)(param_1 + 0x1c) = 0;
        if (puVar1 != (undefined4*)0x0)
        {
                FUN_10002694(puVar1);
                FUN_100036f8((undefined*)puVar1);
        }
        *(undefined4*)(param_1 + 0x4c) = 0;
        return;
}



undefined4 __thiscall FUN_10002bab(void* this, int* param_1, int* param_2)

{
        ushort uVar1;
        int* piVar2;
        uint uVar3;
        int iVar4;
        uint uVar5;

        if (0xf < *param_2)
        {
                piVar2 = (int*)*param_1;
                iVar4 = *piVar2;
                if (iVar4 == 0x46464952)
                {
                        *param_1 = (int)(piVar2 + 5);
                        *param_2 = *param_2 + -0x14;
                        piVar2 = (int*)*param_1;
                        iVar4 = *piVar2;
                }
                if (iVar4 == 0x6468544d)
                {
                        *param_1 = (int)(piVar2 + 1);
                        uVar3 = piVar2[1];
                        uVar3 = (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8 | (uVar3 & 0xff00 | uVar3 << 0x10) << 8;
                        *param_1 = (int)(piVar2 + 2);
                        if (5 < uVar3)
                        {
                                *param_1 = (int)piVar2 + 10;
                                uVar1 = *(ushort*)((int)piVar2 + 10);
                                uVar5 = (uint)(byte)uVar1 << 8 | (uint)(uVar1 >> 8);
                                *(uint*)((int)this + 0xc) = uVar5;
                                if (uVar5 != 0)
                                {
                                        *param_1 = *param_1 + 2;
                                        uVar5 = (uint)(byte) * (ushort*)*param_1 << 8 | (uint)(*(ushort*)*param_1 >> 8);
                                        *(uint*)((int)this + 0x14) = uVar5;
                                        *(uint*)((int)this + 0x20) = uVar5 * 2;
                                        *param_1 = *param_1 + (uVar3 - 4);
                                        *param_2 = *param_2 + (-0xe - (uVar3 - 6));
                                        return 1;
                                }
                        }
                }
        }
        return 0;
}



char __thiscall FUN_10002c64(void* this, uint param_1, uint param_2)

{
        char cVar1;
        int iVar2;
        void* pvVar3;
        undefined* this_00;
        undefined4* puVar4;
        uint local_8;

        if ((param_1 == 0) || (param_2 == 0))
        {
                cVar1 = '\0';
        }
        else
        {
                local_8 = param_1;
                iVar2 = FUN_10002bab(this, (int*)&local_8, (int*)&param_2);
                if (iVar2 == 0)
                {
                        cVar1 = '\x01';
                }
                else
                {
                        puVar4 = (undefined4*)((int)this + 0x10);
                        param_1 = 0;
                        if (*(int*)((int)this + 0xc) != 0)
                        {
                                do
                                {
                                        pvVar3 = operator_new(0xc);
                                        if (pvVar3 == (void*)0x0)
                                        {
                                                this_00 = (undefined*)0x0;
                                        }
                                        else
                                        {
                                                this_00 = (undefined*)FUN_100026f5((int)pvVar3);
                                        }
                                        *puVar4 = this_00;
                                        iVar2 = FUN_10002700(this_00, (int*)&local_8, &param_2);
                                        if (iVar2 == 1)
                                        {
                                                if (this_00 != (undefined*)0x0)
                                                {
                                                        FUN_100027a4((int)this_00);
                                                        FUN_100036f8(this_00);
                                                }
                                                *puVar4 = 0;
                                                *(uint*)((int)this + 0xc) = param_1;
                                                return (param_1 != 0) + '\x01';
                                        }
                                        if (iVar2 == 2)
                                        {
                                                *(uint*)((int)this + 0xc) = param_1 + 1;
                                                return '\x02';
                                        }
                                        param_1 = param_1 + 1;
                                        puVar4 = (undefined4*)(this_00 + 8);
                                }
                                while (param_1 < *(uint*)((int)this + 0xc));
                        }
                        cVar1 = '\x03';
                }
        }
        return cVar1;
}



void __thiscall FUN_10002d24(void* this, void* param_1)

{
        void* pvVar1;
        int iVar2;

        pvVar1 = param_1;
        if ((*(char*)((int)param_1 + 0x1d) == 'Q') && (*(int*)((int)param_1 + 0x14) == 3))
        {
                FUN_100025e8(param_1, (char*)&param_1);
                *(uint*)((int)this + 0x40) =
                        (uint)param_1 >> 0x10 & 0xff | ((uint)param_1 & 0xff) << 0x10 | (uint)param_1 & 0xff00;
                iVar2 = MulDiv(1000, *(int*)((int)pvVar1 + 0x10) - *(int*)((int)this + 0x1c),
                        *(int*)((int)this + 0x20));
                *(int*)((int)this + 0x28) = *(int*)((int)this + 0x28) + iVar2;
                *(undefined4*)((int)this + 0x1c) = *(undefined4*)((int)pvVar1 + 0x10);
                iVar2 = MulDiv(1000000, *(int*)((int)this + 0x14), *(int*)((int)this + 0x40));
                *(undefined4*)((int)this + 0x24) = 0;
                *(int*)((int)this + 0x20) = iVar2;
        }
        return;
}



void __thiscall FUN_10002da0(void* this, void* param_1)

{
        byte bVar1;
        undefined1 uVar2;
        undefined1* puVar3;

        bVar1 = *(byte*)((int)param_1 + 0x1c);
        if (0x7f < bVar1)
        {
                if ((bVar1 == 0xf0) || (bVar1 == 0xf7))
                {
                        if (1 < *(uint*)((int)param_1 + 0x14))
                        {
                                puVar3 = (undefined1*)FUN_10002612(param_1, 1);
                                uVar2 = *puVar3;
                                puVar3 = (undefined1*)FUN_10002612(param_1, 0);
                                FUN_10003607((void*)((int)this + 0x268), *(void**)((int)this + 0x264),
                                        (uint)CONCAT11(uVar2, *puVar3));
                        }
                }
                else if (bVar1 == 0xff)
                {
                        FUN_10002d24(this, param_1);
                }
                else
                {
                        FUN_10002251(*(void**)((int)this + 0x264), *(DWORD*)((int)param_1 + 0x1c));
                }
        }
        return;
}



void __thiscall FUN_10002e1a(void* this, void* param_1, void* param_2)

{
        byte bVar1;
        undefined1 uVar2;
        byte bVar3;
        undefined1* puVar4;
        void* this_00;
        DWORD DVar5;

        bVar1 = *(byte*)((int)param_1 + 0x1c);
        bVar3 = bVar1 & 0xf0;
        if (bVar3 == 0x80)
        {
                return;
        }
        if (bVar3 == 0x90)
        {
                return;
        }
        if (bVar3 == 0xa0)
        {
                return;
        }
        if (bVar3 == 0xf0)
        {
                if ((bVar1 == 0xf0) || (bVar1 == 0xf7))
                {
                        if (*(uint*)((int)param_1 + 0x14) < 2)
                        {
                                return;
                        }
                        if (*(int*)((int)this + 0x60) != 0)
                        {
                                FUN_10002905(param_2);
                        }
                        puVar4 = (undefined1*)FUN_10002612(param_1, 1);
                        uVar2 = *puVar4;
                        puVar4 = (undefined1*)FUN_10002612(param_1, 0);
                        if (*(void**)((int)this + 0x264) == (void*)0x0)
                        {
                                return;
                        }
                        FUN_10003607((void*)((int)this + 0x268), *(void**)((int)this + 0x264),
                                (uint)CONCAT11(uVar2, *puVar4));
                        return;
                }
                if (bVar1 == 0xff)
                {
                        FUN_10002d24(this, param_1);
                        return;
                }
                this_00 = *(void**)((int)this + 0x264);
                if (this_00 == (void*)0x0)
                {
                        return;
                }
                DVar5 = *(DWORD*)((int)param_1 + 0x1c);
        }
        else
        {
                if ((*(int*)((int)this + 0x60) != 0) && (0xaf < bVar1))
                {
                        FUN_10002833(param_2, (int)param_1);
                        return;
                }
                this_00 = *(void**)((int)this + 0x264);
                if (this_00 == (void*)0x0)
                {
                        return;
                }
                DVar5 = *(DWORD*)((int)param_1 + 0x1c);
        }
        FUN_10002251(this_00, DVar5);
        return;
}



ushort* __thiscall FUN_10002efa(void* this, void* param_1)

{
        byte* pbVar1;
        byte bVar2;
        uint uVar3;
        ushort* puVar4;
        int iVar5;
        undefined1* puVar6;
        uint uVar7;

        bVar2 = *(byte*)((int)param_1 + 0x1c);
        uVar7 = (uint)bVar2;
        uVar3 = uVar7 & 0xf0;
        if (uVar3 == 0x90)
        {
                puVar4 = (ushort*)0x0;
                if (*(int*)((int)this + 0x5c) < 0)
                {
                        iVar5 = MulDiv(1000, *(int*)((int)param_1 + 0x10) - *(int*)((int)this + 0x1c),
                                *(int*)((int)this + 0x20));
                        puVar4 = (ushort*)(iVar5 + *(int*)((int)this + 0x28));
                        *(ushort**)((int)this + 0x5c) = puVar4;
                }
                if (bVar2 == 0x99)
                {
                        bVar2 = *(byte*)((int)param_1 + 0x1d);
                        pbVar1 = (byte*)((int)this + (uint)bVar2 * 2 + 0x165);
                        *pbVar1 = *pbVar1 | 2;
                        puVar4 = (ushort*)((int)this + (uint)bVar2 * 2 + 0x164);
                }
        }
        else if (uVar3 == 0xc0)
        {
                puVar4 = (ushort*)((int)this + (uint) * (byte*)((int)param_1 + 0x1d) * 2 + 100);
                *puVar4 = *puVar4 | (ushort)(1 << (bVar2 & 0xf));
        }
        else
        {
                puVar4 = (ushort*)(uVar3 - 0xf0);
                if (puVar4 == (ushort*)0x0)
                {
                        if ((uVar7 == 0xf0) || (uVar7 == 0xf7))
                        {
                                if (1 < *(uint*)((int)param_1 + 0x14))
                                {
                                        iVar5 = FUN_10003530((void*)((int)this + 0x268), param_1);
                                        puVar6 = (undefined1*)FUN_10002612(param_1, 0);
                                        *puVar6 = (char)iVar5;
                                        puVar4 = (ushort*)FUN_10002612(param_1, 1);
                                        *(char*)puVar4 = (char)((uint)iVar5 >> 8);
                                }
                        }
                        else if (uVar7 == 0xff)
                        {
                                FUN_10002d24(this, param_1);
                                iVar5 = MulDiv(1000, *(int*)((int)param_1 + 0x10) - *(int*)((int)this + 0x1c),
                                        *(int*)((int)this + 0x20));
                                puVar4 = (ushort*)
                                        FUN_10001c30((void*)((int)this + 4), param_1, iVar5 + *(int*)((int)this + 0x28));
                        }
                }
        }
        return puVar4;
}



void __fastcall FUN_10002fec(void* param_1)

{
        int iVar1;
        uint uVar2;
        DWORD DVar3;
        uint uVar4;

        if ((*(int*)((int)param_1 + 0x4c) != 0) && (*(int*)((int)param_1 + 0x50) != 0))
        {
                iVar1 = MulDiv(*(int*)((int)param_1 + 0x24), *(int*)((int)param_1 + 0x20),
                        *(int*)((int)param_1 + 0x2c));
                uVar2 = iVar1 + *(int*)((int)param_1 + 0x1c);
                *(uint*)((int)param_1 + 0x18) = uVar2;
                if (*(uint*)((int)param_1 + 0x38) <= uVar2)
                {
                        do
                        {
                                if ((0 < *(int*)(*(int*)((int)param_1 + 0x264) + 0x44)) ||
                                        (*(int*)((int)param_1 + 0x4c) == 0)) break;
                                FUN_10002da0(param_1, *(void**)(*(int*)((int)param_1 + 0x4c) + 0x10));
                                if (*(int**)((int)param_1 + 0x4c) != (int*)0x0)
                                {
                                        iVar1 = FUN_100026ad(*(int**)((int)param_1 + 0x4c));
                                        if (iVar1 == 0)
                                        {
                                                FUN_100032fb((int)param_1);
                                                return;
                                        }
                                        *(undefined4*)((int)param_1 + 0x38) =
                                                *(undefined4*)(*(int*)((int)param_1 + 0x4c) + 0xc);
                                }
                        }
                        while (*(uint*)((int)param_1 + 0x38) <= *(uint*)((int)param_1 + 0x18));
                }
                iVar1 = *(int*)((int)param_1 + 0x34);
                DVar3 = timeGetTime();
                uVar4 = DVar3 - iVar1;
                uVar2 = uVar4;
                if (0x7d < uVar4)
                {
                        uVar2 = *(uint*)((int)param_1 + 0x54);
                }
                *(int*)((int)param_1 + 0x24) = *(int*)((int)param_1 + 0x24) + uVar2;
                *(uint*)((int)param_1 + 0x34) = iVar1 + uVar4;
        }
        return;
}



void __fastcall FUN_10003088(void* param_1)

{
        int* piVar1;
        int iVar2;
        longlong lVar3;

        FUN_10002b65((int)param_1);
        _memset((void*)((int)param_1 + 100), 0, 0x100);
        _memset((void*)((int)param_1 + 0x164), 0, 0x100);
        piVar1 = FUN_1000325b((int)param_1);
        *(int**)((int)param_1 + 0x4c) = piVar1;
        iVar2 = piVar1[4];
        while (iVar2 != 0)
        {
                FUN_10002efa(param_1, *(void**)(*(int*)((int)param_1 + 0x4c) + 0x10));
                iVar2 = FUN_100026ad(*(int**)((int)param_1 + 0x4c));
        }
        *(undefined4*)((int)param_1 + 0x18) = *(undefined4*)(*(int*)((int)param_1 + 0x4c) + 0xc);
        if (*(int*)((int)param_1 + 0x5c) < 0)
        {
                *(undefined4*)((int)param_1 + 0x5c) = 0;
        }
        lVar3 = FUN_10003457((int)param_1);
        *(int*)((int)param_1 + 0x3c) = (int)lVar3;
        return;
}



void __thiscall FUN_100030fc(void* this, uint param_1)

{
        void* this_00;
        int iVar1;
        uint uVar2;
        undefined4 local_4;

        this_00 = operator_new(0x84);
        if (this_00 == (void*)0x0)
        {
                local_4 = (undefined*)0x0;
        }
        else
        {
                local_4 = FUN_100027ae(this_00, *(undefined4*)((int)this + 0x264));
        }
        do
        {
                iVar1 = MulDiv(*(int*)(*(int*)((int)this + 0x4c) + 0xc) - *(int*)((int)this + 0x1c), 1000,
                        *(int*)((int)this + 0x20));
                uVar2 = iVar1 + *(int*)((int)this + 0x28);
                if (param_1 <= uVar2) break;
                FUN_10002e1a(this, *(void**)(*(int*)((int)this + 0x4c) + 0x10), local_4);
                iVar1 = FUN_100026ad(*(int**)((int)this + 0x4c));
        }
        while (iVar1 != 0);
        if (*(int*)((int)this + 0x60) != 0)
        {
                FUN_10002905(local_4);
        }
        FUN_100036f8(local_4);
        *(undefined4*)((int)this + 0x38) = *(undefined4*)(*(int*)((int)this + 0x4c) + 0xc);
        if (param_1 < uVar2)
        {
                iVar1 = MulDiv(uVar2 - param_1, *(int*)((int)this + 0x20), 1000);
                *(int*)((int)this + 0x18) = *(int*)((int)this + 0x38) - iVar1;
        }
        else
        {
                *(undefined4*)((int)this + 0x18) = *(undefined4*)((int)this + 0x38);
        }
        iVar1 = MulDiv(*(int*)((int)this + 0x18) - *(int*)((int)this + 0x1c), *(int*)((int)this + 0x2c),
                *(int*)((int)this + 0x20));
        *(int*)((int)this + 0x24) = iVar1;
        return;
}



void __thiscall FUN_100031ca(void* this, int param_1)

{
        bool bVar1;

        if (param_1 != *(int*)((int)this + 0x264))
        {
                bVar1 = *(int*)((int)this + 0x50) != 0;
                if (bVar1)
                {
                        FUN_100032fb((int)this);
                }
                if ((*(int*)((int)this + 0x284) != 0) && (*(int*)((int)this + 0x264) != 0))
                {
                        FUN_10003671((void*)((int)this + 0x268), *(int*)((int)this + 0x264));
                }
                *(int*)((int)this + 0x264) = param_1;
                if (param_1 != 0)
                {
                        FUN_1000363d((void*)((int)this + 0x268), param_1);
                        if ((*(byte*)((int)*(void**)((int)this + 0x264) + 0x38) & 4) != 0)
                        {
                                FUN_1000233c(*(void**)((int)this + 0x264), 0, (undefined4*)((int)this + 100));
                                FUN_100023b3(*(void**)((int)this + 0x264), 0, (undefined4*)((int)this + 0x164));
                        }
                        if (bVar1)
                        {
                                FUN_10003280(this);
                        }
                }
        }
        return;
}



int* __fastcall FUN_1000325b(int param_1)

{
        void* this;
        int* piVar1;

        if (*(int*)(param_1 + 0x10) != 0)
        {
                this = operator_new(0x14);
                if (this != (void*)0x0)
                {
                        piVar1 = FUN_1000261c(this, *(void**)(param_1 + 0x10));
                        return piVar1;
                }
        }
        return (int*)0x0;
}



void __fastcall FUN_10003280(int* param_1)

{
        int* piVar1;
        DWORD DVar2;
        MMRESULT MVar3;

        if (((*param_1 != 1) && (*param_1 != 0)) && (param_1[0x14] == 0))
        {
                FUN_100032fb((int)param_1);
                if (param_1[0x99] != 0)
                {
                        if (param_1[0x13] == 0)
                        {
                                piVar1 = FUN_1000325b((int)param_1);
                                param_1[0x13] = (int)piVar1;
                                if (param_1[0x16] != 0)
                                {
                                        FUN_100030fc(param_1, param_1[0x17]);
                                }
                        }
                        param_1[0xe] = *(int*)(param_1[0x13] + 0xc);
                        DAT_10013aa8 = 0;
                        timeBeginPeriod(param_1[0x15]);
                        DVar2 = timeGetTime();
                        param_1[0xd] = DVar2;
                        MVar3 = timeSetEvent(param_1[0x15], 1, &LAB_10002450, (DWORD_PTR)param_1, 1);
                        param_1[0x14] = MVar3;
                }
        }
        return;
}



void __fastcall FUN_100032fb(int param_1)

{
        if (*(int*)(param_1 + 0x50) != 0)
        {
                DAT_10013aa8 = 1;
                timeKillEvent(*(UINT*)(param_1 + 0x50));
                timeEndPeriod(*(UINT*)(param_1 + 0x54));
                *(undefined4*)(param_1 + 0x50) = 0;
        }
        return;
}



void __thiscall FUN_10003323(void* this, int param_1)

{
        int* piVar1;
        uint uVar2;
        bool bVar3;
        longlong lVar4;

        if (param_1 < 0)
        {
                param_1 = 0;
        }
        bVar3 = *(int*)((int)this + 0x50) != 0;
        if (bVar3)
        {
                FUN_100032fb((int)this);
                FUN_10002214(*(void**)((int)this + 0x264));
        }
        lVar4 = FUN_10003457((int)this);
        if ((param_1 < (int)lVar4) || (*(int*)((int)this + 0x4c) == 0))
        {
                FUN_10002b65((int)this);
                piVar1 = FUN_1000325b((int)this);
                *(int**)((int)this + 0x4c) = piVar1;
                if ((param_1 < (int)lVar4) && (*(UINT**)((int)this + 0x264) != (UINT*)0x0))
                {
                        FUN_10002177(*(UINT**)((int)this + 0x264));
                }
        }
        lVar4 = __ftol();
        uVar2 = (uint)lVar4;
        if (*(int*)((int)this + 0x58) != 0)
        {
                uVar2 = uVar2 + *(int*)((int)this + 0x5c);
        }
        FUN_100030fc(this, uVar2);
        if (bVar3)
        {
                FUN_10003280(this);
        }
        return;
}



void __thiscall FUN_100033bd(void* this, uint param_1)

{
        int iVar1;
        longlong lVar2;

        *(uint*)((int)this + 0x44) = param_1;
        *(float*)((int)this + 0x48) = (float)param_1 * 1.5258789e-05;
        lVar2 = __ftol();
        *(int*)((int)this + 0x2c) = (int)lVar2;
        iVar1 = MulDiv(*(int*)((int)this + 0x18) - *(int*)((int)this + 0x1c), (int)lVar2,
                *(int*)((int)this + 0x20));
        *(int*)((int)this + 0x24) = iVar1;
        return;
}



longlong FUN_10003409(void)

{
        longlong lVar1;

        lVar1 = __ftol();
        return lVar1;
}



longlong __fastcall FUN_1000342c(int param_1, uint param_2)

{
        longlong lVar1;

        if (*(int*)(param_1 + 0x3c) == 0)
        {
                return (ulonglong)param_2 << 0x20;
        }
        lVar1 = __ftol();
        return lVar1;
}



longlong __fastcall FUN_10003457(int param_1)

{
        longlong lVar1;

        MulDiv(*(int*)(param_1 + 0x18) - *(int*)(param_1 + 0x1c), 1000, *(int*)(param_1 + 0x20));
        lVar1 = __ftol();
        return lVar1;
}



uint __fastcall FUN_10003495(int param_1)

{
        int iVar1;
        uint uVar2;

        iVar1 = MulDiv(*(int*)(param_1 + 0x18) - *(int*)(param_1 + 0x1c), 1000, *(int*)(param_1 + 0x20));
        uVar2 = iVar1 + *(int*)(param_1 + 0x28);
        if ((*(int*)(param_1 + 0x58) != 0) && (uVar2 < *(uint*)(param_1 + 0x5c)))
        {
                uVar2 = *(uint*)(param_1 + 0x5c);
        }
        return uVar2;
}



bool __fastcall FUN_100034c1(int param_1)

{
        return *(int*)(param_1 + 0x50) != 0;
}



undefined4* __fastcall FUN_100034ca(undefined4* param_1)

{
        HGLOBAL hMem;
        LPVOID pvVar1;

        param_1[2] = 0xffdc;
        hMem = GlobalAlloc(0x2002, 0xffdc);
        *param_1 = hMem;
        pvVar1 = GlobalLock(hMem);
        param_1[1] = pvVar1;
        param_1[5] = 0;
        param_1[4] = 0;
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[3] = 0;
        return param_1;
}



void __fastcall FUN_10003502(undefined4* param_1)

{
        undefined* puVar1;
        undefined* puVar2;

        puVar2 = (undefined*)param_1[4];
        while (puVar2 != (undefined*)0x0)
        {
                puVar1 = *(undefined**)(puVar2 + 0x48);
                FUN_100036f8(puVar2);
                puVar2 = puVar1;
        }
        GlobalUnlock((HGLOBAL)*param_1);
        GlobalFree((HGLOBAL)*param_1);
        return;
}



int __thiscall FUN_10003530(void* this, void* param_1)

{
        int iVar1;
        LPVOID pvVar2;
        int iVar3;
        int* piVar4;
        int iVar5;

        iVar5 = *(int*)((int)param_1 + 0x14) + 1;
        if ((*(uint*)((int)this + 0x18) < 0xfffa) && (*(int*)((int)this + 0x1c) == 0))
        {
                while (*(uint*)((int)this + 8) < (uint)(iVar5 + *(int*)((int)this + 0xc)))
                {
                        *(uint*)((int)this + 8) = *(uint*)((int)this + 8) * 2;
                        GlobalUnlock(*(HGLOBAL*)this);
                        GlobalReAlloc(*(HGLOBAL*)this, *(SIZE_T*)((int)this + 8), 0);
                        pvVar2 = GlobalLock(*(HGLOBAL*)this);
                        *(LPVOID*)((int)this + 4) = pvVar2;
                }
                if (*(int*)((int)this + 0x10) == 0)
                {
                        piVar4 = operator_new(0x4c);
                        *(int**)((int)this + 0x10) = piVar4;
                        *(int**)((int)this + 0x14) = piVar4;
                }
                else
                {
                        iVar3 = *(int*)((int)this + 0x14);
                        while (*(int*)(iVar3 + 0x48) != 0)
                        {
                                iVar3 = *(int*)(*(int*)((int)this + 0x14) + 0x48);
                                *(int*)((int)this + 0x14) = iVar3;
                        }
                        piVar4 = operator_new(0x4c);
                        *(int**)(*(int*)((int)this + 0x14) + 0x48) = piVar4;
                }
                piVar4[0x12] = 0;
                piVar4[0x10] = *(int*)((int)this + 0xc);
                piVar4[0x11] = *(int*)((int)this + 0x18);
                *(int*)((int)this + 0x18) = *(int*)((int)this + 0x18) + 1;
                FUN_100025e8(param_1, (char*)(*(int*)((int)this + 4) + *(int*)((int)this + 0xc)));
                iVar3 = *(int*)((int)this + 4);
                iVar1 = *(int*)((int)this + 0xc);
                piVar4[1] = iVar5;
                piVar4[2] = iVar5;
                piVar4[4] = 0;
                *piVar4 = iVar3 + iVar1;
                *(int*)((int)this + 0xc) = *(int*)((int)this + 0xc) + iVar5;
                iVar5 = piVar4[0x11];
        }
        else
        {
                iVar5 = 0xffff;
        }
        return iVar5;
}



void __thiscall FUN_10003607(void* this, void* param_1, uint param_2)

{
        LPMIDIHDR pmVar1;
        uint uVar2;

        if ((param_2 < *(uint*)((int)this + 0x18)) && (*(int*)((int)this + 0x1c) != 0))
        {
                pmVar1 = *(LPMIDIHDR*)((int)this + 0x14);
                uVar2 = pmVar1[1].dwBufferLength;
                if (param_2 < uVar2)
                {
                        pmVar1 = *(LPMIDIHDR*)((int)this + 0x10);
                        uVar2 = pmVar1[1].dwBufferLength;
                }
                while (uVar2 != param_2)
                {
                        pmVar1 = (LPMIDIHDR)pmVar1[1].dwBytesRecorded;
                        uVar2 = pmVar1[1].dwBufferLength;
                }
                FUN_100022d1(param_1, pmVar1, 0x40);
        }
        return;
}



void __thiscall FUN_1000363d(void* this, int param_1)

{
        LPMIDIHDR pmh;

        for (pmh = *(LPMIDIHDR*)((int)this + 0x10); pmh != (LPMIDIHDR)0x0;
                pmh = (LPMIDIHDR)pmh[1].dwBytesRecorded)
        {
                pmh->lpData = pmh[1].lpData + *(int*)((int)this + 4);
                midiOutPrepareHeader(*(HMIDIOUT*)(param_1 + 4), pmh, 0x40);
        }
        *(undefined4*)((int)this + 0x1c) = 1;
        return;
}



void __thiscall FUN_10003671(void* this, int param_1)

{
        LPMIDIHDR pmh;

        if (*(int*)((int)this + 0x1c) != 0)
        {
                for (pmh = *(LPMIDIHDR*)((int)this + 0x10); pmh != (LPMIDIHDR)0x0;
                        pmh = (LPMIDIHDR)pmh[1].dwBytesRecorded)
                {
                        midiOutUnprepareHeader(*(HMIDIOUT*)(param_1 + 4), pmh, 0x40);
                }
                *(undefined4*)((int)this + 0x1c) = 0;
        }
        return;
}



// Library Function - Single Match
//  _memset
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

void* __cdecl _memset(void* _Dst, int _Val, size_t _Size)

{
        uint uVar1;
        uint uVar2;
        size_t sVar3;
        uint* puVar4;

        if (_Size == 0)
        {
                return _Dst;
        }
        uVar1 = _Val & 0xff;
        puVar4 = _Dst;
        if (3 < _Size)
        {
                uVar2 = -(int)_Dst & 3;
                sVar3 = _Size;
                if (uVar2 != 0)
                {
                        sVar3 = _Size - uVar2;
                        do
                        {
                                *(undefined1*)puVar4 = (undefined1)_Val;
                                puVar4 = (uint*)((int)puVar4 + 1);
                                uVar2 = uVar2 - 1;
                        }
                        while (uVar2 != 0);
                }
                uVar1 = uVar1 * 0x1010101;
                _Size = sVar3 & 3;
                uVar2 = sVar3 >> 2;
                if (uVar2 != 0)
                {
                        for (; uVar2 != 0; uVar2 = uVar2 - 1)
                        {
                                *puVar4 = uVar1;
                                puVar4 = puVar4 + 1;
                        }
                        if (_Size == 0)
                        {
                                return _Dst;
                        }
                }
        }
        do
        {
                *(char*)puVar4 = (char)uVar1;
                puVar4 = (uint*)((int)puVar4 + 1);
                _Size = _Size - 1;
        }
        while (_Size != 0);
        return _Dst;
}



void __cdecl FUN_100036f8(undefined* param_1)

{
        FUN_10004088(param_1);
        return;
}



// Library Function - Single Match
//  void * __cdecl operator new(unsigned int)
// 
// Library: Visual Studio 2003 Release

void* __cdecl operator_new(uint param_1)

{
        void* pvVar1;

        pvVar1 = __nh_malloc(param_1, 1);
        return pvVar1;
}



undefined4 __cdecl FUN_10003711(FILE* param_1)

{
        undefined4 uVar1;

        uVar1 = 0xffffffff;
        if ((param_1->_flag & 0x40) == 0)
        {
                FUN_10004367((uint)param_1);
                uVar1 = __fclose_lk(param_1);
                FUN_100043b9((uint)param_1);
        }
        else
        {
                param_1->_flag = 0;
        }
        return uVar1;
}



// Library Function - Single Match
//  __fclose_lk
// 
// Library: Visual Studio 2003 Release

undefined4 __cdecl __fclose_lk(FILE* param_1)

{
        int iVar1;
        undefined4 uVar2;

        uVar2 = 0xffffffff;
        if ((param_1->_flag & 0x83) != 0)
        {
                uVar2 = FUN_10004544((int*)param_1);
                __freebuf(param_1);
                iVar1 = FUN_1000440b(param_1->_file);
                if (iVar1 < 0)
                {
                        uVar2 = 0xffffffff;
                }
                else if (param_1->_tmpfname != (char*)0x0)
                {
                        FUN_10004088(param_1->_tmpfname);
                        param_1->_tmpfname = (char*)0x0;
                }
        }
        param_1->_flag = 0;
        return uVar2;
}



uint __cdecl FUN_1000378e(char* param_1, uint param_2, uint param_3, int* param_4)

{
        uint uVar1;

        FUN_10004367((uint)param_4);
        uVar1 = FUN_100037bd(param_1, param_2, param_3, param_4);
        FUN_100043b9((uint)param_4);
        return uVar1;
}



uint __cdecl FUN_100037bd(char* param_1, uint param_2, uint param_3, int* param_4)

{
        int* piVar1;
        char* pcVar2;
        int iVar3;
        uint uVar4;
        char* pcVar5;
        char* pcVar6;
        char* pcVar7;

        piVar1 = param_4;
        pcVar6 = (char*)(param_2 * param_3);
        if (pcVar6 == (char*)0x0)
        {
                param_3 = 0;
        }
        else
        {
                pcVar5 = param_1;
                param_1 = pcVar6;
                if ((*(ushort*)(param_4 + 3) & 0x10c) == 0)
                {
                        param_4 = (int*)0x1000;
                }
                else
                {
                        param_4 = (int*)param_4[6];
                }
                do
                {
                        if (((*(ushort*)(piVar1 + 3) & 0x10c) == 0) ||
                                (pcVar2 = (char*)piVar1[1], pcVar2 == (char*)0x0))
                        {
                                if (param_1 < param_4)
                                {
                                        uVar4 = FUN_1000464d(piVar1);
                                        if (uVar4 == 0xffffffff) goto LAB_10003899;
                                        *pcVar5 = (char)uVar4;
                                        param_4 = (int*)piVar1[6];
                                        pcVar5 = pcVar5 + 1;
                                        param_1 = param_1 + -1;
                                }
                                else
                                {
                                        pcVar2 = param_1;
                                        if (param_4 != (int*)0x0)
                                        {
                                                pcVar2 = param_1 + -((uint)param_1 % (uint)param_4);
                                        }
                                        iVar3 = FUN_10004729(piVar1[4], pcVar5, pcVar2);
                                        if (iVar3 == 0)
                                        {
                                                piVar1[3] = piVar1[3] | 0x10;
LAB_10003899:
                                                return (uint)((int)pcVar6 - (int)param_1) / param_2;
                                        }
                                        if (iVar3 == -1)
                                        {
                                                piVar1[3] = piVar1[3] | 0x20;
                                                goto LAB_10003899;
                                        }
                                        param_1 = param_1 + -iVar3;
                                        pcVar5 = pcVar5 + iVar3;
                                }
                        }
                        else
                        {
                                pcVar7 = param_1;
                                if (pcVar2 <= param_1)
                                {
                                        pcVar7 = pcVar2;
                                }
                                FUN_10003b30((undefined4*)pcVar5, (undefined4*)*piVar1, (uint)pcVar7);
                                param_1 = param_1 + -(int)pcVar7;
                                piVar1[1] = piVar1[1] - (int)pcVar7;
                                *piVar1 = (int)(pcVar7 + *piVar1);
                                pcVar5 = pcVar5 + (int)pcVar7;
                        }
                }
                while (param_1 != (char*)0x0);
        }
        return param_3;
}



int __cdecl FUN_100038a5(char* param_1)

{
        int iVar1;

        FUN_10004367((uint)param_1);
        iVar1 = FUN_100038c7(param_1);
        FUN_100043b9((uint)param_1);
        return iVar1;
}



int __cdecl FUN_100038c7(char* param_1)

{
        uint uVar1;
        uint uVar2;
        byte bVar3;
        DWORD* pDVar4;
        char* pcVar5;
        DWORD DVar6;
        char* pcVar7;
        char* pcVar8;
        char* pcVar9;
        int iVar10;
        int local_c;
        DWORD local_8;

        pcVar8 = param_1;
        uVar1 = *(uint*)(param_1 + 0x10);
        if (*(int*)(param_1 + 4) < 0)
        {
                param_1[4] = '\0';
                param_1[5] = '\0';
                param_1[6] = '\0';
                param_1[7] = '\0';
        }
        local_8 = FUN_10004bfc(uVar1, 0, 1);
        if ((int)local_8 < 0)
        {
LAB_10003955:
                local_c = -1;
        }
        else
        {
                uVar2 = *(uint*)(param_1 + 0xc);
                if ((uVar2 & 0x108) == 0)
                {
                        return local_8 - *(int*)(param_1 + 4);
                }
                pcVar5 = *(char**)param_1;
                pcVar7 = *(char**)(param_1 + 8);
                local_c = (int)pcVar5 - (int)pcVar7;
                if ((uVar2 & 3) == 0)
                {
                        if ((uVar2 & 0x80) == 0)
                        {
                                pDVar4 = FUN_100049da();
                                *pDVar4 = 0x16;
                                goto LAB_10003955;
                        }
                }
                else
                {
                        pcVar9 = pcVar7;
                        if ((*(byte*)((&DAT_10017020)[(int)uVar1 >> 5] + 4 + (uVar1 & 0x1f) * 0x24) & 0x80) != 0)
                        {
                                for (; pcVar9 < pcVar5; pcVar9 = pcVar9 + 1)
                                {
                                        if (*pcVar9 == '\n')
                                        {
                                                local_c = local_c + 1;
                                        }
                                }
                        }
                }
                if (local_8 != 0)
                {
                        if ((param_1[0xc] & 1U) != 0)
                        {
                                if (*(int*)(param_1 + 4) == 0)
                                {
                                        local_c = 0;
                                }
                                else
                                {
                                        pcVar5 = pcVar5 + (*(int*)(param_1 + 4) - (int)pcVar7);
                                        iVar10 = (uVar1 & 0x1f) * 0x24;
                                        if ((*(byte*)(iVar10 + 4 + (&DAT_10017020)[(int)uVar1 >> 5]) & 0x80) != 0)
                                        {
                                                DVar6 = FUN_10004bfc(uVar1, 0, 2);
                                                if (DVar6 == local_8)
                                                {
                                                        pcVar7 = *(char**)(param_1 + 8);
                                                        pcVar9 = pcVar5 + (int)pcVar7;
                                                        param_1 = pcVar5;
                                                        for (; pcVar7 < pcVar9; pcVar7 = pcVar7 + 1)
                                                        {
                                                                if (*pcVar7 == '\n')
                                                                {
                                                                        param_1 = param_1 + 1;
                                                                }
                                                        }
                                                        bVar3 = pcVar8[0xd] & 0x20;
                                                }
                                                else
                                                {
                                                        FUN_10004bfc(uVar1, local_8, 0);
                                                        pcVar8 = (char*)0x200;
                                                        if ((((char*)0x200 < pcVar5) || ((*(uint*)(param_1 + 0xc) & 8) == 0)) ||
                                                                ((*(uint*)(param_1 + 0xc) & 0x400) != 0))
                                                        {
                                                                pcVar8 = *(char**)(param_1 + 0x18);
                                                        }
                                                        bVar3 = *(byte*)(iVar10 + 4 + (&DAT_10017020)[(int)uVar1 >> 5]) & 4;
                                                        param_1 = pcVar8;
                                                }
                                                pcVar5 = param_1;
                                                if (bVar3 != 0)
                                                {
                                                        pcVar5 = param_1 + 1;
                                                }
                                        }
                                        param_1 = pcVar5;
                                        local_8 = local_8 - (int)param_1;
                                }
                        }
                        local_c = local_c + local_8;
                }
        }
        return local_c;
}



int __cdecl FUN_10003a28(int* param_1, int param_2, DWORD param_3)

{
        int iVar1;

        FUN_10004367((uint)param_1);
        iVar1 = FUN_10003a54(param_1, param_2, param_3);
        FUN_100043b9((uint)param_1);
        return iVar1;
}



int __cdecl FUN_10003a54(int* param_1, int param_2, DWORD param_3)

{
        uint uVar1;
        int iVar2;
        DWORD DVar3;
        DWORD* pDVar4;

        if (((param_1[3] & 0x83U) == 0) || (((param_3 != 0 && (param_3 != 1)) && (param_3 != 2))))
        {
                pDVar4 = FUN_100049da();
                *pDVar4 = 0x16;
                iVar2 = -1;
        }
        else
        {
                param_1[3] = param_1[3] & 0xffffffef;
                if (param_3 == 1)
                {
                        iVar2 = FUN_100038c7((char*)param_1);
                        param_2 = param_2 + iVar2;
                        param_3 = 0;
                }
                FUN_10004544(param_1);
                uVar1 = param_1[3];
                if ((uVar1 & 0x80) == 0)
                {
                        if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0))
                        {
                                param_1[6] = 0x200;
                        }
                }
                else
                {
                        param_1[3] = uVar1 & 0xfffffffc;
                }
                DVar3 = FUN_10004bfc(param_1[4], param_2, param_3);
                iVar2 = (DVar3 != 0xffffffff) - 1;
        }
        return iVar2;
}



undefined4* __cdecl FUN_10003ae1(LPCSTR param_1, char* param_2, uint param_3)

{
        undefined4* puVar1;
        undefined4* puVar2;

        puVar1 = FUN_10004e44();
        if (puVar1 == (undefined4*)0x0)
        {
                return (undefined4*)0x0;
        }
        puVar2 = FUN_10004cd4(param_1, param_2, param_3, puVar1);
        FUN_100043b9((uint)puVar1);
        return puVar2;
}



void __cdecl FUN_10003b12(LPCSTR param_1, char* param_2)

{
        FUN_10003ae1(param_1, param_2, 0x40);
        return;
}



undefined4* __cdecl FUN_10003b30(undefined4* param_1, undefined4* param_2, uint param_3)

{
        uint uVar1;
        uint uVar2;
        undefined4* puVar3;
        undefined4* puVar4;

        if ((param_2 < param_1) && (param_1 < (undefined4*)(param_3 + (int)param_2)))
        {
                puVar3 = (undefined4*)((param_3 - 4) + (int)param_2);
                puVar4 = (undefined4*)((param_3 - 4) + (int)param_1);
                if (((uint)puVar4 & 3) == 0)
                {
                        uVar1 = param_3 >> 2;
                        uVar2 = param_3 & 3;
                        if (7 < uVar1)
                        {
                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                {
                                        *puVar4 = *puVar3;
                                        puVar3 = puVar3 + -1;
                                        puVar4 = puVar4 + -1;
                                }
                                switch (uVar2)
                                {
                                        case 0:
                                                return param_1;
                                        case 2:
                                                goto switchD_10003ce7_caseD_2;
                                        case 3:
                                                goto switchD_10003ce7_caseD_3;
                                }
                                goto switchD_10003ce7_caseD_1;
                        }
                }
                else
                {
                        switch (param_3)
                        {
                                case 0:
                                        goto switchD_10003ce7_caseD_0;
                                case 1:
                                        goto switchD_10003ce7_caseD_1;
                                case 2:
                                        goto switchD_10003ce7_caseD_2;
                                case 3:
                                        goto switchD_10003ce7_caseD_3;
                                default:
                                        uVar1 = param_3 - ((uint)puVar4 & 3);
                                        switch ((uint)puVar4 & 3)
                                        {
                                                case 1:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        puVar3 = (undefined4*)((int)puVar3 + -1);
                                                        uVar1 = uVar1 >> 2;
                                                        puVar4 = (undefined4*)((int)puVar4 - 1);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10003ce7_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10003ce7_caseD_3;
                                                                }
                                                                goto switchD_10003ce7_caseD_1;
                                                        }
                                                        break;
                                                case 2:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        uVar1 = uVar1 >> 2;
                                                        *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                                        puVar3 = (undefined4*)((int)puVar3 + -2);
                                                        puVar4 = (undefined4*)((int)puVar4 - 2);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10003ce7_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10003ce7_caseD_3;
                                                                }
                                                                goto switchD_10003ce7_caseD_1;
                                                        }
                                                        break;
                                                case 3:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                                        uVar1 = uVar1 >> 2;
                                                        *(undefined1*)((int)puVar4 + 1) = *(undefined1*)((int)puVar3 + 1);
                                                        puVar3 = (undefined4*)((int)puVar3 + -3);
                                                        puVar4 = (undefined4*)((int)puVar4 - 3);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10003ce7_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10003ce7_caseD_3;
                                                                }
                                                                goto switchD_10003ce7_caseD_1;
                                                        }
                                        }
                        }
                }
                switch (uVar1)
                {
                        case 7:
                                puVar4[7 - uVar1] = puVar3[7 - uVar1];
                        case 6:
                                puVar4[6 - uVar1] = puVar3[6 - uVar1];
                        case 5:
                                puVar4[5 - uVar1] = puVar3[5 - uVar1];
                        case 4:
                                puVar4[4 - uVar1] = puVar3[4 - uVar1];
                        case 3:
                                puVar4[3 - uVar1] = puVar3[3 - uVar1];
                        case 2:
                                puVar4[2 - uVar1] = puVar3[2 - uVar1];
                        case 1:
                                puVar4[1 - uVar1] = puVar3[1 - uVar1];
                                puVar3 = puVar3 + -uVar1;
                                puVar4 = puVar4 + -uVar1;
                }
                switch (uVar2)
                {
                        case 1:
switchD_10003ce7_caseD_1:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                return param_1;
                        case 2:
switchD_10003ce7_caseD_2:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                return param_1;
                        case 3:
switchD_10003ce7_caseD_3:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                *(undefined1*)((int)puVar4 + 1) = *(undefined1*)((int)puVar3 + 1);
                                return param_1;
                }
switchD_10003ce7_caseD_0:
                return param_1;
        }
        puVar3 = param_1;
        if (((uint)param_1 & 3) == 0)
        {
                uVar1 = param_3 >> 2;
                uVar2 = param_3 & 3;
                if (7 < uVar1)
                {
                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                        {
                                *puVar3 = *param_2;
                                param_2 = param_2 + 1;
                                puVar3 = puVar3 + 1;
                        }
                        switch (uVar2)
                        {
                                case 0:
                                        return param_1;
                                case 2:
                                        goto switchD_10003b65_caseD_2;
                                case 3:
                                        goto switchD_10003b65_caseD_3;
                        }
                        goto switchD_10003b65_caseD_1;
                }
        }
        else
        {
                switch (param_3)
                {
                        case 0:
                                goto switchD_10003b65_caseD_0;
                        case 1:
                                goto switchD_10003b65_caseD_1;
                        case 2:
                                goto switchD_10003b65_caseD_2;
                        case 3:
                                goto switchD_10003b65_caseD_3;
                        default:
                                uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
                                switch ((uint)param_1 & 3)
                                {
                                        case 1:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                *(undefined1*)((int)param_1 + 1) = *(undefined1*)((int)param_2 + 1);
                                                uVar1 = uVar1 >> 2;
                                                *(undefined1*)((int)param_1 + 2) = *(undefined1*)((int)param_2 + 2);
                                                param_2 = (undefined4*)((int)param_2 + 3);
                                                puVar3 = (undefined4*)((int)param_1 + 3);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_10003b65_caseD_2;
                                                                case 3:
                                                                        goto switchD_10003b65_caseD_3;
                                                        }
                                                        goto switchD_10003b65_caseD_1;
                                                }
                                                break;
                                        case 2:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                uVar1 = uVar1 >> 2;
                                                *(undefined1*)((int)param_1 + 1) = *(undefined1*)((int)param_2 + 1);
                                                param_2 = (undefined4*)((int)param_2 + 2);
                                                puVar3 = (undefined4*)((int)param_1 + 2);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_10003b65_caseD_2;
                                                                case 3:
                                                                        goto switchD_10003b65_caseD_3;
                                                        }
                                                        goto switchD_10003b65_caseD_1;
                                                }
                                                break;
                                        case 3:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                param_2 = (undefined4*)((int)param_2 + 1);
                                                uVar1 = uVar1 >> 2;
                                                puVar3 = (undefined4*)((int)param_1 + 1);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_10003b65_caseD_2;
                                                                case 3:
                                                                        goto switchD_10003b65_caseD_3;
                                                        }
                                                        goto switchD_10003b65_caseD_1;
                                                }
                                }
                }
        }
        switch (uVar1)
        {
                case 7:
                        puVar3[uVar1 - 7] = param_2[uVar1 - 7];
                case 6:
                        puVar3[uVar1 - 6] = param_2[uVar1 - 6];
                case 5:
                        puVar3[uVar1 - 5] = param_2[uVar1 - 5];
                case 4:
                        puVar3[uVar1 - 4] = param_2[uVar1 - 4];
                case 3:
                        puVar3[uVar1 - 3] = param_2[uVar1 - 3];
                case 2:
                        puVar3[uVar1 - 2] = param_2[uVar1 - 2];
                case 1:
                        puVar3[uVar1 - 1] = param_2[uVar1 - 1];
                        param_2 = param_2 + uVar1;
                        puVar3 = puVar3 + uVar1;
        }
        switch (uVar2)
        {
                case 1:
switchD_10003b65_caseD_1:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        return param_1;
                case 2:
switchD_10003b65_caseD_2:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        *(undefined1*)((int)puVar3 + 1) = *(undefined1*)((int)param_2 + 1);
                        return param_1;
                case 3:
switchD_10003b65_caseD_3:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        *(undefined1*)((int)puVar3 + 1) = *(undefined1*)((int)param_2 + 1);
                        *(undefined1*)((int)puVar3 + 2) = *(undefined1*)((int)param_2 + 2);
                        return param_1;
        }
switchD_10003b65_caseD_0:
        return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10003e65(void)

{
        void* extraout_ECX;

        FUN_10003e7d();
        _DAT_10016a3c = FUN_10004f5c();
        FUN_10004f0c(extraout_ECX);
        return;
}



void FUN_10003e7d(void)

{
        PTR_LAB_10013ed8 = &LAB_10004fdf;
        PTR_LAB_10013ed4 = __cfltcvt;
        PTR_LAB_10013edc = __fassign;
        PTR_LAB_10013ee0 = FUN_10004f85;
        PTR_LAB_10013ee4 = &LAB_1000502d;
        PTR_LAB_10013ee8 = __cfltcvt;
        return;
}



// Library Function - Single Match
//  __ftol
// 
// Library: Visual Studio

longlong __ftol(void)

{
        float10 in_ST0;

        return (longlong)ROUND(in_ST0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10003edf(undefined4 param_1, int param_2)

{
        int iVar1;
        undefined4 uVar2;

        if (param_2 == 1)
        {
                DAT_10016a5c = GetVersion();
                iVar1 = FUN_10005c02(1);
                if (iVar1 != 0)
                {
                        _DAT_10016a68 = DAT_10016a5c >> 8 & 0xff;
                        _DAT_10016a64 = DAT_10016a5c & 0xff;
                        DAT_10016a5c = DAT_10016a5c >> 0x10;
                        _DAT_10016a60 = _DAT_10016a64 * 0x100 + _DAT_10016a68;
                        iVar1 = FUN_100054c9();
                        if (iVar1 != 0)
                        {
                                DAT_10018144 = GetCommandLineA();
                                DAT_10016a44 = FUN_1000595b();
                                FUN_100049ec();
                                FUN_1000570e();
                                FUN_10005655();
                                FUN_100053ab();
                                DAT_10016a40 = DAT_10016a40 + 1;
                                goto LAB_10003fb2;
                        }
                        FUN_10005c5f();
                }
LAB_10003f3f:
                uVar2 = 0;
        }
        else
        {
                if (param_2 == 0)
                {
                        if (DAT_10016a40 < 1) goto LAB_10003f3f;
                        DAT_10016a40 = DAT_10016a40 + -1;
                        if (DAT_10016a94 == 0)
                        {
                                FUN_100053e9();
                        }
                        FUN_10004ba8();
                        FUN_1000551d();
                        FUN_10005c5f();
                }
                else if (param_2 == 3)
                {
                        FUN_100055b5((undefined*)0x0);
                }
LAB_10003fb2:
                uVar2 = 1;
        }
        return uVar2;
}



int entry(undefined4 param_1, int param_2, undefined4 param_3)

{
        int iVar1;
        int iVar2;
        int iVar3;

        iVar1 = param_2;
        iVar2 = DAT_10016a40;
        if (param_2 != 0)
        {
                if ((param_2 != 1) && (param_2 != 2)) goto LAB_10004000;
                if ((DAT_10018148 != (code*)0x0) &&
                        (iVar2 = (*DAT_10018148)(param_1, param_2, param_3), iVar2 == 0))
                {
                        return 0;
                }
                iVar2 = FUN_10003edf(param_1, param_2);
        }
        if (iVar2 == 0)
        {
                return 0;
        }
LAB_10004000:
        iVar2 = FUN_10005d07();
        if (param_2 == 1)
        {
                if (iVar2 != 0)
                {
                        return iVar2;
                }
                FUN_10003edf(param_1, 0);
        }
        if ((param_2 != 0) && (param_2 != 3))
        {
                return iVar2;
        }
        iVar3 = FUN_10003edf(param_1, param_2);
        param_2 = iVar2;
        if (iVar3 == 0)
        {
                param_2 = 0;
        }
        if (param_2 != 0)
        {
                if (DAT_10018148 != (code*)0x0)
                {
                        iVar2 = (*DAT_10018148)(param_1, iVar1, param_3);
                        return iVar2;
                }
                return param_2;
        }
        return 0;
}



// Library Function - Single Match
//  __amsg_exit
// 
// Library: Visual Studio 2003 Release

void __cdecl __amsg_exit(int param_1)

{
        if ((DAT_10016a4c == 1) || ((DAT_10016a4c == 0 && (DAT_10016a50 == 1))))
        {
                FUN_10005d0d();
        }
        FUN_10005d46(param_1);
        (*(code*)PTR___exit_10013ac4)(0xff);
        return;
}



void __cdecl FUN_10004088(undefined* param_1)

{
        uint* puVar1;
        int local_2c;
        uint* local_28;
        uint local_24;
        uint* local_20;
        void* local_14;
        undefined1* puStack_10;
        undefined* puStack_c;
        undefined4 local_8;

        local_8 = 0xffffffff;
        puStack_c = &DAT_1000b148;
        puStack_10 = &LAB_10006f14;
        local_14 = ExceptionList;
        if (param_1 == (undefined*)0x0)
        {
                return;
        }
        if (DAT_10017008 == 3)
        {
                ExceptionList = &local_14;
                FUN_10006da3(9);
                local_8 = 0;
                local_20 = (uint*)FUN_10005ee1((int)param_1);
                if (local_20 != (uint*)0x0)
                {
                        FUN_10005f0c(local_20, (int)param_1);
                }
                local_8 = 0xffffffff;
                FUN_100040f2();
                puVar1 = local_20;
        }
        else
        {
                ExceptionList = &local_14;
                if (DAT_10017008 != 2) goto LAB_10004154;
                ExceptionList = &local_14;
                FUN_10006da3(9);
                local_8 = 1;
                local_28 = (uint*)FUN_10006946(param_1, &local_2c, &local_24);
                if (local_28 != (uint*)0x0)
                {
                        FUN_1000699d(local_2c, local_24, (byte*)local_28);
                }
                local_8 = 0xffffffff;
                FUN_1000414a();
                puVar1 = local_28;
        }
        if (puVar1 != (uint*)0x0)
        {
                ExceptionList = local_14;
                return;
        }
LAB_10004154:
        HeapFree(DAT_10017004, 0, param_1);
        ExceptionList = local_14;
        return;
}



void FUN_100040f2(void)

{
        FUN_10006e04(9);
        return;
}



void FUN_1000414a(void)

{
        FUN_10006e04(9);
        return;
}



// Library Function - Single Match
//  _malloc
// 
// Library: Visual Studio 2003 Release

void* __cdecl _malloc(size_t _Size)

{
        void* pvVar1;

        pvVar1 = __nh_malloc(_Size, DAT_10016c10);
        return pvVar1;
}



// Library Function - Single Match
//  __nh_malloc
// 
// Library: Visual Studio 2003 Release

void* __cdecl __nh_malloc(size_t _Size, int _NhFlag)

{
        void* pvVar1;
        int iVar2;

        if (_Size < 0xffffffe1)
        {
                do
                {
                        pvVar1 = (void*)FUN_100041af((uint*)_Size);
                        if (pvVar1 != (void*)0x0)
                        {
                                return pvVar1;
                        }
                        if (_NhFlag == 0)
                        {
                                return (void*)0x0;
                        }
                        iVar2 = FUN_10006fec(_Size);
                }
                while (iVar2 != 0);
        }
        return (void*)0x0;
}



void __cdecl FUN_100041af(uint* param_1)

{
        int* piVar1;
        uint dwBytes;
        void* local_14;
        undefined1* puStack_10;
        undefined* puStack_c;
        undefined4 local_8;

        local_8 = 0xffffffff;
        puStack_c = &DAT_1000b160;
        puStack_10 = &LAB_10006f14;
        local_14 = ExceptionList;
        if (DAT_10017008 == 3)
        {
                ExceptionList = &local_14;
                if (param_1 <= DAT_10017000)
                {
                        ExceptionList = &local_14;
                        FUN_10006da3(9);
                        local_8 = 0;
                        piVar1 = FUN_10006235(param_1);
                        local_8 = 0xffffffff;
                        FUN_10004216();
                        if (piVar1 != (int*)0x0)
                        {
                                ExceptionList = local_14;
                                return;
                        }
                }
        }
        else
        {
                ExceptionList = &local_14;
                if (DAT_10017008 == 2)
                {
                        if (param_1 == (uint*)0x0)
                        {
                                dwBytes = 0x10;
                        }
                        else
                        {
                                dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
                        }
                        ExceptionList = &local_14;
                        if (dwBytes <= DAT_10015fac)
                        {
                                ExceptionList = &local_14;
                                FUN_10006da3(9);
                                local_8 = 1;
                                piVar1 = FUN_100069e2(dwBytes >> 4);
                                local_8 = 0xffffffff;
                                FUN_10004275();
                                if (piVar1 != (int*)0x0)
                                {
                                        ExceptionList = local_14;
                                        return;
                                }
                        }
                        goto LAB_1000428e;
                }
        }
        if (param_1 == (uint*)0x0)
        {
                param_1 = (uint*)0x1;
        }
        dwBytes = (int)param_1 + 0xfU & 0xfffffff0;
LAB_1000428e:
        HeapAlloc(DAT_10017004, 0, dwBytes);
        ExceptionList = local_14;
        return;
}



void FUN_10004216(void)

{
        FUN_10006e04(9);
        return;
}



void FUN_10004275(void)

{
        FUN_10006e04(9);
        return;
}



void __cdecl FUN_10004367(uint param_1)

{
        if ((0x10013ac7 < param_1) && (param_1 < 0x10013d29))
        {
                FUN_10006da3(((int)(param_1 + 0xeffec538) >> 5) + 0x1c);
                return;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
        return;
}



void __cdecl FUN_10004396(int param_1, int param_2)

{
        if (param_1 < 0x14)
        {
                FUN_10006da3(param_1 + 0x1c);
                return;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
        return;
}



void __cdecl FUN_100043b9(uint param_1)

{
        if ((0x10013ac7 < param_1) && (param_1 < 0x10013d29))
        {
                FUN_10006e04(((int)(param_1 + 0xeffec538) >> 5) + 0x1c);
                return;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
        return;
}



void __cdecl FUN_100043e8(int param_1, int param_2)

{
        if (param_1 < 0x14)
        {
                FUN_10006e04(param_1 + 0x1c);
                return;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
        return;
}



undefined4 __cdecl FUN_1000440b(uint param_1)

{
        undefined4 uVar1;
        DWORD* pDVar2;

        if ((param_1 < DAT_10017120) &&
                ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0))
        {
                FUN_10007425(param_1);
                uVar1 = FUN_10004468(param_1);
                FUN_10007484(param_1);
                return uVar1;
        }
        pDVar2 = FUN_100049da();
        *pDVar2 = 9;
        pDVar2 = FUN_100049e3();
        *pDVar2 = 0;
        return 0xffffffff;
}



undefined4 __cdecl FUN_10004468(uint param_1)

{
        int iVar1;
        int iVar2;
        HANDLE hObject;
        BOOL BVar3;
        DWORD DVar4;
        undefined4 uVar5;

        iVar1 = FUN_100073e3(param_1);
        if (iVar1 != -1)
        {
                if ((param_1 == 1) || (param_1 == 2))
                {
                        iVar1 = FUN_100073e3(2);
                        iVar2 = FUN_100073e3(1);
                        if (iVar2 == iVar1) goto LAB_100044b6;
                }
                hObject = (HANDLE)FUN_100073e3(param_1);
                BVar3 = CloseHandle(hObject);
                if (BVar3 == 0)
                {
                        DVar4 = GetLastError();
                        goto LAB_100044b8;
                }
        }
LAB_100044b6:
        DVar4 = 0;
LAB_100044b8:
        FUN_10007364(param_1);
        *(undefined1*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = 0;
        if (DVar4 == 0)
        {
                uVar5 = 0;
        }
        else
        {
                FUN_10004967(DVar4);
                uVar5 = 0xffffffff;
        }
        return uVar5;
}



// Library Function - Single Match
//  __freebuf
// 
// Library: Visual Studio 2003 Release

void __cdecl __freebuf(FILE* _File)

{
        if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0))
        {
                FUN_10004088(_File->_base);
                *(ushort*)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
                _File->_ptr = (char*)0x0;
                _File->_base = (char*)0x0;
                _File->_cnt = 0;
        }
        return;
}



int __cdecl FUN_10004516(int* param_1)

{
        int iVar1;

        iVar1 = FUN_10004544(param_1);
        if (iVar1 != 0)
        {
                return -1;
        }
        if ((*(byte*)((int)param_1 + 0xd) & 0x40) != 0)
        {
                iVar1 = FUN_100074a6(param_1[4]);
                return -(uint)(iVar1 != 0);
        }
        return 0;
}



undefined4 __cdecl FUN_10004544(int* param_1)

{
        uint uVar1;
        undefined4 uVar2;
        uint uVar3;

        uVar2 = 0;
        if ((((byte)param_1[3] & 3) == 2) && ((param_1[3] & 0x108U) != 0))
        {
                uVar3 = *param_1 - param_1[2];
                if (0 < (int)uVar3)
                {
                        uVar1 = FUN_10007539(param_1[4], (char*)param_1[2], uVar3);
                        if (uVar1 == uVar3)
                        {
                                if ((param_1[3] & 0x80U) != 0)
                                {
                                        param_1[3] = param_1[3] & 0xfffffffd;
                                }
                        }
                        else
                        {
                                param_1[3] = param_1[3] | 0x20;
                                uVar2 = 0xffffffff;
                        }
                }
        }
        param_1[1] = 0;
        *param_1 = param_1[2];
        return uVar2;
}



int __cdecl FUN_100045a9(int param_1)

{
        int* piVar1;
        int iVar2;
        int iVar3;
        int iVar4;
        int iVar5;

        iVar3 = 0;
        iVar5 = 0;
        FUN_10006da3(2);
        iVar4 = 0;
        if (0 < DAT_10018140)
        {
                do
                {
                        iVar2 = *(int*)(DAT_10017124 + iVar4 * 4);
                        if ((iVar2 != 0) && ((*(byte*)(iVar2 + 0xc) & 0x83) != 0))
                        {
                                FUN_10004396(iVar4, iVar2);
                                piVar1 = *(int**)(DAT_10017124 + iVar4 * 4);
                                if ((piVar1[3] & 0x83U) != 0)
                                {
                                        if (param_1 == 1)
                                        {
                                                iVar2 = FUN_10004516(piVar1);
                                                if (iVar2 != -1)
                                                {
                                                        iVar3 = iVar3 + 1;
                                                }
                                        }
                                        else if ((param_1 == 0) && ((piVar1[3] & 2U) != 0))
                                        {
                                                iVar2 = FUN_10004516(piVar1);
                                                if (iVar2 == -1)
                                                {
                                                        iVar5 = -1;
                                                }
                                        }
                                }
                                FUN_100043e8(iVar4, *(int*)(DAT_10017124 + iVar4 * 4));
                        }
                        iVar4 = iVar4 + 1;
                }
                while (iVar4 < DAT_10018140);
        }
        FUN_10006e04(2);
        if (param_1 != 1)
        {
                iVar3 = iVar5;
        }
        return iVar3;
}



uint __cdecl FUN_1000464d(undefined4* param_1)

{
        byte bVar1;
        uint uVar2;
        int iVar3;
        undefined* puVar4;

        uVar2 = param_1[3];
        if (((uVar2 & 0x83) != 0) && ((uVar2 & 0x40) == 0))
        {
                if ((uVar2 & 2) == 0)
                {
                        param_1[3] = uVar2 | 1;
                        if ((uVar2 & 0x10c) == 0)
                        {
                                FUN_10007729(param_1);
                        }
                        else
                        {
                                *param_1 = param_1[2];
                        }
                        iVar3 = FUN_10004729(param_1[4], (char*)param_1[2], (char*)param_1[6]);
                        param_1[1] = iVar3;
                        if ((iVar3 != 0) && (iVar3 != -1))
                        {
                                if ((param_1[3] & 0x82) == 0)
                                {
                                        uVar2 = param_1[4];
                                        if (uVar2 == 0xffffffff)
                                        {
                                                puVar4 = &DAT_10013eb0;
                                        }
                                        else
                                        {
                                                puVar4 = (undefined*)((&DAT_10017020)[(int)uVar2 >> 5] + (uVar2 & 0x1f) * 0x24);
                                        }
                                        if ((puVar4[4] & 0x82) == 0x82)
                                        {
                                                param_1[3] = param_1[3] | 0x2000;
                                        }
                                }
                                if (((param_1[6] == 0x200) && ((param_1[3] & 8) != 0)) && ((param_1[3] & 0x400) == 0))
                                {
                                        param_1[6] = 0x1000;
                                }
                                param_1[1] = iVar3 + -1;
                                bVar1 = *(byte*)*param_1;
                                *param_1 = (byte*)*param_1 + 1;
                                return (uint)bVar1;
                        }
                        param_1[3] = param_1[3] | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
                        param_1[1] = 0;
                }
                else
                {
                        param_1[3] = uVar2 | 0x20;
                }
        }
        return 0xffffffff;
}



int __cdecl FUN_10004729(uint param_1, char* param_2, char* param_3)

{
        int iVar1;
        DWORD* pDVar2;

        if ((param_1 < DAT_10017120) &&
                ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0))
        {
                FUN_10007425(param_1);
                iVar1 = FUN_1000478e(param_1, param_2, param_3);
                FUN_10007484(param_1);
                return iVar1;
        }
        pDVar2 = FUN_100049da();
        *pDVar2 = 9;
        pDVar2 = FUN_100049e3();
        *pDVar2 = 0;
        return -1;
}



int __cdecl FUN_1000478e(uint param_1, char* param_2, char* param_3)

{
        int* piVar1;
        byte* pbVar2;
        char cVar3;
        byte bVar4;
        BOOL BVar5;
        DWORD DVar6;
        DWORD* pDVar7;
        char* pcVar8;
        int iVar9;
        DWORD local_10;
        char* local_c;
        char local_5;

        local_c = (char*)0x0;
        if (param_3 != (char*)0x0)
        {
                piVar1 = &DAT_10017020 + ((int)param_1 >> 5);
                iVar9 = (param_1 & 0x1f) * 0x24;
                bVar4 = *(byte*)((&DAT_10017020)[(int)param_1 >> 5] + iVar9 + 4);
                if ((bVar4 & 2) == 0)
                {
                        pcVar8 = param_2;
                        if (((bVar4 & 0x48) != 0) &&
                                (cVar3 = *(char*)((&DAT_10017020)[(int)param_1 >> 5] + iVar9 + 5), cVar3 != '\n'))
                        {
                                param_3 = param_3 + -1;
                                *param_2 = cVar3;
                                pcVar8 = param_2 + 1;
                                local_c = (char*)0x1;
                                *(undefined1*)(*piVar1 + 5 + iVar9) = 10;
                        }
                        BVar5 = ReadFile(*(HANDLE*)(*piVar1 + iVar9), pcVar8, (DWORD)param_3, &local_10,
                                (LPOVERLAPPED)0x0);
                        if (BVar5 == 0)
                        {
                                DVar6 = GetLastError();
                                if (DVar6 == 5)
                                {
                                        pDVar7 = FUN_100049da();
                                        *pDVar7 = 9;
                                        pDVar7 = FUN_100049e3();
                                        *pDVar7 = 5;
                                }
                                else
                                {
                                        if (DVar6 == 0x6d)
                                        {
                                                return 0;
                                        }
                                        FUN_10004967(DVar6);
                                }
                                return -1;
                        }
                        bVar4 = *(byte*)(*piVar1 + 4 + iVar9);
                        if ((bVar4 & 0x80) == 0)
                        {
                                return (int)local_c + local_10;
                        }
                        if ((local_10 == 0) || (*param_2 != '\n'))
                        {
                                bVar4 = bVar4 & 0xfb;
                        }
                        else
                        {
                                bVar4 = bVar4 | 4;
                        }
                        *(byte*)(*piVar1 + 4 + iVar9) = bVar4;
                        param_3 = param_2;
                        local_c = param_2 + (int)local_c + local_10;
                        pcVar8 = param_2;
                        if (param_2 < local_c)
                        {
                                do
                                {
                                        cVar3 = *param_3;
                                        if (cVar3 == '\x1a')
                                        {
                                                pbVar2 = (byte*)(*piVar1 + 4 + iVar9);
                                                bVar4 = *pbVar2;
                                                if ((bVar4 & 0x40) == 0)
                                                {
                                                        *pbVar2 = bVar4 | 2;
                                                }
                                                break;
                                        }
                                        if (cVar3 == '\r')
                                        {
                                                if (param_3 < local_c + -1)
                                                {
                                                        if (param_3[1] == '\n')
                                                        {
                                                                param_3 = param_3 + 2;
                                                                goto LAB_10004919;
                                                        }
                                                        *pcVar8 = '\r';
                                                        pcVar8 = pcVar8 + 1;
                                                        param_3 = param_3 + 1;
                                                }
                                                else
                                                {
                                                        param_3 = param_3 + 1;
                                                        BVar5 = ReadFile(*(HANDLE*)(*piVar1 + iVar9), &local_5, 1, &local_10, (LPOVERLAPPED)0x0);
                                                        if (((BVar5 == 0) && (DVar6 = GetLastError(), DVar6 != 0)) || (local_10 == 0))
                                                        {
LAB_10004933:
                                                                *pcVar8 = '\r';
LAB_10004936:
                                                                pcVar8 = pcVar8 + 1;
                                                        }
                                                        else if ((*(byte*)(*piVar1 + 4 + iVar9) & 0x48) == 0)
                                                        {
                                                                if ((pcVar8 == param_2) && (local_5 == '\n'))
                                                                {
LAB_10004919:
                                                                        *pcVar8 = '\n';
                                                                        goto LAB_10004936;
                                                                }
                                                                FUN_10004c61(param_1, -1, 1);
                                                                if (local_5 != '\n') goto LAB_10004933;
                                                        }
                                                        else
                                                        {
                                                                if (local_5 == '\n') goto LAB_10004919;
                                                                *pcVar8 = '\r';
                                                                pcVar8 = pcVar8 + 1;
                                                                *(char*)(*piVar1 + 5 + iVar9) = local_5;
                                                        }
                                                }
                                        }
                                        else
                                        {
                                                *pcVar8 = cVar3;
                                                pcVar8 = pcVar8 + 1;
                                                param_3 = param_3 + 1;
                                        }
                                }
                                while (param_3 < local_c);
                        }
                        return (int)pcVar8 - (int)param_2;
                }
        }
        return 0;
}



void __cdecl FUN_10004967(uint param_1)

{
        DWORD* pDVar1;
        uint* puVar2;
        int iVar3;

        pDVar1 = FUN_100049e3();
        iVar3 = 0;
        *pDVar1 = param_1;
        puVar2 = &DAT_10013d48;
        do
        {
                if (param_1 == *puVar2)
                {
                        pDVar1 = FUN_100049da();
                        *pDVar1 = *(DWORD*)(iVar3 * 8 + 0x10013d4c);
                        return;
                }
                puVar2 = puVar2 + 2;
                iVar3 = iVar3 + 1;
        }
        while ((int)puVar2 < 0x10013eb0);
        if ((0x12 < param_1) && (param_1 < 0x25))
        {
                pDVar1 = FUN_100049da();
                *pDVar1 = 0xd;
                return;
        }
        if ((0xbb < param_1) && (param_1 < 0xcb))
        {
                pDVar1 = FUN_100049da();
                *pDVar1 = 8;
                return;
        }
        pDVar1 = FUN_100049da();
        *pDVar1 = 0x16;
        return;
}



DWORD* FUN_100049da(void)

{
        DWORD* pDVar1;

        pDVar1 = FUN_1000554e();
        return pDVar1 + 2;
}



DWORD* FUN_100049e3(void)

{
        DWORD* pDVar1;

        pDVar1 = FUN_1000554e();
        return pDVar1 + 3;
}



void FUN_100049ec(void)

{
        undefined4* puVar1;
        undefined4* puVar2;
        undefined4* puVar3;
        DWORD DVar4;
        HANDLE hFile;
        UINT* pUVar5;
        int iVar6;
        uint uVar7;
        UINT UVar8;
        UINT UVar9;
        _STARTUPINFOA local_4c;
        byte* local_8;

        puVar2 = _malloc(0x480);
        if (puVar2 == (undefined4*)0x0)
        {
                __amsg_exit(0x1b);
        }
        DAT_10017120 = 0x20;
        DAT_10017020 = puVar2;
        for (; puVar2 < DAT_10017020 + 0x120; puVar2 = puVar2 + 9)
        {
                *(undefined1*)(puVar2 + 1) = 0;
                *puVar2 = 0xffffffff;
                puVar2[2] = 0;
                *(undefined1*)((int)puVar2 + 5) = 10;
        }
        GetStartupInfoA(&local_4c);
        if ((local_4c.cbReserved2 != 0) && ((UINT*)local_4c.lpReserved2 != (UINT*)0x0))
        {
                UVar8 = *(UINT*)local_4c.lpReserved2;
                pUVar5 = (UINT*)((int)local_4c.lpReserved2 + 4);
                local_8 = (byte*)((int)pUVar5 + UVar8);
                if (0x7ff < (int)UVar8)
                {
                        UVar8 = 0x800;
                }
                UVar9 = UVar8;
                if ((int)DAT_10017120 < (int)UVar8)
                {
                        puVar2 = &DAT_10017024;
                        do
                        {
                                puVar3 = _malloc(0x480);
                                UVar9 = DAT_10017120;
                                if (puVar3 == (undefined4*)0x0) break;
                                DAT_10017120 = DAT_10017120 + 0x20;
                                *puVar2 = puVar3;
                                puVar1 = puVar3;
                                for (; puVar3 < puVar1 + 0x120; puVar3 = puVar3 + 9)
                                {
                                        *(undefined1*)(puVar3 + 1) = 0;
                                        *puVar3 = 0xffffffff;
                                        puVar3[2] = 0;
                                        *(undefined1*)((int)puVar3 + 5) = 10;
                                        puVar1 = (undefined4*)*puVar2;
                                }
                                puVar2 = puVar2 + 1;
                                UVar9 = UVar8;
                        }
                        while ((int)DAT_10017120 < (int)UVar8);
                }
                uVar7 = 0;
                if (0 < (int)UVar9)
                {
                        do
                        {
                                if (((*(HANDLE*)local_8 != (HANDLE)0xffffffff) && ((*pUVar5 & 1) != 0)) &&
                                        (((*pUVar5 & 8) != 0 || (DVar4 = GetFileType(*(HANDLE*)local_8), DVar4 != 0))))
                                {
                                        puVar2 = (undefined4*)((int)(&DAT_10017020)[(int)uVar7 >> 5] + (uVar7 & 0x1f) * 0x24);
                                        *puVar2 = *(undefined4*)local_8;
                                        *(byte*)(puVar2 + 1) = (byte)*pUVar5;
                                }
                                local_8 = local_8 + 4;
                                uVar7 = uVar7 + 1;
                                pUVar5 = (UINT*)((int)pUVar5 + 1);
                        }
                        while ((int)uVar7 < (int)UVar9);
                }
        }
        iVar6 = 0;
        do
        {
                puVar2 = DAT_10017020 + iVar6 * 9;
                if (DAT_10017020[iVar6 * 9] == -1)
                {
                        *(undefined1*)(puVar2 + 1) = 0x81;
                        if (iVar6 == 0)
                        {
                                DVar4 = 0xfffffff6;
                        }
                        else
                        {
                                DVar4 = 0xfffffff5 - (iVar6 != 1);
                        }
                        hFile = GetStdHandle(DVar4);
                        if ((hFile != (HANDLE)0xffffffff) && (DVar4 = GetFileType(hFile), DVar4 != 0))
                        {
                                *puVar2 = hFile;
                                if ((DVar4 & 0xff) != 2)
                                {
                                        if ((DVar4 & 0xff) == 3)
                                        {
                                                *(byte*)(puVar2 + 1) = *(byte*)(puVar2 + 1) | 8;
                                        }
                                        goto LAB_10004b91;
                                }
                        }
                        *(byte*)(puVar2 + 1) = *(byte*)(puVar2 + 1) | 0x40;
                }
                else
                {
                        *(byte*)(puVar2 + 1) = *(byte*)(puVar2 + 1) | 0x80;
                }
LAB_10004b91:
                iVar6 = iVar6 + 1;
                if (2 < iVar6)
                {
                        SetHandleCount(DAT_10017120);
                        return;
                }
        }
        while (true);
}



void FUN_10004ba8(void)

{
        LPCRITICAL_SECTION lpCriticalSection;
        uint* puVar1;
        uint uVar2;

        puVar1 = &DAT_10017020;
        do
        {
                uVar2 = *puVar1;
                if (uVar2 != 0)
                {
                        if (uVar2 < uVar2 + 0x480)
                        {
                                lpCriticalSection = (LPCRITICAL_SECTION)(uVar2 + 0xc);
                                do
                                {
                                        if (lpCriticalSection[-1].SpinCount != 0)
                                        {
                                                DeleteCriticalSection(lpCriticalSection);
                                        }
                                        uVar2 = uVar2 + 0x24;
                                        lpCriticalSection = (LPCRITICAL_SECTION)&lpCriticalSection[1].OwningThread;
                                }
                                while (uVar2 < *puVar1 + 0x480);
                        }
                        FUN_10004088((undefined*)*puVar1);
                        *puVar1 = 0;
                }
                puVar1 = puVar1 + 1;
        }
        while ((int)puVar1 < 0x10017120);
        return;
}



DWORD __cdecl FUN_10004bfc(uint param_1, LONG param_2, DWORD param_3)

{
        DWORD DVar1;
        DWORD* pDVar2;

        if ((param_1 < DAT_10017120) &&
                ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0))
        {
                FUN_10007425(param_1);
                DVar1 = FUN_10004c61(param_1, param_2, param_3);
                FUN_10007484(param_1);
                return DVar1;
        }
        pDVar2 = FUN_100049da();
        *pDVar2 = 9;
        pDVar2 = FUN_100049e3();
        *pDVar2 = 0;
        return 0xffffffff;
}



DWORD __cdecl FUN_10004c61(uint param_1, LONG param_2, DWORD param_3)

{
        byte* pbVar1;
        HANDLE hFile;
        DWORD* pDVar2;
        DWORD DVar3;
        uint uVar4;

        hFile = (HANDLE)FUN_100073e3(param_1);
        if (hFile == (HANDLE)0xffffffff)
        {
                pDVar2 = FUN_100049da();
                *pDVar2 = 9;
        }
        else
        {
                DVar3 = SetFilePointer(hFile, param_2, (PLONG)0x0, param_3);
                if (DVar3 == 0xffffffff)
                {
                        uVar4 = GetLastError();
                }
                else
                {
                        uVar4 = 0;
                }
                if (uVar4 == 0)
                {
                        pbVar1 = (byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
                        *pbVar1 = *pbVar1 & 0xfd;
                        return DVar3;
                }
                FUN_10004967(uVar4);
        }
        return 0xffffffff;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4* __cdecl FUN_10004cd4(LPCSTR param_1, char* param_2, uint param_3, undefined4* param_4)

{
        char cVar1;
        bool bVar2;
        bool bVar3;
        bool bVar4;
        uint uVar5;
        uint uVar6;

        bVar4 = false;
        bVar3 = false;
        cVar1 = *param_2;
        if (cVar1 == 'a')
        {
                uVar5 = 0x109;
        }
        else
        {
                if (cVar1 == 'r')
                {
                        uVar5 = 0;
                        uVar6 = DAT_10016c18 | 1;
                        goto LAB_10004d15;
                }
                if (cVar1 != 'w')
                {
                        return (undefined4*)0x0;
                }
                uVar5 = 0x301;
        }
        uVar6 = DAT_10016c18 | 2;
LAB_10004d15:
        bVar2 = true;
LAB_10004d18:
        cVar1 = param_2[1];
        param_2 = param_2 + 1;
        if ((cVar1 == '\0') || (!bVar2))
        {
                uVar5 = FUN_1000776d(param_1, uVar5, param_3, 0x1a4);
                if ((int)uVar5 < 0)
                {
                        return (undefined4*)0x0;
                }
                _DAT_10016a54 = _DAT_10016a54 + 1;
                param_4[3] = uVar6;
                param_4[1] = 0;
                *param_4 = 0;
                param_4[2] = 0;
                param_4[7] = 0;
                param_4[4] = uVar5;
                return param_4;
        }
        if (cVar1 < 'U')
        {
                if (cVar1 == 'T')
                {
                        if ((uVar5 & 0x1000) == 0)
                        {
                                uVar5 = uVar5 | 0x1000;
                                goto LAB_10004d18;
                        }
                }
                else if (cVar1 == '+')
                {
                        if ((uVar5 & 2) == 0)
                        {
                                uVar5 = uVar5 & 0xfffffffe | 2;
                                uVar6 = uVar6 & 0xfffffffc | 0x80;
                                goto LAB_10004d18;
                        }
                }
                else if (cVar1 == 'D')
                {
                        if ((uVar5 & 0x40) == 0)
                        {
                                uVar5 = uVar5 | 0x40;
                                goto LAB_10004d18;
                        }
                }
                else if (cVar1 == 'R')
                {
                        if (!bVar3)
                        {
                                bVar3 = true;
                                uVar5 = uVar5 | 0x10;
                                goto LAB_10004d18;
                        }
                }
                else if ((cVar1 == 'S') && (!bVar3))
                {
                        bVar3 = true;
                        uVar5 = uVar5 | 0x20;
                        goto LAB_10004d18;
                }
        }
        else
        {
                if (cVar1 == 'b')
                {
                        if ((uVar5 & 0xc000) != 0) goto LAB_10004df8;
                        uVar5 = uVar5 | 0x8000;
                        goto LAB_10004d18;
                }
                if (cVar1 == 'c')
                {
                        if (!bVar4)
                        {
                                bVar4 = true;
                                uVar6 = uVar6 | 0x4000;
                                goto LAB_10004d18;
                        }
                }
                else
                {
                        if (cVar1 != 'n')
                        {
                                if ((cVar1 != 't') || ((uVar5 & 0xc000) != 0)) goto LAB_10004df8;
                                uVar5 = uVar5 | 0x4000;
                                goto LAB_10004d18;
                        }
                        if (!bVar4)
                        {
                                bVar4 = true;
                                uVar6 = uVar6 & 0xffffbfff;
                                goto LAB_10004d18;
                        }
                }
        }
LAB_10004df8:
        bVar2 = false;
        goto LAB_10004d18;
}



undefined4* FUN_10004e44(void)

{
        int iVar1;
        void* pvVar2;
        int iVar3;
        undefined4* puVar4;

        puVar4 = (undefined4*)0x0;
        FUN_10006da3(2);
        iVar3 = 0;
        if (0 < DAT_10018140)
        {
                do
                {
                        iVar1 = *(int*)(DAT_10017124 + iVar3 * 4);
                        if (iVar1 == 0)
                        {
                                iVar3 = iVar3 * 4;
                                pvVar2 = _malloc(0x38);
                                *(void**)(iVar3 + DAT_10017124) = pvVar2;
                                if (*(int*)(iVar3 + DAT_10017124) != 0)
                                {
                                        InitializeCriticalSection((LPCRITICAL_SECTION)(*(int*)(iVar3 + DAT_10017124) + 0x20));
                                        EnterCriticalSection((LPCRITICAL_SECTION)(*(int*)(iVar3 + DAT_10017124) + 0x20));
                                        puVar4 = *(undefined4**)(iVar3 + DAT_10017124);
LAB_10004ee8:
                                        if (puVar4 != (undefined4*)0x0)
                                        {
                                                puVar4[4] = 0xffffffff;
                                                puVar4[1] = 0;
                                                puVar4[3] = 0;
                                                puVar4[2] = 0;
                                                *puVar4 = 0;
                                                puVar4[7] = 0;
                                        }
                                }
                                break;
                        }
                        if ((*(byte*)(iVar1 + 0xc) & 0x83) == 0)
                        {
                                FUN_10004396(iVar3, iVar1);
                                iVar1 = *(int*)(DAT_10017124 + iVar3 * 4);
                                if ((*(byte*)(iVar1 + 0xc) & 0x83) == 0)
                                {
                                        puVar4 = *(undefined4**)(DAT_10017124 + iVar3 * 4);
                                        goto LAB_10004ee8;
                                }
                                FUN_100043e8(iVar3, iVar1);
                        }
                        iVar3 = iVar3 + 1;
                }
                while (iVar3 < DAT_10018140);
        }
        FUN_10006e04(2);
        return puVar4;
}



void __fastcall FUN_10004f0c(void* param_1)

{
        FUN_10007a71(param_1, 0x10000, 0x30000);
        return;
}



// WARNING: Removing unreachable block (ram,0x10004f53)

undefined4 FUN_10004f1e(void)

{
        return 0;
}



void FUN_10004f5c(void)

{
        HMODULE hModule;
        FARPROC pFVar1;

        hModule = GetModuleHandleA("KERNEL32");
        if (hModule != (HMODULE)0x0)
        {
                pFVar1 = GetProcAddress(hModule, "IsProcessorFeaturePresent");
                if (pFVar1 != (FARPROC)0x0)
                {
                        (*pFVar1)(0);
                        return;
                }
        }
        FUN_10004f1e();
        return;
}



void __cdecl FUN_10004f85(char* param_1)

{
        char cVar1;
        char cVar2;
        undefined* this;
        uint uVar3;
        undefined* puVar4;

        this = (undefined*)(int)*param_1;
        uVar3 = FUN_10007c17((uint)this);
        if (uVar3 != 0x65)
        {
                do
                {
                        param_1 = param_1 + 1;
                        if (DAT_10016080 < 2)
                        {
                                uVar3 = (byte)PTR_DAT_1001608c[*param_1 * 2] & 4;
                                this = PTR_DAT_1001608c;
                        }
                        else
                        {
                                puVar4 = (undefined*)0x4;
                                uVar3 = FUN_10007ba2(this, (int)*param_1, 4);
                                this = puVar4;
                        }
                }
                while (uVar3 != 0);
        }
        cVar2 = *param_1;
        *param_1 = DAT_10016084;
        do
        {
                param_1 = param_1 + 1;
                cVar1 = *param_1;
                *param_1 = cVar2;
                cVar2 = cVar1;
        }
        while (*param_1 != '\0');
        return;
}



// Library Function - Single Match
//  __fassign
// 
// Library: Visual Studio 2003 Release

void __cdecl __fassign(int flag, char* argument, char* number)

{
        void* in_ECX;
        void* local_c;
        void* local_8;

        if (flag != 0)
        {
                local_c = in_ECX;
                local_8 = in_ECX;
                FUN_100080e3(in_ECX, (uint*)&local_c, (byte*)number);
                *(void**)argument = local_c;
                *(void**)(argument + 4) = local_8;
                return;
        }
        FUN_10008110(in_ECX, (uint*)&number, (byte*)number);
        *(char**)argument = number;
        return;
}



undefined1* __cdecl FUN_10005083(undefined8* param_1, undefined1* param_2, int param_3, int param_4)

{
        uint local_2c[6];
        int local_14[4];

        FUN_100081b4((int)*param_1, (int)((ulonglong)*param_1 >> 0x20), local_14, local_2c);
        FUN_1000813d(param_2 + (uint)(0 < param_3) + (uint)(local_14[0] == 0x2d), param_3 + 1, (int)local_14
        );
        FUN_100050e4(param_2, param_3, param_4, local_14, '\0');
        return param_2;
}



undefined1* __cdecl
FUN_100050e4(undefined1* param_1, int param_2, int param_3, int* param_4, char param_5)

{
        undefined1* puVar1;
        undefined1* puVar2;
        uint* puVar3;
        int iVar4;

        if (param_5 != '\0')
        {
                FUN_10005386(param_1 + (*param_4 == 0x2d), (uint)(0 < param_2));
        }
        puVar1 = param_1;
        if (*param_4 == 0x2d)
        {
                *param_1 = 0x2d;
                puVar1 = param_1 + 1;
        }
        puVar2 = puVar1;
        if (0 < param_2)
        {
                puVar2 = puVar1 + 1;
                *puVar1 = puVar1[1];
                *puVar2 = DAT_10016084;
        }
        puVar3 = FUN_100082d0((uint*)(puVar2 + param_2 + (uint)(param_5 == '\0')), (uint*)"e+000");
        if (param_3 != 0)
        {
                *(undefined1*)puVar3 = 0x45;
        }
        if (*(char*)param_4[3] != '0')
        {
                iVar4 = param_4[1] + -1;
                if (iVar4 < 0)
                {
                        iVar4 = -iVar4;
                        *(undefined1*)((int)puVar3 + 1) = 0x2d;
                }
                if (99 < iVar4)
                {
                        *(char*)((int)puVar3 + 2) = *(char*)((int)puVar3 + 2) + (char)(iVar4 / 100);
                        iVar4 = iVar4 % 100;
                }
                if (9 < iVar4)
                {
                        *(char*)((int)puVar3 + 3) = *(char*)((int)puVar3 + 3) + (char)(iVar4 / 10);
                        iVar4 = iVar4 % 10;
                }
                *(char*)(puVar3 + 1) = (char)puVar3[1] + (char)iVar4;
        }
        return param_1;
}



char* __cdecl FUN_100051a6(undefined8* param_1, char* param_2, size_t param_3)

{
        uint local_2c[6];
        int local_14;
        int local_10;

        FUN_100081b4((int)*param_1, (int)((ulonglong)*param_1 >> 0x20), &local_14, local_2c);
        FUN_1000813d(param_2 + (local_14 == 0x2d), local_10 + param_3, (int)&local_14);
        FUN_100051fb(param_2, param_3, &local_14, '\0');
        return param_2;
}



char* __cdecl FUN_100051fb(char* param_1, size_t param_2, int* param_3, char param_4)

{
        int iVar1;
        int iVar2;
        char* pcVar3;

        iVar1 = param_3[1];
        if ((param_4 != '\0') && (iVar1 - 1U == param_2))
        {
                iVar2 = *param_3;
                param_1[(uint)(iVar2 == 0x2d) + (iVar1 - 1U)] = '0';
                (param_1 + (uint)(iVar2 == 0x2d) + (iVar1 - 1U))[1] = '\0';
        }
        pcVar3 = param_1;
        if (*param_3 == 0x2d)
        {
                *param_1 = '-';
                pcVar3 = param_1 + 1;
        }
        if (param_3[1] < 1)
        {
                FUN_10005386(pcVar3, 1);
                *pcVar3 = '0';
                pcVar3 = pcVar3 + 1;
        }
        else
        {
                pcVar3 = pcVar3 + param_3[1];
        }
        if (0 < (int)param_2)
        {
                FUN_10005386(pcVar3, 1);
                *pcVar3 = DAT_10016084;
                iVar1 = param_3[1];
                if (iVar1 < 0)
                {
                        if ((param_4 != '\0') || (-iVar1 <= (int)param_2))
                        {
                                param_2 = -iVar1;
                        }
                        FUN_10005386(pcVar3 + 1, param_2);
                        _memset(pcVar3 + 1, 0x30, param_2);
                }
        }
        return param_1;
}



void __cdecl FUN_100052a2(undefined8* param_1, char* param_2, size_t param_3, int param_4)

{
        int iVar1;
        char* pcVar2;
        char* pcVar3;
        uint local_2c[6];
        int local_14;
        int local_10;

        FUN_100081b4((int)*param_1, (int)((ulonglong)*param_1 >> 0x20), &local_14, local_2c);
        iVar1 = local_10 + -1;
        FUN_1000813d(param_2 + (local_14 == 0x2d), param_3, (int)&local_14);
        local_10 = local_10 + -1;
        if ((local_10 < -4) || ((int)param_3 <= local_10))
        {
                FUN_100050e4(param_2, param_3, param_4, &local_14, '\x01');
        }
        else
        {
                pcVar2 = param_2 + (local_14 == 0x2d);
                if (iVar1 < local_10)
                {
                        do
                        {
                                pcVar3 = pcVar2;
                                pcVar2 = pcVar3 + 1;
                        }
                        while (*pcVar3 != '\0');
                        pcVar3[-1] = '\0';
                }
                FUN_100051fb(param_2, param_3, &local_14, '\x01');
        }
        return;
}



// Library Function - Single Match
//  __cfltcvt
// 
// Library: Visual Studio 2003 Release

errno_t __cdecl
__cfltcvt(double* arg, char* buffer, size_t sizeInBytes, int format, int precision, int caps)

{
        char* pcVar1;
        undefined1* puVar2;

        if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45))
        {
                puVar2 = FUN_10005083(arg, buffer, format, precision);
        }
        else
        {
                if (sizeInBytes == 0x66)
                {
                        pcVar1 = FUN_100051a6(arg, buffer, format);
                        return (errno_t)pcVar1;
                }
                puVar2 = (undefined1*)FUN_100052a2(arg, buffer, format, precision);
        }
        return (errno_t)puVar2;
}



void __cdecl FUN_10005386(char* param_1, int param_2)

{
        size_t sVar1;

        if (param_2 != 0)
        {
                sVar1 = _strlen(param_1);
                FUN_100083c0((undefined4*)(param_1 + param_2), (undefined4*)param_1, sVar1 + 1);
        }
        return;
}



void FUN_100053ab(void)

{
        if (PTR_FUN_10013ab8 != (undefined*)0x0)
        {
                (*(code*)PTR_FUN_10013ab8)();
        }
        FUN_100054af((undefined4*)&DAT_1000d008, (undefined4*)&DAT_1000d014);
        FUN_100054af((undefined4*)&DAT_1000d000, (undefined4*)&DAT_1000d004);
        return;
}



// Library Function - Single Match
//  __exit
// 
// Library: Visual Studio 2003 Release

void __cdecl __exit(int _Code)

{
        FUN_100053f8(_Code, 1, 0);
        return;
}



void FUN_100053e9(void)

{
        FUN_100053f8(0, 0, 1);
        return;
}



void __cdecl FUN_100053f8(UINT param_1, int param_2, int param_3)

{
        HANDLE hProcess;
        undefined4* puVar1;
        UINT uExitCode;

        FUN_1000549d();
        if (DAT_10016a98 == 1)
        {
                uExitCode = param_1;
                hProcess = GetCurrentProcess();
                TerminateProcess(hProcess, uExitCode);
        }
        DAT_10016a94 = 1;
        DAT_10016a90 = (undefined1)param_3;
        if (param_2 == 0)
        {
                if ((DAT_10017018 != (undefined4*)0x0) &&
                        (puVar1 = (undefined4*)(DAT_10017014 - 4), DAT_10017018 <= puVar1))
                {
                        do
                        {
                                if ((code*)*puVar1 != (code*)0x0)
                                {
                                        (*(code*)*puVar1)();
                                }
                                puVar1 = puVar1 + -1;
                        }
                        while (DAT_10017018 <= puVar1);
                }
                FUN_100054af((undefined4*)&DAT_1000d018, (undefined4*)&DAT_1000d020);
        }
        FUN_100054af((undefined4*)&DAT_1000d024, (undefined4*)&DAT_1000d028);
        if (param_3 == 0)
        {
                DAT_10016a98 = 1;
                // WARNING: Subroutine does not return
                ExitProcess(param_1);
        }
        FUN_100054a6();
        return;
}



void FUN_1000549d(void)

{
        FUN_10006da3(0xd);
        return;
}



void FUN_100054a6(void)

{
        FUN_10006e04(0xd);
        return;
}



void __cdecl FUN_100054af(undefined4* param_1, undefined4* param_2)

{
        for (; param_1 < param_2; param_1 = param_1 + 1)
        {
                if ((code*)*param_1 != (code*)0x0)
                {
                        (*(code*)*param_1)();
                }
        }
        return;
}



undefined4 FUN_100054c9(void)

{
        DWORD* lpTlsValue;
        BOOL BVar1;
        DWORD DVar2;

        FUN_10006d0e();
        DAT_10013eec = TlsAlloc();
        if (DAT_10013eec != 0xffffffff)
        {
                lpTlsValue = (DWORD*)FUN_10007007(1, 0x74);
                if (lpTlsValue != (DWORD*)0x0)
                {
                        BVar1 = TlsSetValue(DAT_10013eec, lpTlsValue);
                        if (BVar1 != 0)
                        {
                                FUN_1000553b((int)lpTlsValue);
                                DVar2 = GetCurrentThreadId();
                                lpTlsValue[1] = 0xffffffff;
                                *lpTlsValue = DVar2;
                                return 1;
                        }
                }
        }
        return 0;
}



void FUN_1000551d(void)

{
        FUN_10006d37();
        if (DAT_10013eec != 0xffffffff)
        {
                TlsFree(DAT_10013eec);
                DAT_10013eec = 0xffffffff;
        }
        return;
}



void __cdecl FUN_1000553b(int param_1)

{
        *(undefined**)(param_1 + 0x50) = &DAT_100162d0;
        *(undefined4*)(param_1 + 0x14) = 1;
        return;
}



DWORD* FUN_1000554e(void)

{
        DWORD dwErrCode;
        DWORD* lpTlsValue;
        BOOL BVar1;
        DWORD DVar2;

        dwErrCode = GetLastError();
        lpTlsValue = TlsGetValue(DAT_10013eec);
        if (lpTlsValue == (DWORD*)0x0)
        {
                lpTlsValue = (DWORD*)FUN_10007007(1, 0x74);
                if (lpTlsValue != (DWORD*)0x0)
                {
                        BVar1 = TlsSetValue(DAT_10013eec, lpTlsValue);
                        if (BVar1 != 0)
                        {
                                FUN_1000553b((int)lpTlsValue);
                                DVar2 = GetCurrentThreadId();
                                lpTlsValue[1] = 0xffffffff;
                                *lpTlsValue = DVar2;
                                goto LAB_100055a9;
                        }
                }
                __amsg_exit(0x10);
        }
LAB_100055a9:
        SetLastError(dwErrCode);
        return lpTlsValue;
}



void __cdecl FUN_100055b5(undefined* param_1)

{
        if (DAT_10013eec != 0xffffffff)
        {
                if ((param_1 != (undefined*)0x0) ||
                        (param_1 = TlsGetValue(DAT_10013eec), param_1 != (undefined*)0x0))
                {
                        if (*(undefined**)(param_1 + 0x24) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x24));
                        }
                        if (*(undefined**)(param_1 + 0x28) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x28));
                        }
                        if (*(undefined**)(param_1 + 0x30) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x30));
                        }
                        if (*(undefined**)(param_1 + 0x38) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x38));
                        }
                        if (*(undefined**)(param_1 + 0x40) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x40));
                        }
                        if (*(undefined**)(param_1 + 0x44) != (undefined*)0x0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x44));
                        }
                        if (*(undefined**)(param_1 + 0x50) != &DAT_100162d0)
                        {
                                FUN_10004088(*(undefined**)(param_1 + 0x50));
                        }
                        FUN_10004088(param_1);
                }
                TlsSetValue(DAT_10013eec, (LPVOID)0x0);
                return;
        }
        return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10005655(void)

{
        char cVar1;
        size_t sVar2;
        undefined4* puVar3;
        void* pvVar4;
        int iVar5;
        uint* puVar6;

        if (DAT_10017010 == 0)
        {
                FUN_10008b5c();
        }
        iVar5 = 0;
        for (puVar6 = DAT_10016a44; (char)*puVar6 != '\0'; puVar6 = (uint*)((int)puVar6 + sVar2 + 1))
        {
                if ((char)*puVar6 != '=')
                {
                        iVar5 = iVar5 + 1;
                }
                sVar2 = _strlen((char*)puVar6);
        }
        puVar3 = _malloc(iVar5 * 4 + 4);
        _DAT_10016a78 = puVar3;
        if (puVar3 == (undefined4*)0x0)
        {
                __amsg_exit(9);
        }
        cVar1 = (char)*DAT_10016a44;
        puVar6 = DAT_10016a44;
        while (cVar1 != '\0')
        {
                sVar2 = _strlen((char*)puVar6);
                if ((char)*puVar6 != '=')
                {
                        pvVar4 = _malloc(sVar2 + 1);
                        *puVar3 = pvVar4;
                        if (pvVar4 == (void*)0x0)
                        {
                                __amsg_exit(9);
                        }
                        FUN_100082d0((uint*)*puVar3, puVar6);
                        puVar3 = puVar3 + 1;
                }
                puVar6 = (uint*)((int)puVar6 + sVar2 + 1);
                cVar1 = (char)*puVar6;
        }
        FUN_10004088((undefined*)DAT_10016a44);
        DAT_10016a44 = (uint*)0x0;
        *puVar3 = 0;
        _DAT_1001700c = 1;
        return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1000570e(void)

{
        undefined4* puVar1;
        byte* pbVar2;
        int local_c;
        int local_8;

        if (DAT_10017010 == 0)
        {
                FUN_10008b5c();
        }
        GetModuleFileNameA((HMODULE)0x0, &DAT_10016a9c, 0x104);
        _DAT_10016a88 = &DAT_10016a9c;
        pbVar2 = &DAT_10016a9c;
        if (*DAT_10018144 != 0)
        {
                pbVar2 = DAT_10018144;
        }
        FUN_100057a7(pbVar2, (undefined4*)0x0, (byte*)0x0, &local_8, &local_c);
        puVar1 = _malloc(local_c + local_8 * 4);
        if (puVar1 == (undefined4*)0x0)
        {
                __amsg_exit(8);
        }
        FUN_100057a7(pbVar2, puVar1, (byte*)(puVar1 + local_8), &local_8, &local_c);
        _DAT_10016a70 = puVar1;
        _DAT_10016a6c = local_8 + -1;
        return;
}



void __cdecl FUN_100057a7(byte* param_1, undefined4* param_2, byte* param_3, int* param_4, int* param_5)

{
        byte bVar1;
        bool bVar2;
        bool bVar3;
        byte* pbVar4;
        byte* pbVar5;
        uint uVar6;
        undefined4* puVar7;

        *param_5 = 0;
        *param_4 = 1;
        if (param_2 != (undefined4*)0x0)
        {
                *param_2 = param_3;
                param_2 = param_2 + 1;
        }
        if (*param_1 == 0x22)
        {
                while (true)
                {
                        bVar1 = param_1[1];
                        pbVar4 = param_1 + 1;
                        if ((bVar1 == 0x22) || (bVar1 == 0)) break;
                        if (((*(byte*)((int)&DAT_10016ee0 + bVar1 + 1) & 4) != 0) &&
                                (*param_5 = *param_5 + 1, param_3 != (byte*)0x0))
                        {
                                *param_3 = *pbVar4;
                                param_3 = param_3 + 1;
                                pbVar4 = param_1 + 2;
                        }
                        *param_5 = *param_5 + 1;
                        param_1 = pbVar4;
                        if (param_3 != (byte*)0x0)
                        {
                                *param_3 = *pbVar4;
                                param_3 = param_3 + 1;
                        }
                }
                *param_5 = *param_5 + 1;
                if (param_3 != (byte*)0x0)
                {
                        *param_3 = 0;
                        param_3 = param_3 + 1;
                }
                if (*pbVar4 == 0x22)
                {
                        pbVar4 = param_1 + 2;
                }
        }
        else
        {
                do
                {
                        *param_5 = *param_5 + 1;
                        if (param_3 != (byte*)0x0)
                        {
                                *param_3 = *param_1;
                                param_3 = param_3 + 1;
                        }
                        bVar1 = *param_1;
                        pbVar4 = param_1 + 1;
                        if ((*(byte*)((int)&DAT_10016ee0 + bVar1 + 1) & 4) != 0)
                        {
                                *param_5 = *param_5 + 1;
                                if (param_3 != (byte*)0x0)
                                {
                                        *param_3 = *pbVar4;
                                        param_3 = param_3 + 1;
                                }
                                pbVar4 = param_1 + 2;
                        }
                        if (bVar1 == 0x20) break;
                        if (bVar1 == 0) goto LAB_10005852;
                        param_1 = pbVar4;
                }
                while (bVar1 != 9);
                if (bVar1 == 0)
                {
LAB_10005852:
                        pbVar4 = pbVar4 + -1;
                }
                else if (param_3 != (byte*)0x0)
                {
                        param_3[-1] = 0;
                }
        }
        bVar2 = false;
        puVar7 = param_2;
        while (*pbVar4 != 0)
        {
                for (; (*pbVar4 == 0x20 || (*pbVar4 == 9)); pbVar4 = pbVar4 + 1)
                {
                }
                if (*pbVar4 == 0) break;
                if (puVar7 != (undefined4*)0x0)
                {
                        *puVar7 = param_3;
                        puVar7 = puVar7 + 1;
                        param_2 = puVar7;
                }
                *param_4 = *param_4 + 1;
                while (true)
                {
                        bVar3 = true;
                        uVar6 = 0;
                        for (; *pbVar4 == 0x5c; pbVar4 = pbVar4 + 1)
                        {
                                uVar6 = uVar6 + 1;
                        }
                        if (*pbVar4 == 0x22)
                        {
                                pbVar5 = pbVar4;
                                if ((uVar6 & 1) == 0)
                                {
                                        if ((!bVar2) || (pbVar5 = pbVar4 + 1, pbVar4[1] != 0x22))
                                        {
                                                bVar3 = false;
                                                pbVar5 = pbVar4;
                                        }
                                        bVar2 = !bVar2;
                                        puVar7 = param_2;
                                }
                                uVar6 = uVar6 >> 1;
                                pbVar4 = pbVar5;
                        }
                        for (; uVar6 != 0; uVar6 = uVar6 - 1)
                        {
                                if (param_3 != (byte*)0x0)
                                {
                                        *param_3 = 0x5c;
                                        param_3 = param_3 + 1;
                                }
                                *param_5 = *param_5 + 1;
                        }
                        bVar1 = *pbVar4;
                        if ((bVar1 == 0) || ((!bVar2 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
                        if (bVar3)
                        {
                                if (param_3 == (byte*)0x0)
                                {
                                        if ((*(byte*)((int)&DAT_10016ee0 + bVar1 + 1) & 4) != 0)
                                        {
                                                pbVar4 = pbVar4 + 1;
                                                *param_5 = *param_5 + 1;
                                        }
                                }
                                else
                                {
                                        if ((*(byte*)((int)&DAT_10016ee0 + bVar1 + 1) & 4) != 0)
                                        {
                                                *param_3 = bVar1;
                                                param_3 = param_3 + 1;
                                                pbVar4 = pbVar4 + 1;
                                                *param_5 = *param_5 + 1;
                                        }
                                        *param_3 = *pbVar4;
                                        param_3 = param_3 + 1;
                                }
                                *param_5 = *param_5 + 1;
                        }
                        pbVar4 = pbVar4 + 1;
                }
                if (param_3 != (byte*)0x0)
                {
                        *param_3 = 0;
                        param_3 = param_3 + 1;
                }
                *param_5 = *param_5 + 1;
        }
        if (puVar7 != (undefined4*)0x0)
        {
                *puVar7 = 0;
        }
        *param_4 = *param_4 + 1;
        return;
}



LPSTR FUN_1000595b(void)

{
        char cVar1;
        WCHAR WVar2;
        WCHAR* pWVar3;
        WCHAR* pWVar4;
        int iVar5;
        size_t _Size;
        LPSTR pCVar6;
        char* pcVar7;
        LPWCH lpWideCharStr;
        LPCH pCVar9;
        LPSTR local_8;
        char* pcVar8;

        lpWideCharStr = (LPWCH)0x0;
        pCVar9 = (LPCH)0x0;
        if (DAT_10016ba0 == 0)
        {
                lpWideCharStr = GetEnvironmentStringsW();
                if (lpWideCharStr != (LPWCH)0x0)
                {
                        DAT_10016ba0 = 1;
LAB_100059b2:
                        if ((lpWideCharStr == (LPWCH)0x0) &&
                                (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0))
                        {
                                return (LPSTR)0x0;
                        }
                        WVar2 = *lpWideCharStr;
                        pWVar4 = lpWideCharStr;
                        while (WVar2 != L'\0')
                        {
                                do
                                {
                                        pWVar3 = pWVar4;
                                        pWVar4 = pWVar3 + 1;
                                }
                                while (*pWVar4 != L'\0');
                                pWVar4 = pWVar3 + 2;
                                WVar2 = *pWVar4;
                        }
                        iVar5 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
                        _Size = WideCharToMultiByte(0, 0, lpWideCharStr, iVar5, (LPSTR)0x0, 0, (LPCSTR)0x0, (LPBOOL)0x0);
                        local_8 = (LPSTR)0x0;
                        if (((_Size != 0) && (pCVar6 = _malloc(_Size), pCVar6 != (LPSTR)0x0)) &&
                                (iVar5 = WideCharToMultiByte(0, 0, lpWideCharStr, iVar5, pCVar6, _Size, (LPCSTR)0x0, (LPBOOL)0x0),
                                        local_8 = pCVar6, iVar5 == 0))
                        {
                                FUN_10004088(pCVar6);
                                local_8 = (LPSTR)0x0;
                        }
                        FreeEnvironmentStringsW(lpWideCharStr);
                        return local_8;
                }
                pCVar9 = GetEnvironmentStrings();
                if (pCVar9 == (LPCH)0x0)
                {
                        return (LPSTR)0x0;
                }
                DAT_10016ba0 = 2;
        }
        else
        {
                if (DAT_10016ba0 == 1) goto LAB_100059b2;
                if (DAT_10016ba0 != 2)
                {
                        return (LPSTR)0x0;
                }
        }
        if ((pCVar9 == (LPCH)0x0) && (pCVar9 = GetEnvironmentStrings(), pCVar9 == (LPCH)0x0))
        {
                return (LPSTR)0x0;
        }
        cVar1 = *pCVar9;
        pcVar7 = pCVar9;
        while (cVar1 != '\0')
        {
                do
                {
                        pcVar8 = pcVar7;
                        pcVar7 = pcVar8 + 1;
                }
                while (*pcVar7 != '\0');
                pcVar7 = pcVar8 + 2;
                cVar1 = *pcVar7;
        }
        pCVar6 = _malloc((size_t)(pcVar7 + (1 - (int)pCVar9)));
        if (pCVar6 == (LPSTR)0x0)
        {
                pCVar6 = (LPSTR)0x0;
        }
        else
        {
                FUN_10003b30((undefined4*)pCVar6, (undefined4*)pCVar9, (uint)(pcVar7 + (1 - (int)pCVar9)));
        }
        FreeEnvironmentStringsA(pCVar9);
        return pCVar6;
}



void __cdecl FUN_10005a8d(undefined4* param_1)

{
        int iVar1;
        HMODULE pHVar2;

        *param_1 = 0;
        pHVar2 = GetModuleHandleA((LPCSTR)0x0);
        if (((short)pHVar2->unused == 0x5a4d) && (iVar1 = pHVar2[0xf].unused, iVar1 != 0))
        {
                *(undefined1*)param_1 = *(undefined1*)((int)&pHVar2[6].unused + iVar1 + 2);
                *(undefined1*)((int)param_1 + 1) = *(undefined1*)((int)&pHVar2[6].unused + iVar1 + 3);
        }
        return;
}



int FUN_10005aba(void)

{
        char cVar1;
        byte bVar2;
        BOOL BVar3;
        DWORD DVar4;
        int iVar5;
        byte* pbVar6;
        char* pcVar7;
        byte* this;
        byte unaff_BL;
        char local_1230[4240];
        char local_1a0[260];
        DWORD local_9c;
        uint local_98;
        DWORD local_8c;
        CHAR aCStackY_18[4];

        FUN_10008f30();
        local_9c = 0x94;
        BVar3 = GetVersionExA((LPOSVERSIONINFOA)&local_9c);
        if (((BVar3 == 0) || (local_8c != 2)) || (local_98 < 5))
        {
                aCStackY_18[0] = '\x14';
                aCStackY_18[1] = '[';
                aCStackY_18[2] = '\0';
                aCStackY_18[3] = '\x10';
                DVar4 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT", local_1230, 0x1090);
                if (DVar4 != 0)
                {
                        pcVar7 = local_1230;
                        while (local_1230[0] != '\0')
                        {
                                cVar1 = *pcVar7;
                                if (('`' < cVar1) && (cVar1 < '{'))
                                {
                                        *pcVar7 = cVar1 + -0x20;
                                }
                                pcVar7 = pcVar7 + 1;
                                local_1230[0] = *pcVar7;
                        }
                        aCStackY_18[0] = 'R';
                        aCStackY_18[1] = '[';
                        aCStackY_18[2] = '\0';
                        aCStackY_18[3] = '\x10';
                        iVar5 = _strncmp("__GLOBAL_HEAP_SELECTED", local_1230, 0x16);
                        if (iVar5 == 0)
                        {
                                pcVar7 = local_1230;
                        }
                        else
                        {
                                aCStackY_18[0] = 't';
                                aCStackY_18[1] = '[';
                                aCStackY_18[2] = '\0';
                                aCStackY_18[3] = '\x10';
                                GetModuleFileNameA((HMODULE)0x0, local_1a0, 0x104);
                                pcVar7 = local_1a0;
                                while (local_1a0[0] != '\0')
                                {
                                        cVar1 = *pcVar7;
                                        if (('`' < cVar1) && (cVar1 < '{'))
                                        {
                                                *pcVar7 = cVar1 + -0x20;
                                        }
                                        pcVar7 = pcVar7 + 1;
                                        local_1a0[0] = *pcVar7;
                                }
                                pcVar7 = _strstr(local_1230, local_1a0);
                        }
                        if ((pcVar7 != (char*)0x0) && (pcVar7 = _strchr(pcVar7, 0x2c), pcVar7 != (char*)0x0))
                        {
                                pbVar6 = (byte*)(pcVar7 + 1);
                                bVar2 = *pbVar6;
                                this = pbVar6;
                                while (bVar2 != 0)
                                {
                                        if (*this == 0x3b)
                                        {
                                                *this = 0;
                                        }
                                        else
                                        {
                                                this = this + 1;
                                        }
                                        bVar2 = *this;
                                }
                                aCStackY_18[0] = -0x26;
                                aCStackY_18[1] = '[';
                                aCStackY_18[2] = '\0';
                                aCStackY_18[3] = '\x10';
                                iVar5 = FUN_10008b78(this, pbVar6, (int*)0x0, (void*)0xa);
                                if (iVar5 == 2)
                                {
                                        return 2;
                                }
                                if (iVar5 == 3)
                                {
                                        return 3;
                                }
                                if (iVar5 == 1)
                                {
                                        return 1;
                                }
                        }
                }
                FUN_10005a8d((undefined4*)&stack0xfffffff8);
                iVar5 = 3 - (uint)(unaff_BL < 6);
        }
        else
        {
                iVar5 = 1;
        }
        return iVar5;
}



undefined4 __cdecl FUN_10005c02(int param_1)

{
        undefined** ppuVar1;

        DAT_10017004 = HeapCreate((uint)(param_1 == 0), 0x1000, 0);
        if (DAT_10017004 != (HANDLE)0x0)
        {
                DAT_10017008 = FUN_10005aba();
                if (DAT_10017008 == 3)
                {
                        ppuVar1 = (undefined**)FUN_10005e99(0x3f8);
                }
                else
                {
                        if (DAT_10017008 != 2)
                        {
                                return 1;
                        }
                        ppuVar1 = FUN_100066ea();
                }
                if (ppuVar1 != (undefined**)0x0)
                {
                        return 1;
                }
                HeapDestroy(DAT_10017004);
        }
        return 0;
}



void FUN_10005c5f(void)

{
        int iVar1;
        undefined4* puVar2;
        undefined** ppuVar3;

        if (DAT_10017008 == 3)
        {
                iVar1 = 0;
                if (0 < DAT_10016ff8)
                {
                        puVar2 = (undefined4*)((int)DAT_10016ffc + 0xc);
                        do
                        {
                                VirtualFree((LPVOID)*puVar2, 0x100000, 0x4000);
                                VirtualFree((LPVOID)*puVar2, 0, 0x8000);
                                HeapFree(DAT_10017004, 0, (LPVOID)puVar2[1]);
                                puVar2 = puVar2 + 5;
                                iVar1 = iVar1 + 1;
                        }
                        while (iVar1 < DAT_10016ff8);
                }
                HeapFree(DAT_10017004, 0, DAT_10016ffc);
        }
        else if (DAT_10017008 == 2)
        {
                ppuVar3 = &PTR_LOOP_10013f88;
                do
                {
                        if (ppuVar3[4] != (undefined*)0x0)
                        {
                                VirtualFree(ppuVar3[4], 0, 0x8000);
                        }
                        ppuVar3 = (undefined**)*ppuVar3;
                }
                while (ppuVar3 != &PTR_LOOP_10013f88);
        }
        HeapDestroy(DAT_10017004);
        return;
}



undefined4 FUN_10005d07(void)

{
        return 1;
}



void FUN_10005d0d(void)

{
        if ((DAT_10016a4c == 1) || ((DAT_10016a4c == 0 && (DAT_10016a50 == 1))))
        {
                FUN_10005d46(0xfc);
                if (DAT_10016ba4 != (code*)0x0)
                {
                        (*DAT_10016ba4)();
                }
                FUN_10005d46(0xff);
        }
        return;
}



void __cdecl FUN_10005d46(DWORD param_1)

{
        undefined4* puVar1;
        DWORD* pDVar2;
        DWORD DVar3;
        size_t sVar4;
        HANDLE hFile;
        int iVar5;
        uint* _Dest;
        undefined1 auStackY_1e3[7];
        LPCVOID lpBuffer;
        LPOVERLAPPED lpOverlapped;
        uint local_1a8[65];
        uint local_a4[40];

        iVar5 = 0;
        pDVar2 = &DAT_10013ef8;
        do
        {
                if (param_1 == *pDVar2) break;
                pDVar2 = pDVar2 + 2;
                iVar5 = iVar5 + 1;
        }
        while ((int)pDVar2 < 0x10013f88);
        if (param_1 == (&DAT_10013ef8)[iVar5 * 2])
        {
                if ((DAT_10016a4c == 1) || ((DAT_10016a4c == 0 && (DAT_10016a50 == 1))))
                {
                        pDVar2 = &param_1;
                        puVar1 = (undefined4*)(iVar5 * 8 + 0x10013efc);
                        lpOverlapped = (LPOVERLAPPED)0x0;
                        sVar4 = _strlen((char*)*puVar1);
                        lpBuffer = (LPCVOID)*puVar1;
                        hFile = GetStdHandle(0xfffffff4);
                        WriteFile(hFile, lpBuffer, sVar4, pDVar2, lpOverlapped);
                }
                else if (param_1 != 0xfc)
                {
                        DVar3 = GetModuleFileNameA((HMODULE)0x0, (LPSTR)local_1a8, 0x104);
                        if (DVar3 == 0)
                        {
                                FUN_100082d0(local_1a8, (uint*)"<program name unknown>");
                        }
                        _Dest = local_1a8;
                        sVar4 = _strlen((char*)local_1a8);
                        if (0x3c < sVar4 + 1)
                        {
                                sVar4 = _strlen((char*)local_1a8);
                                _Dest = (uint*)(auStackY_1e3 + sVar4);
                                _strncpy((char*)_Dest, "...", 3);
                        }
                        FUN_100082d0(local_a4, (uint*)"Runtime Error!\n\nProgram: ");
                        FUN_100082e0(local_a4, _Dest);
                        FUN_100082e0(local_a4, (uint*)&DAT_1000b4ac);
                        FUN_100082e0(local_a4, *(uint**)(iVar5 * 8 + 0x10013efc));
                        auStackY_1e3._3_4_ = 0x10005e6a;
                        FUN_10008f5f(local_a4, "Microsoft Visual C++ Runtime Library", 0x12010);
                }
        }
        return;
}



undefined4 __cdecl FUN_10005e99(undefined4 param_1)

{
        DAT_10016ffc = HeapAlloc(DAT_10017004, 0, 0x140);
        if (DAT_10016ffc == (LPVOID)0x0)
        {
                return 0;
        }
        DAT_10016ff4 = 0;
        DAT_10016ff8 = 0;
        DAT_10016ff0 = DAT_10016ffc;
        DAT_10017000 = param_1;
        DAT_10016fe8 = 0x10;
        return 1;
}



uint __cdecl FUN_10005ee1(int param_1)

{
        uint uVar1;

        uVar1 = DAT_10016ffc;
        while (true)
        {
                if (DAT_10016ffc + DAT_10016ff8 * 0x14 <= uVar1)
                {
                        return 0;
                }
                if ((uint)(param_1 - *(int*)(uVar1 + 0xc)) < 0x100000) break;
                uVar1 = uVar1 + 0x14;
        }
        return uVar1;
}



void __cdecl FUN_10005f0c(uint* param_1, int param_2)

{
        char* pcVar1;
        uint* puVar2;
        int* piVar3;
        char cVar4;
        uint uVar5;
        uint uVar6;
        uint uVar7;
        byte bVar8;
        uint uVar9;
        uint* puVar10;
        uint* puVar11;
        uint* puVar12;
        uint uVar13;
        uint uVar14;
        uint local_8;

        uVar5 = param_1[4];
        puVar12 = (uint*)(param_2 + -4);
        uVar14 = param_2 - param_1[3] >> 0xf;
        piVar3 = (int*)(uVar14 * 0x204 + 0x144 + uVar5);
        uVar13 = *puVar12;
        local_8 = uVar13 - 1;
        if ((local_8 & 1) == 0)
        {
                uVar6 = *(uint*)(local_8 + (int)puVar12);
                uVar7 = *(uint*)(param_2 + -8);
                if ((uVar6 & 1) == 0)
                {
                        uVar9 = ((int)uVar6 >> 4) - 1;
                        if (0x3f < uVar9)
                        {
                                uVar9 = 0x3f;
                        }
                        if (*(int*)((int)puVar12 + uVar13 + 3) == *(int*)((int)puVar12 + uVar13 + 7))
                        {
                                if (uVar9 < 0x20)
                                {
                                        pcVar1 = (char*)(uVar9 + 4 + uVar5);
                                        uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
                                        puVar10 = (uint*)(uVar5 + 0x44 + uVar14 * 4);
                                        *puVar10 = *puVar10 & uVar9;
                                        *pcVar1 = *pcVar1 + -1;
                                        if (*pcVar1 == '\0')
                                        {
                                                *param_1 = *param_1 & uVar9;
                                        }
                                }
                                else
                                {
                                        pcVar1 = (char*)(uVar9 + 4 + uVar5);
                                        uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
                                        puVar10 = (uint*)(uVar5 + 0xc4 + uVar14 * 4);
                                        *puVar10 = *puVar10 & uVar9;
                                        *pcVar1 = *pcVar1 + -1;
                                        if (*pcVar1 == '\0')
                                        {
                                                param_1[1] = param_1[1] & uVar9;
                                        }
                                }
                        }
                        local_8 = local_8 + uVar6;
                        *(undefined4*)(*(int*)((int)puVar12 + uVar13 + 7) + 4) =
                                *(undefined4*)((int)puVar12 + uVar13 + 3);
                        *(undefined4*)(*(int*)((int)puVar12 + uVar13 + 3) + 8) =
                                *(undefined4*)((int)puVar12 + uVar13 + 7);
                }
                puVar10 = (uint*)(((int)local_8 >> 4) - 1);
                if ((uint*)0x3f < puVar10)
                {
                        puVar10 = (uint*)0x3f;
                }
                puVar11 = param_1;
                if ((uVar7 & 1) == 0)
                {
                        puVar12 = (uint*)((int)puVar12 - uVar7);
                        puVar11 = (uint*)(((int)uVar7 >> 4) - 1);
                        if ((uint*)0x3f < puVar11)
                        {
                                puVar11 = (uint*)0x3f;
                        }
                        local_8 = local_8 + uVar7;
                        puVar10 = (uint*)(((int)local_8 >> 4) - 1);
                        if ((uint*)0x3f < puVar10)
                        {
                                puVar10 = (uint*)0x3f;
                        }
                        if (puVar11 != puVar10)
                        {
                                if (puVar12[1] == puVar12[2])
                                {
                                        if (puVar11 < (uint*)0x20)
                                        {
                                                uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
                                                puVar2 = (uint*)(uVar5 + 0x44 + uVar14 * 4);
                                                *puVar2 = *puVar2 & uVar13;
                                                pcVar1 = (char*)((int)puVar11 + uVar5 + 4);
                                                *pcVar1 = *pcVar1 + -1;
                                                if (*pcVar1 == '\0')
                                                {
                                                        *param_1 = *param_1 & uVar13;
                                                }
                                        }
                                        else
                                        {
                                                uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
                                                puVar2 = (uint*)(uVar5 + 0xc4 + uVar14 * 4);
                                                *puVar2 = *puVar2 & uVar13;
                                                pcVar1 = (char*)((int)puVar11 + uVar5 + 4);
                                                *pcVar1 = *pcVar1 + -1;
                                                if (*pcVar1 == '\0')
                                                {
                                                        param_1[1] = param_1[1] & uVar13;
                                                }
                                        }
                                }
                                *(uint*)(puVar12[2] + 4) = puVar12[1];
                                *(uint*)(puVar12[1] + 8) = puVar12[2];
                        }
                }
                if (((uVar7 & 1) != 0) || (puVar11 != puVar10))
                {
                        puVar12[1] = piVar3[(int)puVar10 * 2 + 1];
                        puVar12[2] = (uint)(piVar3 + (int)puVar10 * 2);
                        (piVar3 + (int)puVar10 * 2)[1] = (int)puVar12;
                        *(uint**)(puVar12[1] + 8) = puVar12;
                        if (puVar12[1] == puVar12[2])
                        {
                                cVar4 = *(char*)((int)puVar10 + uVar5 + 4);
                                *(char*)((int)puVar10 + uVar5 + 4) = cVar4 + '\x01';
                                bVar8 = (byte)puVar10;
                                if (puVar10 < (uint*)0x20)
                                {
                                        if (cVar4 == '\0')
                                        {
                                                *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
                                        }
                                        puVar10 = (uint*)(uVar5 + 0x44 + uVar14 * 4);
                                        *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
                                }
                                else
                                {
                                        if (cVar4 == '\0')
                                        {
                                                param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
                                        }
                                        puVar10 = (uint*)(uVar5 + 0xc4 + uVar14 * 4);
                                        *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
                                }
                        }
                }
                *puVar12 = local_8;
                *(uint*)((local_8 - 4) + (int)puVar12) = local_8;
                *piVar3 = *piVar3 + -1;
                if (*piVar3 == 0)
                {
                        if (DAT_10016ff4 != (uint*)0x0)
                        {
                                VirtualFree((LPVOID)(DAT_10016fec * 0x8000 + DAT_10016ff4[3]), 0x8000, 0x4000);
                                DAT_10016ff4[2] = DAT_10016ff4[2] | 0x80000000U >> ((byte)DAT_10016fec & 0x1f);
                                *(undefined4*)(DAT_10016ff4[4] + 0xc4 + DAT_10016fec * 4) = 0;
                                *(char*)(DAT_10016ff4[4] + 0x43) = *(char*)(DAT_10016ff4[4] + 0x43) + -1;
                                if (*(char*)(DAT_10016ff4[4] + 0x43) == '\0')
                                {
                                        DAT_10016ff4[1] = DAT_10016ff4[1] & 0xfffffffe;
                                }
                                if (DAT_10016ff4[2] == 0xffffffff)
                                {
                                        VirtualFree((LPVOID)DAT_10016ff4[3], 0, 0x8000);
                                        HeapFree(DAT_10017004, 0, (LPVOID)DAT_10016ff4[4]);
                                        FUN_100083c0(DAT_10016ff4, DAT_10016ff4 + 5,
                                                (DAT_10016ff8 * 0x14 - (int)DAT_10016ff4) + -0x14 + DAT_10016ffc);
                                        DAT_10016ff8 = DAT_10016ff8 + -1;
                                        if (DAT_10016ff4 < param_1)
                                        {
                                                param_1 = param_1 + -5;
                                        }
                                        DAT_10016ff0 = DAT_10016ffc;
                                }
                        }
                        DAT_10016ff4 = param_1;
                        DAT_10016fec = uVar14;
                }
        }
        return;
}



int* __cdecl FUN_10006235(uint* param_1)

{
        char* pcVar1;
        int* piVar2;
        char cVar3;
        int* piVar4;
        byte bVar5;
        uint uVar6;
        int iVar7;
        uint* puVar8;
        int iVar9;
        int* piVar10;
        uint* puVar11;
        uint* puVar12;
        uint uVar13;
        int iVar14;
        uint local_10;
        uint local_c;
        int local_8;

        puVar8 = DAT_10016ffc + DAT_10016ff8 * 5;
        uVar6 = (int)param_1 + 0x17U & 0xfffffff0;
        iVar7 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
        bVar5 = (byte)iVar7;
        param_1 = DAT_10016ff0;
        if (iVar7 < 0x20)
        {
                local_10 = 0xffffffff >> (bVar5 & 0x1f);
                local_c = 0xffffffff;
        }
        else
        {
                local_c = 0xffffffff >> (bVar5 - 0x20 & 0x1f);
                local_10 = 0;
        }
        for (; (param_1 < puVar8 && ((param_1[1] & local_c) == 0 && (*param_1 & local_10) == 0));
                param_1 = param_1 + 5)
        {
        }
        puVar11 = DAT_10016ffc;
        if (param_1 == puVar8)
        {
                for (; (puVar11 < DAT_10016ff0 && ((puVar11[1] & local_c) == 0 && (*puVar11 & local_10) == 0));
                        puVar11 = puVar11 + 5)
                {
                }
                param_1 = puVar11;
                if (puVar11 == DAT_10016ff0)
                {
                        for (; (puVar11 < puVar8 && (puVar11[2] == 0)); puVar11 = puVar11 + 5)
                        {
                        }
                        puVar12 = DAT_10016ffc;
                        param_1 = puVar11;
                        if (puVar11 == puVar8)
                        {
                                for (; (puVar12 < DAT_10016ff0 && (puVar12[2] == 0)); puVar12 = puVar12 + 5)
                                {
                                }
                                param_1 = puVar12;
                                if ((puVar12 == DAT_10016ff0) && (param_1 = FUN_1000653e(), param_1 == (uint*)0x0))
                                {
                                        return (int*)0x0;
                                }
                        }
                        iVar7 = FUN_100065ef((int)param_1);
                        *(int*)param_1[4] = iVar7;
                        if (*(int*)param_1[4] == -1)
                        {
                                return (int*)0x0;
                        }
                }
        }
        piVar4 = (int*)param_1[4];
        local_8 = *piVar4;
        if ((local_8 == -1) ||
                ((piVar4[local_8 + 0x31] & local_c) == 0 && (piVar4[local_8 + 0x11] & local_10) == 0))
        {
                local_8 = 0;
                puVar8 = (uint*)(piVar4 + 0x11);
                if ((piVar4[0x31] & local_c) == 0 && (piVar4[0x11] & local_10) == 0)
                {
                        do
                        {
                                puVar11 = puVar8 + 0x21;
                                local_8 = local_8 + 1;
                                puVar8 = puVar8 + 1;
                        }
                        while ((*puVar11 & local_c) == 0 && (local_10 & *puVar8) == 0);
                }
        }
        iVar7 = 0;
        piVar2 = piVar4 + local_8 * 0x81 + 0x51;
        local_10 = piVar4[local_8 + 0x11] & local_10;
        if (local_10 == 0)
        {
                local_10 = piVar4[local_8 + 0x31] & local_c;
                iVar7 = 0x20;
        }
        for (; -1 < (int)local_10; local_10 = local_10 << 1)
        {
                iVar7 = iVar7 + 1;
        }
        piVar10 = (int*)piVar2[iVar7 * 2 + 1];
        iVar9 = *piVar10 - uVar6;
        iVar14 = (iVar9 >> 4) + -1;
        if (0x3f < iVar14)
        {
                iVar14 = 0x3f;
        }
        DAT_10016ff0 = param_1;
        if (iVar14 != iVar7)
        {
                if (piVar10[1] == piVar10[2])
                {
                        if (iVar7 < 0x20)
                        {
                                pcVar1 = (char*)((int)piVar4 + iVar7 + 4);
                                uVar13 = ~(0x80000000U >> ((byte)iVar7 & 0x1f));
                                piVar4[local_8 + 0x11] = uVar13 & piVar4[local_8 + 0x11];
                                *pcVar1 = *pcVar1 + -1;
                                if (*pcVar1 == '\0')
                                {
                                        *param_1 = *param_1 & uVar13;
                                }
                        }
                        else
                        {
                                pcVar1 = (char*)((int)piVar4 + iVar7 + 4);
                                uVar13 = ~(0x80000000U >> ((byte)iVar7 - 0x20 & 0x1f));
                                piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] & uVar13;
                                *pcVar1 = *pcVar1 + -1;
                                if (*pcVar1 == '\0')
                                {
                                        param_1[1] = param_1[1] & uVar13;
                                }
                        }
                }
                *(int*)(piVar10[2] + 4) = piVar10[1];
                *(int*)(piVar10[1] + 8) = piVar10[2];
                if (iVar9 == 0) goto LAB_100064fb;
                piVar10[1] = piVar2[iVar14 * 2 + 1];
                piVar10[2] = (int)(piVar2 + iVar14 * 2);
                (piVar2 + iVar14 * 2)[1] = (int)piVar10;
                *(int**)(piVar10[1] + 8) = piVar10;
                if (piVar10[1] == piVar10[2])
                {
                        cVar3 = *(char*)(iVar14 + 4 + (int)piVar4);
                        bVar5 = (byte)iVar14;
                        if (iVar14 < 0x20)
                        {
                                *(char*)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
                                if (cVar3 == '\0')
                                {
                                        *param_1 = *param_1 | 0x80000000U >> (bVar5 & 0x1f);
                                }
                                piVar4[local_8 + 0x11] = piVar4[local_8 + 0x11] | 0x80000000U >> (bVar5 & 0x1f);
                        }
                        else
                        {
                                *(char*)(iVar14 + 4 + (int)piVar4) = cVar3 + '\x01';
                                if (cVar3 == '\0')
                                {
                                        param_1[1] = param_1[1] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
                                }
                                piVar4[local_8 + 0x31] = piVar4[local_8 + 0x31] | 0x80000000U >> (bVar5 - 0x20 & 0x1f);
                        }
                }
        }
        if (iVar9 != 0)
        {
                *piVar10 = iVar9;
                *(int*)(iVar9 + -4 + (int)piVar10) = iVar9;
        }
LAB_100064fb:
        piVar10 = (int*)((int)piVar10 + iVar9);
        *piVar10 = uVar6 + 1;
        *(uint*)((int)piVar10 + (uVar6 - 4)) = uVar6 + 1;
        iVar7 = *piVar2;
        *piVar2 = iVar7 + 1;
        if (((iVar7 == 0) && (param_1 == DAT_10016ff4)) && (local_8 == DAT_10016fec))
        {
                DAT_10016ff4 = (uint*)0x0;
        }
        *piVar4 = local_8;
        return piVar10 + 1;
}



undefined4* FUN_1000653e(void)

{
        undefined4* puVar1;
        LPVOID pvVar2;

        if (DAT_10016ff8 == DAT_10016fe8)
        {
                pvVar2 = HeapReAlloc(DAT_10017004, 0, DAT_10016ffc, (DAT_10016fe8 * 5 + 0x50) * 4);
                if (pvVar2 == (LPVOID)0x0)
                {
                        return (undefined4*)0x0;
                }
                DAT_10016fe8 = DAT_10016fe8 + 0x10;
                DAT_10016ffc = pvVar2;
        }
        puVar1 = (undefined4*)((int)DAT_10016ffc + DAT_10016ff8 * 0x14);
        pvVar2 = HeapAlloc(DAT_10017004, 8, 0x41c4);
        puVar1[4] = pvVar2;
        if (pvVar2 != (LPVOID)0x0)
        {
                pvVar2 = VirtualAlloc((LPVOID)0x0, 0x100000, 0x2000, 4);
                puVar1[3] = pvVar2;
                if (pvVar2 != (LPVOID)0x0)
                {
                        puVar1[2] = 0xffffffff;
                        *puVar1 = 0;
                        puVar1[1] = 0;
                        DAT_10016ff8 = DAT_10016ff8 + 1;
                        *(undefined4*)puVar1[4] = 0xffffffff;
                        return puVar1;
                }
                HeapFree(DAT_10017004, 0, (LPVOID)puVar1[4]);
        }
        return (undefined4*)0x0;
}



int __cdecl FUN_100065ef(int param_1)

{
        int* piVar1;
        char cVar2;
        int iVar3;
        int iVar4;
        int iVar5;
        LPVOID pvVar6;
        int* piVar7;
        int iVar8;
        int iVar9;
        int* lpAddress;

        iVar3 = *(int*)(param_1 + 0x10);
        iVar9 = 0;
        for (iVar4 = *(int*)(param_1 + 8); -1 < iVar4; iVar4 = iVar4 << 1)
        {
                iVar9 = iVar9 + 1;
        }
        iVar8 = 0x3f;
        iVar4 = iVar9 * 0x204 + 0x144 + iVar3;
        iVar5 = iVar4;
        do
        {
                *(int*)(iVar5 + 8) = iVar5;
                *(int*)(iVar5 + 4) = iVar5;
                iVar5 = iVar5 + 8;
                iVar8 = iVar8 + -1;
        }
        while (iVar8 != 0);
        lpAddress = (int*)(iVar9 * 0x8000 + *(int*)(param_1 + 0xc));
        pvVar6 = VirtualAlloc(lpAddress, 0x8000, 0x1000, 4);
        if (pvVar6 == (LPVOID)0x0)
        {
                iVar9 = -1;
        }
        else
        {
                if (lpAddress <= lpAddress + 0x1c00)
                {
                        piVar7 = lpAddress + 4;
                        do
                        {
                                piVar7[-2] = -1;
                                piVar7[0x3fb] = -1;
                                piVar7[-1] = 0xff0;
                                *piVar7 = (int)(piVar7 + 0x3ff);
                                piVar7[1] = (int)(piVar7 + -0x401);
                                piVar7[0x3fa] = 0xff0;
                                piVar1 = piVar7 + 0x3fc;
                                piVar7 = piVar7 + 0x400;
                        }
                        while (piVar1 <= lpAddress + 0x1c00);
                }
                *(int**)(iVar4 + 0x1fc) = lpAddress + 3;
                lpAddress[5] = iVar4 + 0x1f8;
                *(int**)(iVar4 + 0x200) = lpAddress + 0x1c03;
                lpAddress[0x1c04] = iVar4 + 0x1f8;
                *(undefined4*)(iVar3 + 0x44 + iVar9 * 4) = 0;
                *(undefined4*)(iVar3 + 0xc4 + iVar9 * 4) = 1;
                cVar2 = *(char*)(iVar3 + 0x43);
                *(char*)(iVar3 + 0x43) = cVar2 + '\x01';
                if (cVar2 == '\0')
                {
                        *(uint*)(param_1 + 4) = *(uint*)(param_1 + 4) | 1;
                }
                *(uint*)(param_1 + 8) = *(uint*)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar9 & 0x1f));
        }
        return iVar9;
}



undefined** FUN_100066ea(void)

{
        bool bVar1;
        int* lpAddress;
        LPVOID pvVar2;
        undefined** ppuVar3;
        int iVar4;
        undefined** lpMem;

        if (DAT_10013f98 == -1)
        {
                lpMem = &PTR_LOOP_10013f88;
        }
        else
        {
                lpMem = HeapAlloc(DAT_10017004, 0, 0x2020);
                if (lpMem == (undefined**)0x0)
                {
                        return (undefined**)0x0;
                }
        }
        lpAddress = VirtualAlloc((LPVOID)0x0, 0x400000, 0x2000, 4);
        if (lpAddress != (int*)0x0)
        {
                pvVar2 = VirtualAlloc(lpAddress, 0x10000, 0x1000, 4);
                if (pvVar2 != (LPVOID)0x0)
                {
                        if (lpMem == &PTR_LOOP_10013f88)
                        {
                                if (PTR_LOOP_10013f88 == (undefined*)0x0)
                                {
                                        PTR_LOOP_10013f88 = (undefined*)&PTR_LOOP_10013f88;
                                }
                                if (PTR_LOOP_10013f8c == (undefined*)0x0)
                                {
                                        PTR_LOOP_10013f8c = (undefined*)&PTR_LOOP_10013f88;
                                }
                        }
                        else
                        {
                                *lpMem = (undefined*)&PTR_LOOP_10013f88;
                                lpMem[1] = PTR_LOOP_10013f8c;
                                PTR_LOOP_10013f8c = (undefined*)lpMem;
                                *(undefined***)lpMem[1] = lpMem;
                        }
                        lpMem[5] = (undefined*)(lpAddress + 0x100000);
                        ppuVar3 = lpMem + 6;
                        lpMem[3] = (undefined*)(lpMem + 0x26);
                        lpMem[4] = (undefined*)lpAddress;
                        lpMem[2] = (undefined*)ppuVar3;
                        iVar4 = 0;
                        do
                        {
                                bVar1 = 0xf < iVar4;
                                iVar4 = iVar4 + 1;
                                *ppuVar3 = (undefined*)((bVar1 - 1 & 0xf1) - 1);
                                ppuVar3[1] = (undefined*)0xf1;
                                ppuVar3 = ppuVar3 + 2;
                        }
                        while (iVar4 < 0x400);
                        _memset(lpAddress, 0, 0x10000);
                        for (; lpAddress < lpMem[4] + 0x10000; lpAddress = lpAddress + 0x400)
                        {
                                *(undefined1*)(lpAddress + 0x3e) = 0xff;
                                *lpAddress = (int)(lpAddress + 2);
                                lpAddress[1] = 0xf0;
                        }
                        return lpMem;
                }
                VirtualFree(lpAddress, 0, 0x8000);
        }
        if (lpMem != &PTR_LOOP_10013f88)
        {
                HeapFree(DAT_10017004, 0, lpMem);
        }
        return (undefined**)0x0;
}



void __cdecl FUN_1000682e(undefined** param_1)

{
        VirtualFree(param_1[4], 0, 0x8000);
        if ((undefined**)PTR_LOOP_10015fa8 == param_1)
        {
                PTR_LOOP_10015fa8 = param_1[1];
        }
        if (param_1 != &PTR_LOOP_10013f88)
        {
                *(undefined**)param_1[1] = *param_1;
                *(undefined**)(*param_1 + 4) = param_1[1];
                HeapFree(DAT_10017004, 0, param_1);
                return;
        }
        DAT_10013f98 = 0xffffffff;
        return;
}



void __cdecl FUN_10006884(int param_1)

{
        BOOL BVar1;
        undefined** ppuVar2;
        int iVar3;
        undefined** ppuVar4;
        undefined** ppuVar5;
        int local_8;

        ppuVar4 = (undefined**)PTR_LOOP_10013f8c;
        do
        {
                ppuVar5 = ppuVar4;
                if (ppuVar4[4] != (undefined*)0xffffffff)
                {
                        local_8 = 0;
                        ppuVar5 = ppuVar4 + 0x804;
                        iVar3 = 0x3ff000;
                        do
                        {
                                if (*ppuVar5 == (undefined*)0xf0)
                                {
                                        BVar1 = VirtualFree(ppuVar4[4] + iVar3, 0x1000, 0x4000);
                                        if (BVar1 != 0)
                                        {
                                                *ppuVar5 = (undefined*)0xffffffff;
                                                DAT_10016ba8 = DAT_10016ba8 + -1;
                                                if (((undefined**)ppuVar4[3] == (undefined**)0x0) || (ppuVar5 < ppuVar4[3]))
                                                {
                                                        ppuVar4[3] = (undefined*)ppuVar5;
                                                }
                                                local_8 = local_8 + 1;
                                                param_1 = param_1 + -1;
                                                if (param_1 == 0) break;
                                        }
                                }
                                iVar3 = iVar3 + -0x1000;
                                ppuVar5 = ppuVar5 + -2;
                        }
                        while (-1 < iVar3);
                        ppuVar5 = (undefined**)ppuVar4[1];
                        if ((local_8 != 0) && (ppuVar4[6] == (undefined*)0xffffffff))
                        {
                                ppuVar2 = ppuVar4 + 8;
                                iVar3 = 1;
                                do
                                {
                                        if (*ppuVar2 != (undefined*)0xffffffff) break;
                                        iVar3 = iVar3 + 1;
                                        ppuVar2 = ppuVar2 + 2;
                                }
                                while (iVar3 < 0x400);
                                if (iVar3 == 0x400)
                                {
                                        FUN_1000682e(ppuVar4);
                                }
                        }
                }
                if ((ppuVar5 == (undefined**)PTR_LOOP_10013f8c) || (ppuVar4 = ppuVar5, param_1 < 1))
                {
                        return;
                }
        }
        while (true);
}



int __cdecl FUN_10006946(undefined* param_1, undefined4* param_2, uint* param_3)

{
        undefined** ppuVar1;
        uint uVar2;

        ppuVar1 = &PTR_LOOP_10013f88;
        while ((param_1 <= ppuVar1[4] || (ppuVar1[5] <= param_1)))
        {
                ppuVar1 = (undefined**)*ppuVar1;
                if (ppuVar1 == &PTR_LOOP_10013f88)
                {
                        return 0;
                }
        }
        if (((uint)param_1 & 0xf) != 0)
        {
                return 0;
        }
        if (((uint)param_1 & 0xfff) < 0x100)
        {
                return 0;
        }
        *param_2 = ppuVar1;
        uVar2 = (uint)param_1 & 0xfffff000;
        *param_3 = uVar2;
        return ((int)(param_1 + (-0x100 - uVar2)) >> 4) + 8 + uVar2;
}



void __cdecl FUN_1000699d(int param_1, int param_2, byte* param_3)

{
        int* piVar1;

        piVar1 = (int*)(param_1 + 0x18 + (param_2 - *(int*)(param_1 + 0x10) >> 0xc) * 8);
        *piVar1 = *piVar1 + (uint)*param_3;
        *param_3 = 0;
        piVar1[1] = 0xf1;
        if ((*piVar1 == 0xf0) && (DAT_10016ba8 = DAT_10016ba8 + 1, DAT_10016ba8 == 0x20))
        {
                FUN_10006884(0x10);
        }
        return;
}



// WARNING: Type propagation algorithm not settling

int* __cdecl FUN_100069e2(uint param_1)

{
        uint* puVar1;
        undefined** ppuVar2;
        undefined* puVar3;
        int* piVar4;
        int* piVar5;
        undefined** ppuVar6;
        int* piVar7;
        uint* puVar8;
        undefined** ppuVar9;
        int local_8;

        piVar7 = (int*)PTR_LOOP_10015fa8;
        do
        {
                if (piVar7[4] != -1)
                {
                        puVar8 = (uint*)piVar7[2];
                        piVar4 = (int*)(((int)puVar8 + (-0x18 - (int)piVar7) >> 3) * 0x1000 + piVar7[4]);
                        if (puVar8 < piVar7 + 0x806)
                        {
                                do
                                {
                                        if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1]))
                                        {
                                                piVar5 = (int*)FUN_10006bea(piVar4, *puVar8, param_1);
                                                if (piVar5 != (int*)0x0) goto LAB_10006aad;
                                                puVar8[1] = param_1;
                                        }
                                        puVar8 = puVar8 + 2;
                                        piVar4 = piVar4 + 0x400;
                                }
                                while (puVar8 < piVar7 + 0x806);
                        }
                        puVar1 = (uint*)piVar7[2];
                        piVar4 = (int*)piVar7[4];
                        for (puVar8 = (uint*)(piVar7 + 6); puVar8 < puVar1; puVar8 = puVar8 + 2)
                        {
                                if (((int)param_1 <= (int)*puVar8) && (param_1 < puVar8[1]))
                                {
                                        piVar5 = (int*)FUN_10006bea(piVar4, *puVar8, param_1);
                                        if (piVar5 != (int*)0x0)
                                        {
LAB_10006aad:
                                                PTR_LOOP_10015fa8 = (undefined*)piVar7;
                                                *puVar8 = *puVar8 - param_1;
                                                piVar7[2] = (int)puVar8;
                                                return piVar5;
                                        }
                                        puVar8[1] = param_1;
                                }
                                piVar4 = piVar4 + 0x400;
                        }
                }
                piVar7 = (int*)*piVar7;
                if (piVar7 == (int*)PTR_LOOP_10015fa8)
                {
                        ppuVar9 = &PTR_LOOP_10013f88;
                        while ((ppuVar9[4] == (undefined*)0xffffffff || (ppuVar9[3] == (undefined*)0x0)))
                        {
                                ppuVar9 = (undefined**)*ppuVar9;
                                if (ppuVar9 == &PTR_LOOP_10013f88)
                                {
                                        ppuVar9 = FUN_100066ea();
                                        if (ppuVar9 == (undefined**)0x0)
                                        {
                                                return (int*)0x0;
                                        }
                                        piVar7 = (int*)ppuVar9[4];
                                        *(char*)(piVar7 + 2) = (char)param_1;
                                        PTR_LOOP_10015fa8 = (undefined*)ppuVar9;
                                        *piVar7 = (int)piVar7 + param_1 + 8;
                                        piVar7[1] = 0xf0 - param_1;
                                        ppuVar9[6] = ppuVar9[6] + -(param_1 & 0xff);
                                        return piVar7 + 0x40;
                                }
                        }
                        ppuVar2 = (undefined**)ppuVar9[3];
                        local_8 = 0;
                        piVar7 = (int*)(ppuVar9[4] + ((int)ppuVar2 + (-0x18 - (int)ppuVar9) >> 3) * 0x1000);
                        puVar3 = *ppuVar2;
                        ppuVar6 = ppuVar2;
                        for (; (puVar3 == (undefined*)0xffffffff && (local_8 < 0x10)); local_8 = local_8 + 1)
                        {
                                ppuVar6 = ppuVar6 + 2;
                                puVar3 = *ppuVar6;
                        }
                        piVar4 = VirtualAlloc(piVar7, local_8 << 0xc, 0x1000, 4);
                        if (piVar4 != piVar7)
                        {
                                return (int*)0x0;
                        }
                        _memset(piVar7, local_8 << 0xc, 0);
                        ppuVar6 = ppuVar2;
                        if (0 < local_8)
                        {
                                piVar4 = piVar7 + 1;
                                do
                                {
                                        *(undefined1*)(piVar4 + 0x3d) = 0xff;
                                        piVar4[-1] = (int)(piVar4 + 1);
                                        *piVar4 = 0xf0;
                                        *ppuVar6 = (undefined*)0xf0;
                                        ppuVar6[1] = (undefined*)0xf1;
                                        piVar4 = piVar4 + 0x400;
                                        ppuVar6 = ppuVar6 + 2;
                                        local_8 = local_8 + -1;
                                }
                                while (local_8 != 0);
                        }
                        for (; (ppuVar6 < ppuVar9 + 0x806 && (*ppuVar6 != (undefined*)0xffffffff));
                                ppuVar6 = ppuVar6 + 2)
                        {
                        }
                        PTR_LOOP_10015fa8 = (undefined*)ppuVar9;
                        ppuVar9[3] = (undefined*)(-(uint)(ppuVar6 < ppuVar9 + 0x806) & (uint)ppuVar6);
                        *(char*)(piVar7 + 2) = (char)param_1;
                        ppuVar9[2] = (undefined*)ppuVar2;
                        *ppuVar2 = *ppuVar2 + -param_1;
                        piVar7[1] = piVar7[1] - param_1;
                        *piVar7 = (int)piVar7 + param_1 + 8;
                        return piVar7 + 0x40;
                }
        }
        while (true);
}



int __cdecl FUN_10006bea(int* param_1, uint param_2, uint param_3)

{
        byte* pbVar1;
        byte* pbVar2;
        byte bVar3;
        byte* pbVar4;
        uint uVar5;
        byte* pbVar6;

        pbVar2 = (byte*)*param_1;
        pbVar1 = (byte*)(param_1 + 0x3e);
        bVar3 = (byte)param_3;
        if ((uint)param_1[1] < param_3)
        {
                pbVar6 = pbVar2;
                if (pbVar2[param_1[1]] != 0)
                {
                        pbVar6 = pbVar2 + param_1[1];
                }
                while (true)
                {
                        while (true)
                        {
                                if (pbVar1 <= pbVar6 + param_3)
                                {
                                        pbVar6 = (byte*)(param_1 + 2);
                                        while (true)
                                        {
                                                while (true)
                                                {
                                                        if (pbVar2 <= pbVar6)
                                                        {
                                                                return 0;
                                                        }
                                                        if (pbVar1 <= pbVar6 + param_3)
                                                        {
                                                                return 0;
                                                        }
                                                        if (*pbVar6 == 0) break;
                                                        pbVar6 = pbVar6 + *pbVar6;
                                                }
                                                uVar5 = 1;
                                                pbVar4 = pbVar6;
                                                while (pbVar4 = pbVar4 + 1, *pbVar4 == 0)
                                                {
                                                        uVar5 = uVar5 + 1;
                                                }
                                                if (param_3 <= uVar5) break;
                                                param_2 = param_2 - uVar5;
                                                pbVar6 = pbVar4;
                                                if (param_2 < param_3)
                                                {
                                                        return 0;
                                                }
                                        }
                                        if (pbVar6 + param_3 < pbVar1)
                                        {
                                                *param_1 = (int)(pbVar6 + param_3);
                                                param_1[1] = uVar5 - param_3;
                                        }
                                        else
                                        {
                                                param_1[1] = 0;
                                                *param_1 = (int)(param_1 + 2);
                                        }
                                        *pbVar6 = bVar3;
                                        pbVar2 = pbVar6 + 8;
                                        goto LAB_10006cfd;
                                }
                                if (*pbVar6 == 0) break;
                                pbVar6 = pbVar6 + *pbVar6;
                        }
                        uVar5 = 1;
                        pbVar4 = pbVar6;
                        while (pbVar4 = pbVar4 + 1, *pbVar4 == 0)
                        {
                                uVar5 = uVar5 + 1;
                        }
                        if (param_3 <= uVar5) break;
                        if (pbVar6 == pbVar2)
                        {
                                param_1[1] = uVar5;
                                pbVar6 = pbVar4;
                        }
                        else
                        {
                                param_2 = param_2 - uVar5;
                                pbVar6 = pbVar4;
                                if (param_2 < param_3)
                                {
                                        return 0;
                                }
                        }
                }
                if (pbVar6 + param_3 < pbVar1)
                {
                        *param_1 = (int)(pbVar6 + param_3);
                        param_1[1] = uVar5 - param_3;
                }
                else
                {
                        param_1[1] = 0;
                        *param_1 = (int)(param_1 + 2);
                }
                *pbVar6 = bVar3;
                pbVar2 = pbVar6 + 8;
        }
        else
        {
                *pbVar2 = bVar3;
                if (pbVar2 + param_3 < pbVar1)
                {
                        *param_1 = *param_1 + param_3;
                        param_1[1] = param_1[1] - param_3;
                }
                else
                {
                        param_1[1] = 0;
                        *param_1 = (int)(param_1 + 2);
                }
                pbVar2 = pbVar2 + 8;
        }
LAB_10006cfd:
        return (int)pbVar2 * 0x10 + (int)param_1 * -0xf;
}



void FUN_10006d0e(void)

{
        InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015ff4);
        InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fe4);
        InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fd4);
        InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fb4);
        return;
}



void FUN_10006d37(void)

{
        undefined** ppuVar1;

        ppuVar1 = (undefined**)&DAT_10015fb0;
        do
        {
                if (((((LPCRITICAL_SECTION)*ppuVar1 != (LPCRITICAL_SECTION)0x0) &&
                        (ppuVar1 != &PTR_DAT_10015ff4)) && (ppuVar1 != &PTR_DAT_10015fe4)) &&
                        ((ppuVar1 != &PTR_DAT_10015fd4 && (ppuVar1 != &PTR_DAT_10015fb4))))
                {
                        DeleteCriticalSection((LPCRITICAL_SECTION)*ppuVar1);
                        FUN_10004088(*ppuVar1);
                }
                ppuVar1 = ppuVar1 + 1;
        }
        while ((int)ppuVar1 < 0x10016070);
        DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fd4);
        DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fe4);
        DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015ff4);
        DeleteCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fb4);
        return;
}



void __cdecl FUN_10006da3(int param_1)

{
        int* piVar1;
        LPCRITICAL_SECTION lpCriticalSection;

        piVar1 = &DAT_10015fb0 + param_1;
        if ((&DAT_10015fb0)[param_1] == 0)
        {
                lpCriticalSection = _malloc(0x18);
                if (lpCriticalSection == (LPCRITICAL_SECTION)0x0)
                {
                        __amsg_exit(0x11);
                }
                FUN_10006da3(0x11);
                if (*piVar1 == 0)
                {
                        InitializeCriticalSection(lpCriticalSection);
                        *piVar1 = (int)lpCriticalSection;
                }
                else
                {
                        FUN_10004088((undefined*)lpCriticalSection);
                }
                FUN_10006e04(0x11);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)*piVar1);
        return;
}



void __cdecl FUN_10006e04(int param_1)

{
        LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_10015fb0)[param_1]);
        return;
}



// Library Function - Single Match
//  __global_unwind2
// 
// Library: Visual Studio

void __cdecl __global_unwind2(PVOID param_1)

{
        RtlUnwind(param_1, (PVOID)0x10006e34, (PEXCEPTION_RECORD)0x0, (PVOID)0x0);
        return;
}



// Library Function - Single Match
//  __local_unwind2
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
// Studio 2003 Release

void __cdecl __local_unwind2(int param_1, int param_2)

{
        int iVar1;
        int iVar2;
        void* pvStack_1c;
        undefined1* puStack_18;
        undefined4 local_14;
        int iStack_10;

        iStack_10 = param_1;
        puStack_18 = &LAB_10006e3c;
        pvStack_1c = ExceptionList;
        ExceptionList = &pvStack_1c;
        while (true)
        {
                iVar1 = *(int*)(param_1 + 8);
                iVar2 = *(int*)(param_1 + 0xc);
                if ((iVar2 == -1) || (iVar2 == param_2)) break;
                local_14 = *(undefined4*)(iVar1 + iVar2 * 0xc);
                *(undefined4*)(param_1 + 0xc) = local_14;
                if (*(int*)(iVar1 + 4 + iVar2 * 0xc) == 0)
                {
                        FUN_10006ef2();
                        (**(code**)(iVar1 + 8 + iVar2 * 0xc))();
                }
        }
        ExceptionList = pvStack_1c;
        return;
}



void FUN_10006ef2(void)

{
        undefined4 in_EAX;
        int unaff_EBP;

        DAT_10016078 = *(undefined4*)(unaff_EBP + 8);
        DAT_10016074 = in_EAX;
        DAT_1001607c = unaff_EBP;
        return;
}



void FUN_10006fd1(int param_1)

{
        __local_unwind2(*(int*)(param_1 + 0x18), *(int*)(param_1 + 0x1c));
        return;
}



undefined4 __cdecl FUN_10006fec(undefined4 param_1)

{
        int iVar1;

        if (DAT_10016c14 != (code*)0x0)
        {
                iVar1 = (*DAT_10016c14)(param_1);
                if (iVar1 != 0)
                {
                        return 1;
                }
        }
        return 0;
}



int* __cdecl FUN_10007007(int param_1, int param_2)

{
        int iVar1;
        uint* puVar2;
        uint* puVar3;
        uint* _Size;
        int* local_24;
        void* local_14;
        undefined1* puStack_10;
        undefined* puStack_c;
        undefined4 local_8;

        local_8 = 0xffffffff;
        puStack_c = &DAT_1000b4e8;
        puStack_10 = &LAB_10006f14;
        local_14 = ExceptionList;
        puVar2 = (uint*)(param_1 * param_2);
        puVar3 = puVar2;
        ExceptionList = &local_14;
        if (puVar2 < (uint*)0xffffffe1)
        {
                if (puVar2 == (uint*)0x0)
                {
                        puVar3 = (uint*)0x1;
                }
                puVar3 = (uint*)((int)puVar3 + 0xfU & 0xfffffff0);
                ExceptionList = &local_14;
        }
        do
        {
                local_24 = (int*)0x0;
                if (puVar3 < (uint*)0xffffffe1)
                {
                        if (DAT_10017008 == 3)
                        {
                                if (puVar2 <= DAT_10017000)
                                {
                                        FUN_10006da3(9);
                                        local_8 = 0;
                                        local_24 = FUN_10006235(puVar2);
                                        local_8 = 0xffffffff;
                                        FUN_100070a0();
                                        _Size = puVar2;
                                        if (local_24 == (int*)0x0) goto LAB_100070f4;
LAB_100070e3:
                                        _memset(local_24, 0, (size_t)_Size);
                                }
LAB_100070ef:
                                if (local_24 != (int*)0x0)
                                {
                                        ExceptionList = local_14;
                                        return local_24;
                                }
                        }
                        else
                        {
                                if ((DAT_10017008 != 2) || (DAT_10015fac < puVar3)) goto LAB_100070ef;
                                FUN_10006da3(9);
                                local_8 = 1;
                                local_24 = FUN_100069e2((uint)puVar3 >> 4);
                                local_8 = 0xffffffff;
                                FUN_10007129();
                                _Size = puVar3;
                                if (local_24 != (int*)0x0) goto LAB_100070e3;
                        }
LAB_100070f4:
                        local_24 = HeapAlloc(DAT_10017004, 8, (SIZE_T)puVar3);
                }
                if (local_24 != (int*)0x0)
                {
                        ExceptionList = local_14;
                        return local_24;
                }
                if (DAT_10016c10 == 0)
                {
                        ExceptionList = local_14;
                        return (int*)0x0;
                }
                iVar1 = FUN_10006fec(puVar3);
                if (iVar1 == 0)
                {
                        ExceptionList = local_14;
                        return (int*)0x0;
                }
        }
        while (true);
}



void FUN_100070a0(void)

{
        FUN_10006e04(9);
        return;
}



void FUN_10007129(void)

{
        FUN_10006e04(9);
        return;
}



uint FUN_100071c5(void)

{
        undefined4* puVar1;
        undefined4* puVar2;
        int* piVar3;
        uint uVar4;
        int local_8;
        int local_4;

        uVar4 = 0xffffffff;
        FUN_10006da3(0x12);
        local_8 = 0;
        local_4 = 0;
        piVar3 = &DAT_10017020;
        while (puVar2 = (undefined4*)*piVar3, puVar1 = puVar2, puVar2 != (undefined4*)0x0)
        {
                for (; puVar2 < puVar1 + 0x120; puVar2 = puVar2 + 9)
                {
                        if ((*(byte*)(puVar2 + 1) & 1) == 0)
                        {
                                if (puVar2[2] == 0)
                                {
                                        FUN_10006da3(0x11);
                                        if (puVar2[2] == 0)
                                        {
                                                InitializeCriticalSection((LPCRITICAL_SECTION)(puVar2 + 3));
                                                puVar2[2] = puVar2[2] + 1;
                                        }
                                        FUN_10006e04(0x11);
                                }
                                EnterCriticalSection((LPCRITICAL_SECTION)(puVar2 + 3));
                                if ((*(byte*)(puVar2 + 1) & 1) == 0)
                                {
                                        *puVar2 = 0xffffffff;
                                        uVar4 = ((int)puVar2 - *piVar3) / 0x24 + local_4;
                                        if (uVar4 != 0xffffffff) goto LAB_100072d7;
                                        break;
                                }
                                LeaveCriticalSection((LPCRITICAL_SECTION)(puVar2 + 3));
                        }
                        puVar1 = (undefined4*)*piVar3;
                }
                local_4 = local_4 + 0x20;
                piVar3 = piVar3 + 1;
                local_8 = local_8 + 1;
                if (0x1001711f < (int)piVar3) goto LAB_100072d7;
        }
        puVar2 = _malloc(0x480);
        if (puVar2 != (undefined4*)0x0)
        {
                DAT_10017120 = DAT_10017120 + 0x20;
                (&DAT_10017020)[local_8] = puVar2;
                puVar1 = puVar2;
                for (; puVar2 < puVar1 + 0x120; puVar2 = puVar2 + 9)
                {
                        *(undefined1*)(puVar2 + 1) = 0;
                        *puVar2 = 0xffffffff;
                        puVar2[2] = 0;
                        *(undefined1*)((int)puVar2 + 5) = 10;
                        puVar1 = (undefined4*)(&DAT_10017020)[local_8];
                }
                uVar4 = local_8 << 5;
                FUN_10007425(uVar4);
        }
LAB_100072d7:
        FUN_10006e04(0x12);
        return uVar4;
}



undefined4 __cdecl FUN_100072e8(uint param_1, HANDLE param_2)

{
        DWORD* pDVar1;
        int iVar2;
        DWORD nStdHandle;

        if (param_1 < DAT_10017120)
        {
                iVar2 = (param_1 & 0x1f) * 0x24;
                if (*(int*)((&DAT_10017020)[(int)param_1 >> 5] + iVar2) == -1)
                {
                        if (DAT_10016a50 == 1)
                        {
                                if (param_1 == 0)
                                {
                                        nStdHandle = 0xfffffff6;
                                }
                                else if (param_1 == 1)
                                {
                                        nStdHandle = 0xfffffff5;
                                }
                                else
                                {
                                        if (param_1 != 2) goto LAB_10007341;
                                        nStdHandle = 0xfffffff4;
                                }
                                SetStdHandle(nStdHandle, param_2);
                        }
LAB_10007341:
                        *(HANDLE*)((&DAT_10017020)[(int)param_1 >> 5] + iVar2) = param_2;
                        return 0;
                }
        }
        pDVar1 = FUN_100049da();
        *pDVar1 = 9;
        pDVar1 = FUN_100049e3();
        *pDVar1 = 0;
        return 0xffffffff;
}



undefined4 __cdecl FUN_10007364(uint param_1)

{
        int* piVar1;
        DWORD* pDVar2;
        int iVar3;
        DWORD nStdHandle;

        if (param_1 < DAT_10017120)
        {
                iVar3 = (param_1 & 0x1f) * 0x24;
                piVar1 = (int*)((&DAT_10017020)[(int)param_1 >> 5] + iVar3);
                if (((*(byte*)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1))
                {
                        if (DAT_10016a50 == 1)
                        {
                                if (param_1 == 0)
                                {
                                        nStdHandle = 0xfffffff6;
                                }
                                else if (param_1 == 1)
                                {
                                        nStdHandle = 0xfffffff5;
                                }
                                else
                                {
                                        if (param_1 != 2) goto LAB_100073c0;
                                        nStdHandle = 0xfffffff4;
                                }
                                SetStdHandle(nStdHandle, (HANDLE)0x0);
                        }
LAB_100073c0:
                        *(undefined4*)((&DAT_10017020)[(int)param_1 >> 5] + iVar3) = 0xffffffff;
                        return 0;
                }
        }
        pDVar2 = FUN_100049da();
        *pDVar2 = 9;
        pDVar2 = FUN_100049e3();
        *pDVar2 = 0;
        return 0xffffffff;
}



undefined4 __cdecl FUN_100073e3(uint param_1)

{
        DWORD* pDVar1;

        if ((param_1 < DAT_10017120) &&
                ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0))
        {
                return *(undefined4*)((&DAT_10017020)[(int)param_1 >> 5] + (param_1 & 0x1f) * 0x24);
        }
        pDVar1 = FUN_100049da();
        *pDVar1 = 9;
        pDVar1 = FUN_100049e3();
        *pDVar1 = 0;
        return 0xffffffff;
}



void __cdecl FUN_10007425(uint param_1)

{
        int iVar1;
        int iVar2;

        iVar2 = (param_1 & 0x1f) * 0x24;
        iVar1 = (&DAT_10017020)[(int)param_1 >> 5] + iVar2;
        if (*(int*)(iVar1 + 8) == 0)
        {
                FUN_10006da3(0x11);
                if (*(int*)(iVar1 + 8) == 0)
                {
                        InitializeCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0xc));
                        *(int*)(iVar1 + 8) = *(int*)(iVar1 + 8) + 1;
                }
                FUN_10006e04(0x11);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((&DAT_10017020)[(int)param_1 >> 5] + 0xc + iVar2));
        return;
}



void __cdecl FUN_10007484(uint param_1)

{
        LeaveCriticalSection
        ((LPCRITICAL_SECTION)
                ((&DAT_10017020)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x24));
        return;
}



undefined4 __cdecl FUN_100074a6(uint param_1)

{
        HANDLE hFile;
        BOOL BVar1;
        DWORD DVar2;
        DWORD* pDVar3;
        int iVar4;
        undefined4 uVar5;

        if (DAT_10017120 <= param_1)
        {
LAB_10007527:
                pDVar3 = FUN_100049da();
                *pDVar3 = 9;
                return 0xffffffff;
        }
        iVar4 = (param_1 & 0x1f) * 0x24;
        if ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + iVar4) & 1) == 0) goto LAB_10007527;
        FUN_10007425(param_1);
        if ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + iVar4) & 1) != 0)
        {
                hFile = (HANDLE)FUN_100073e3(param_1);
                BVar1 = FlushFileBuffers(hFile);
                if (BVar1 == 0)
                {
                        DVar2 = GetLastError();
                }
                else
                {
                        DVar2 = 0;
                }
                uVar5 = 0;
                if (DVar2 == 0) goto LAB_1000751c;
                pDVar3 = FUN_100049e3();
                *pDVar3 = DVar2;
        }
        pDVar3 = FUN_100049da();
        *pDVar3 = 9;
        uVar5 = 0xffffffff;
LAB_1000751c:
        FUN_10007484(param_1);
        return uVar5;
}



int __cdecl FUN_10007539(uint param_1, char* param_2, uint param_3)

{
        int iVar1;
        DWORD* pDVar2;

        if ((param_1 < DAT_10017120) &&
                ((*(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0))
        {
                FUN_10007425(param_1);
                iVar1 = FUN_1000759e(param_1, param_2, param_3);
                FUN_10007484(param_1);
                return iVar1;
        }
        pDVar2 = FUN_100049da();
        *pDVar2 = 9;
        pDVar2 = FUN_100049e3();
        *pDVar2 = 0;
        return -1;
}



int __cdecl FUN_1000759e(DWORD param_1, char* param_2, uint param_3)

{
        int* piVar1;
        char* pcVar2;
        char cVar3;
        int iVar4;
        char* pcVar5;
        BOOL BVar6;
        DWORD* pDVar7;
        char local_418[1028];
        int local_14;
        DWORD local_10;
        DWORD local_c;
        char* local_8;

        local_c = 0;
        local_14 = 0;
        if (param_3 == 0)
        {
LAB_100075b7:
                iVar4 = 0;
        }
        else
        {
                piVar1 = &DAT_10017020 + ((int)param_1 >> 5);
                iVar4 = (param_1 & 0x1f) * 0x24;
                if ((*(byte*)(*piVar1 + 4 + iVar4) & 0x20) != 0)
                {
                        FUN_10004c61(param_1, 0, 2);
                }
                if ((*(byte*)((undefined4*)(*piVar1 + iVar4) + 1) & 0x80) == 0)
                {
                        BVar6 = WriteFile(*(HANDLE*)(*piVar1 + iVar4), param_2, param_3, &local_10, (LPOVERLAPPED)0x0);
                        if (BVar6 == 0)
                        {
                                param_1 = GetLastError();
                        }
                        else
                        {
                                local_c = local_10;
                                param_1 = 0;
                        }
LAB_10007686:
                        if (local_c != 0)
                        {
                                return local_c - local_14;
                        }
                        if (param_1 == 0) goto LAB_100076f8;
                        if (param_1 == 5)
                        {
                                pDVar7 = FUN_100049da();
                                *pDVar7 = 9;
                                pDVar7 = FUN_100049e3();
                                *pDVar7 = 5;
                        }
                        else
                        {
                                FUN_10004967(param_1);
                        }
                }
                else
                {
                        local_8 = param_2;
                        param_1 = 0;
                        if (param_3 != 0)
                        {
                                do
                                {
                                        pcVar5 = local_418;
                                        do
                                        {
                                                if (param_3 <= (uint)((int)local_8 - (int)param_2)) break;
                                                pcVar2 = local_8 + 1;
                                                cVar3 = *local_8;
                                                local_8 = pcVar2;
                                                if (cVar3 == '\n')
                                                {
                                                        local_14 = local_14 + 1;
                                                        *pcVar5 = '\r';
                                                        pcVar5 = pcVar5 + 1;
                                                }
                                                *pcVar5 = cVar3;
                                                pcVar5 = pcVar5 + 1;
                                        }
                                        while ((int)pcVar5 - (int)local_418 < 0x400);
                                        BVar6 = WriteFile(*(HANDLE*)(*piVar1 + iVar4), local_418, (int)pcVar5 - (int)local_418,
                                                &local_10, (LPOVERLAPPED)0x0);
                                        if (BVar6 == 0)
                                        {
                                                param_1 = GetLastError();
                                                goto LAB_10007686;
                                        }
                                        local_c = local_c + local_10;
                                        if (((int)local_10 < (int)pcVar5 - (int)local_418) ||
                                                (param_3 <= (uint)((int)local_8 - (int)param_2))) goto LAB_10007686;
                                }
                                while (true);
                        }
LAB_100076f8:
                        if (((*(byte*)(*piVar1 + 4 + iVar4) & 0x40) != 0) && (*param_2 == '\x1a')) goto LAB_100075b7;
                        pDVar7 = FUN_100049da();
                        *pDVar7 = 0x1c;
                        pDVar7 = FUN_100049e3();
                        *pDVar7 = 0;
                }
                iVar4 = -1;
        }
        return iVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __cdecl FUN_10007729(undefined4* param_1)

{
        void* pvVar1;

        _DAT_10016a54 = _DAT_10016a54 + 1;
        pvVar1 = _malloc(0x1000);
        param_1[2] = pvVar1;
        if (pvVar1 == (void*)0x0)
        {
                param_1[3] = param_1[3] | 4;
                param_1[2] = param_1 + 5;
                param_1[6] = 2;
        }
        else
        {
                param_1[3] = param_1[3] | 8;
                param_1[6] = 0x1000;
        }
        param_1[1] = 0;
        *param_1 = param_1[2];
        return;
}



uint __cdecl FUN_1000776d(LPCSTR param_1, uint param_2, uint param_3, uint param_4)

{
        byte* pbVar1;
        uint uVar2;
        uint uVar3;
        DWORD* pDVar4;
        HANDLE hFile;
        DWORD DVar5;
        int iVar6;
        int iVar7;
        bool bVar8;
        _SECURITY_ATTRIBUTES local_20;
        DWORD local_14;
        DWORD local_10;
        DWORD local_c;
        byte local_5;

        bVar8 = (param_2 & 0x80) == 0;
        local_20.nLength = 0xc;
        local_20.lpSecurityDescriptor = (LPVOID)0x0;
        if (bVar8)
        {
                local_5 = 0;
        }
        else
        {
                local_5 = 0x10;
        }
        local_20.bInheritHandle = (BOOL)bVar8;
        if (((param_2 & 0x8000) == 0) && (((param_2 & 0x4000) != 0 || (DAT_10016c2c != 0x8000))))
        {
                local_5 = local_5 | 0x80;
        }
        uVar2 = param_2 & 3;
        if (uVar2 == 0)
        {
                local_10 = 0x80000000;
        }
        else if (uVar2 == 1)
        {
                local_10 = 0x40000000;
        }
        else
        {
                if (uVar2 != 2) goto LAB_10007871;
                local_10 = 0xc0000000;
        }
        if (param_3 == 0x10)
        {
                local_14 = 0;
        }
        else if (param_3 == 0x20)
        {
                local_14 = 1;
        }
        else if (param_3 == 0x30)
        {
                local_14 = 2;
        }
        else
        {
                if (param_3 != 0x40) goto LAB_10007871;
                local_14 = 3;
        }
        uVar2 = param_2 & 0x700;
        if (uVar2 < 0x401)
        {
                if ((uVar2 == 0x400) || (uVar2 == 0))
                {
                        local_c = 3;
                }
                else if (uVar2 == 0x100)
                {
                        local_c = 4;
                }
                else
                {
                        if (uVar2 == 0x200) goto LAB_1000788b;
                        if (uVar2 != 0x300) goto LAB_10007871;
                        local_c = 2;
                }
        }
        else
        {
                if (uVar2 != 0x500)
                {
                        if (uVar2 == 0x600)
                        {
LAB_1000788b:
                                local_c = 5;
                                goto LAB_1000789b;
                        }
                        if (uVar2 != 0x700)
                        {
LAB_10007871:
                                pDVar4 = FUN_100049da();
                                *pDVar4 = 0x16;
                                pDVar4 = FUN_100049e3();
                                *pDVar4 = 0;
                                return 0xffffffff;
                        }
                }
                local_c = 1;
        }
LAB_1000789b:
        uVar2 = 0x80;
        if (((param_2 & 0x100) != 0) && ((~DAT_10016a58 & param_4 & 0x80) == 0))
        {
                uVar2 = 1;
        }
        if ((param_2 & 0x40) != 0)
        {
                uVar2 = uVar2 | 0x4000000;
                local_10 = CONCAT13(local_10._3_1_, 0x10000);
        }
        if ((param_2 & 0x1000) != 0)
        {
                uVar2 = uVar2 | 0x100;
        }
        if ((param_2 & 0x20) == 0)
        {
                if ((param_2 & 0x10) != 0)
                {
                        uVar2 = uVar2 | 0x10000000;
                }
        }
        else
        {
                uVar2 = uVar2 | 0x8000000;
        }
        uVar3 = FUN_100071c5();
        if (uVar3 == 0xffffffff)
        {
                pDVar4 = FUN_100049da();
                *pDVar4 = 0x18;
                pDVar4 = FUN_100049e3();
                *pDVar4 = 0;
                return 0xffffffff;
        }
        hFile = CreateFileA(param_1, local_10, local_14, &local_20, local_c, uVar2, (HANDLE)0x0);
        if (hFile != (HANDLE)0xffffffff)
        {
                DVar5 = GetFileType(hFile);
                if (DVar5 != 0)
                {
                        if (DVar5 == 2)
                        {
                                local_5 = local_5 | 0x40;
                        }
                        else if (DVar5 == 3)
                        {
                                local_5 = local_5 | 8;
                        }
                        FUN_100072e8(uVar3, hFile);
                        iVar7 = (uVar3 & 0x1f) * 0x24;
                        param_1._3_1_ = local_5 & 0x48;
                        *(byte*)((&DAT_10017020)[(int)uVar3 >> 5] + 4 + iVar7) = local_5 | 1;
                        if ((((local_5 & 0x48) == 0) && ((local_5 & 0x80) != 0)) && ((param_2 & 2) != 0))
                        {
                                local_14 = FUN_10004c61(uVar3, -1, 2);
                                if (local_14 == 0xffffffff)
                                {
                                        pDVar4 = FUN_100049e3();
                                        if (*pDVar4 == 0x83) goto LAB_10007a15;
                                }
                                else
                                {
                                        param_3 = param_3 & 0xffffff;
                                        iVar6 = FUN_1000478e(uVar3, (char*)((int)&param_3 + 3), (char*)0x1);
                                        if ((((iVar6 != 0) || (param_3._3_1_ != '\x1a')) ||
                                                (iVar6 = FUN_100090ee(uVar3, local_14), iVar6 != -1)) &&
                                                (DVar5 = FUN_10004c61(uVar3, 0, 0), DVar5 != 0xffffffff)) goto LAB_10007a15;
                                }
                                FUN_1000440b(uVar3);
                                uVar2 = 0xffffffff;
                        }
                        else
                        {
LAB_10007a15:
                                uVar2 = uVar3;
                                if ((param_1._3_1_ == 0) && ((param_2 & 8) != 0))
                                {
                                        pbVar1 = (byte*)((&DAT_10017020)[(int)uVar3 >> 5] + 4 + iVar7);
                                        *pbVar1 = *pbVar1 | 0x20;
                                }
                        }
                        goto LAB_10007a2e;
                }
                CloseHandle(hFile);
        }
        DVar5 = GetLastError();
        FUN_10004967(DVar5);
        uVar2 = 0xffffffff;
LAB_10007a2e:
        FUN_10007484(uVar3);
        return uVar2;
}



uint __thiscall FUN_10007a3c(void* this, uint param_1, uint param_2)

{
        uint uVar1;
        undefined2 in_FPUControlWord;
        undefined4 local_8;

        local_8 = CONCAT22((short)((uint)this >> 0x10), in_FPUControlWord);
        uVar1 = FUN_10007a87(local_8);
        uVar1 = uVar1 & ~param_2 | param_1 & param_2;
        FUN_10007b19(uVar1);
        return uVar1;
}



void __thiscall FUN_10007a71(void* this, uint param_1, uint param_2)

{
        FUN_10007a3c(this, param_1, param_2 & 0xfff7ffff);
        return;
}



uint __cdecl FUN_10007a87(uint param_1)

{
        uint uVar1;
        uint uVar2;

        uVar1 = 0;
        if ((param_1 & 1) != 0)
        {
                uVar1 = 0x10;
        }
        if ((param_1 & 4) != 0)
        {
                uVar1 = uVar1 | 8;
        }
        if ((param_1 & 8) != 0)
        {
                uVar1 = uVar1 | 4;
        }
        if ((param_1 & 0x10) != 0)
        {
                uVar1 = uVar1 | 2;
        }
        if ((param_1 & 0x20) != 0)
        {
                uVar1 = uVar1 | 1;
        }
        if ((param_1 & 2) != 0)
        {
                uVar1 = uVar1 | 0x80000;
        }
        uVar2 = param_1 & 0xc00;
        if (uVar2 != 0)
        {
                if (uVar2 == 0x400)
                {
                        uVar1 = uVar1 | 0x100;
                }
                else if (uVar2 == 0x800)
                {
                        uVar1 = uVar1 | 0x200;
                }
                else if (uVar2 == 0xc00)
                {
                        uVar1 = uVar1 | 0x300;
                }
        }
        if ((param_1 & 0x300) == 0)
        {
                uVar1 = uVar1 | 0x20000;
        }
        else if ((param_1 & 0x300) == 0x200)
        {
                uVar1 = uVar1 | 0x10000;
        }
        if ((param_1 & 0x1000) != 0)
        {
                uVar1 = uVar1 | 0x40000;
        }
        return uVar1;
}



uint __cdecl FUN_10007b19(uint param_1)

{
        uint uVar1;
        uint uVar2;

        uVar1 = (uint)((param_1 & 0x10) != 0);
        if ((param_1 & 8) != 0)
        {
                uVar1 = uVar1 | 4;
        }
        if ((param_1 & 4) != 0)
        {
                uVar1 = uVar1 | 8;
        }
        if ((param_1 & 2) != 0)
        {
                uVar1 = uVar1 | 0x10;
        }
        if ((param_1 & 1) != 0)
        {
                uVar1 = uVar1 | 0x20;
        }
        if ((param_1 & 0x80000) != 0)
        {
                uVar1 = uVar1 | 2;
        }
        uVar2 = param_1 & 0x300;
        if (uVar2 != 0)
        {
                if (uVar2 == 0x100)
                {
                        uVar1 = uVar1 | 0x400;
                }
                else if (uVar2 == 0x200)
                {
                        uVar1 = uVar1 | 0x800;
                }
                else if (uVar2 == 0x300)
                {
                        uVar1 = uVar1 | 0xc00;
                }
        }
        if ((param_1 & 0x30000) == 0)
        {
                uVar1 = uVar1 | 0x300;
        }
        else if ((param_1 & 0x30000) == 0x10000)
        {
                uVar1 = uVar1 | 0x200;
        }
        if ((param_1 & 0x40000) != 0)
        {
                uVar1 = uVar1 | 0x1000;
        }
        return uVar1;
}



uint __thiscall FUN_10007ba2(void* this, int param_1, uint param_2)

{
        BOOL BVar1;
        int iVar2;
        undefined4 local_8;

        if (param_1 + 1U < 0x101)
        {
                param_1._2_2_ = *(ushort*)(PTR_DAT_1001608c + param_1 * 2);
        }
        else
        {
                if ((PTR_DAT_1001608c[(param_1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0)
                {
                        local_8 = CONCAT31((int3)((uint)this >> 8), (char)param_1) & 0xffff00ff;
                        iVar2 = 1;
                }
                else
                {
                        local_8._0_2_ = CONCAT11((char)param_1, (char)((uint)param_1 >> 8));
                        local_8 = CONCAT22((short)((uint)this >> 0x10), (undefined2)local_8) & 0xff00ffff;
                        iVar2 = 2;
                }
                BVar1 = FUN_10009213(1, (LPCSTR)&local_8, iVar2, (LPWORD)((int)&param_1 + 2), 0, 0, 1);
                if (BVar1 == 0)
                {
                        return 0;
                }
        }
        return param_1._2_2_ & param_2;
}



uint __cdecl FUN_10007c17(uint param_1)

{
        void* extraout_ECX;
        bool bVar1;
        void* this;

        if (DAT_10016c5c == 0)
        {
                if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b))
                {
                        return param_1 + 0x20;
                }
        }
        else
        {
                InterlockedIncrement((LONG*)&DAT_10016dbc);
                bVar1 = DAT_10016db8 != 0;
                this = extraout_ECX;
                if (bVar1)
                {
                        InterlockedDecrement((LONG*)&DAT_10016dbc);
                        this = (void*)0x13;
                        FUN_10006da3(0x13);
                }
                param_1 = FUN_10007c86(this, param_1);
                if (bVar1)
                {
                        FUN_10006e04(0x13);
                }
                else
                {
                        InterlockedDecrement((LONG*)&DAT_10016dbc);
                }
        }
        return param_1;
}



uint __thiscall FUN_10007c86(void* this, uint param_1)

{
        uint uVar1;
        uint uVar2;
        int iVar3;
        void* local_8;

        uVar1 = param_1;
        if (DAT_10016c5c == 0)
        {
                if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b))
                {
                        uVar1 = param_1 + 0x20;
                }
        }
        else
        {
                iVar3 = 1;
                local_8 = this;
                if ((int)param_1 < 0x100)
                {
                        if (DAT_10016080 < 2)
                        {
                                uVar2 = (byte)PTR_DAT_1001608c[param_1 * 2] & 1;
                        }
                        else
                        {
                                uVar2 = FUN_10007ba2(this, param_1, 1);
                        }
                        if (uVar2 == 0)
                        {
                                return uVar1;
                        }
                }
                if ((PTR_DAT_1001608c[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0)
                {
                        param_1 = CONCAT31((int3)(param_1 >> 8), (char)uVar1) & 0xffff00ff;
                }
                else
                {
                        uVar2 = param_1 >> 0x10;
                        param_1._0_2_ = CONCAT11((char)uVar1, (char)(uVar1 >> 8));
                        param_1 = CONCAT22((short)uVar2, (undefined2)param_1) & 0xff00ffff;
                        iVar3 = 2;
                }
                iVar3 = FUN_1000935c(DAT_10016c5c, 0x100, (char*)&param_1, iVar3, (LPWSTR)&local_8, 3, 0, 1);
                if (iVar3 != 0)
                {
                        if (iVar3 == 1)
                        {
                                uVar1 = (uint)local_8 & 0xff;
                        }
                        else
                        {
                                uVar1 = (uint)local_8 & 0xffff;
                        }
                }
        }
        return uVar1;
}



undefined4 __cdecl FUN_10007d51(int param_1, int param_2)

{
        int* piVar1;
        int iVar2;

        if ((*(uint*)(param_1 + (param_2 / 0x20) * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f)))
                != 0)
        {
                return 0;
        }
        iVar2 = param_2 / 0x20 + 1;
        if (iVar2 < 3)
        {
                piVar1 = (int*)(param_1 + iVar2 * 4);
                do
                {
                        if (*piVar1 != 0)
                        {
                                return 0;
                        }
                        iVar2 = iVar2 + 1;
                        piVar1 = piVar1 + 1;
                }
                while (iVar2 < 3);
        }
        return 1;
}



void __cdecl FUN_10007d9a(int param_1, int param_2)

{
        int iVar1;
        int iVar2;
        uint* puVar3;

        puVar3 = (uint*)(param_1 + (param_2 / 0x20) * 4);
        iVar1 = FUN_100095ab(*puVar3, 1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f), puVar3);
        iVar2 = param_2 / 0x20 + -1;
        if (-1 < iVar2)
        {
                puVar3 = (uint*)(param_1 + iVar2 * 4);
                do
                {
                        if (iVar1 == 0)
                        {
                                return;
                        }
                        iVar1 = FUN_100095ab(*puVar3, 1, puVar3);
                        iVar2 = iVar2 + -1;
                        puVar3 = puVar3 + -1;
                }
                while (-1 < iVar2);
        }
        return;
}



undefined4 __cdecl FUN_10007df0(int param_1, int param_2)

{
        uint* puVar1;
        int iVar2;
        byte bVar3;
        int iVar4;
        undefined4* puVar5;
        undefined4 local_8;

        local_8 = 0;
        puVar1 = (uint*)(param_1 + (param_2 / 0x20) * 4);
        bVar3 = 0x1f - (char)(param_2 % 0x20);
        if (((*puVar1 & 1 << (bVar3 & 0x1f)) != 0) &&
                (iVar2 = FUN_10007d51(param_1, param_2 + 1), iVar2 == 0))
        {
                local_8 = FUN_10007d9a(param_1, param_2 + -1);
        }
        *puVar1 = *puVar1 & -1 << (bVar3 & 0x1f);
        iVar2 = param_2 / 0x20 + 1;
        if (iVar2 < 3)
        {
                puVar5 = (undefined4*)(param_1 + iVar2 * 4);
                for (iVar4 = 3 - iVar2; iVar4 != 0; iVar4 = iVar4 + -1)
                {
                        *puVar5 = 0;
                        puVar5 = puVar5 + 1;
                }
        }
        return local_8;
}



void __cdecl FUN_10007e7c(int param_1, undefined4* param_2)

{
        int iVar1;
        int iVar2;

        iVar1 = param_1 - (int)param_2;
        iVar2 = 3;
        do
        {
                *(undefined4*)(iVar1 + (int)param_2) = *param_2;
                param_2 = param_2 + 1;
                iVar2 = iVar2 + -1;
        }
        while (iVar2 != 0);
        return;
}



void __cdecl FUN_10007e97(undefined4* param_1)

{
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        return;
}



undefined4 __cdecl FUN_10007ea3(int* param_1)

{
        int iVar1;

        iVar1 = 0;
        do
        {
                if (*param_1 != 0)
                {
                        return 0;
                }
                iVar1 = iVar1 + 1;
                param_1 = param_1 + 1;
        }
        while (iVar1 < 3);
        return 1;
}



void __cdecl FUN_10007ebe(uint* param_1, uint param_2)

{
        uint uVar1;
        int iVar2;
        byte bVar3;
        int iVar4;
        int iVar5;
        uint* puVar6;
        int local_8;

        local_8 = 3;
        iVar2 = (int)param_2 / 0x20;
        iVar5 = (int)param_2 % 0x20;
        param_2 = 0;
        bVar3 = (byte)iVar5;
        puVar6 = param_1;
        do
        {
                uVar1 = *puVar6;
                *puVar6 = uVar1 >> (bVar3 & 0x1f) | param_2;
                puVar6 = puVar6 + 1;
                param_2 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
                local_8 = local_8 + -1;
        }
        while (local_8 != 0);
        iVar5 = 2;
        iVar4 = 8;
        do
        {
                if (iVar5 < iVar2)
                {
                        *(undefined4*)(iVar4 + (int)param_1) = 0;
                }
                else
                {
                        *(undefined4*)(iVar4 + (int)param_1) = *(undefined4*)(iVar4 + iVar2 * -4 + (int)param_1);
                }
                iVar5 = iVar5 + -1;
                iVar4 = iVar4 + -4;
        }
        while (-1 < iVar4);
        return;
}



undefined4 __cdecl FUN_10007f4b(ushort* param_1, uint* param_2, int* param_3)

{
        ushort uVar1;
        int iVar2;
        uint uVar3;
        int iVar4;
        undefined4 uVar5;
        undefined4 local_1c[3];
        uint local_10;
        uint local_c;
        int local_8;

        uVar1 = param_1[5];
        local_10 = *(uint*)(param_1 + 3);
        local_c = *(uint*)(param_1 + 1);
        uVar3 = uVar1 & 0x7fff;
        iVar4 = uVar3 - 0x3fff;
        local_8 = (uint)*param_1 << 0x10;
        if (iVar4 == -0x3fff)
        {
                iVar4 = 0;
                iVar2 = FUN_10007ea3((int*)&local_10);
                if (iVar2 != 0)
                {
LAB_10008077:
                        uVar5 = 0;
                        goto LAB_10008079;
                }
                FUN_10007e97(&local_10);
        }
        else
        {
                FUN_10007e7c((int)local_1c, &local_10);
                iVar2 = FUN_10007df0((int)&local_10, param_3[2]);
                if (iVar2 != 0)
                {
                        iVar4 = uVar3 - 0x3ffe;
                }
                iVar2 = param_3[1];
                if (iVar4 < iVar2 - param_3[2])
                {
                        FUN_10007e97(&local_10);
                }
                else
                {
                        if (iVar2 < iVar4)
                        {
                                if (*param_3 <= iVar4)
                                {
                                        FUN_10007e97(&local_10);
                                        local_10 = local_10 | 0x80000000;
                                        FUN_10007ebe(&local_10, param_3[3]);
                                        iVar4 = param_3[5] + *param_3;
                                        uVar5 = 1;
                                        goto LAB_10008079;
                                }
                                local_10 = local_10 & 0x7fffffff;
                                iVar4 = param_3[5] + iVar4;
                                FUN_10007ebe(&local_10, param_3[3]);
                                goto LAB_10008077;
                        }
                        FUN_10007e7c((int)&local_10, local_1c);
                        FUN_10007ebe(&local_10, iVar2 - iVar4);
                        FUN_10007df0((int)&local_10, param_3[2]);
                        FUN_10007ebe(&local_10, param_3[3] + 1);
                }
        }
        iVar4 = 0;
        uVar5 = 2;
LAB_10008079:
        local_10 = iVar4 << (0x1fU - (char)param_3[3] & 0x1f) |
                -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
        if (param_3[4] == 0x40)
        {
                param_2[1] = local_10;
                *param_2 = local_c;
        }
        else if (param_3[4] == 0x20)
        {
                *param_2 = local_10;
        }
        return uVar5;
}



void __cdecl FUN_100080b7(ushort* param_1, uint* param_2)

{
        FUN_10007f4b(param_1, param_2, (int*)&DAT_10016298);
        return;
}



void __cdecl FUN_100080cd(ushort* param_1, uint* param_2)

{
        FUN_10007f4b(param_1, param_2, (int*)&DAT_100162b0);
        return;
}



void __thiscall FUN_100080e3(void* this, uint* param_1, byte* param_2)

{
        ushort local_10[6];

        FUN_1000974c(this, local_10, (int*)&param_2, param_2, 0, 0, 0, 0);
        FUN_100080b7(local_10, param_1);
        return;
}



void __thiscall FUN_10008110(void* this, uint* param_1, byte* param_2)

{
        ushort local_10[6];

        FUN_1000974c(this, local_10, (int*)&param_2, param_2, 0, 0, 0, 0);
        FUN_100080cd(local_10, param_1);
        return;
}



void __cdecl FUN_1000813d(char* param_1, int param_2, int param_3)

{
        char* _Str;
        char* pcVar1;
        char* pcVar2;
        size_t sVar3;
        char* pcVar4;
        char cVar5;

        pcVar1 = param_1;
        pcVar4 = *(char**)(param_3 + 0xc);
        _Str = param_1 + 1;
        *param_1 = '0';
        pcVar2 = _Str;
        if (0 < param_2)
        {
                param_1 = (char*)param_2;
                param_2 = 0;
                do
                {
                        cVar5 = *pcVar4;
                        if (cVar5 == '\0')
                        {
                                cVar5 = '0';
                        }
                        else
                        {
                                pcVar4 = pcVar4 + 1;
                        }
                        *pcVar2 = cVar5;
                        pcVar2 = pcVar2 + 1;
                        param_1 = param_1 + -1;
                }
                while (param_1 != (char*)0x0);
        }
        *pcVar2 = '\0';
        if ((-1 < param_2) && ('4' < *pcVar4))
        {
                while (pcVar2 = pcVar2 + -1, *pcVar2 == '9')
                {
                        *pcVar2 = '0';
                }
                *pcVar2 = *pcVar2 + '\x01';
        }
        if (*pcVar1 == '1')
        {
                *(int*)(param_3 + 4) = *(int*)(param_3 + 4) + 1;
        }
        else
        {
                sVar3 = _strlen(_Str);
                FUN_100083c0((undefined4*)pcVar1, (undefined4*)_Str, sVar3 + 1);
        }
        return;
}



int* __cdecl FUN_100081b4(undefined4 param_1, undefined4 param_2, int* param_3, uint* param_4)

{
        int* piVar1;
        uint* puVar2;
        int iVar3;
        undefined4 in_stack_ffffffbc;
        undefined2 uVar4;
        short local_2c;
        char local_2a;
        uint local_28[6];
        uint local_10;
        uint uStack_c;
        undefined2 uStack_8;

        uVar4 = (undefined2)((uint)in_stack_ffffffbc >> 0x10);
        FUN_10008210(&local_10, &param_1);
        iVar3 = FUN_10009c1d(local_10, uStack_c, CONCAT22(uVar4, uStack_8), 0x11, 0, &local_2c);
        puVar2 = param_4;
        piVar1 = param_3;
        param_3[2] = iVar3;
        *param_3 = (int)local_2a;
        param_3[1] = (int)local_2c;
        FUN_100082d0(param_4, local_28);
        piVar1[3] = (int)puVar2;
        return piVar1;
}



void __cdecl FUN_10008210(uint* param_1, uint* param_2)

{
        ushort uVar1;
        uint uVar2;
        uint uVar3;
        int iVar4;
        uint local_8;

        uVar1 = *(ushort*)((int)param_2 + 6);
        uVar3 = (uVar1 & 0x7ff0) >> 4;
        uVar2 = *param_2;
        local_8 = 0x80000000;
        if (uVar3 == 0)
        {
                if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0))
                {
                        param_1[1] = 0;
                        *param_1 = 0;
                        *(undefined2*)(param_1 + 2) = 0;
                        return;
                }
                iVar4 = 0x3c01;
                local_8 = 0;
        }
        else if (uVar3 == 0x7ff)
        {
                iVar4 = 0x7fff;
        }
        else
        {
                iVar4 = uVar3 + 0x3c00;
        }
        local_8 = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
        param_1[1] = local_8;
        *param_1 = uVar2 << 0xb;
        while ((local_8 & 0x80000000) == 0)
        {
                local_8 = *param_1 >> 0x1f | local_8 * 2;
                *param_1 = *param_1 * 2;
                param_1[1] = local_8;
                iVar4 = iVar4 + 0xffff;
        }
        *(ushort*)(param_1 + 2) = uVar1 & 0x8000 | (ushort)iVar4;
        return;
}



uint* __cdecl FUN_100082d0(uint* param_1, uint* param_2)

{
        byte bVar1;
        uint uVar2;
        uint uVar3;
        uint* puVar4;

        puVar4 = param_1;
        while (((uint)param_2 & 3) != 0)
        {
                bVar1 = (byte)*param_2;
                uVar3 = (uint)bVar1;
                param_2 = (uint*)((int)param_2 + 1);
                if (bVar1 == 0) goto LAB_100083b8;
                *(byte*)puVar4 = bVar1;
                puVar4 = (uint*)((int)puVar4 + 1);
        }
        do
        {
                uVar2 = *param_2;
                uVar3 = *param_2;
                param_2 = param_2 + 1;
                if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0)
                {
                        if ((char)uVar3 == '\0')
                        {
LAB_100083b8:
                                *(byte*)puVar4 = (byte)uVar3;
                                return param_1;
                        }
                        if ((char)(uVar3 >> 8) == '\0')
                        {
                                *(short*)puVar4 = (short)uVar3;
                                return param_1;
                        }
                        if ((uVar3 & 0xff0000) == 0)
                        {
                                *(short*)puVar4 = (short)uVar3;
                                *(byte*)((int)puVar4 + 2) = 0;
                                return param_1;
                        }
                        if ((uVar3 & 0xff000000) == 0)
                        {
                                *puVar4 = uVar3;
                                return param_1;
                        }
                }
                *puVar4 = uVar3;
                puVar4 = puVar4 + 1;
        }
        while (true);
}



uint* __cdecl FUN_100082e0(uint* param_1, uint* param_2)

{
        byte bVar1;
        uint uVar2;
        uint* puVar3;
        uint uVar4;
        uint* puVar5;

        puVar3 = param_1;
        do
        {
                if (((uint)puVar3 & 3) == 0) goto LAB_100082fc;
                uVar4 = *puVar3;
                puVar3 = (uint*)((int)puVar3 + 1);
        }
        while ((byte)uVar4 != 0);
        goto LAB_1000832f;
        while (true)
        {
                if ((uVar4 & 0xff0000) == 0)
                {
                        puVar5 = (uint*)((int)puVar5 + 2);
                        goto joined_r0x1000834b;
                }
                if ((uVar4 & 0xff000000) == 0) break;
LAB_100082fc:
                do
                {
                        puVar5 = puVar3;
                        puVar3 = puVar5 + 1;
                }
                while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
                uVar4 = *puVar5;
                if ((char)uVar4 == '\0') goto joined_r0x1000834b;
                if ((char)(uVar4 >> 8) == '\0')
                {
                        puVar5 = (uint*)((int)puVar5 + 1);
                        goto joined_r0x1000834b;
                }
        }
LAB_1000832f:
        puVar5 = (uint*)((int)puVar3 + -1);
joined_r0x1000834b:
        do
        {
                if (((uint)param_2 & 3) == 0)
                {
                        do
                        {
                                uVar2 = *param_2;
                                uVar4 = *param_2;
                                param_2 = param_2 + 1;
                                if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0)
                                {
                                        if ((char)uVar4 == '\0')
                                        {
LAB_100083b8:
                                                *(byte*)puVar5 = (byte)uVar4;
                                                return param_1;
                                        }
                                        if ((char)(uVar4 >> 8) == '\0')
                                        {
                                                *(short*)puVar5 = (short)uVar4;
                                                return param_1;
                                        }
                                        if ((uVar4 & 0xff0000) == 0)
                                        {
                                                *(short*)puVar5 = (short)uVar4;
                                                *(byte*)((int)puVar5 + 2) = 0;
                                                return param_1;
                                        }
                                        if ((uVar4 & 0xff000000) == 0)
                                        {
                                                *puVar5 = uVar4;
                                                return param_1;
                                        }
                                }
                                *puVar5 = uVar4;
                                puVar5 = puVar5 + 1;
                        }
                        while (true);
                }
                bVar1 = (byte)*param_2;
                uVar4 = (uint)bVar1;
                param_2 = (uint*)((int)param_2 + 1);
                if (bVar1 == 0) goto LAB_100083b8;
                *(byte*)puVar5 = bVar1;
                puVar5 = (uint*)((int)puVar5 + 1);
        }
        while (true);
}



undefined4* __cdecl FUN_100083c0(undefined4* param_1, undefined4* param_2, uint param_3)

{
        uint uVar1;
        uint uVar2;
        undefined4* puVar3;
        undefined4* puVar4;

        if ((param_2 < param_1) && (param_1 < (undefined4*)(param_3 + (int)param_2)))
        {
                puVar3 = (undefined4*)((param_3 - 4) + (int)param_2);
                puVar4 = (undefined4*)((param_3 - 4) + (int)param_1);
                if (((uint)puVar4 & 3) == 0)
                {
                        uVar1 = param_3 >> 2;
                        uVar2 = param_3 & 3;
                        if (7 < uVar1)
                        {
                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                {
                                        *puVar4 = *puVar3;
                                        puVar3 = puVar3 + -1;
                                        puVar4 = puVar4 + -1;
                                }
                                switch (uVar2)
                                {
                                        case 0:
                                                return param_1;
                                        case 2:
                                                goto switchD_10008577_caseD_2;
                                        case 3:
                                                goto switchD_10008577_caseD_3;
                                }
                                goto switchD_10008577_caseD_1;
                        }
                }
                else
                {
                        switch (param_3)
                        {
                                case 0:
                                        goto switchD_10008577_caseD_0;
                                case 1:
                                        goto switchD_10008577_caseD_1;
                                case 2:
                                        goto switchD_10008577_caseD_2;
                                case 3:
                                        goto switchD_10008577_caseD_3;
                                default:
                                        uVar1 = param_3 - ((uint)puVar4 & 3);
                                        switch ((uint)puVar4 & 3)
                                        {
                                                case 1:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        puVar3 = (undefined4*)((int)puVar3 + -1);
                                                        uVar1 = uVar1 >> 2;
                                                        puVar4 = (undefined4*)((int)puVar4 - 1);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10008577_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10008577_caseD_3;
                                                                }
                                                                goto switchD_10008577_caseD_1;
                                                        }
                                                        break;
                                                case 2:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        uVar1 = uVar1 >> 2;
                                                        *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                                        puVar3 = (undefined4*)((int)puVar3 + -2);
                                                        puVar4 = (undefined4*)((int)puVar4 - 2);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10008577_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10008577_caseD_3;
                                                                }
                                                                goto switchD_10008577_caseD_1;
                                                        }
                                                        break;
                                                case 3:
                                                        uVar2 = uVar1 & 3;
                                                        *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                                        *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                                        uVar1 = uVar1 >> 2;
                                                        *(undefined1*)((int)puVar4 + 1) = *(undefined1*)((int)puVar3 + 1);
                                                        puVar3 = (undefined4*)((int)puVar3 + -3);
                                                        puVar4 = (undefined4*)((int)puVar4 - 3);
                                                        if (7 < uVar1)
                                                        {
                                                                for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                                {
                                                                        *puVar4 = *puVar3;
                                                                        puVar3 = puVar3 + -1;
                                                                        puVar4 = puVar4 + -1;
                                                                }
                                                                switch (uVar2)
                                                                {
                                                                        case 0:
                                                                                return param_1;
                                                                        case 2:
                                                                                goto switchD_10008577_caseD_2;
                                                                        case 3:
                                                                                goto switchD_10008577_caseD_3;
                                                                }
                                                                goto switchD_10008577_caseD_1;
                                                        }
                                        }
                        }
                }
                switch (uVar1)
                {
                        case 7:
                                puVar4[7 - uVar1] = puVar3[7 - uVar1];
                        case 6:
                                puVar4[6 - uVar1] = puVar3[6 - uVar1];
                        case 5:
                                puVar4[5 - uVar1] = puVar3[5 - uVar1];
                        case 4:
                                puVar4[4 - uVar1] = puVar3[4 - uVar1];
                        case 3:
                                puVar4[3 - uVar1] = puVar3[3 - uVar1];
                        case 2:
                                puVar4[2 - uVar1] = puVar3[2 - uVar1];
                        case 1:
                                puVar4[1 - uVar1] = puVar3[1 - uVar1];
                                puVar3 = puVar3 + -uVar1;
                                puVar4 = puVar4 + -uVar1;
                }
                switch (uVar2)
                {
                        case 1:
switchD_10008577_caseD_1:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                return param_1;
                        case 2:
switchD_10008577_caseD_2:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                return param_1;
                        case 3:
switchD_10008577_caseD_3:
                                *(undefined1*)((int)puVar4 + 3) = *(undefined1*)((int)puVar3 + 3);
                                *(undefined1*)((int)puVar4 + 2) = *(undefined1*)((int)puVar3 + 2);
                                *(undefined1*)((int)puVar4 + 1) = *(undefined1*)((int)puVar3 + 1);
                                return param_1;
                }
switchD_10008577_caseD_0:
                return param_1;
        }
        puVar3 = param_1;
        if (((uint)param_1 & 3) == 0)
        {
                uVar1 = param_3 >> 2;
                uVar2 = param_3 & 3;
                if (7 < uVar1)
                {
                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                        {
                                *puVar3 = *param_2;
                                param_2 = param_2 + 1;
                                puVar3 = puVar3 + 1;
                        }
                        switch (uVar2)
                        {
                                case 0:
                                        return param_1;
                                case 2:
                                        goto switchD_100083f5_caseD_2;
                                case 3:
                                        goto switchD_100083f5_caseD_3;
                        }
                        goto switchD_100083f5_caseD_1;
                }
        }
        else
        {
                switch (param_3)
                {
                        case 0:
                                goto switchD_100083f5_caseD_0;
                        case 1:
                                goto switchD_100083f5_caseD_1;
                        case 2:
                                goto switchD_100083f5_caseD_2;
                        case 3:
                                goto switchD_100083f5_caseD_3;
                        default:
                                uVar1 = (param_3 - 4) + ((uint)param_1 & 3);
                                switch ((uint)param_1 & 3)
                                {
                                        case 1:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                *(undefined1*)((int)param_1 + 1) = *(undefined1*)((int)param_2 + 1);
                                                uVar1 = uVar1 >> 2;
                                                *(undefined1*)((int)param_1 + 2) = *(undefined1*)((int)param_2 + 2);
                                                param_2 = (undefined4*)((int)param_2 + 3);
                                                puVar3 = (undefined4*)((int)param_1 + 3);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_100083f5_caseD_2;
                                                                case 3:
                                                                        goto switchD_100083f5_caseD_3;
                                                        }
                                                        goto switchD_100083f5_caseD_1;
                                                }
                                                break;
                                        case 2:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                uVar1 = uVar1 >> 2;
                                                *(undefined1*)((int)param_1 + 1) = *(undefined1*)((int)param_2 + 1);
                                                param_2 = (undefined4*)((int)param_2 + 2);
                                                puVar3 = (undefined4*)((int)param_1 + 2);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_100083f5_caseD_2;
                                                                case 3:
                                                                        goto switchD_100083f5_caseD_3;
                                                        }
                                                        goto switchD_100083f5_caseD_1;
                                                }
                                                break;
                                        case 3:
                                                uVar2 = uVar1 & 3;
                                                *(undefined1*)param_1 = *(undefined1*)param_2;
                                                param_2 = (undefined4*)((int)param_2 + 1);
                                                uVar1 = uVar1 >> 2;
                                                puVar3 = (undefined4*)((int)param_1 + 1);
                                                if (7 < uVar1)
                                                {
                                                        for (; uVar1 != 0; uVar1 = uVar1 - 1)
                                                        {
                                                                *puVar3 = *param_2;
                                                                param_2 = param_2 + 1;
                                                                puVar3 = puVar3 + 1;
                                                        }
                                                        switch (uVar2)
                                                        {
                                                                case 0:
                                                                        return param_1;
                                                                case 2:
                                                                        goto switchD_100083f5_caseD_2;
                                                                case 3:
                                                                        goto switchD_100083f5_caseD_3;
                                                        }
                                                        goto switchD_100083f5_caseD_1;
                                                }
                                }
                }
        }
        switch (uVar1)
        {
                case 7:
                        puVar3[uVar1 - 7] = param_2[uVar1 - 7];
                case 6:
                        puVar3[uVar1 - 6] = param_2[uVar1 - 6];
                case 5:
                        puVar3[uVar1 - 5] = param_2[uVar1 - 5];
                case 4:
                        puVar3[uVar1 - 4] = param_2[uVar1 - 4];
                case 3:
                        puVar3[uVar1 - 3] = param_2[uVar1 - 3];
                case 2:
                        puVar3[uVar1 - 2] = param_2[uVar1 - 2];
                case 1:
                        puVar3[uVar1 - 1] = param_2[uVar1 - 1];
                        param_2 = param_2 + uVar1;
                        puVar3 = puVar3 + uVar1;
        }
        switch (uVar2)
        {
                case 1:
switchD_100083f5_caseD_1:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        return param_1;
                case 2:
switchD_100083f5_caseD_2:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        *(undefined1*)((int)puVar3 + 1) = *(undefined1*)((int)param_2 + 1);
                        return param_1;
                case 3:
switchD_100083f5_caseD_3:
                        *(undefined1*)puVar3 = *(undefined1*)param_2;
                        *(undefined1*)((int)puVar3 + 1) = *(undefined1*)((int)param_2 + 1);
                        *(undefined1*)((int)puVar3 + 2) = *(undefined1*)((int)param_2 + 2);
                        return param_1;
        }
switchD_100083f5_caseD_0:
        return param_1;
}



// Library Function - Single Match
//  _strlen
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

size_t __cdecl _strlen(char* _Str)

{
        uint uVar1;
        uint* puVar2;
        uint* puVar3;

        puVar2 = (uint*)_Str;
        do
        {
                if (((uint)puVar2 & 3) == 0) goto LAB_10008720;
                uVar1 = *puVar2;
                puVar2 = (uint*)((int)puVar2 + 1);
        }
        while ((char)uVar1 != '\0');
LAB_10008753:
        return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_10008720:
        do
        {
                do
                {
                        puVar3 = puVar2;
                        puVar2 = puVar3 + 1;
                }
                while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
                uVar1 = *puVar3;
                if ((char)uVar1 == '\0')
                {
                        return (int)puVar3 - (int)_Str;
                }
                if ((char)(uVar1 >> 8) == '\0')
                {
                        return (size_t)((int)puVar3 + (1 - (int)_Str));
                }
                if ((uVar1 & 0xff0000) == 0)
                {
                        return (size_t)((int)puVar3 + (2 - (int)_Str));
                }
        }
        while ((uVar1 & 0xff000000) != 0);
        goto LAB_10008753;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_10008784(int param_1)

{
        BYTE* pBVar1;
        byte* pbVar2;
        byte bVar3;
        byte bVar4;
        UINT CodePage;
        UINT* pUVar5;
        BOOL BVar6;
        uint uVar7;
        uint uVar8;
        BYTE* pBVar9;
        int iVar10;
        byte* pbVar11;
        int iVar12;
        byte* pbVar13;
        undefined4 uVar14;
        undefined4* puVar15;
        _cpinfo local_1c;
        uint local_8;

        FUN_10006da3(0x19);
        CodePage = FUN_10008931(param_1);
        if (CodePage != DAT_10016dc0)
        {
                if (CodePage != 0)
                {
                        iVar12 = 0;
                        pUVar5 = &DAT_10016360;
LAB_100087c1:
                        if (*pUVar5 != CodePage) goto code_r0x100087c5;
                        local_8 = 0;
                        puVar15 = &DAT_10016ee0;
                        for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1)
                        {
                                *puVar15 = 0;
                                puVar15 = puVar15 + 1;
                        }
                        iVar12 = iVar12 * 0x30;
                        *(undefined1*)puVar15 = 0;
                        pbVar13 = (byte*)(iVar12 + 0x10016370);
                        do
                        {
                                bVar3 = *pbVar13;
                                pbVar11 = pbVar13;
                                while ((bVar3 != 0 && (bVar3 = pbVar11[1], bVar3 != 0)))
                                {
                                        uVar8 = (uint)*pbVar11;
                                        if (uVar8 <= bVar3)
                                        {
                                                bVar4 = (&DAT_10016358)[local_8];
                                                do
                                                {
                                                        pbVar2 = (byte*)((int)&DAT_10016ee0 + uVar8 + 1);
                                                        *pbVar2 = *pbVar2 | bVar4;
                                                        uVar8 = uVar8 + 1;
                                                }
                                                while (uVar8 <= bVar3);
                                        }
                                        pbVar11 = pbVar11 + 2;
                                        bVar3 = *pbVar11;
                                }
                                local_8 = local_8 + 1;
                                pbVar13 = pbVar13 + 8;
                        }
                        while (local_8 < 4);
                        _DAT_10016ddc = 1;
                        DAT_10016dc0 = CodePage;
                        DAT_10016fe4 = FUN_1000897b(CodePage);
                        DAT_10016dd0 = *(undefined4*)(iVar12 + 0x10016364);
                        DAT_10016dd4 = *(undefined4*)(iVar12 + 0x10016368);
                        DAT_10016dd8 = *(undefined4*)(iVar12 + 0x1001636c);
                        goto LAB_10008915;
                }
                goto LAB_10008910;
        }
        goto LAB_100087ab;
code_r0x100087c5:
        pUVar5 = pUVar5 + 0xc;
        iVar12 = iVar12 + 1;
        if (0x1001644f < (int)pUVar5) goto code_r0x100087d0;
        goto LAB_100087c1;
code_r0x100087d0:
        BVar6 = GetCPInfo(CodePage, &local_1c);
        uVar8 = 1;
        if (BVar6 == 1)
        {
                DAT_10016fe4 = 0;
                puVar15 = &DAT_10016ee0;
                for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1)
                {
                        *puVar15 = 0;
                        puVar15 = puVar15 + 1;
                }
                *(undefined1*)puVar15 = 0;
                if (local_1c.MaxCharSize < 2)
                {
                        _DAT_10016ddc = 0;
                        DAT_10016dc0 = CodePage;
                }
                else
                {
                        DAT_10016dc0 = CodePage;
                        if (local_1c.LeadByte[0] != '\0')
                        {
                                pBVar9 = local_1c.LeadByte + 1;
                                do
                                {
                                        bVar3 = *pBVar9;
                                        if (bVar3 == 0) break;
                                        for (uVar7 = (uint)pBVar9[-1]; uVar7 <= bVar3; uVar7 = uVar7 + 1)
                                        {
                                                pbVar13 = (byte*)((int)&DAT_10016ee0 + uVar7 + 1);
                                                *pbVar13 = *pbVar13 | 4;
                                        }
                                        pBVar1 = pBVar9 + 1;
                                        pBVar9 = pBVar9 + 2;
                                }
                                while (*pBVar1 != 0);
                        }
                        do
                        {
                                pbVar13 = (byte*)((int)&DAT_10016ee0 + uVar8 + 1);
                                *pbVar13 = *pbVar13 | 8;
                                uVar8 = uVar8 + 1;
                        }
                        while (uVar8 < 0xff);
                        DAT_10016fe4 = FUN_1000897b(CodePage);
                        _DAT_10016ddc = 1;
                }
                DAT_10016dd0 = 0;
                DAT_10016dd4 = 0;
                DAT_10016dd8 = 0;
        }
        else
        {
                if (DAT_10016c1c == 0)
                {
                        uVar14 = 0xffffffff;
                        goto LAB_10008922;
                }
LAB_10008910:
                FUN_100089ae();
        }
LAB_10008915:
        FUN_100089d7();
LAB_100087ab:
        uVar14 = 0;
LAB_10008922:
        FUN_10006e04(0x19);
        return uVar14;
}



int __cdecl FUN_10008931(int param_1)

{
        int iVar1;
        bool bVar2;

        if (param_1 == -2)
        {
                DAT_10016c1c = 1;
                // WARNING: Could not recover jumptable at 0x1000894b. Too many branches
                // WARNING: Treating indirect jump as call
                iVar1 = GetOEMCP();
                return iVar1;
        }
        if (param_1 == -3)
        {
                DAT_10016c1c = 1;
                // WARNING: Could not recover jumptable at 0x10008960. Too many branches
                // WARNING: Treating indirect jump as call
                iVar1 = GetACP();
                return iVar1;
        }
        bVar2 = param_1 == -4;
        if (bVar2)
        {
                param_1 = DAT_10016c6c;
        }
        DAT_10016c1c = (uint)bVar2;
        return param_1;
}



undefined4 __cdecl FUN_1000897b(int param_1)

{
        if (param_1 == 0x3a4)
        {
                return 0x411;
        }
        if (param_1 == 0x3a8)
        {
                return 0x804;
        }
        if (param_1 == 0x3b5)
        {
                return 0x412;
        }
        if (param_1 != 0x3b6)
        {
                return 0;
        }
        return 0x404;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100089ae(void)

{
        int iVar1;
        undefined4* puVar2;

        puVar2 = &DAT_10016ee0;
        for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1)
        {
                *puVar2 = 0;
                puVar2 = puVar2 + 1;
        }
        *(undefined1*)puVar2 = 0;
        DAT_10016dc0 = 0;
        _DAT_10016ddc = 0;
        DAT_10016fe4 = 0;
        DAT_10016dd0 = 0;
        DAT_10016dd4 = 0;
        DAT_10016dd8 = 0;
        return;
}



void FUN_100089d7(void)

{
        byte* pbVar1;
        BOOL BVar2;
        uint uVar3;
        char cVar4;
        uint uVar5;
        uint uVar6;
        ushort* puVar7;
        undefined1 uVar8;
        BYTE* pBVar9;
        CHAR* pCVar10;
        WORD local_518[256];
        WCHAR local_318[128];
        WCHAR local_218[128];
        CHAR local_118[256];
        _cpinfo local_18;

        BVar2 = GetCPInfo(DAT_10016dc0, &local_18);
        if (BVar2 == 1)
        {
                uVar3 = 0;
                do
                {
                        local_118[uVar3] = (CHAR)uVar3;
                        uVar3 = uVar3 + 1;
                }
                while (uVar3 < 0x100);
                local_118[0] = ' ';
                if (local_18.LeadByte[0] != 0)
                {
                        pBVar9 = local_18.LeadByte + 1;
                        do
                        {
                                uVar3 = (uint)local_18.LeadByte[0];
                                if (uVar3 <= *pBVar9)
                                {
                                        uVar5 = (*pBVar9 - uVar3) + 1;
                                        uVar6 = uVar5 >> 2;
                                        pCVar10 = local_118 + uVar3;
                                        while (uVar6 != 0)
                                        {
                                                uVar6 = uVar6 - 1;
                                                builtin_memcpy(pCVar10, "    ", 4);
                                                pCVar10 = pCVar10 + 4;
                                        }
                                        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1)
                                        {
                                                *pCVar10 = ' ';
                                                pCVar10 = pCVar10 + 1;
                                        }
                                }
                                local_18.LeadByte[0] = pBVar9[1];
                                pBVar9 = pBVar9 + 2;
                        }
                        while (local_18.LeadByte[0] != 0);
                }
                FUN_10009213(1, local_118, 0x100, local_518, DAT_10016dc0, DAT_10016fe4, 0);
                FUN_1000935c(DAT_10016fe4, 0x100, local_118, 0x100, local_218, 0x100, DAT_10016dc0, 0);
                FUN_1000935c(DAT_10016fe4, 0x200, local_118, 0x100, local_318, 0x100, DAT_10016dc0, 0);
                uVar3 = 0;
                puVar7 = local_518;
                do
                {
                        if ((*puVar7 & 1) == 0)
                        {
                                if ((*puVar7 & 2) != 0)
                                {
                                        pbVar1 = (byte*)((int)&DAT_10016ee0 + uVar3 + 1);
                                        *pbVar1 = *pbVar1 | 0x20;
                                        uVar8 = *(undefined1*)((int)local_318 + uVar3);
                                        goto LAB_10008ae3;
                                }
                                (&DAT_10016de0)[uVar3] = 0;
                        }
                        else
                        {
                                pbVar1 = (byte*)((int)&DAT_10016ee0 + uVar3 + 1);
                                *pbVar1 = *pbVar1 | 0x10;
                                uVar8 = *(undefined1*)((int)local_218 + uVar3);
LAB_10008ae3:
                                (&DAT_10016de0)[uVar3] = uVar8;
                        }
                        uVar3 = uVar3 + 1;
                        puVar7 = puVar7 + 1;
                }
                while (uVar3 < 0x100);
        }
        else
        {
                uVar3 = 0;
                do
                {
                        if ((uVar3 < 0x41) || (0x5a < uVar3))
                        {
                                if ((0x60 < uVar3) && (uVar3 < 0x7b))
                                {
                                        pbVar1 = (byte*)((int)&DAT_10016ee0 + uVar3 + 1);
                                        *pbVar1 = *pbVar1 | 0x20;
                                        cVar4 = (char)uVar3 + -0x20;
                                        goto LAB_10008b2d;
                                }
                                (&DAT_10016de0)[uVar3] = 0;
                        }
                        else
                        {
                                pbVar1 = (byte*)((int)&DAT_10016ee0 + uVar3 + 1);
                                *pbVar1 = *pbVar1 | 0x10;
                                cVar4 = (char)uVar3 + ' ';
LAB_10008b2d:
                                (&DAT_10016de0)[uVar3] = cVar4;
                        }
                        uVar3 = uVar3 + 1;
                }
                while (uVar3 < 0x100);
        }
        return;
}



void FUN_10008b5c(void)

{
        if (DAT_10017010 == 0)
        {
                FUN_10008784(-3);
                DAT_10017010 = 1;
        }
        return;
}



void __thiscall FUN_10008b78(void* this, byte* param_1, int* param_2, void* param_3)

{
        FUN_10008b8f(this, param_1, param_2, param_3, 0);
        return;
}



void* __thiscall FUN_10008b8f(void* this, byte* param_1, int* param_2, void* param_3, uint param_4)

{
        byte* pbVar1;
        void* pvVar2;
        uint uVar3;
        void* pvVar4;
        uint uVar5;
        DWORD* pDVar6;
        void* this_00;
        byte bVar7;
        undefined* puVar8;
        void* local_c;
        byte* local_8;

        local_c = (void*)0x0;
        bVar7 = *param_1;
        pbVar1 = param_1;
        while (true)
        {
                local_8 = pbVar1 + 1;
                if (DAT_10016080 < 2)
                {
                        uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar7 * 2] & 8;
                        this = PTR_DAT_1001608c;
                }
                else
                {
                        puVar8 = (undefined*)0x8;
                        uVar3 = FUN_10007ba2(this, (uint)bVar7, 8);
                        this = puVar8;
                }
                if (uVar3 == 0) break;
                bVar7 = *local_8;
                pbVar1 = local_8;
        }
        if (bVar7 == 0x2d)
        {
                param_4 = param_4 | 2;
LAB_10008bea:
                bVar7 = *local_8;
                local_8 = pbVar1 + 2;
        }
        else if (bVar7 == 0x2b) goto LAB_10008bea;
        if ((((int)param_3 < 0) || (param_3 == (void*)0x1)) || (0x24 < (int)param_3))
        {
                if (param_2 != (int*)0x0)
                {
                        *param_2 = (int)param_1;
                }
                return (void*)0x0;
        }
        this_00 = (void*)0x10;
        if (param_3 == (void*)0x0)
        {
                if (bVar7 != 0x30)
                {
                        param_3 = (void*)0xa;
                        goto LAB_10008c54;
                }
                if ((*local_8 != 0x78) && (*local_8 != 0x58))
                {
                        param_3 = (void*)0x8;
                        goto LAB_10008c54;
                }
                param_3 = (void*)0x10;
        }
        if (((param_3 == (void*)0x10) && (bVar7 == 0x30)) && ((*local_8 == 0x78 || (*local_8 == 0x58))))
        {
                bVar7 = local_8[1];
                local_8 = local_8 + 2;
        }
LAB_10008c54:
        pvVar4 = (void*)(0xffffffff / ZEXT48(param_3));
        do
        {
                uVar3 = (uint)bVar7;
                if (DAT_10016080 < 2)
                {
                        uVar5 = (byte)PTR_DAT_1001608c[uVar3 * 2] & 4;
                }
                else
                {
                        pvVar2 = (void*)0x4;
                        uVar5 = FUN_10007ba2(this_00, uVar3, 4);
                        this_00 = pvVar2;
                }
                if (uVar5 == 0)
                {
                        if (DAT_10016080 < 2)
                        {
                                uVar3 = *(ushort*)(PTR_DAT_1001608c + uVar3 * 2) & 0x103;
                        }
                        else
                        {
                                uVar3 = FUN_10007ba2(this_00, uVar3, 0x103);
                        }
                        if (uVar3 == 0)
                        {
LAB_10008d00:
                                local_8 = local_8 + -1;
                                if ((param_4 & 8) == 0)
                                {
                                        if (param_2 != (int*)0x0)
                                        {
                                                local_8 = param_1;
                                        }
                                        local_c = (void*)0x0;
                                }
                                else if (((param_4 & 4) != 0) ||
                                        (((param_4 & 1) == 0 &&
                                                ((((param_4 & 2) != 0 && ((void*)0x80000000 < local_c)) ||
                                                        (((param_4 & 2) == 0 && ((void*)0x7fffffff < local_c))))))))
                                {
                                        pDVar6 = FUN_100049da();
                                        *pDVar6 = 0x22;
                                        if ((param_4 & 1) == 0)
                                        {
                                                local_c = (void*)(((param_4 & 2) != 0) + 0x7fffffff);
                                        }
                                        else
                                        {
                                                local_c = (void*)0xffffffff;
                                        }
                                }
                                if (param_2 != (int*)0x0)
                                {
                                        *param_2 = (int)local_8;
                                }
                                if ((param_4 & 2) == 0)
                                {
                                        return local_c;
                                }
                                return (void*)-(int)local_c;
                        }
                        uVar3 = FUN_10009eb0((int)(char)bVar7);
                        this_00 = (void*)(uVar3 - 0x37);
                }
                else
                {
                        this_00 = (void*)((char)bVar7 + -0x30);
                }
                if (param_3 <= this_00) goto LAB_10008d00;
                if ((local_c < pvVar4) ||
                        ((local_c == pvVar4 && (this_00 <= (void*)(0xffffffff % ZEXT48(param_3))))))
                {
                        local_c = (void*)((int)local_c * (int)param_3 + (int)this_00);
                        param_4 = param_4 | 8;
                }
                else
                {
                        param_4 = param_4 | 0xc;
                }
                bVar7 = *local_8;
                local_8 = local_8 + 1;
        }
        while (true);
}



// Library Function - Single Match
//  _strchr
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char* __cdecl _strchr(char* _Str, int _Val)

{
        uint uVar1;
        char cVar2;
        uint uVar3;
        uint uVar4;
        uint* puVar5;

        while (((uint)_Str & 3) != 0)
        {
                uVar1 = *(uint*)_Str;
                if ((char)uVar1 == (char)_Val)
                {
                        return (char*)(uint*)_Str;
                }
                _Str = (char*)((int)_Str + 1);
                if ((char)uVar1 == '\0')
                {
                        return (char*)0x0;
                }
        }
        while (true)
        {
                while (true)
                {
                        uVar1 = *(uint*)_Str;
                        uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val, (char)_Val), CONCAT11((char)_Val, (char)_Val));
                        uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
                        puVar5 = (uint*)((int)_Str + 4);
                        if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
                        _Str = (char*)puVar5;
                        if ((uVar3 & 0x81010100) != 0)
                        {
                                if ((uVar3 & 0x1010100) != 0)
                                {
                                        return (char*)0x0;
                                }
                                if ((uVar1 + 0x7efefeff & 0x80000000) == 0)
                                {
                                        return (char*)0x0;
                                }
                        }
                }
                uVar1 = *(uint*)_Str;
                if ((char)uVar1 == (char)_Val)
                {
                        return (char*)(uint*)_Str;
                }
                if ((char)uVar1 == '\0')
                {
                        return (char*)0x0;
                }
                cVar2 = (char)(uVar1 >> 8);
                if (cVar2 == (char)_Val)
                {
                        return (char*)((int)_Str + 1);
                }
                if (cVar2 == '\0')
                {
                        return (char*)0x0;
                }
                cVar2 = (char)(uVar1 >> 0x10);
                if (cVar2 == (char)_Val)
                {
                        return (char*)((int)_Str + 2);
                }
                if (cVar2 == '\0') break;
                cVar2 = (char)(uVar1 >> 0x18);
                if (cVar2 == (char)_Val)
                {
                        return (char*)((int)_Str + 3);
                }
                _Str = (char*)puVar5;
                if (cVar2 == '\0')
                {
                        return (char*)0x0;
                }
        }
        return (char*)0x0;
}



// Library Function - Single Match
//  _strstr
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char* __cdecl _strstr(char* _Str, char* _SubStr)

{
        char* pcVar1;
        char* pcVar2;
        char cVar3;
        uint uVar4;
        char cVar5;
        uint uVar6;
        uint uVar7;
        char* pcVar8;
        uint* puVar9;
        char* pcVar10;

        cVar3 = *_SubStr;
        if (cVar3 == '\0')
        {
                return _Str;
        }
        if (_SubStr[1] == '\0')
        {
                while (((uint)_Str & 3) != 0)
                {
                        uVar4 = *(uint*)_Str;
                        if ((char)uVar4 == cVar3)
                        {
                                return (char*)(uint*)_Str;
                        }
                        _Str = (char*)((int)_Str + 1);
                        if ((char)uVar4 == '\0')
                        {
                                return (char*)0x0;
                        }
                }
                while (true)
                {
                        while (true)
                        {
                                uVar4 = *(uint*)_Str;
                                uVar7 = uVar4 ^ CONCAT22(CONCAT11(cVar3, cVar3), CONCAT11(cVar3, cVar3));
                                uVar6 = uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff;
                                puVar9 = (uint*)((int)_Str + 4);
                                if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
                                _Str = (char*)puVar9;
                                if ((uVar6 & 0x81010100) != 0)
                                {
                                        if ((uVar6 & 0x1010100) != 0)
                                        {
                                                return (char*)0x0;
                                        }
                                        if ((uVar4 + 0x7efefeff & 0x80000000) == 0)
                                        {
                                                return (char*)0x0;
                                        }
                                }
                        }
                        uVar4 = *(uint*)_Str;
                        if ((char)uVar4 == cVar3)
                        {
                                return (char*)(uint*)_Str;
                        }
                        if ((char)uVar4 == '\0')
                        {
                                return (char*)0x0;
                        }
                        cVar5 = (char)(uVar4 >> 8);
                        if (cVar5 == cVar3)
                        {
                                return (char*)((int)_Str + 1);
                        }
                        if (cVar5 == '\0')
                        {
                                return (char*)0x0;
                        }
                        cVar5 = (char)(uVar4 >> 0x10);
                        if (cVar5 == cVar3)
                        {
                                return (char*)((int)_Str + 2);
                        }
                        if (cVar5 == '\0') break;
                        cVar5 = (char)(uVar4 >> 0x18);
                        if (cVar5 == cVar3)
                        {
                                return (char*)((int)_Str + 3);
                        }
                        _Str = (char*)puVar9;
                        if (cVar5 == '\0')
                        {
                                return (char*)0x0;
                        }
                }
                return (char*)0x0;
        }
        do
        {
                cVar5 = *_Str;
                do
                {
                        while (_Str = _Str + 1, cVar5 != cVar3)
                        {
                                if (cVar5 == '\0')
                                {
                                        return (char*)0x0;
                                }
                                cVar5 = *_Str;
                        }
                        cVar5 = *_Str;
                        pcVar10 = _Str + 1;
                        pcVar8 = _SubStr;
                }
                while (cVar5 != _SubStr[1]);
                do
                {
                        if (pcVar8[2] == '\0')
                        {
LAB_10008ee3:
                                return _Str + -1;
                        }
                        if (*pcVar10 != pcVar8[2]) break;
                        pcVar1 = pcVar8 + 3;
                        if (*pcVar1 == '\0') goto LAB_10008ee3;
                        pcVar2 = pcVar10 + 1;
                        pcVar8 = pcVar8 + 2;
                        pcVar10 = pcVar10 + 2;
                }
                while (*pcVar1 == *pcVar2);
        }
        while (true);
}



// Library Function - Single Match
//  _strncmp
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

int __cdecl _strncmp(char* _Str1, char* _Str2, size_t _MaxCount)

{
        char cVar1;
        char cVar2;
        size_t sVar3;
        int iVar4;
        uint uVar5;
        char* pcVar6;
        char* pcVar7;

        uVar5 = 0;
        sVar3 = _MaxCount;
        pcVar6 = _Str1;
        if (_MaxCount != 0)
        {
                do
                {
                        if (sVar3 == 0) break;
                        sVar3 = sVar3 - 1;
                        cVar1 = *pcVar6;
                        pcVar6 = pcVar6 + 1;
                }
                while (cVar1 != '\0');
                iVar4 = _MaxCount - sVar3;
                do
                {
                        pcVar6 = _Str2;
                        pcVar7 = _Str1;
                        if (iVar4 == 0) break;
                        iVar4 = iVar4 + -1;
                        pcVar7 = _Str1 + 1;
                        pcVar6 = _Str2 + 1;
                        cVar2 = *_Str1;
                        cVar1 = *_Str2;
                        _Str2 = pcVar6;
                        _Str1 = pcVar7;
                }
                while (cVar1 == cVar2);
                uVar5 = 0;
                if ((byte)pcVar6[-1] <= (byte)pcVar7[-1])
                {
                        if (pcVar6[-1] == pcVar7[-1])
                        {
                                return 0;
                        }
                        uVar5 = 0xfffffffe;
                }
                uVar5 = ~uVar5;
        }
        return uVar5;
}



// WARNING: Unable to track spacebase fully for stack

void FUN_10008f30(void)

{
        uint in_EAX;
        undefined1* puVar1;
        undefined4 unaff_retaddr;

        puVar1 = &stack0x00000004;
        for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000)
        {
                puVar1 = puVar1 + -0x1000;
        }
        *(undefined4*)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
        return;
}



int __cdecl FUN_10008f5f(undefined4 param_1, undefined4 param_2, undefined4 param_3)

{
        HMODULE hModule;
        int iVar1;

        iVar1 = 0;
        if (DAT_10016c20 == (FARPROC)0x0)
        {
                hModule = LoadLibraryA("user32.dll");
                if (hModule != (HMODULE)0x0)
                {
                        DAT_10016c20 = GetProcAddress(hModule, "MessageBoxA");
                        if (DAT_10016c20 != (FARPROC)0x0)
                        {
                                DAT_10016c24 = GetProcAddress(hModule, "GetActiveWindow");
                                DAT_10016c28 = GetProcAddress(hModule, "GetLastActivePopup");
                                goto LAB_10008fae;
                        }
                }
                iVar1 = 0;
        }
        else
        {
LAB_10008fae:
                if (DAT_10016c24 != (FARPROC)0x0)
                {
                        iVar1 = (*DAT_10016c24)();
                        if ((iVar1 != 0) && (DAT_10016c28 != (FARPROC)0x0))
                        {
                                iVar1 = (*DAT_10016c28)(iVar1);
                        }
                }
                iVar1 = (*DAT_10016c20)(iVar1, param_1, param_2, param_3);
        }
        return iVar1;
}



// Library Function - Single Match
//  _strncpy
// 
// Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release

char* __cdecl _strncpy(char* _Dest, char* _Source, size_t _Count)

{
        uint uVar1;
        uint uVar2;
        char cVar3;
        uint uVar4;
        uint* puVar5;

        if (_Count == 0)
        {
                return _Dest;
        }
        puVar5 = (uint*)_Dest;
        if (((uint)_Source & 3) != 0)
        {
                while (true)
                {
                        uVar4 = *(uint*)_Source;
                        _Source = (char*)((int)_Source + 1);
                        *(char*)puVar5 = (char)uVar4;
                        puVar5 = (uint*)((int)puVar5 + 1);
                        _Count = _Count - 1;
                        if (_Count == 0)
                        {
                                return _Dest;
                        }
                        if ((char)uVar4 == '\0') break;
                        if (((uint)_Source & 3) == 0)
                        {
                                uVar4 = _Count >> 2;
                                goto joined_r0x1000902e;
                        }
                }
                do
                {
                        if (((uint)puVar5 & 3) == 0)
                        {
                                uVar4 = _Count >> 2;
                                cVar3 = '\0';
                                if (uVar4 == 0) goto LAB_1000906b;
                                goto LAB_100090d9;
                        }
                        *(char*)puVar5 = '\0';
                        puVar5 = (uint*)((int)puVar5 + 1);
                        _Count = _Count - 1;
                }
                while (_Count != 0);
                return _Dest;
        }
        uVar4 = _Count >> 2;
        if (uVar4 != 0)
        {
                do
                {
                        uVar1 = *(uint*)_Source;
                        uVar2 = *(uint*)_Source;
                        _Source = (char*)((int)_Source + 4);
                        if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0)
                        {
                                if ((char)uVar2 == '\0')
                                {
                                        *puVar5 = 0;
joined_r0x100090d5:
                                        while (true)
                                        {
                                                uVar4 = uVar4 - 1;
                                                puVar5 = puVar5 + 1;
                                                if (uVar4 == 0) break;
LAB_100090d9:
                                                *puVar5 = 0;
                                        }
                                        cVar3 = '\0';
                                        _Count = _Count & 3;
                                        if (_Count != 0) goto LAB_1000906b;
                                        return _Dest;
                                }
                                if ((char)(uVar2 >> 8) == '\0')
                                {
                                        *puVar5 = uVar2 & 0xff;
                                        goto joined_r0x100090d5;
                                }
                                if ((uVar2 & 0xff0000) == 0)
                                {
                                        *puVar5 = uVar2 & 0xffff;
                                        goto joined_r0x100090d5;
                                }
                                if ((uVar2 & 0xff000000) == 0)
                                {
                                        *puVar5 = uVar2;
                                        goto joined_r0x100090d5;
                                }
                        }
                        *puVar5 = uVar2;
                        puVar5 = puVar5 + 1;
                        uVar4 = uVar4 - 1;
joined_r0x1000902e:
                }
                while (uVar4 != 0);
                _Count = _Count & 3;
                if (_Count == 0)
                {
                        return _Dest;
                }
        }
        do
        {
                cVar3 = (char)*(uint*)_Source;
                _Source = (char*)((int)_Source + 1);
                *(char*)puVar5 = cVar3;
                puVar5 = (uint*)((int)puVar5 + 1);
                if (cVar3 == '\0')
                {
                        while (_Count = _Count - 1, _Count != 0)
                        {
LAB_1000906b:
                                *(char*)puVar5 = cVar3;
                                puVar5 = (uint*)((int)puVar5 + 1);
                        }
                        return _Dest;
                }
                _Count = _Count - 1;
        }
        while (_Count != 0);
        return _Dest;
}



int __cdecl FUN_100090ee(uint param_1, int param_2)

{
        DWORD DVar1;
        DWORD DVar2;
        int iVar3;
        uint uVar4;
        int iVar5;
        DWORD* pDVar6;
        HANDLE hFile;
        BOOL BVar7;
        int iVar8;
        uint uVar9;
        char local_1008[4064];
        undefined4 uStackY_28;

        FUN_10008f30();
        iVar8 = 0;
        DVar1 = FUN_10004c61(param_1, 0, 1);
        if ((DVar1 == 0xffffffff) || (DVar2 = FUN_10004c61(param_1, 0, 2), DVar2 == 0xffffffff))
        {
                iVar8 = -1;
        }
        else
        {
                uVar9 = param_2 - DVar2;
                if ((int)uVar9 < 1)
                {
                        if ((int)uVar9 < 0)
                        {
                                FUN_10004c61(param_1, param_2, 0);
                                hFile = (HANDLE)FUN_100073e3(param_1);
                                BVar7 = SetEndOfFile(hFile);
                                iVar8 = (BVar7 != 0) - 1;
                                if (iVar8 == -1)
                                {
                                        pDVar6 = FUN_100049da();
                                        *pDVar6 = 0xd;
                                        DVar2 = GetLastError();
                                        pDVar6 = FUN_100049e3();
                                        *pDVar6 = DVar2;
                                }
                        }
                }
                else
                {
                        _memset(local_1008, 0, 0x1000);
                        uStackY_28 = 0x1000915b;
                        iVar3 = FUN_10009feb(param_1, 0x8000);
                        do
                        {
                                uVar4 = 0x1000;
                                if ((int)uVar9 < 0x1000)
                                {
                                        uVar4 = uVar9;
                                }
                                iVar5 = FUN_1000759e(param_1, local_1008, uVar4);
                                if (iVar5 == -1)
                                {
                                        pDVar6 = FUN_100049e3();
                                        if (*pDVar6 == 5)
                                        {
                                                pDVar6 = FUN_100049da();
                                                *pDVar6 = 0xd;
                                        }
                                        iVar8 = -1;
                                        break;
                                }
                                uVar9 = uVar9 - iVar5;
                        }
                        while (0 < (int)uVar9);
                        FUN_10009feb(param_1, iVar3);
                }
                FUN_10004c61(param_1, DVar1, 0);
        }
        return iVar8;
}



BOOL __cdecl
FUN_10009213(DWORD param_1, LPCSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6,
        int param_7)

{
        undefined1* puVar1;
        BOOL BVar2;
        int iVar3;
        WORD local_20[2];
        undefined1* local_1c;
        void* local_14;
        undefined1* puStack_10;
        undefined* puStack_c;
        undefined4 local_8;

        local_8 = 0xffffffff;
        puStack_c = &DAT_1000b548;
        puStack_10 = &LAB_10006f14;
        local_14 = ExceptionList;
        local_1c = &stack0xffffffc8;
        iVar3 = DAT_10016c44;
        ExceptionList = &local_14;
        puVar1 = &stack0xffffffc8;
        if (DAT_10016c44 == 0)
        {
                ExceptionList = &local_14;
                BVar2 = GetStringTypeW(1, L"", 1, local_20);
                iVar3 = 1;
                puVar1 = local_1c;
                if (BVar2 == 0)
                {
                        BVar2 = GetStringTypeA(0, 1, "", 1, local_20);
                        if (BVar2 == 0)
                        {
                                ExceptionList = local_14;
                                return 0;
                        }
                        iVar3 = 2;
                        puVar1 = local_1c;
                }
        }
        local_1c = puVar1;
        DAT_10016c44 = iVar3;
        if (DAT_10016c44 != 2)
        {
                if (DAT_10016c44 == 1)
                {
                        if (param_5 == 0)
                        {
                                param_5 = DAT_10016c6c;
                        }
                        iVar3 = MultiByteToWideChar(param_5, (-(uint)(param_7 != 0) & 8) + 1, param_2, param_3,
                                (LPWSTR)0x0, 0);
                        if (iVar3 != 0)
                        {
                                local_8 = 0;
                                FUN_10008f30();
                                local_1c = &stack0xffffffc8;
                                _memset(&stack0xffffffc8, 0, iVar3 * 2);
                                local_8 = 0xffffffff;
                                if ((&stack0x00000000 != (undefined1*)0x38) &&
                                        (iVar3 = MultiByteToWideChar(param_5, 1, param_2, param_3, (LPWSTR)&stack0xffffffc8, iVar3),
                                                iVar3 != 0))
                                {
                                        BVar2 = GetStringTypeW(param_1, (LPCWSTR)&stack0xffffffc8, iVar3, param_4);
                                        ExceptionList = local_14;
                                        return BVar2;
                                }
                        }
                }
                ExceptionList = local_14;
                return 0;
        }
        if (param_6 == 0)
        {
                param_6 = DAT_10016c5c;
        }
        BVar2 = GetStringTypeA(param_6, param_1, param_2, param_3, param_4);
        ExceptionList = local_14;
        return BVar2;
}



int __cdecl
FUN_1000935c(LCID param_1, uint param_2, char* param_3, int param_4, LPWSTR param_5, int param_6,
        UINT param_7, int param_8)

{
        int iVar1;
        int iVar2;
        void* local_14;
        undefined1* puStack_10;
        undefined* puStack_c;
        undefined4 local_8;

        local_8 = 0xffffffff;
        puStack_c = &DAT_1000b558;
        puStack_10 = &LAB_10006f14;
        local_14 = ExceptionList;
        ExceptionList = &local_14;
        if (DAT_10016c74 == 0)
        {
                ExceptionList = &local_14;
                iVar1 = LCMapStringW(0, 0x100, L"", 1, (LPWSTR)0x0, 0);
                if (iVar1 == 0)
                {
                        iVar1 = LCMapStringA(0, 0x100, "", 1, (LPSTR)0x0, 0);
                        if (iVar1 == 0)
                        {
                                ExceptionList = local_14;
                                return 0;
                        }
                        DAT_10016c74 = 2;
                }
                else
                {
                        DAT_10016c74 = 1;
                }
        }
        if (0 < param_4)
        {
                param_4 = FUN_10009580(param_3, param_4);
        }
        if (DAT_10016c74 == 2)
        {
                iVar1 = LCMapStringA(param_1, param_2, param_3, param_4, (LPSTR)param_5, param_6);
                ExceptionList = local_14;
                return iVar1;
        }
        if (DAT_10016c74 == 1)
        {
                if (param_7 == 0)
                {
                        param_7 = DAT_10016c6c;
                }
                iVar1 = MultiByteToWideChar(param_7, (-(uint)(param_8 != 0) & 8) + 1, param_3, param_4, (LPWSTR)0x0,
                        0);
                if (iVar1 != 0)
                {
                        local_8 = 0;
                        FUN_10008f30();
                        local_8 = 0xffffffff;
                        if ((&stack0x00000000 != (undefined1*)0x3c) &&
                                (iVar2 = MultiByteToWideChar(param_7, 1, param_3, param_4, (LPWSTR)&stack0xffffffc4, iVar1),
                                        iVar2 != 0))
                        {
                                iVar2 = LCMapStringW(param_1, param_2, (LPCWSTR)&stack0xffffffc4, iVar1, (LPWSTR)0x0, 0);
                                if (iVar2 != 0)
                                {
                                        if ((param_2 & 0x400) == 0)
                                        {
                                                local_8 = 1;
                                                FUN_10008f30();
                                                local_8 = 0xffffffff;
                                                if (&stack0x00000000 == (undefined1*)0x3c)
                                                {
                                                        ExceptionList = local_14;
                                                        return 0;
                                                }
                                                iVar1 = LCMapStringW(param_1, param_2, (LPCWSTR)&stack0xffffffc4, iVar1,
                                                        (LPWSTR)&stack0xffffffc4, iVar2);
                                                if (iVar1 == 0)
                                                {
                                                        ExceptionList = local_14;
                                                        return 0;
                                                }
                                                if (param_6 == 0)
                                                {
                                                        param_6 = 0;
                                                        param_5 = (LPWSTR)0x0;
                                                }
                                                iVar2 = WideCharToMultiByte(param_7, 0x220, (LPCWSTR)&stack0xffffffc4, iVar2, (LPSTR)param_5
                                                        , param_6, (LPCSTR)0x0, (LPBOOL)0x0);
                                                iVar1 = iVar2;
                                        }
                                        else
                                        {
                                                if (param_6 == 0)
                                                {
                                                        ExceptionList = local_14;
                                                        return iVar2;
                                                }
                                                if (param_6 < iVar2)
                                                {
                                                        ExceptionList = local_14;
                                                        return 0;
                                                }
                                                iVar1 = LCMapStringW(param_1, param_2, (LPCWSTR)&stack0xffffffc4, iVar1, param_5, param_6);
                                        }
                                        if (iVar1 != 0)
                                        {
                                                ExceptionList = local_14;
                                                return iVar2;
                                        }
                                }
                        }
                }
        }
        ExceptionList = local_14;
        return 0;
}



int __cdecl FUN_10009580(char* param_1, int param_2)

{
        char* pcVar1;
        int iVar2;

        iVar2 = param_2;
        for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
        {
        }
        if (*pcVar1 != '\0')
        {
                return param_2;
        }
        return (int)pcVar1 - (int)param_1;
}



undefined4 __cdecl FUN_100095ab(uint param_1, uint param_2, uint* param_3)

{
        uint uVar1;
        undefined4 uVar2;

        uVar2 = 0;
        uVar1 = param_1 + param_2;
        if ((uVar1 < param_1) || (uVar1 < param_2))
        {
                uVar2 = 1;
        }
        *param_3 = uVar1;
        return uVar2;
}



// Library Function - Single Match
//  ___add_12
// 
// Library: Visual Studio 2003 Release

void __cdecl ___add_12(uint* param_1, uint* param_2)

{
        int iVar1;

        iVar1 = FUN_100095ab(*param_1, *param_2, param_1);
        if (iVar1 != 0)
        {
                iVar1 = FUN_100095ab(param_1[1], 1, param_1 + 1);
                if (iVar1 != 0)
                {
                        param_1[2] = param_1[2] + 1;
                }
        }
        iVar1 = FUN_100095ab(param_1[1], param_2[1], param_1 + 1);
        if (iVar1 != 0)
        {
                param_1[2] = param_1[2] + 1;
        }
        FUN_100095ab(param_1[2], param_2[2], param_1 + 2);
        return;
}



void __cdecl FUN_1000962a(uint* param_1)

{
        uint uVar1;
        uint uVar2;

        uVar1 = *param_1;
        uVar2 = param_1[1];
        *param_1 = uVar1 * 2;
        param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
        param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
        return;
}



void __cdecl FUN_10009658(uint* param_1)

{
        uint uVar1;

        uVar1 = param_1[1];
        param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
        param_1[2] = param_1[2] >> 1;
        *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
        return;
}



void __cdecl FUN_10009685(char* param_1, int param_2, uint* param_3)

{
        uint* puVar1;
        uint local_14;
        uint local_10;
        uint local_c;
        int local_8;

        puVar1 = param_3;
        local_8 = 0x404e;
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        if (param_2 != 0)
        {
                param_3 = (uint*)param_2;
                do
                {
                        local_14 = *puVar1;
                        local_10 = puVar1[1];
                        local_c = puVar1[2];
                        FUN_1000962a(puVar1);
                        FUN_1000962a(puVar1);
                        ___add_12(puVar1, &local_14);
                        FUN_1000962a(puVar1);
                        local_10 = 0;
                        local_c = 0;
                        local_14 = (uint)*param_1;
                        ___add_12(puVar1, &local_14);
                        param_1 = param_1 + 1;
                        param_3 = (uint*)((int)param_3 + -1);
                }
                while (param_3 != (uint*)0x0);
        }
        while (puVar1[2] == 0)
        {
                puVar1[2] = puVar1[1] >> 0x10;
                local_8 = local_8 + 0xfff0;
                puVar1[1] = *puVar1 >> 0x10 | puVar1[1] << 0x10;
                *puVar1 = *puVar1 << 0x10;
        }
        while ((puVar1[2] & 0x8000) == 0)
        {
                FUN_1000962a(puVar1);
                local_8 = local_8 + 0xffff;
        }
        *(undefined2*)((int)puVar1 + 10) = (undefined2)local_8;
        return;
}



undefined4 __thiscall
FUN_1000974c(void* this, ushort* param_1, int* param_2, byte* param_3, int param_4, int param_5,
        int param_6, int param_7)

{
        int iVar1;
        int iVar2;
        uint uVar3;
        char* pcVar4;
        int iVar5;
        byte bVar6;
        byte* pbVar7;
        byte* pbVar8;
        int iVar9;
        byte* pbVar10;
        char local_60[23];
        char local_49;
        ushort local_44;
        undefined2 uStack_42;
        undefined2 uStack_40;
        byte* local_3e;
        ushort local_3a;
        int local_34;
        int local_30;
        undefined4 local_2c;
        int local_28;
        int local_24;
        byte* local_20;
        int local_1c;
        undefined4 local_18;
        int local_14;
        char* local_10;
        int local_c;
        uint local_8;

        local_10 = local_60;
        local_2c = 0;
        local_1c = 1;
        local_8 = 0;
        local_14 = 0;
        local_28 = 0;
        local_24 = 0;
        local_30 = 0;
        local_34 = 0;
        local_20 = (byte*)0x0;
        local_c = 0;
        local_18 = 0;
        pbVar8 = param_3;
        while (true)
        {
                bVar6 = *pbVar8;
                this = (void*)CONCAT31((int3)((uint)this >> 8), bVar6);
                if ((((bVar6 != 0x20) && (bVar6 != 9)) && (bVar6 != 10)) && (bVar6 != 0xd)) break;
                pbVar8 = pbVar8 + 1;
        }
        iVar1 = 4;
        iVar9 = 0;
        iVar5 = local_14;
LAB_100097a3:
        local_14 = iVar5;
        pbVar7 = pbVar8;
        iVar5 = 1;
        bVar6 = *pbVar7;
        pbVar8 = pbVar7 + 1;
        iVar2 = local_14;
        switch (iVar9)
        {
                case 0:
                        if (('0' < (char)bVar6) && ((char)bVar6 < ':'))
                        {
LAB_100097c0:
                                local_14 = iVar2;
                                iVar9 = 3;
                                goto LAB_100099e5;
                        }
                        if (bVar6 == DAT_10016084) goto LAB_100097cf;
                        if (bVar6 == 0x2b)
                        {
                                local_2c = 0;
                                iVar9 = 2;
                                iVar5 = local_14;
                        }
                        else if (bVar6 == 0x2d)
                        {
                                local_2c = 0x8000;
                                iVar9 = 2;
                                iVar5 = local_14;
                        }
                        else
                        {
                                iVar9 = iVar5;
                                iVar5 = local_14;
                                if (bVar6 != 0x30) goto LAB_10009abf;
                        }
                        goto LAB_100097a3;
                case 1:
                        local_14 = 1;
                        if (('0' < (char)bVar6) && (iVar2 = iVar5, (char)bVar6 < ':')) goto LAB_100097c0;
                        iVar9 = iVar1;
                        if (bVar6 != DAT_10016084)
                        {
                                iVar9 = iVar5;
                                if ((bVar6 == 0x2b) || (iVar9 = local_14, bVar6 == 0x2d)) goto LAB_10009854;
                                iVar9 = iVar5;
                                local_14 = iVar5;
                                if (bVar6 != 0x30) goto LAB_1000982d;
                        }
                        goto LAB_100097a3;
                case 2:
                        if (('0' < (char)bVar6) && ((char)bVar6 < ':')) goto LAB_100097c0;
                        if (bVar6 == DAT_10016084)
                        {
LAB_100097cf:
                                iVar9 = 5;
                                iVar5 = local_14;
                        }
                        else
                        {
                                iVar9 = iVar5;
                                pbVar7 = param_3;
                                iVar5 = local_14;
                                if (bVar6 != 0x30) goto LAB_10009ac4;
                        }
                        goto LAB_100097a3;
                case 3:
                        local_14 = iVar5;
                        while (true)
                        {
                                if (DAT_10016080 < 2)
                                {
                                        uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar6 * 2] & 4;
                                        this = PTR_DAT_1001608c;
                                }
                                else
                                {
                                        pbVar7 = (byte*)0x4;
                                        uVar3 = FUN_10007ba2(this, (uint)bVar6, 4);
                                        this = pbVar7;
                                }
                                if (uVar3 == 0) break;
                                if (local_8 < 0x19)
                                {
                                        local_8 = local_8 + 1;
                                        pcVar4 = local_10 + 1;
                                        *local_10 = bVar6 - 0x30;
                                        local_10 = pcVar4;
                                }
                                else
                                {
                                        local_c = local_c + 1;
                                }
                                bVar6 = *pbVar8;
                                pbVar8 = pbVar8 + 1;
                        }
                        iVar9 = iVar1;
                        iVar5 = local_14;
                        if (bVar6 != DAT_10016084) goto LAB_10009941;
                        goto LAB_100097a3;
                case 4:
                        local_14 = 1;
                        local_28 = 1;
                        iVar9 = iVar5;
                        if (local_8 == 0)
                        {
                                while (iVar5 = local_28, iVar9 = local_14, bVar6 == 0x30)
                                {
                                        local_c = local_c + -1;
                                        bVar6 = *pbVar8;
                                        pbVar8 = pbVar8 + 1;
                                }
                        }
                        while (true)
                        {
                                local_14 = iVar9;
                                local_28 = iVar5;
                                if (DAT_10016080 < 2)
                                {
                                        uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar6 * 2] & 4;
                                        this = PTR_DAT_1001608c;
                                }
                                else
                                {
                                        pbVar7 = (byte*)0x4;
                                        uVar3 = FUN_10007ba2(this, (uint)bVar6, 4);
                                        this = pbVar7;
                                }
                                if (uVar3 == 0) break;
                                if (local_8 < 0x19)
                                {
                                        local_8 = local_8 + 1;
                                        local_c = local_c + -1;
                                        pcVar4 = local_10 + 1;
                                        *local_10 = bVar6 - 0x30;
                                        local_10 = pcVar4;
                                }
                                bVar6 = *pbVar8;
                                pbVar8 = pbVar8 + 1;
                                iVar5 = local_28;
                                iVar9 = local_14;
                        }
LAB_10009941:
                        iVar9 = local_14;
                        if ((bVar6 == 0x2b) || (bVar6 == 0x2d))
                        {
LAB_10009854:
                                local_14 = iVar9;
                                iVar9 = 0xb;
                                pbVar8 = pbVar8 + -1;
                                iVar5 = local_14;
                        }
                        else
                        {
LAB_1000982d:
                                if (((char)bVar6 < 'D') ||
                                        (('E' < (char)bVar6 && (((char)bVar6 < 'd' || ('e' < (char)bVar6)))))) goto LAB_10009abf;
                                iVar9 = 6;
                                iVar5 = local_14;
                        }
                        goto LAB_100097a3;
                case 5:
                        local_28 = iVar5;
                        if (DAT_10016080 < 2)
                        {
                                uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar6 * 2] & 4;
                                this = PTR_DAT_1001608c;
                        }
                        else
                        {
                                pbVar7 = (byte*)0x4;
                                uVar3 = FUN_10007ba2(this, (uint)bVar6, 4);
                                this = pbVar7;
                        }
                        iVar9 = iVar1;
                        pbVar7 = param_3;
                        if (uVar3 != 0) goto LAB_100099e5;
                        goto LAB_10009ac4;
                case 6:
                        pbVar7 = pbVar7 + -1;
                        this = pbVar7;
                        param_3 = pbVar7;
                        if (((char)bVar6 < '1') || ('9' < (char)bVar6))
                        {
                                if (bVar6 == 0x2b) goto LAB_10009a1a;
                                if (bVar6 == 0x2d) goto LAB_10009a0e;
                                if (bVar6 != 0x30) goto LAB_10009ac4;
LAB_100099b3:
                                iVar9 = 8;
                                iVar5 = local_14;
                                goto LAB_100097a3;
                        }
                        break;
                case 7:
                        if (((char)bVar6 < '1') || ('9' < (char)bVar6))
                        {
                                pbVar7 = param_3;
                                if (bVar6 == 0x30) goto LAB_100099b3;
                                goto LAB_10009ac4;
                        }
                        break;
                case 8:
                        local_24 = 1;
                        while (bVar6 == 0x30)
                        {
                                bVar6 = *pbVar8;
                                pbVar8 = pbVar8 + 1;
                        }
                        if (((char)bVar6 < '1') || ('9' < (char)bVar6)) goto LAB_10009abf;
                        break;
                case 9:
                        local_24 = 1;
                        pbVar7 = (byte*)0x0;
                        goto LAB_10009a45;
                default:
                        goto switchD_100097af_caseD_a;
                case 0xb:
                        if (param_7 != 0)
                        {
                                if (bVar6 == 0x2b)
                                {
LAB_10009a1a:
                                        iVar9 = 7;
                                        this = pbVar7;
                                        param_3 = pbVar7;
                                        iVar5 = local_14;
                                }
                                else
                                {
                                        param_3 = pbVar7;
                                        if (bVar6 != 0x2d) goto LAB_10009ac4;
LAB_10009a0e:
                                        local_1c = -1;
                                        iVar9 = 7;
                                        this = pbVar7;
                                        param_3 = pbVar7;
                                        iVar5 = local_14;
                                }
                                goto LAB_100097a3;
                        }
                        iVar9 = 10;
                        pbVar8 = pbVar7;
switchD_100097af_caseD_a:
                        pbVar7 = pbVar8;
                        iVar5 = local_14;
                        if (iVar9 != 10) goto LAB_100097a3;
                        goto LAB_10009ac4;
        }
        iVar9 = 9;
LAB_100099e5:
        pbVar8 = pbVar8 + -1;
        iVar5 = local_14;
        goto LAB_100097a3;
LAB_10009a45:
        if (DAT_10016080 < 2)
        {
                uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar6 * 2] & 4;
                this = PTR_DAT_1001608c;
        }
        else
        {
                pbVar10 = (byte*)0x4;
                uVar3 = FUN_10007ba2(this, (uint)bVar6, 4);
                this = pbVar10;
        }
        if (uVar3 == 0) goto LAB_10009a8f;
        this = (void*)(int)(char)bVar6;
        pbVar7 = (byte*)((int)this + (int)pbVar7 * 10 + -0x30);
        if (0x1450 < (int)pbVar7) goto LAB_10009a87;
        bVar6 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        goto LAB_10009a45;
LAB_10009a87:
        pbVar7 = (byte*)0x1451;
LAB_10009a8f:
        while (true)
        {
                local_20 = pbVar7;
                if (DAT_10016080 < 2)
                {
                        uVar3 = (byte)PTR_DAT_1001608c[(uint)bVar6 * 2] & 4;
                        this = PTR_DAT_1001608c;
                }
                else
                {
                        pbVar7 = (byte*)0x4;
                        uVar3 = FUN_10007ba2(this, (uint)bVar6, 4);
                        this = pbVar7;
                }
                if (uVar3 == 0) break;
                bVar6 = *pbVar8;
                pbVar8 = pbVar8 + 1;
                pbVar7 = local_20;
        }
LAB_10009abf:
        pbVar7 = pbVar8 + -1;
LAB_10009ac4:
        *param_2 = (int)pbVar7;
        if (local_14 == 0)
        {
                local_44 = 0;
                local_3a = 0;
                local_3e = (byte*)0x0;
                param_3 = (byte*)0x0;
                local_18 = 4;
                goto LAB_10009bd2;
        }
        pcVar4 = local_10;
        if (0x18 < local_8)
        {
                if ('\x04' < local_49)
                {
                        local_49 = local_49 + '\x01';
                }
                local_8 = 0x18;
                local_c = local_c + 1;
                pcVar4 = local_10 + -1;
        }
        if (local_8 == 0)
        {
                local_44 = 0;
                local_3a = 0;
                local_3e = (byte*)0x0;
                param_3 = (byte*)0x0;
        }
        else
        {
                while (pcVar4 = pcVar4 + -1, *pcVar4 == '\0')
                {
                        local_8 = local_8 - 1;
                        local_c = local_c + 1;
                }
                FUN_10009685(local_60, local_8, (uint*)&local_44);
                pbVar8 = local_20;
                if (local_1c < 0)
                {
                        pbVar8 = (byte*)-(int)local_20;
                }
                pbVar8 = pbVar8 + local_c;
                if (local_24 == 0)
                {
                        pbVar8 = pbVar8 + param_5;
                }
                if (local_28 == 0)
                {
                        pbVar8 = pbVar8 + -param_6;
                }
                if ((int)pbVar8 < 0x1451)
                {
                        if (-0x1451 < (int)pbVar8)
                        {
                                FUN_1000a37a((int*)&local_44, (uint)pbVar8, param_4);
                                param_3 = (byte*)CONCAT22(uStack_40, uStack_42);
                                goto LAB_10009b57;
                        }
                        local_34 = 1;
                }
                else
                {
                        local_30 = 1;
                }
                local_3a = (ushort)param_3;
                local_3e = param_3;
                local_44 = local_3a;
        }
LAB_10009b57:
        if (local_30 == 0)
        {
                if (local_34 != 0)
                {
                        local_44 = 0;
                        local_3a = 0;
                        local_3e = (byte*)0x0;
                        param_3 = (byte*)0x0;
                        local_18 = 1;
                }
        }
        else
        {
                param_3 = (byte*)0x0;
                local_3a = 0x7fff;
                local_3e = (byte*)0x80000000;
                local_44 = 0;
                local_18 = 2;
        }
LAB_10009bd2:
        *(byte**)(param_1 + 3) = local_3e;
        *(byte**)(param_1 + 1) = param_3;
        param_1[5] = local_3a | (ushort)local_2c;
        *param_1 = local_44;
        return local_18;
}



undefined4 __cdecl
FUN_10009c1d(uint param_1, uint param_2, uint param_3, int param_4, byte param_5, short* param_6)

{
        short* psVar1;
        uint uVar2;
        short* psVar3;
        char cVar4;
        uint uVar5;
        short* psVar6;
        short* psVar7;
        short sVar8;
        int iVar9;
        int iVar10;
        char* pcVar11;
        undefined1 local_20;
        undefined1 local_1f;
        undefined1 local_1e;
        undefined1 local_1d;
        undefined1 local_1c;
        undefined1 local_1b;
        undefined1 local_1a;
        undefined1 local_19;
        undefined1 local_18;
        undefined1 local_17;
        undefined1 local_16;
        undefined1 local_15;
        undefined2 local_14;
        undefined4 local_12;
        undefined4 local_e;
        undefined1 local_a;
        char cStack_9;
        undefined4 local_8;

        psVar3 = param_6;
        uVar5 = param_3 & 0x7fff;
        local_20 = 0xcc;
        local_1f = 0xcc;
        local_1e = 0xcc;
        local_1d = 0xcc;
        local_1c = 0xcc;
        local_1b = 0xcc;
        local_1a = 0xcc;
        local_19 = 0xcc;
        local_18 = 0xcc;
        local_17 = 0xcc;
        local_16 = 0xfb;
        local_15 = 0x3f;
        local_8 = 1;
        if ((param_3 & 0x8000) == 0)
        {
                *(undefined1*)(param_6 + 1) = 0x20;
        }
        else
        {
                *(undefined1*)(param_6 + 1) = 0x2d;
        }
        if ((((short)uVar5 != 0) || (param_2 != 0)) || (param_1 != 0))
        {
                if ((short)uVar5 == 0x7fff)
                {
                        *param_6 = 1;
                        if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0))
                        {
                                if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000))
                                {
                                        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_10009d12;
                                        pcVar11 = "1#INF";
                                }
                                else
                                {
                                        if (param_1 != 0)
                                        {
LAB_10009d12:
                                                pcVar11 = "1#QNAN";
                                                goto LAB_10009d17;
                                        }
                                        pcVar11 = "1#IND";
                                }
                                FUN_100082d0((uint*)(param_6 + 2), (uint*)pcVar11);
                                *(undefined1*)((int)psVar3 + 3) = 5;
                        }
                        else
                        {
                                pcVar11 = "1#SNAN";
LAB_10009d17:
                                FUN_100082d0((uint*)(param_6 + 2), (uint*)pcVar11);
                                *(undefined1*)((int)psVar3 + 3) = 6;
                        }
                        return 0;
                }
                local_14 = 0;
                local_a = (undefined1)uVar5;
                cStack_9 = (char)(uVar5 >> 8);
                sVar8 = (short)(((uVar5 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar5 * 0x4d10 >>
                        0x10);
                local_e = param_2;
                local_12 = param_1;
                FUN_1000a37a((int*)&local_14, -(int)sVar8, 1);
                if (0x3ffe < CONCAT11(cStack_9, local_a))
                {
                        sVar8 = sVar8 + 1;
                        FUN_1000a15a((int*)&local_14, (int*)&local_20);
                }
                *psVar3 = sVar8;
                iVar10 = param_4;
                if (((param_5 & 1) == 0) || (iVar10 = param_4 + sVar8, 0 < param_4 + sVar8))
                {
                        if (0x15 < iVar10)
                        {
                                iVar10 = 0x15;
                        }
                        iVar9 = CONCAT11(cStack_9, local_a) - 0x3ffe;
                        local_a = 0;
                        cStack_9 = '\0';
                        param_6 = (short*)0x8;
                        do
                        {
                                FUN_1000962a((uint*)&local_14);
                                param_6 = (short*)((int)param_6 + -1);
                        }
                        while (param_6 != (short*)0x0);
                        if (iVar9 < 0)
                        {
                                param_6 = (short*)0x0;
                                for (uVar5 = -iVar9 & 0xff; uVar5 != 0; uVar5 = uVar5 - 1)
                                {
                                        FUN_10009658((uint*)&local_14);
                                }
                        }
                        param_4 = iVar10 + 1;
                        psVar6 = psVar3 + 2;
                        param_6 = psVar6;
                        uVar5 = local_12;
                        uVar2 = local_e;
                        if (0 < param_4)
                        {
                                do
                                {
                                        local_e._2_2_ = (undefined2)(uVar2 >> 0x10);
                                        local_e._0_2_ = (undefined2)uVar2;
                                        local_12._2_2_ = (undefined2)(uVar5 >> 0x10);
                                        local_12._0_2_ = (undefined2)uVar5;
                                        param_1 = CONCAT22((undefined2)local_12, local_14);
                                        param_2 = CONCAT22((undefined2)local_e, local_12._2_2_);
                                        param_3 = CONCAT13(cStack_9, CONCAT12(local_a, local_e._2_2_));
                                        local_12 = uVar5;
                                        local_e = uVar2;
                                        FUN_1000962a((uint*)&local_14);
                                        FUN_1000962a((uint*)&local_14);
                                        ___add_12((uint*)&local_14, &param_1);
                                        FUN_1000962a((uint*)&local_14);
                                        cVar4 = cStack_9;
                                        cStack_9 = '\0';
                                        psVar6 = (short*)((int)param_6 + 1);
                                        param_4 = param_4 + -1;
                                        *(char*)param_6 = cVar4 + '0';
                                        param_6 = psVar6;
                                        uVar5 = local_12;
                                        uVar2 = local_e;
                                }
                                while (param_4 != 0);
                        }
                        psVar7 = psVar6 + -1;
                        psVar1 = psVar3 + 2;
                        if ('4' < *(char*)((int)psVar6 + -1))
                        {
                                for (; psVar1 <= psVar7; psVar7 = (short*)((int)psVar7 + -1))
                                {
                                        if ((char)*psVar7 != '9')
                                        {
                                                if (psVar1 <= psVar7) goto LAB_10009e6f;
                                                break;
                                        }
                                        *(char*)psVar7 = '0';
                                }
                                psVar7 = (short*)((int)psVar7 + 1);
                                *psVar3 = *psVar3 + 1;
LAB_10009e6f:
                                *(char*)psVar7 = (char)*psVar7 + '\x01';
LAB_10009e71:
                                cVar4 = ((char)psVar7 - (char)psVar3) + -3;
                                *(char*)((int)psVar3 + 3) = cVar4;
                                *(undefined1*)(cVar4 + 4 + (int)psVar3) = 0;
                                return local_8;
                        }
                        for (; psVar1 <= psVar7; psVar7 = (short*)((int)psVar7 + -1))
                        {
                                if ((char)*psVar7 != '0')
                                {
                                        if (psVar1 <= psVar7) goto LAB_10009e71;
                                        break;
                                }
                        }
                        *psVar3 = 0;
                        *(undefined1*)(psVar3 + 1) = 0x20;
                        *(undefined1*)((int)psVar3 + 3) = 1;
                        *(char*)psVar1 = '0';
                        goto LAB_10009ea7;
                }
        }
        *psVar3 = 0;
        *(undefined1*)(psVar3 + 1) = 0x20;
        *(undefined1*)((int)psVar3 + 3) = 1;
        *(undefined1*)(psVar3 + 2) = 0x30;
LAB_10009ea7:
        *(undefined1*)((int)psVar3 + 5) = 0;
        return 1;
}



uint __cdecl FUN_10009eb0(uint param_1)

{
        void* extraout_ECX;
        bool bVar1;
        void* this;

        if (DAT_10016c5c == 0)
        {
                if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b))
                {
                        return param_1 - 0x20;
                }
        }
        else
        {
                InterlockedIncrement((LONG*)&DAT_10016dbc);
                bVar1 = DAT_10016db8 != 0;
                this = extraout_ECX;
                if (bVar1)
                {
                        InterlockedDecrement((LONG*)&DAT_10016dbc);
                        this = (void*)0x13;
                        FUN_10006da3(0x13);
                }
                param_1 = FUN_10009f1f(this, param_1);
                if (bVar1)
                {
                        FUN_10006e04(0x13);
                }
                else
                {
                        InterlockedDecrement((LONG*)&DAT_10016dbc);
                }
        }
        return param_1;
}



uint __thiscall FUN_10009f1f(void* this, uint param_1)

{
        uint uVar1;
        uint uVar2;
        int iVar3;
        void* local_8;

        uVar1 = param_1;
        if (DAT_10016c5c == 0)
        {
                if ((0x60 < (int)param_1) && ((int)param_1 < 0x7b))
                {
                        uVar1 = param_1 - 0x20;
                }
        }
        else
        {
                local_8 = this;
                if ((int)param_1 < 0x100)
                {
                        if (DAT_10016080 < 2)
                        {
                                uVar2 = (byte)PTR_DAT_1001608c[param_1 * 2] & 2;
                        }
                        else
                        {
                                uVar2 = FUN_10007ba2(this, param_1, 2);
                        }
                        if (uVar2 == 0)
                        {
                                return uVar1;
                        }
                }
                if ((PTR_DAT_1001608c[((int)uVar1 >> 8 & 0xffU) * 2 + 1] & 0x80) == 0)
                {
                        param_1 = CONCAT31((int3)(param_1 >> 8), (char)uVar1) & 0xffff00ff;
                        iVar3 = 1;
                }
                else
                {
                        uVar2 = param_1 >> 0x10;
                        param_1._0_2_ = CONCAT11((char)uVar1, (char)(uVar1 >> 8));
                        param_1 = CONCAT22((short)uVar2, (undefined2)param_1) & 0xff00ffff;
                        iVar3 = 2;
                }
                iVar3 = FUN_1000935c(DAT_10016c5c, 0x200, (char*)&param_1, iVar3, (LPWSTR)&local_8, 3, 0, 1);
                if (iVar3 != 0)
                {
                        if (iVar3 == 1)
                        {
                                uVar1 = (uint)local_8 & 0xff;
                        }
                        else
                        {
                                uVar1 = (uint)local_8 & 0xffff;
                        }
                }
        }
        return uVar1;
}



int __cdecl FUN_10009feb(uint param_1, int param_2)

{
        byte bVar1;
        DWORD* pDVar2;
        byte bVar3;

        bVar1 = *(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24);
        if (param_2 == 0x8000)
        {
                bVar3 = bVar1 & 0x7f;
        }
        else
        {
                if (param_2 != 0x4000)
                {
                        pDVar2 = FUN_100049da();
                        *pDVar2 = 0x16;
                        return -1;
                }
                bVar3 = bVar1 | 0x80;
        }
        *(byte*)((&DAT_10017020)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) = bVar3;
        return (-(uint)((bVar1 & 0x80) != 0) & 0xffffc000) + 0x8000;
}



int __cdecl FUN_1000a0e0(byte* param_1, byte* param_2)

{
        byte bVar1;
        int iVar2;
        byte abStack_28[32];

        abStack_28[0x1c] = 0;
        abStack_28[0x1d] = 0;
        abStack_28[0x1e] = 0;
        abStack_28[0x1f] = 0;
        abStack_28[0x18] = 0;
        abStack_28[0x19] = 0;
        abStack_28[0x1a] = 0;
        abStack_28[0x1b] = 0;
        abStack_28[0x14] = 0;
        abStack_28[0x15] = 0;
        abStack_28[0x16] = 0;
        abStack_28[0x17] = 0;
        abStack_28[0x10] = 0;
        abStack_28[0x11] = 0;
        abStack_28[0x12] = 0;
        abStack_28[0x13] = 0;
        abStack_28[0xc] = 0;
        abStack_28[0xd] = 0;
        abStack_28[0xe] = 0;
        abStack_28[0xf] = 0;
        abStack_28[8] = 0;
        abStack_28[9] = 0;
        abStack_28[10] = 0;
        abStack_28[0xb] = 0;
        abStack_28[4] = 0;
        abStack_28[5] = 0;
        abStack_28[6] = 0;
        abStack_28[7] = 0;
        abStack_28[0] = 0;
        abStack_28[1] = 0;
        abStack_28[2] = 0;
        abStack_28[3] = 0;
        while (true)
        {
                bVar1 = *param_2;
                if (bVar1 == 0) break;
                param_2 = param_2 + 1;
                abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
        }
        iVar2 = -1;
        do
        {
                iVar2 = iVar2 + 1;
                bVar1 = *param_1;
                if (bVar1 == 0)
                {
                        return iVar2;
                }
                param_1 = param_1 + 1;
        }
        while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
        return iVar2;
}



byte* __cdecl FUN_1000a120(byte* param_1, byte* param_2)

{
        byte bVar1;
        byte* pbVar2;
        byte abStack_28[32];

        abStack_28[0x1c] = 0;
        abStack_28[0x1d] = 0;
        abStack_28[0x1e] = 0;
        abStack_28[0x1f] = 0;
        abStack_28[0x18] = 0;
        abStack_28[0x19] = 0;
        abStack_28[0x1a] = 0;
        abStack_28[0x1b] = 0;
        abStack_28[0x14] = 0;
        abStack_28[0x15] = 0;
        abStack_28[0x16] = 0;
        abStack_28[0x17] = 0;
        abStack_28[0x10] = 0;
        abStack_28[0x11] = 0;
        abStack_28[0x12] = 0;
        abStack_28[0x13] = 0;
        abStack_28[0xc] = 0;
        abStack_28[0xd] = 0;
        abStack_28[0xe] = 0;
        abStack_28[0xf] = 0;
        abStack_28[8] = 0;
        abStack_28[9] = 0;
        abStack_28[10] = 0;
        abStack_28[0xb] = 0;
        abStack_28[4] = 0;
        abStack_28[5] = 0;
        abStack_28[6] = 0;
        abStack_28[7] = 0;
        abStack_28[0] = 0;
        abStack_28[1] = 0;
        abStack_28[2] = 0;
        abStack_28[3] = 0;
        while (true)
        {
                bVar1 = *param_2;
                if (bVar1 == 0) break;
                param_2 = param_2 + 1;
                abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
        }
        do
        {
                pbVar2 = param_1;
                bVar1 = *pbVar2;
                if (bVar1 == 0)
                {
                        return (byte*)0x0;
                }
                param_1 = pbVar2 + 1;
        }
        while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
        return pbVar2;
}



void __cdecl FUN_1000a15a(int* param_1, int* param_2)

{
        int* piVar1;
        short sVar2;
        int iVar3;
        int* piVar4;
        int* piVar5;
        ushort uVar6;
        uint uVar7;
        int iVar8;
        ushort uVar9;
        uint uVar10;
        ushort uVar11;
        byte local_28;
        undefined1 uStack_27;
        undefined2 uStack_26;
        short local_24;
        undefined2 uStack_22;
        undefined2 local_20;
        undefined1 uStack_1e;
        byte bStack_1d;
        int* local_1c;
        int local_18;
        int local_14;
        ushort* local_10;
        ushort* local_c;
        short* local_8;

        piVar5 = param_2;
        piVar4 = param_1;
        local_18 = 0;
        local_28 = 0;
        uStack_27 = 0;
        uStack_26 = 0;
        local_24 = 0;
        uStack_22 = 0;
        local_20 = 0;
        uStack_1e = 0;
        bStack_1d = 0;
        uVar7 = *(ushort*)((int)param_1 + 10) & 0x7fff;
        uVar10 = *(ushort*)((int)param_2 + 10) & 0x7fff;
        uVar11 = (*(ushort*)((int)param_2 + 10) ^ *(ushort*)((int)param_1 + 10)) & 0x8000;
        uVar6 = (ushort)uVar7;
        piVar1 = (int*)(uVar10 + uVar7);
        if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe))
        {
                if ((ushort)piVar1 < 0x3fc0)
                {
LAB_1000a1fd:
                        piVar4[2] = 0;
                        piVar4[1] = 0;
                        *piVar4 = 0;
                        return;
                }
                if (((uVar6 != 0) || (piVar1 = (int*)((int)piVar1 + 1), (param_1[2] & 0x7fffffffU) != 0)) ||
                        ((uVar6 = 0, param_1[1] != 0 || (*param_1 != 0))))
                {
                        param_1 = piVar1;
                        if (((uVar9 == 0) && (param_1 = (int*)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
                                && ((param_2[1] == 0 && (*param_2 == 0)))) goto LAB_1000a1fd;
                        local_14 = 0;
                        local_8 = &local_24;
                        param_2 = (int*)0x5;
                        do
                        {
                                if (0 < (int)param_2)
                                {
                                        local_c = (ushort*)(local_14 * 2 + (int)piVar4);
                                        local_10 = (ushort*)(piVar5 + 2);
                                        local_1c = param_2;
                                        do
                                        {
                                                iVar8 = FUN_100095ab(*(uint*)(local_8 + -2), (uint)*local_c * (uint)*local_10,
                                                        (uint*)(local_8 + -2));
                                                if (iVar8 != 0)
                                                {
                                                        *local_8 = *local_8 + 1;
                                                }
                                                local_c = local_c + 1;
                                                local_10 = local_10 + -1;
                                                local_1c = (int*)((int)local_1c + -1);
                                        }
                                        while (local_1c != (int*)0x0);
                                }
                                local_8 = local_8 + 1;
                                local_14 = local_14 + 1;
                                param_2 = (int*)((int)param_2 + -1);
                        }
                        while (0 < (int)param_2);
                        param_1 = (int*)((int)param_1 + 0xc002);
                        if ((short)(ushort)param_1 < 1)
                        {
LAB_1000a2b1:
                                param_1._0_2_ = (ushort)param_1 - 1;
                                if ((short)(ushort)param_1 < 0)
                                {
                                        iVar8 = -(int)(short)(ushort)param_1;
                                        param_1._0_2_ = (ushort)param_1 + (short)iVar8;
                                        do
                                        {
                                                if ((local_28 & 1) != 0)
                                                {
                                                        local_18 = local_18 + 1;
                                                }
                                                FUN_10009658((uint*)&local_28);
                                                iVar8 = iVar8 + -1;
                                        }
                                        while (iVar8 != 0);
                                        if (local_18 != 0)
                                        {
                                                local_28 = local_28 | 1;
                                        }
                                }
                        }
                        else
                        {
                                do
                                {
                                        if ((bStack_1d & 0x80) != 0) break;
                                        FUN_1000962a((uint*)&local_28);
                                        param_1 = (int*)((int)param_1 + 0xffff);
                                }
                                while (0 < (short)(ushort)param_1);
                                if ((short)(ushort)param_1 < 1) goto LAB_1000a2b1;
                        }
                        if ((0x8000 < CONCAT11(uStack_27, local_28)) ||
                                (sVar2 = CONCAT11(bStack_1d, uStack_1e), iVar3 = CONCAT22(local_20, uStack_22),
                                        iVar8 = CONCAT22(local_24, uStack_26),
                                        (CONCAT22(uStack_26, CONCAT11(uStack_27, local_28)) & 0x1ffff) == 0x18000))
                        {
                                if (CONCAT22(local_24, uStack_26) == -1)
                                {
                                        iVar8 = 0;
                                        if (CONCAT22(local_20, uStack_22) == -1)
                                        {
                                                if (CONCAT11(bStack_1d, uStack_1e) == -1)
                                                {
                                                        param_1._0_2_ = (ushort)param_1 + 1;
                                                        sVar2 = -0x8000;
                                                        iVar3 = 0;
                                                        iVar8 = 0;
                                                }
                                                else
                                                {
                                                        sVar2 = CONCAT11(bStack_1d, uStack_1e) + 1;
                                                        iVar3 = 0;
                                                        iVar8 = 0;
                                                }
                                        }
                                        else
                                        {
                                                sVar2 = CONCAT11(bStack_1d, uStack_1e);
                                                iVar3 = CONCAT22(local_20, uStack_22) + 1;
                                        }
                                }
                                else
                                {
                                        iVar8 = CONCAT22(local_24, uStack_26) + 1;
                                        sVar2 = CONCAT11(bStack_1d, uStack_1e);
                                        iVar3 = CONCAT22(local_20, uStack_22);
                                }
                        }
                        local_24 = (short)((uint)iVar8 >> 0x10);
                        uStack_26 = (undefined2)iVar8;
                        local_20 = (undefined2)((uint)iVar3 >> 0x10);
                        uStack_22 = (undefined2)iVar3;
                        bStack_1d = (byte)((ushort)sVar2 >> 8);
                        uStack_1e = (undefined1)sVar2;
                        if (0x7ffe < (ushort)param_1) goto LAB_1000a35a;
                        uVar6 = (ushort)param_1 | uVar11;
                        *(undefined2*)piVar4 = uStack_26;
                        *(uint*)((int)piVar4 + 2) = CONCAT22(uStack_22, local_24);
                        *(uint*)((int)piVar4 + 6) = CONCAT13(bStack_1d, CONCAT12(uStack_1e, local_20));
                }
                *(ushort*)((int)piVar4 + 10) = uVar6;
        }
        else
        {
LAB_1000a35a:
                piVar4[1] = 0;
                *piVar4 = 0;
                piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
        }
        return;
}



void __cdecl FUN_1000a37a(int* param_1, uint param_2, int param_3)

{
        uint uVar1;
        uint uVar2;
        undefined** ppuVar3;
        undefined** ppuVar4;
        undefined2 local_10;
        undefined4 local_e;
        undefined2 uStack_a;
        undefined* puStack_8;

        ppuVar3 = &PTR_DAT_10016600;
        if (param_2 != 0)
        {
                if ((int)param_2 < 0)
                {
                        param_2 = -param_2;
                        ppuVar3 = (undefined**)0x10016760;
                }
                if (param_3 == 0)
                {
                        *(undefined2*)param_1 = 0;
                }
                while (param_2 != 0)
                {
                        ppuVar3 = ppuVar3 + 0x15;
                        uVar1 = (int)param_2 >> 3;
                        uVar2 = param_2 & 7;
                        param_2 = uVar1;
                        if (uVar2 != 0)
                        {
                                ppuVar4 = ppuVar3 + uVar2 * 3;
                                if (0x7fff < *(ushort*)(ppuVar3 + uVar2 * 3))
                                {
                                        local_10 = SUB42(*ppuVar4, 0);
                                        local_e._0_2_ = (undefined2)((uint)*ppuVar4 >> 0x10);
                                        local_e._2_2_ = SUB42(ppuVar4[1], 0);
                                        uStack_a = (undefined2)((uint)ppuVar4[1] >> 0x10);
                                        puStack_8 = ppuVar4[2];
                                        local_e = CONCAT22(local_e._2_2_, (undefined2)local_e) + -1;
                                        ppuVar4 = (undefined**)&local_10;
                                }
                                FUN_1000a15a(param_1, (int*)ppuVar4);
                        }
                }
        }
        return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint __thiscall FUN_1000a400(void* this, byte* param_1, byte* param_2)

{
        bool bVar1;
        int iVar2;
        byte bVar3;
        byte bVar4;
        byte bVar5;
        char cVar6;
        void* extraout_ECX;
        void* this_00;
        void* extraout_ECX_00;
        uint uVar8;
        uint uVar9;
        uint uVar7;

        iVar2 = _DAT_10016dbc;
        if (DAT_10016c5c == 0)
        {
                bVar5 = 0xff;
                do
                {
                        do
                        {
                                cVar6 = '\0';
                                if (bVar5 == 0) goto LAB_1000a44e;
                                bVar5 = *param_2;
                                param_2 = param_2 + 1;
                                bVar4 = *param_1;
                                param_1 = param_1 + 1;
                        }
                        while (bVar4 == bVar5);
                        bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
                        bVar4 = bVar4 + 0xbf;
                        bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
                }
                while (bVar5 == bVar3);
                cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000a44e:
                uVar7 = (uint)cVar6;
        }
        else
        {
                LOCK();
                _DAT_10016dbc = _DAT_10016dbc + 1;
                UNLOCK();
                bVar1 = 0 < DAT_10016db8;
                if (bVar1)
                {
                        LOCK();
                        UNLOCK();
                        _DAT_10016dbc = iVar2;
                        FUN_10006da3(0x13);
                        this = extraout_ECX;
                }
                uVar9 = (uint)bVar1;
                uVar7 = 0xff;
                uVar8 = 0;
                do
                {
                        do
                        {
                                if ((char)uVar7 == '\0') goto LAB_1000a4af;
                                bVar5 = *param_2;
                                uVar7 = CONCAT31((int3)(uVar7 >> 8), bVar5);
                                param_2 = param_2 + 1;
                                bVar4 = *param_1;
                                uVar8 = CONCAT31((int3)(uVar8 >> 8), bVar4);
                                param_1 = param_1 + 1;
                        }
                        while (bVar5 == bVar4);
                        uVar8 = FUN_10007c86(this, uVar8);
                        uVar7 = FUN_10007c86(this_00, uVar7);
                        this = extraout_ECX_00;
                }
                while ((byte)uVar8 == (byte)uVar7);
                uVar8 = (uint)((byte)uVar8 < (byte)uVar7);
                uVar7 = (1 - uVar8) - (uint)(uVar8 != 0);
LAB_1000a4af:
                if (uVar9 == 0)
                {
                        LOCK();
                        _DAT_10016dbc = _DAT_10016dbc + -1;
                        UNLOCK();
                }
                else
                {
                        FUN_10006e04(0x13);
                }
        }
        return uVar7;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __cdecl FUN_1000a4d0(byte* param_1, char* param_2, void* param_3)

{
        char cVar1;
        int iVar2;
        byte bVar3;
        ushort uVar4;
        uint uVar5;
        undefined4 uVar6;
        void* this;
        uint uVar7;
        bool bVar8;
        uint uVar9;

        iVar2 = _DAT_10016dbc;
        uVar6 = 0;
        if (param_3 != (void*)0x0)
        {
                if (DAT_10016c5c == 0)
                {
                        do
                        {
                                bVar3 = *param_1;
                                cVar1 = *param_2;
                                uVar4 = CONCAT11(bVar3, cVar1);
                                if (bVar3 == 0) break;
                                uVar4 = CONCAT11(bVar3, cVar1);
                                uVar7 = (uint)uVar4;
                                if (cVar1 == '\0') break;
                                param_1 = param_1 + 1;
                                param_2 = param_2 + 1;
                                if ((0x40 < bVar3) && (bVar3 < 0x5b))
                                {
                                        uVar7 = (uint)CONCAT11(bVar3 + 0x20, cVar1);
                                }
                                uVar4 = (ushort)uVar7;
                                bVar3 = (byte)uVar7;
                                if ((0x40 < bVar3) && (bVar3 < 0x5b))
                                {
                                        uVar4 = (ushort)CONCAT31((int3)(uVar7 >> 8), bVar3 + 0x20);
                                }
                                bVar3 = (byte)(uVar4 >> 8);
                                bVar8 = bVar3 < (byte)uVar4;
                                if (bVar3 != (byte)uVar4) goto LAB_1000a52f;
                                param_3 = (void*)((int)param_3 + -1);
                        }
                        while (param_3 != (void*)0x0);
                        uVar6 = 0;
                        bVar3 = (byte)(uVar4 >> 8);
                        bVar8 = bVar3 < (byte)uVar4;
                        if (bVar3 != (byte)uVar4)
                        {
LAB_1000a52f:
                                uVar6 = 0xffffffff;
                                if (!bVar8)
                                {
                                        uVar6 = 1;
                                }
                        }
                }
                else
                {
                        LOCK();
                        _DAT_10016dbc = _DAT_10016dbc + 1;
                        UNLOCK();
                        bVar8 = 0 < DAT_10016db8;
                        if (bVar8)
                        {
                                LOCK();
                                UNLOCK();
                                _DAT_10016dbc = iVar2;
                                FUN_10006da3(0x13);
                        }
                        uVar9 = (uint)bVar8;
                        uVar5 = 0;
                        uVar7 = 0;
                        do
                        {
                                uVar5 = CONCAT31((int3)(uVar5 >> 8), *param_1);
                                uVar7 = CONCAT31((int3)(uVar7 >> 8), *param_2);
                                if ((uVar5 == 0) || (uVar7 == 0)) break;
                                param_1 = param_1 + 1;
                                param_2 = param_2 + 1;
                                uVar7 = FUN_10007c86(param_3, uVar7);
                                uVar5 = FUN_10007c86(this, uVar5);
                                bVar8 = uVar5 < uVar7;
                                if (uVar5 != uVar7) goto LAB_1000a5a5;
                                param_3 = (void*)((int)param_3 + -1);
                        }
                        while (param_3 != (void*)0x0);
                        uVar6 = 0;
                        bVar8 = uVar5 < uVar7;
                        if (uVar5 != uVar7)
                        {
LAB_1000a5a5:
                                uVar6 = 0xffffffff;
                                if (!bVar8)
                                {
                                        uVar6 = 1;
                                }
                        }
                        if (uVar9 == 0)
                        {
                                LOCK();
                                _DAT_10016dbc = _DAT_10016dbc + -1;
                                UNLOCK();
                        }
                        else
                        {
                                FUN_10006e04(0x13);
                        }
                }
        }
        return uVar6;
}



void RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)

{
        // WARNING: Could not recover jumptable at 0x1000a704. Too many branches
        // WARNING: Treating indirect jump as call
        RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue);
        return;
}



