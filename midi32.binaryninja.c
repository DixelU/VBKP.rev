char sub_10001000(char arg1) __pure
{
        char result = arg1;

        for (int32_t i = 0; i < 8; i += 2)
        {
                char ecx_1 = i;
                int32_t edx_1 = 3 << ecx_1;
                uint8_t ebx_3 = (result & edx_1) >> ecx_1;
                edx_1 = ~edx_1;

                if (ebx_3 != 3)
                        result &= edx_1;
                else
                {
                        edx_1 &= result;
                        edx_1 |= 1 << ecx_1;
                        result = edx_1;
                }
        }

        return result;
}

char* __fastcall sub_10001035(char* arg1)
{
        *(arg1 + 0x1290) = 0;
        *(arg1 + 0x1292) = 0;
        arg1[0x1296] = 0;
        *(arg1 + 0x12a0) = 0;
        *(arg1 + 0x129e) = 0;
        sub_1000109e(arg1);
        return arg1;
}

char* __fastcall sub_10001064(char* arg1)
{
        sub_100036a0(&arg1[0x800], 0, 0x800);
        sub_100036a0(arg1, 0, 0x800);
        return sub_100036a0(&arg1[0x1060], 0xff, 0x10);
}

char* __fastcall sub_1000109e(char* arg1)
{
        *(arg1 + 0x1294) = 0x200;
        sub_100036a0(&arg1[0x1000], 0x64, 0x10);
        sub_100036a0(&arg1[0x1010], 0x40, 0x10);
        sub_100036a0(&arg1[0x1020], 0, 0x10);
        sub_100036a0(&arg1[0x1030], 0, 0x20);
        sub_100036a0(&arg1[0x1050], 0, 0x10);
        sub_100036a0(&arg1[0x1070], 0xff, 0x10);
        return sub_10001064(arg1);
}

int32_t __fastcall sub_10001119(void* arg1)
{
        *(arg1 + 0x129c) = 0x100;
        *(arg1 + 0x129e) = 0;
        *(arg1 + 0x1290) = 0;
        *(arg1 + 0x1292) = 0;
        *(arg1 + 0x129a) = 0x100;
        *(arg1 + 0x1298) = 0x100;
        return 0;
}

int32_t __thiscall sub_1000114c(void* arg1, int32_t arg2)
{
        int32_t result = arg2;
        int32_t eax_1 = result & 0xf0;
        void* edi_1 = result & 0xf;
        int32_t result_1;

        if (eax_1 == 0x80)
        {
                int32_t eax_37 = 1 << edi_1;

                if (!(eax_37 & *(arg1 + 0x1290)))
                {
                        uint32_t ecx_40;
                        ecx_40 = *(arg1 + 0x129e);

                        if (!ecx_40 || eax_37 & *(arg1 + 0x1294))
                                goto label_10001426;

                        int32_t eax_41 = (result >> 8 & 0x7f) + ecx_40;

                        if (!(eax_41 & 0x80))
                        {
                                *(&result + 1) = 0;
                                result |= eax_41 << 8;
label_10001426:
                                *(edi_1 + arg1 + 0x1060) = 0xff;
                                result_1 = result;
label_10001435:
                                int32_t edi_7 = edi_1 << 7;
                                char* esi_2 = arg1 + (result_1 >> 8 & 0x7f);
                                int32_t eax_44;
                                eax_44 = esi_2[edi_7];
                                esi_2[edi_7] = sub_10001000(eax_44);
                                return result;
                        }
                }
        }
        else if (eax_1 == 0x90)
        {
                int32_t eax_29 = 1 << edi_1;

                if (!(eax_29 & *(arg1 + 0x1290)))
                {
                        if (eax_29 & *(arg1 + 0x1292))
                                result =
                                (result & 0xff00ffff) | ((result >> 2 & 0x1f0000) + (result >> 3 & 0xf0000));

                        uint32_t ecx_29;
                        ecx_29 = *(arg1 + 0x129e);

                        if (!ecx_29 || eax_29 & *(arg1 + 0x1294))
                                goto label_100013a4;

                        int32_t eax_33 = (result >> 8 & 0x7f) + ecx_29;

                        if (!(eax_33 & 0x80))
                        {
                                *(&result + 1) = 0;
                                result |= eax_33 << 8;
label_100013a4:
                                *(edi_1 + arg1 + 0x1060) = 0xff;
                                result_1 = result;

                                if (!(result & 0x7f0000))
                                        goto label_10001435;

                                int32_t eax_36 = result_1 >> 8 & 0x7f;
                                *((edi_1 << 7) + eax_36 + arg1) = 0xff;
                                *(((edi_1 + 0x10) << 7) + eax_36 + arg1) = result >> 0x10 & 0x7f;
                                return result;
                        }
                }
        }
        else
        {
                if (eax_1 != 0xa0)
                {
                        if (eax_1 == 0xb0)
                        {
                                int32_t ecx_3 = result >> 8 & 0x7f;

                                if (!ecx_3)
                                {
                                        if (*(arg1 + 0x1296) == 0x43)
                                        {
                                                char ecx_22 = edi_1;

                                                if ((result & 0x7f0000) != 0x7f0000)
                                                        *(arg1 + 0x1294) &= ~(1 << ecx_22);
                                                else
                                                        *(arg1 + 0x1294) |= 1 << ecx_22;
                                        }

                                        int16_t ecx_23;
                                        *(&ecx_23 + 1) = result >> 0x10 & 0x7f;
                                        ecx_23 = *(arg1 + (edi_1 << 1) + 0x1030);
                                        *(arg1 + (edi_1 << 1) + 0x1030) = ecx_23;
                                }
                                else
                                {
                                        if (ecx_3 == 7)
                                        {
                                                *(edi_1 + arg1 + 0x1000) = result >> 0x10 & 0x7f;
                                                *(arg1 + 0x1298);
                                                int32_t ecx_19;
                                                ecx_19 = 0;
                                                return (result & 0xff00ffff) | ecx_19;
                                        }

                                        if (ecx_3 == 0xa)
                                                *(edi_1 + arg1 + 0x1010) = result >> 0x10 & 0x7f;
                                        else if (ecx_3 == 0x20)
                                                *(arg1 + (edi_1 << 1) + 0x1030) =
                                                (result >> 0x10 & 0x7f) | (*(arg1 + (edi_1 << 1) + 0x1030) & 0xff00);
                                        else if (ecx_3 == 0x78)
                                        {
label_10001202:
                                                *(edi_1 + arg1 + 0x1060) = 0xff;
                                                sub_100036a0(((edi_1 + 0x10) << 7) + arg1, 0, 0x80);
                                                sub_100036a0((edi_1 << 7) + arg1, 0, 0x80);
                                        }
                                        else if (ecx_3 == 0x79)
                                        {
                                                void* eax_10 = edi_1 + arg1;
                                                *(eax_10 + 0x1000) = 0x64;
                                                *(eax_10 + 0x1010) = 0x40;
                                        }
                                        else if (ecx_3 == 0x7b)
                                                goto label_10001202;
                                }
                        }
                        else if (eax_1 == 0xc0)
                        {
                                *(edi_1 + arg1 + 0x1070) = 0xff;
                                void* eax_7 = edi_1 + arg1;
                                *(eax_7 + 0x1020) = result >> 8 & 0x7f;
                                *(eax_7 + 0x1050) = 1;
                        }

                        return result;
                }

                int32_t eax_23 = 1 << edi_1;

                if (!(eax_23 & *(arg1 + 0x1290)))
                {
                        uint32_t ecx_25;
                        ecx_25 = *(arg1 + 0x129e);

                        if (!ecx_25 || eax_23 & *(arg1 + 0x1294))
                                return result;

                        int32_t eax_27 = (result >> 8 & 0x7f) + ecx_25;

                        if (!(eax_27 & 0x80))
                        {
                                *(&result + 1) = 0;
                                return result | eax_27 << 8;
                        }
                }
        }
        return 0;
}

int32_t __thiscall sub_10001451(char* arg1, int32_t* arg2)
{
        char* edx = arg1;

        if (arg2[1] >= 2)
        {
                void* eax_1 = *arg2;

                if (*eax_1 == 0xf0)
                {
                        arg1 = *(eax_1 + 1);

                        if (arg1 < 0x7e)
                                edx[0x1296] = arg1;

                        arg1 = *(eax_1 + 1);

                        if (arg1 == 0x7e && *(eax_1 + 2) == 0x7f && *(eax_1 + 3) == 9 && *(eax_1 + 4) == 1)
                        {
                                edx[0x1296] = arg1;
                                sub_1000109e(edx);
                        }
                        else if (arg1 == 0x41 && *(eax_1 + 2) == 0x10 && *(eax_1 + 3) == 0x42
                                && *(eax_1 + 4) == 0x12)
                        {
                                arg1 = *(eax_1 + 6);
                                uint32_t esi_5 = (((*(eax_1 + 5) << 8) + arg1) << 8) + *(eax_1 + 7);
                                arg1 &= 0xf;

                                if (!arg1)
                                        arg1 = 9;
                                else if (arg1 < 0xa)
                                        arg1 -= 1;

                                int32_t esi_6 = esi_5 & 0xfff0ff;

                                if (esi_6 == 0x40007f)
                                        sub_1000109e(edx);
                                else if (esi_6 == 0x401000)
                                {
                                        uint32_t esi_10 = arg1;
                                        arg1 = *(eax_1 + 9);
                                        void* edi_3 = &edx[esi_10];
                                        *(edi_3 + 0x1020) = arg1;
                                        int16_t ecx_2;
                                        *(&ecx_2 + 1) = *(eax_1 + 8);
                                        *(edx + (esi_10 << 1) + 0x1030) = ecx_2;
                                        *(edi_3 + 0x1070) = 0xff;
                                }
                                else if (esi_6 == 0x401015)
                                {
                                        uint32_t ecx_1 = arg1;

                                        if (!*(eax_1 + 8))
                                                *(edx + 0x1294) &= ~(1 << ecx_1);
                                        else
                                                *(edx + 0x1294) |= 1 << ecx_1;

                                        edx[ecx_1 + 0x1070] = 0xff;
                                }
                        }
                        else if (arg1 == 0x43)
                        {
                                void* edx_1;

                                if (*(eax_1 + 3) == 0x4c && *(eax_1 + 4) == 8)
                                {
                                        uint32_t esi_11 = *(eax_1 + 6);
                                        arg1 = *(eax_1 + 5);

                                        if (esi_11 == 1)
                                        {
                                                uint32_t edi_4 = arg1;
                                                int16_t ecx_6;
                                                *(&ecx_6 + 1) = *(eax_1 + 7);
                                                ecx_6 = edx[(edi_4 << 1) + 0x1030];
                                                *(edx + (edi_4 << 1) + 0x1030) = ecx_6;
                                                char ecx_7 = edi_4;

                                                if (*(eax_1 + 7) != 0x7f)
                                                        *(edx + 0x1294) &= ~(1 << ecx_7);
                                                else
                                                        *(edx + 0x1294) |= 1 << ecx_7;
                                        }
                                        else if (esi_11 == 2)
                                        {
                                                int16_t ecx_5;
                                                ecx_5 = *(eax_1 + 7);
                                                *(&ecx_5 + 1) = edx[(arg1 << 1) + 0x1031];
                                                *(edx + (arg1 << 1) + 0x1030) = ecx_5;
                                        }
                                        else if (esi_11 == 3)
                                        {
                                                eax_1 = *(eax_1 + 7);
                                                edx_1 = &edx[arg1];
                                                *(edx_1 + 0x1020) = eax_1;
                                                *(edx_1 + 0x1070) = 0xff;
                                        }
                                }
                                else if (arg1 == 0x43 && *(eax_1 + 3) == 0x4c && !*(eax_1 + 4)
                                        && *(eax_1 + 5) == 0x29 && *(eax_1 + 6) == 8)
                                {
                                        uint32_t esi_16 = *(eax_1 + 7);
                                        int16_t ecx_8;
                                        *(&ecx_8 + 1) = *(eax_1 + 0xa);
                                        ecx_8 = *(eax_1 + 0xb);
                                        *(edx + (esi_16 << 1) + 0x1030) = ecx_8;
                                        char ecx_9 = esi_16;

                                        if (*(eax_1 + 0xa) != 0x7f)
                                                *(edx + 0x1294) &= ~(1 << ecx_9);
                                        else
                                                *(edx + 0x1294) |= 1 << ecx_9;

                                        eax_1 = *(eax_1 + 0xc);
                                        edx_1 = &edx[esi_16];
                                        *(edx_1 + 0x1020) = eax_1;
                                        *(edx_1 + 0x1070) = 0xff;
                                }
                        }
                }
        }

        return 1;
}

int16_t* __thiscall sub_10001662(void* arg1, int16_t arg2)
{
        void* var_8 = arg1;
        int32_t ebx;
        ebx = arg2;
        void* esi = arg1;
        arg1 = *(esi + 0x1290);
        int16_t* result = esi + 0x1290;
        uint32_t i = 0;
        bool cond : 0 = !*(esi + 0x12a0);
        uint16_t var_8_1 = arg1;
        *result = ebx;

        if (!cond:0)
        {
                do
                {
                        if (ebx & 1 && !(var_8_1 & 1))
                        {
                                uint32_t eax;
                                eax = i | 0x7bb0;
                                sub_10002251(*(esi + 0x12a0), eax);
                                uint32_t eax_1;
                                eax_1 = i | 0x78b0;
                                result = sub_10002251(*(esi + 0x12a0), eax_1);
                        }

                        var_8_1 u >>= 1;
                        i += 1;
                        ebx u >>= 1;
                }
                while (i < 0x10);
        }

        return result;
}

int16_t* __thiscall sub_100016cf(void* arg1, int16_t arg2)
{
        void* var_8 = arg1;
        int32_t ebx;
        ebx = arg2;
        void* esi = arg1;
        arg1 = *(esi + 0x1292);
        int16_t* result = esi + 0x1292;
        uint32_t i = 0;
        bool cond : 0 = !*(esi + 0x12a0);
        uint16_t var_8_1 = arg1;
        *result = ebx;

        if (!cond:0)
        {
                do
                {
                        if (!(ebx & 1) || var_8_1 & 1)
                                *(i + esi + 0x1060) = 0xff;
                        else
                        {
                                uint32_t eax;
                                eax = i | 0x7bb0;
                                sub_10002251(*(esi + 0x12a0), eax);
                                uint32_t eax_1;
                                eax_1 = i | 0x78b0;
                                result = sub_10002251(*(esi + 0x12a0), eax_1);
                        }

                        var_8_1 u >>= 1;
                        i += 1;
                        ebx u >>= 1;
                }
                while (i < 0x10);
        }

        return result;
}

int32_t __thiscall sub_10001746(void* arg1, int16_t arg2, int16_t arg3)
{
        void* esi = arg1;
        arg1 = *(esi + 0x1298);
        *(esi + (arg2 << 1) + 0x129a) = arg3;
        int16_t result = (*(esi + 0x129c) * *(esi + 0x129a)) >> 8 & 0x1f0;
        *(esi + 0x1298) = result;

        if (result != arg1)
        {
                int32_t i = 0;

                if (*(esi + 0x12a0))
                {
                        do
                        {
                                uint32_t eax_5;
                                eax_5 = (*(esi + i + 0x1000) << 0x10 | i) | 0x7b0;
                                result = sub_10002251(*(esi + 0x12a0), eax_5);
                                i += 1;
                        }
                        while (i < 0x10);
                }
        }

        return result;
}

int16_t* __thiscall sub_100017ba(void* arg1, int16_t arg2)
{
        void* esi = arg1;
        arg1 = arg2;
        int16_t* result = esi + 0x129e;

        if (*(esi + 0x129e) != arg1)
        {
                uint32_t i = 0;
                *result = arg1;

                if (*(esi + 0x12a0))
                {
                        uint32_t ebx_1 = *(esi + 0x1294);

                        do
                        {
                                if (!(ebx_1 & 1))
                                {
                                        uint32_t eax;
                                        eax = i | 0x7bb0;
                                        sub_10002251(*(esi + 0x12a0), eax);
                                        uint32_t eax_1;
                                        eax_1 = i | 0x78b0;
                                        result = sub_10002251(*(esi + 0x12a0), eax_1);
                                }

                                i += 1;
                                ebx_1 s >>= 1;
                        }
                        while (i < 0x10);
                }
        }

        return result;
}

int32_t __thiscall sub_1000181e(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
        char ebx = arg3;
        char* esi = (arg2 << 7) + arg1;
        int32_t eax_2 = 3 << (ebx * 2);
        char var_5 = 1 << ebx;
        int32_t i_1 = 0x80;
        *(arg2 + arg1 + 0x1060) &= ~var_5;
        char* edx_2 = arg4 - esi;
        char* var_14 = edx_2;
        int32_t i;

        do
        {
                char ecx_3 = arg3 * 2;
                char ebx_3 = (*esi & eax_2) >> ecx_3;

                if (!ebx_3)
                        *(edx_2 + esi) &= ebx_3;
                else if (ebx_3 == 2)
                        *(edx_2 + esi) = 3;
                else if (ebx_3 == 3)
                {
                        *(edx_2 + esi) = ebx_3;
                        edx_2 = eax_2;
                        edx_2 = ~edx_2;
                        edx_2 &= *esi;
                        edx_2 |= (ebx_3 - 1) << ecx_3;
                        *esi = edx_2;
                        edx_2 = var_14;
                }
                else
                {
                        int32_t ecx_6;

                        if (*(arg1 + ((arg3 + (arg2 << 2) + 0x464) << 2)) <= 0xc8)
                        {
                                ecx_6 = eax_2;
                                *(edx_2 + esi) = 3;
                                ecx_6 = ~ecx_6;
                                *esi &= ecx_6;
                                ecx_6 = var_5;
                                *(arg2 + arg1 + 0x1060) |= ecx_6;
                        }
                        else
                        {
                                *(edx_2 + esi) = 0;
                                ecx_6 = eax_2;
                                ecx_6 = ~ecx_6;
                                *esi &= ecx_6;
                        }
                }

                esi = &esi[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        return arg4;
}

char* __fastcall sub_100018ed(void* const arg1)
{
        char* result = arg1 + 0x800;
        char* esi_1 = arg1 - result;
        int32_t i_1 = 0x800;
        int32_t i;

        do
        {
                arg1 = *result;

                if (arg1)
                {
                        if ((*(esi_1 + result) & 0xc0) < 0x80)
                        {
                                if (arg1 <= 0x10)
                                        arg1 = nullptr;
                                else
                                        arg1 = arg1 - 0x10;
                        }
                        else if (arg1 <= 9)
                                arg1 = 1;
                        else
                                arg1 = arg1 - 8;

                        *result = arg1;
                }

                result = &result[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        return result;
}

char __thiscall sub_10001939(int32_t arg1, char arg2)
{
        int32_t esi = arg2;
        void* edi = esi + arg1;

        if (!*(esi + arg1 + 0x1080))
        {
                char result = sub_100019b3(arg1, esi, 3);

                if (!result)
                        return result;
        }

        uint32_t edx_1 = 0;
        char* eax_3 = ((esi + 0x10) << 7) + arg1;
        int32_t i_1 = 0x80;
        int32_t i;

        do
        {
                uint32_t ecx = *eax_3;

                if (ecx > edx_1)
                        edx_1 = ecx;

                eax_3 = &eax_3[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        int32_t ecx_2 = *(edi + 0x1000) * edx_1;
        char temp0_1 = ecx_2 * 0xff / 0x3f01;
        *(edi + 0x1080) = temp0_1;

        if (ecx_2 && !temp0_1)
                *(edi + 0x1080) = 1;

        return *(edi + 0x1080);
}

uint32_t __thiscall sub_100019b3(int32_t arg1, uint32_t arg2, int32_t arg3)
{
        uint32_t result;

        if (arg3 <= 3)
        {
                char ebx_2 = 1 << arg3 & *(arg2 + arg1 + 0x1060);
                *(arg2 + arg1 + 0x1060) &= ~(1 << arg3);
                uint32_t eax_1 = timeGetTime();
                *(arg1 + ((arg3 + (arg2 << 2) + 0x464) << 2)) =
                        eax_1 - *(arg1 + ((arg3 + (arg2 << 2) + 0x424) << 2));
                *(arg1 + ((arg3 + (arg2 << 2) + 0x424) << 2)) = eax_1;
                result = ebx_2;
        }
        else
                result = 0;

        return result;
}

int32_t __thiscall sub_10001a23(int32_t arg1, int32_t arg2, char arg3)
{
        int32_t ebx;
        ebx = *(arg2 + arg1 + 0x1070);
        int32_t result = 1 << arg3 & ebx;
        ebx = 1;
        ebx = 1 << arg3;
        ebx = ~ebx;
        ebx &= *(arg2 + arg1 + 0x1070);
        *(arg2 + arg1 + 0x1070) = ebx;
        return result;
}

int32_t sub_10001a56(char* arg1, char arg2, int32_t arg3)
{
        char* eax = arg1;

        while (*(eax + 8))
        {
                if (*eax == arg2 && *(eax + 4) == arg3)
                        return *(eax + 8);

                eax = &eax[0xc];
        }

        return 0;
}

char* __thiscall sub_10001a85(void* arg1, void* arg2, int16_t* arg3)
{
        void* esi = arg1;
        char* result = nullptr;
        arg1 = *(arg2 + esi + 0x1020);
        void* ebx = arg2 + esi;
        char var_c = arg1;
        int16_t* ecx;
        ecx = *(esi + (arg2 << 1) + 0x1030);
        int16_t var_8 = ecx;

        while (true)
        {
                if (var_c < 0x80)
                {
                        char* var_28_1;
                        char var_24_1;
                        uint32_t var_20_1;

                        if (!(1 << arg2 & *(esi + 0x1294)))
                        {
                                uint32_t edi_1 = var_8;
                                result = sub_10001a56(0x1000d030, var_c, edi_1);

                                if (*(esi + 0x1296) != 0x43)
                                {
                                        if (!result)
                                        {
                                                result = sub_10001a56(&data_1000d640, var_c, edi_1);

                                                if (!result)
                                                {
                                                        var_20_1 = edi_1;
                                                        var_24_1 = var_c;
                                                        var_28_1 = &data_1000e9e8;
                                                        goto label_10001b4b;
                                                }
                                        }
                                }
                                else if (!result)
                                {
                                        result = sub_10001a56(&data_1000e9e8, var_c, edi_1);

                                        if (!result)
                                        {
                                                var_20_1 = edi_1;
                                                var_24_1 = var_c;
                                                var_28_1 = &data_1000d640;
                                                goto label_10001b4b;
                                        }
                                }
                        }
                        else
                        {
                                var_20_1 = var_8;
                                var_24_1 = var_c;
                                var_28_1 = &data_1000fd80;
label_10001b4b:
                                result = sub_10001a56(var_28_1, var_24_1, var_20_1);

                                if (!result)
                                {
                                        if (var_8 == result)
                                        {
                                                if (!var_8)
                                                        break;

                                                var_8 = 0;
                                                continue;
                                        }
                                        else
                                        {
                                                var_8 &= 0xff00;
                                                continue;
                                        }
                                }
                        }
                }

                if (*(ebx + 0x1050))
                {
                        int16_t* ecx_5;
                        ecx_5 = *(esi + (arg2 << 1) + 0x1030);

                        if (var_8 != ecx_5)
                        {
                                ecx_5 &= 0xff00;

                                if (var_8 != ecx_5 || *(esi + 0x1296) != 0x41)
                                {
                                        int16_t ecx_7;
                                        ecx_7 = *(esi + 0x1296) != 0x7e;
                                        *arg3 = ecx_7 + 1;
                                }
                                else
                                        *arg3 = 1;
                        }
                        else
                                *arg3 = 1;
                }
                else
                        *arg3 = 0;

                return result;
        }

        result = *(ebx + 0x1050);
        char temp1_1 = result;
        result = -(result);
        *arg3 = (result - result) & 2;

        if (!(1 << arg2 & *(esi + 0x1294)))
                return "(unknown)";

        return "(unknown drum)";
}

int32_t* __fastcall sub_10001c02(int32_t* arg1)
{
        arg1[1] = 0;
        *arg1 = 0;
        return arg1;
}

void __fastcall sub_10001c0c(int32_t* arg1)
{
        int32_t* i_1 = *arg1;

        if (!i_1)
                return;

        int32_t* i;

        do
        {
                i = i_1[3];
                sub_100036f8(i_1[2]);
                sub_100036f8(i_1);
                i_1 = i;
        }
        while (i);
}

void __thiscall sub_10001c30(int16_t** arg1, void* arg2, int32_t arg3)
{
        if (*(arg2 + 0x1c) != 0xff || *(arg2 + 0x1d) > 0xa)
                return;

        int16_t* esi_1 = sub_10003703(0x10);
        int16_t* eax_1;
        eax_1 = *(arg2 + 0x18);
        *esi_1 = eax_1;
        eax_1 = *(arg2 + 0x1d);
        *(esi_1 + 0xc) = 0;
        esi_1[1] = eax_1;
        *(esi_1 + 4) = arg3;
        char* eax_5 = sub_10003703(*(arg2 + 0x14) + 1);
        *(esi_1 + 8) = eax_5;
        sub_100025e8(arg2, eax_5);
        (*(esi_1 + 8))[*(arg2 + 0x14)] = 0;
        void* eax = arg1[1];

        if (!eax)
                *arg1 = esi_1;
        else
                *(eax + 0xc) = esi_1;

        arg1[1] = esi_1;
}

int16_t* __thiscall sub_10001c9e(int32_t* arg1, int32_t* arg2, int32_t* arg3, char* arg4, int16_t* arg5)
{
        void* eax = *arg2;
        int16_t* result;

        if (eax)
                result = *(eax + 0xc);
        else
                result = *arg1;

        if (!result)
                return result;

        *arg2 = result;
        *arg3 = *(result + 4);
        int32_t ecx;
        ecx = result[1];
        *arg4 = ecx;
        ecx = *result;
        *arg5 = ecx;
        return *(result + 8);
}

int32_t* CreateMidiPlayer(void* arg1, int32_t arg2)
{
        int32_t* eax = sub_10003703(0x288);

        if (!eax)
                return 0;

        return sub_10002a51(eax, arg1, arg2);
}

void DeleteMidiPlayer(int32_t* arg1)
{
        if (arg1)
        {
                sub_10002af7(arg1);
                sub_100036f8(arg1);
        }
}

int32_t MidiPlayerSetDevice(int32_t* arg1, void* arg2)
{
        return sub_100031ca(arg1, arg2);
}

int32_t MidiPlayerReset(void* arg1)
{
        /* tailcall */
        return sub_10002b65(arg1);
}

int32_t MidiPlayerStart(int32_t* arg1)
{
        /* tailcall */
        return sub_10003280(arg1);
}

int32_t MidiPlayerStop(void* arg1)
{
        /* tailcall */
        return sub_100032fb(arg1);
}

void* MidiPlayerSetup(void* arg1, int32_t arg2, int32_t arg3)
{
        *(arg1 + 0x58) = arg2;
        *(arg1 + 0x60) = arg3;
        return arg1;
}

uint32_t MidiPlayerSetPosition(int32_t* arg1, int32_t arg2)
{
        return sub_10003323(arg1, arg2);
}

int32_t MidiPlayerSetSpeedFactor(void* arg1, int32_t arg2)
{
        return sub_100033bd(arg1, arg2);
}

int32_t MidiPlayerGetSpeedFactor(void* arg1)
{
        return *(arg1 + 0x44);
}

int32_t MidiPlayerGetTempo(void* arg1)
{
        /* tailcall */
        return sub_10003409(arg1);
}

int32_t MidiPlayerGetLength(void* arg1)
{
        /* tailcall */
        return sub_1000342c(arg1);
}

int32_t MidiPlayerGetPosition(void* arg1)
{
        /* tailcall */
        return sub_10003457(arg1);
}

int32_t MidiPlayerGetRealPosition(void* arg1)
{
        /* tailcall */
        return sub_10003495(arg1);
}

int32_t MidiPlayerIsPlaying(void* arg1)
{
        /* tailcall */
        return sub_100034c1(arg1);
}

int16_t* MidiPlayerGetFileStatus(int16_t* arg1)
{
        int16_t* result;
        result = *arg1;
        return result;
}

int16_t* MidiPlayerGetNextLyric(void* arg1, int32_t* arg2, int32_t* arg3, char* arg4, int16_t* arg5)
{
        return sub_10001c9e(arg1 + 4, arg2, arg3, arg4, arg5);
}

int32_t* CreateMidiOutDev(uint32_t arg1)
{
        int32_t* eax = sub_10003703(0x60);

        if (!eax)
                return 0;

        return sub_10001f7f(eax, arg1);
}

void DeleteMidiOutDev(int32_t* arg1)
{
        if (arg1)
        {
                sub_10001fdf(arg1);
                sub_100036f8(arg1);
        }
}

int32_t MidiOutDevClose(void* arg1)
{
        /* tailcall */
        return sub_1000201f(arg1);
}

uint32_t MidiOutDevSetup(void* arg1, int16_t arg2, PSTR arg3, int32_t arg4, int16_t arg5)
{
        sub_10002036(arg1, arg2, arg3);
        *(arg1 + 0x4c) = arg4;
        uint32_t result = arg5;
        *(arg1 + 0x58) = result;
        return result;
}

void* MidiOutDevSetFilter(void* arg1, void* arg2)
{
        *(arg1 + 0x5c) = arg2;
        *(arg2 + 0x12a0) = arg1;
        return arg2;
}

int32_t MidiOutDevReset(int32_t* arg1)
{
        /* tailcall */
        return sub_10002177(arg1);
}

int32_t MidiOutDevAllNotesOff(void* arg1)
{
        /* tailcall */
        return sub_10002214(arg1);
}

int32_t MidiOutDevGetID(int32_t* arg1)
{
        return *arg1;
}

int32_t MidiOutDevGetErrNum(void* arg1)
{
        return *(arg1 + 0x3c);
}

char* CreateMidiFilter()
{
        char* eax = sub_10003703(0x12a4);

        if (!eax)
                return 0;

        return sub_10001035(eax);
}

struct _EXCEPTION_REGISTRATION_RECORD* DeleteMidiFilter(int32_t* arg1)
{
        return sub_100036f8(arg1);
}

int32_t MidiFilterReset(char* arg1)
{
        /* tailcall */
        return sub_1000109e(arg1);
}

int32_t MidiFilterResetUserParameters(void* arg1)
{
        /* tailcall */
        return sub_10001119(arg1);
}

int16_t* MidiFilterSetChannelMute(void* arg1, int16_t arg2)
{
        return sub_10001662(arg1, arg2);
}

void* MidiFilterGetChannelMute(void* arg1)
{
        void* result;
        result = *(arg1 + 0x1290);
        return result;
}

int16_t* MidiFilterSetChannelReduce(void* arg1, int16_t arg2)
{
        return sub_100016cf(arg1, arg2);
}

void* MidiFilterGetChannelReduce(void* arg1)
{
        void* result;
        result = *(arg1 + 0x1292);
        return result;
}

int32_t MidiFilterSetMainVolume(void* arg1, int16_t arg2, int16_t arg3)
{
        return sub_10001746(arg1, arg2, arg3);
}

int32_t MidiFilterGetMainVolume(int32_t arg1, int16_t arg2)
{
        int32_t result;
        result = *(arg1 + (arg2 << 1) + 0x129a);
        return result;
}

int16_t* MidiFilterSetTranspose(void* arg1, int16_t arg2)
{
        return sub_100017ba(arg1, arg2);
}

void* MidiFilterGetTranspose(void* arg1)
{
        void* result;
        result = *(arg1 + 0x129e);
        return result;
}

int32_t MidiFilterTimerProc(void* arg1)
{
        /* tailcall */
        return sub_100018ed(arg1);
}

int32_t MidiFilterMeter(int32_t arg1, char arg2)
{
        return sub_10001939(arg1, arg2);
}

int32_t MidiFilterGetKeys(int32_t arg1, int16_t arg2, int16_t arg3, int32_t arg4)
{
        return sub_1000181e(arg1, arg2, arg3, arg4);
}

uint32_t MidiFilterKeysChanged(int32_t arg1, int16_t arg2, int16_t arg3)
{
        return sub_100019b3(arg1, arg2, arg3);
}

int32_t MidiFilterControllerChanged(int32_t arg1, int16_t arg2, char arg3)
{
        return sub_10001a23(arg1, arg2, arg3);
}

char* MidiFilterGetPatch(void* arg1, int16_t arg2, int16_t* arg3)
{
        return sub_10001a85(arg1, arg2, arg3);
}

void* MidiFilterDrumMap(void* arg1)
{
        void* result;
        result = *(arg1 + 0x1294);
        return result;
}

int32_t* __thiscall sub_10001f7f(int32_t* arg1, uint32_t arg2)
{
        *arg1 = arg2;
        arg1[0x15] = 0;
        arg1[0x13] = 1;
        arg1[0x14] = 0;
        arg1[0x17] = 0;
        arg1[0x11] = 0;
        arg1[0x16] = 0;
        arg1[0x10] = 0;
        midiOutGetDevCapsA(arg2, &arg1[2], 0x34);
        uint32_t eax_1 = midiOutOpen(&arg1[1], *arg1, sub_1000242a, arg1, CALLBACK_FUNCTION);
        arg1[0xf] = eax_1;

        if (!eax_1)
                sub_10002036(arg1, nullptr, nullptr);

        return arg1;
}

int32_t* __fastcall sub_10001fdf(void* arg1)
{
        void* eax = *(arg1 + 0x5c);

        if (eax)
                *(eax + 0x12a0) = 0;

        int32_t* result = *(arg1 + 0x54);

        if (result)
        {
                if (*(arg1 + 0x48) == 4)
                        sub_100036f8(*result);

                result = sub_100036f8(*(arg1 + 0x54));
        }

        if (*(arg1 + 0x3c))
                return result;

        return midiOutClose(*(arg1 + 4));
}

void __fastcall sub_1000201f(void* arg1)
{
        if (*(arg1 + 0x3c))
                return;

        HMIDIOUT hmo = *(arg1 + 4);
        *(arg1 + 0x3c) = 1;
        midiOutClose(hmo);
}

int32_t* __thiscall sub_10002036(void* arg1, int32_t* arg2, PSTR arg3)
{
        int32_t* eax = *(arg1 + 0x54);

        if (eax)
        {
                if (*(arg1 + 0x48) == 4)
                        sub_100036f8(*eax);

                sub_100036f8(*(arg1 + 0x54));
                *(arg1 + 0x54) = 0;
        }

        *(arg1 + 0x48) = arg2;
        int32_t* result;

        if (!arg2)
        {
                void* eax_18 = sub_10003703(0x40);
                *(arg1 + 0x54) = eax_18;
                *(eax_18 + 8) = 6;
                *(*(arg1 + 0x54) + 4) = 6;
                **(arg1 + 0x54) = 0x10013a24;
                result = *(arg1 + 0x54);
                result[4] = 0;
        }
        else if (arg2 == 1)
        {
                void* eax_15 = sub_10003703(0x40);
                *(arg1 + 0x54) = eax_15;
                *(eax_15 + 8) = 0xb;
                *(*(arg1 + 0x54) + 4) = 0xb;
                **(arg1 + 0x54) = 0x10013a2c;
                result = *(arg1 + 0x54);
                result[4] = 0;
        }
        else if (arg2 == 2)
        {
                void* eax_12 = sub_10003703(0x40);
                *(arg1 + 0x54) = eax_12;
                *(eax_12 + 8) = 9;
                *(*(arg1 + 0x54) + 4) = 9;
                **(arg1 + 0x54) = 0x10013a38;
                result = *(arg1 + 0x54);
                result[4] = 0;
        }
        else
        {
                result = arg2 - 4;

                if (arg2 == 4)
                {
                        result = sub_10003b12(arg3, "rb");

                        if (result)
                        {
                                sub_10003a28(result, nullptr, FILE_END);
                                void* edi_2 = sub_100038a5(result);
                                sub_10003a28(result, nullptr, FILE_BEGIN);

                                if (edi_2 < 0)
                                        edi_2 = nullptr;

                                void* eax_7 = sub_10003703(0x40);
                                *(arg1 + 0x54) = eax_7;
                                *(eax_7 + 8) = edi_2;
                                *(*(arg1 + 0x54) + 4) = edi_2;
                                *(*(arg1 + 0x54) + 0x10) = 0;
                                **(arg1 + 0x54) = sub_10003703(edi_2);
                                sub_1000378e(**(arg1 + 0x54), edi_2, 1, result);
                                return sub_10003711(result);
                        }
                }
        }

        return result;
}

void __fastcall sub_10002177(int32_t* arg1)
{
        if (arg1[0xf])
                return;

        sub_10002214(arg1);

        if (arg1[0x12] == 3)
        {
                while (arg1[0x11] > 0)
                        /* nop */

                        arg1[0x11] += 1;

                if (!arg1[0xf])
                        midiOutClose(arg1[1]);

                arg1[0xf] = midiOutOpen(&arg1[1], *arg1, sub_1000242a, arg1, CALLBACK_FUNCTION);
                arg1[0x11] -= 1;
                goto label_10002205;
        }

        char* pmh = arg1[0x15];

        if (!pmh)
                return;

        while (arg1[0x11] > 0)
                /* nop */

                midiOutPrepareHeader(arg1[1], pmh, 0x40);
        sub_100022d1(arg1, arg1[0x15], 0x40);

        while (arg1[0x11] > 0)
                /* nop */

                midiOutUnprepareHeader(arg1[1], arg1[0x15], 0x40);
label_10002205:
        char* ecx_1 = arg1[0x17];

        if (ecx_1)
                sub_1000109e(ecx_1);
}

void __fastcall sub_10002214(void* arg1)
{
        if (*(arg1 + 0x3c))
                return;

        for (uint32_t i = 0; i < 0x10; i += 1)
        {
                uint32_t eax_1;
                eax_1 = i | 0x7bb0;
                sub_10002251(arg1, eax_1);
        }

        for (uint32_t i_1 = 0; i_1 < 0x10; i_1 += 1)
        {
                uint32_t eax_2;
                eax_2 = i_1 | 0x78b0;
                sub_10002251(arg1, eax_2);
        }

        *(arg1 + 0x50) = 0;
}

uint32_t __thiscall sub_10002251(void* arg1, uint32_t arg2)
{
        if (*(arg1 + 0x3c))
                return 1;

        while (*(arg1 + 0x44) > 0)
                /* nop */

                void* ecx = *(arg1 + 0x5c);
        uint32_t dwMsg;

        if (!ecx || *(arg1 + 0x40))
                dwMsg = arg2;
        else
        {
                *(arg1 + 0x40) = 1;
                dwMsg = sub_1000114c(ecx, arg2);
                *(arg1 + 0x40) = 0;
        }

        if (!dwMsg)
                return 0;

        *(arg1 + 0x44) += 1;

        if (*(arg1 + 0x4c) && dwMsg >= 0x80)
        {
                if (dwMsg != *(arg1 + 0x50))
                {
                        char ecx_3;

                        ecx_3 = dwMsg >= 0xf0 ? 0 : dwMsg;

                        *(arg1 + 0x50) = ecx_3;
                }
                else
                        dwMsg u >>= 8;
        }

        uint32_t result = midiOutShortMsg(*(arg1 + 4), dwMsg);
        *(arg1 + 0x44) -= 1;
        return result;
}

uint32_t __thiscall sub_100022d1(uint32_t arg1, int32_t* arg2, uint32_t arg3)
{
        if (*(arg1 + 0x3c))
                return 1;

        while (*(arg1 + 0x44) > 0)
                /* nop */

                char* ecx = *(arg1 + 0x5c);

        if (ecx)
                sub_10001451(ecx, arg2);

        *(arg1 + 0x44) += 1;
        uint32_t uDelay = *(arg1 + 0x58);
        *(arg1 + 0x50) = 0;

        if (uDelay && timeSetEvent(uDelay, 2, sub_10002442, arg1, 0))
                *(arg1 + 0x44) += 1;

        return midiOutLongMsg(*(arg1 + 4), arg2, arg3);
}

uint32_t __thiscall sub_1000233c(void* arg1, uint32_t arg2, char* arg3)
{
        int32_t esi;
        int32_t var_108 = esi;
        void pwpa;
        int16_t* eax = &pwpa;
        int32_t i_1 = 0x80;
        int32_t i;

        do
        {
                esi = *(arg3 - &pwpa + eax);
                esi = ~esi;
                *eax = esi;
                eax = &eax[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        midiOutCachePatches(*(arg1 + 4), arg2, &pwpa, 4);
        sub_10003b30(&pwpa, arg3, 0x100);
        return midiOutCachePatches(*(arg1 + 4), arg2, &pwpa, 2);
}

uint32_t __thiscall sub_100023b3(void* arg1, uint32_t arg2, char* arg3)
{
        int32_t esi;
        int32_t var_108 = esi;
        void pwkya;
        int16_t* eax = &pwkya;
        int32_t i_1 = 0x80;
        int32_t i;

        do
        {
                esi = *(arg3 - &pwkya + eax);
                esi = ~esi;
                *eax = esi;
                eax = &eax[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        midiOutCacheDrumPatches(*(arg1 + 4), arg2, &pwkya, 4);
        sub_10003b30(&pwkya, arg3, 0x100);
        return midiOutCacheDrumPatches(*(arg1 + 4), arg2, &pwkya, 2);
}

void __stdcall sub_1000242a(int32_t arg1, void* arg2)
{
        if (arg1 == 0x3c9)
                *(arg2 + 0x44) -= 1;
}

void* __stdcall sub_10002442(void* arg1)
{
        *(arg1 + 0x44) -= 1;
        return arg1;
}

void __stdcall sub_10002450(void* arg1)
{
        if (!data_10013aa8)
                sub_10002fec(arg1);
}

int32_t* __thiscall sub_10002465(int32_t* arg1, void* arg2, int32_t arg3)
{
        arg1[3] = 0;
        arg1[6] = arg3;
        sub_10002482(arg1, arg2);
        return arg1;
}

int32_t __thiscall sub_10002482(int32_t* arg1, void* arg2)
{
        *arg1 = arg2;
        arg1[1] = *(arg2 + 4);
        arg1[2] = 0;
        arg1[5] = 0;
        arg1[4] = 0;
        arg1[8] = 0;
        return sub_100024c2(arg1);
}

int32_t __fastcall sub_100024a4(void* arg1)
{
        int32_t result = 0;
        uint32_t ebx_1;

        do
        {
                char* edx_1 = *(arg1 + 4);
                ebx_1 = *edx_1;
                *(arg1 + 4) = &edx_1[1];
                result = result << 7 | (ebx_1 & 0x7f);
        }
        while (ebx_1 & 0x80);
        return result;
}

int32_t __fastcall sub_100024c2(int32_t* arg1)
{
        if (!arg1[8])
        {
                int32_t* ecx = *arg1;
                arg1[1] += arg1[5];

                if (arg1[1] < *ecx)
                {
                        int32_t eax_3 = sub_100024a4(arg1);
                        char* ecx_2 = arg1[1];
                        arg1[4] += eax_3;
                        int32_t edi_1 = arg1[4];
                        uint32_t ebx_1 = *ecx_2;
                        int32_t edx_1 = *ecx_2;
                        arg1[7] = edx_1;

                        if (ebx_1 < 0xf0)
                        {
                                if (ebx_1 >= 0x80)
                                {
                                        arg1[2] = ebx_1;
                                        arg1[5] = *(((ebx_1 - 0x80) >> 4 << 2) + &data_10013a88);
                                        return 1;
                                }

                                ecx_2 = arg1[2];

                                if (ecx_2 >= 0x80)
                                {
                                        arg1[7] = edx_1 << 8;
                                        arg1[7] = ecx_2;
                                        arg1[5] = *(((ecx_2 - 0x80) >> 4 << 2) + &data_10013a88) - 1;
                                        return 1;
                                }

                                arg1[8] = 1;
                                arg1[4] = edi_1 - eax_3;
                        }
                        else if (ebx_1 == 0xf0 || ebx_1 == 0xf7)
                        {
                                arg1[1] = &ecx_2[1];
                                int32_t eax_6 = sub_100024a4(arg1);
                                arg1[5] = eax_6;

                                if (eax_6 <= 0x40000)
                                {
                                        if (ebx_1 == 0xf7 && eax_6 < 5)
                                        {
                                                char* eax_7 = arg1[1];
                                                int32_t* ecx_6;
                                                ecx_6 = *eax_7;
                                                ecx_6 &= 0xf0;

                                                if (ecx_6 == 0xf0)
                                                        arg1[7] = *eax_7;
                                        }

                                        return 1;
                                }

                                arg1[8] = 1;
                        }
                        else
                        {
                                if (ebx_1 != 0xff)
                                {
                                        arg1[5] = *((ebx_1 << 2) + "rder");
                                        return 1;
                                }

                                if (*(arg1 + 0x1d) == 0x2f)
                                {
                                        arg1[8] = 1;
                                        arg1[4] = edi_1 - eax_3;
                                }
                                else
                                {
                                        arg1[1] = &ecx_2[2];
                                        int32_t eax_4 = sub_100024a4(arg1);
                                        arg1[5] = eax_4;

                                        if (eax_4 <= 0x40000)
                                                return 1;

                                        arg1[8] = 1;
                                }
                        }
                }
                else
                        arg1[8] = 1;
        }

        return 0;
}

char* __thiscall sub_100025e8(void* arg1, char* arg2)
{
        char eax = *(arg1 + 0x1c);

        if (eax == 0xf0 || eax == 0xf7)
        {
                char* edx_1 = arg2;
                arg2 = &arg2[1];
                *edx_1 = eax;
        }

        return sub_10003b30(arg2, *(arg1 + 4), *(arg1 + 0x14));
}

int32_t __thiscall sub_10002612(void* arg1, int32_t arg2)
{
        return *(arg1 + 4) + arg2;
}

int32_t* __thiscall sub_1000261c(int32_t* arg1, int32_t* arg2)
{
        int32_t* i = arg2;
        arg1[1] = 0;
        arg1[4] = 0;
        *arg1 = 0;

        if (i)
        {
                int32_t* ebx_1 = arg2;

                do
                {
                        int32_t* eax_2;

                        if (!*arg1)
                        {
                                int32_t* eax_3 = sub_10003703(0x24);

                                if (!eax_3)
                                        eax_2 = nullptr;
                                else
                                        eax_2 = sub_10002465(eax_3, i, arg1[1]);

                                *arg1 = eax_2;
                        }
                        else
                        {
                                int32_t* eax_1 = sub_10003703(0x24);

                                if (!eax_1)
                                        eax_2 = nullptr;
                                else
                                        eax_2 = sub_10002465(eax_1, i, arg1[1]);

                                ebx_1[3] = eax_2;
                        }

                        i = i[2];
                        arg1[1] += 1;
                        ebx_1 = eax_2;
                }
                while (i);
        }

        sub_100026ad(arg1);
        return arg1;
}

int32_t* __fastcall sub_10002694(int32_t* arg1)
{
        int32_t* result = *arg1;

        if (result)
        {
                int32_t* i;

                do
                {
                        i = result[3];
                        sub_100036f8(result);
                        result = i;
                }
                while (i);
        }

        return result;
}

int32_t __fastcall sub_100026ad(int32_t* arg1)
{
        int32_t edi = 0;
        int32_t* ecx = arg1[4];
        int32_t result = arg1[1];

        if (ecx)
                sub_100024c2(ecx);

        void* i = *arg1;
        int32_t edx = 0x7fffffff;

        while (i)
        {
                if (!*(i + 0x20))
                {
                        int32_t ecx_1 = *(i + 0x10);

                        if (ecx_1 < edx)
                        {
                                arg1[3] = ecx_1;
                                edx = ecx_1;
                                arg1[4] = i;
                                arg1[2] = edi;
                        }
                }
                else
                        result -= 1;

                i = *(i + 0xc);
                edi += 1;
        }

        return result;
}

void* __fastcall sub_100026f5(void* arg1)
{
        *(arg1 + 8) = 0;
        *(arg1 + 4) = 0;
        return arg1;
}

int32_t* __thiscall sub_10002700(int32_t* arg1, int32_t* arg2, int32_t* arg3)
{
        int32_t* var_8 = arg1;
        int32_t* edi = arg3;

        if (*edi >= 8)
        {
                int32_t* eax_1 = *arg2;
                bool cond : 0_1 = *eax_1 != 0x6b72544d;
                *arg2 = &eax_1[1];

                if (!cond:0_1)
                {
                        int32_t eax_2 = eax_1[1];
                        arg3 = nullptr;
                        *arg2 = &eax_1[2];
                        *edi -= 8;
                        int32_t eax_4 = *edi;
                        int32_t esi_5 =
                                ((eax_2 & 0xff0000) | eax_2 >> 0x10) >> 8 | ((eax_2 & 0xff00) | eax_2 << 0x10) << 8;

                        if (esi_5 > eax_4)
                        {
                                arg3 = 2;
                                esi_5 = eax_4;
                        }

                        char* eax_6 = sub_10003703(esi_5 + 4);
                        arg1[1] = eax_6;

                        if (eax_6)
                        {
                                sub_10003b30(eax_6, *arg2, esi_5);
                                *arg2 += esi_5;
                                *edi -= esi_5;
                                *arg1 = arg1[1] + esi_5;
                                return arg3;
                        }
                }
        }

        return 1;
}

struct _EXCEPTION_REGISTRATION_RECORD* __fastcall sub_100027a4(void* arg1)
{
        return sub_100036f8(*(arg1 + 4));
}

char* __thiscall sub_100027ae(char* arg1, int32_t arg2)
{
        *(arg1 + 0x80) = arg2;
        sub_100027c8(arg1, 0);
        return arg1;
}

char* __thiscall sub_100027c8(char* arg1, int32_t arg2)
{
        if (!arg2)
        {
                sub_100036a0(&arg1[0x40], 0xff, 0x10);
                sub_100036a0(&arg1[0x50], 0xff, 0x10);
        }

        sub_100036a0(arg1, 0xff, 0x10);
        sub_100036a0(&arg1[0x10], 0xff, 0x20);
        sub_100036a0(&arg1[0x30], 0xff, 0x10);
        sub_100036a0(&arg1[0x60], 0xff, 0x10);
        return sub_100036a0(&arg1[0x70], 0xff, 0x10);
}

uint32_t __thiscall sub_10002833(char* arg1, void* arg2)
{
        uint32_t result = *(arg2 + 0x1c);
        int32_t ecx_1 = result & 0xf0;

        if (ecx_1 == 0xb0)
        {
                uint32_t ecx_9 = *(arg2 + 0x1d);

                if (ecx_9 == 1)
                {
                        int32_t ecx_10;
                        ecx_10 = *(arg2 + 0x1e);
                        result &= 0xf;
                        arg1[result + 0x30] = ecx_10;
                }
                else if (ecx_9 == 7)
                {
                        int32_t ecx_11;
                        ecx_11 = *(arg2 + 0x1e);
                        result &= 0xf;
                        arg1[result + 0x40] = ecx_11;
                }
                else if (ecx_9 == 0xa)
                {
                        int32_t ecx_12;
                        ecx_12 = *(arg2 + 0x1e);
                        result &= 0xf;
                        arg1[result + 0x50] = ecx_12;
                }
                else if (ecx_9 == 0xb)
                {
                        int32_t ecx_13;
                        ecx_13 = *(arg2 + 0x1e);
                        result &= 0xf;
                        arg1[result + 0x60] = ecx_13;
                }
                else
                {
                        if (ecx_9 != 0x40)
                        {
                                if (ecx_9 == 0x79)
                                        result = sub_100027c8(arg1, 1);

                                goto label_10002889;
                        }

                        int32_t ecx_14;
                        ecx_14 = *(arg2 + 0x1e);
                        result &= 0xf;
                        arg1[result + 0x70] = ecx_14;
                }
        }
        else if (ecx_1 == 0xc0)
        {
label_10002889:
                void* ecx_8 = *(arg1 + 0x80);

                if (ecx_8)
                        return sub_10002251(ecx_8, *(arg2 + 0x1c));
        }
        else if (ecx_1 == 0xd0)
        {
                int32_t ecx_4;
                ecx_4 = *(arg2 + 0x1d);
                result &= 0xf;
                arg1[result] = ecx_4;
        }
        else if (ecx_1 == 0xe0)
        {
                int32_t ecx_5;
                ecx_5 = *(arg2 + 0x1e);
                result &= 0xf;
                *(arg1 + (result << 1) + 0x10) = (ecx_5 << 8) + *(arg2 + 0x1d);
        }

        return result;
}

void __fastcall sub_10002905(char* arg1)
{
        int32_t i = 0;

        if (!*(arg1 + 0x80))
                return;

        int16_t eax;

        do
        {
                eax = arg1[i + 0x30];

                if (eax < 0xff)
                {
                        int32_t ecx;
                        ecx = i | 0x1b0;
                        sub_10002251(*(arg1 + 0x80), (eax << 0x10) + ecx);
                }

                i += 1;
        }
        while (i < 0x10);

        for (int32_t i_1 = 0; i_1 < 0x10; i_1 += 1)
        {
                eax = arg1[i_1 + 0x40];

                if (eax < 0xff)
                {
                        int32_t ecx_2;
                        ecx_2 = i_1 | 0x7b0;
                        sub_10002251(*(arg1 + 0x80), (eax << 0x10) + ecx_2);
                }
        }

        for (int32_t i_2 = 0; i_2 < 0x10; i_2 += 1)
        {
                eax = arg1[i_2 + 0x50];

                if (eax < 0xff)
                {
                        int32_t ecx_4;
                        ecx_4 = i_2 | 0xab0;
                        sub_10002251(*(arg1 + 0x80), (eax << 0x10) + ecx_4);
                }
        }

        for (int32_t i_3 = 0; i_3 < 0x10; i_3 += 1)
        {
                eax = arg1[i_3 + 0x60];

                if (eax < 0xff)
                {
                        int32_t ecx_6;
                        ecx_6 = i_3 | 0xbb0;
                        sub_10002251(*(arg1 + 0x80), (eax << 0x10) + ecx_6);
                }
        }

        for (int32_t i_4 = 0; i_4 < 0x10; i_4 += 1)
        {
                eax = arg1[i_4 + 0x70];

                if (eax < 0xff)
                {
                        int32_t ecx_8;
                        ecx_8 = i_4 | 0x40b0;
                        sub_10002251(*(arg1 + 0x80), (eax << 0x10) + ecx_8);
                }
        }

        for (char* i_5 = nullptr; i_5 < 0x10; i_5 = &i_5[1])
        {
                eax = *(i_5 + arg1);

                if (eax < 0xff)
                {
                        char* ecx_10;
                        ecx_10 = i_5 | 0xd0;
                        sub_10002251(*(arg1 + 0x80), &ecx_10[eax << 8]);
                }
        }

        int32_t i_6 = 0;
        int16_t* edi = &arg1[0x10];

        do
        {
                eax = *edi;

                if (eax < 0xffff)
                {
                        int32_t ecx_12;
                        ecx_12 = i_6 | 0xe0;
                        sub_10002251(*(arg1 + 0x80), (eax << 8) + ecx_12);
                }

                i_6 += 1;
                edi = &edi[1];
        }
        while (i_6 < 0x10);

        sub_100027c8(arg1, 0);
}

int32_t* __thiscall sub_10002a51(int32_t* arg1, void* arg2, int32_t arg3)
{
        TIMECAPS ptc;
        ptc.wPeriodMax = arg1;
        ptc.wPeriodMin = arg1;
        sub_10001c02(&arg1[1]);
        sub_100034ca(&arg1[0x9a]);
        arg1[0x17] = 0xffffffff;
        arg1[0x12] = 1;
        arg1[3] = 0;
        arg1[0x10] = 0x7a120;
        arg1[0xf] = 0;
        arg1[0x14] = 0;
        arg1[4] = 0;
        arg1[0x99] = 0;
        arg1[0x13] = 0;
        arg1[0x11] = 0x10000;
        arg1[0x16] = 0;
        arg1[0x18] = 1;
        timeGetDevCaps(&ptc, 8);
        uint32_t wPeriodMin = ptc.wPeriodMin;

        if (wPeriodMin <= 2)
                wPeriodMin = 2;

        int32_t var_18 = arg3;
        arg1[0x15] = wPeriodMin;
        arg1[0xc] = wPeriodMin;
        arg1[0xb] = 0x3e8;
        int32_t eax = sub_10002c64(arg1, arg2);
        *arg1 = eax;

        if (eax != 1 && eax)
        {
                sub_10003088(arg1);
                sub_10002b65(arg1);
        }

        return arg1;
}

int32_t __fastcall sub_10002af7(void* arg1)
{
        sub_100032fb(arg1);
        int32_t* edi = *(arg1 + 0x4c);

        if (edi)
        {
                sub_10002694(edi);
                sub_100036f8(edi);
        }

        int32_t* i_1 = *(arg1 + 0x10);

        if (i_1)
        {
                int32_t* i;

                do
                {
                        i = i_1[2];

                        if (i_1)
                        {
                                sub_100027a4(i_1);
                                sub_100036f8(i_1);
                        }

                        i_1 = i;
                }
                while (i);
        }

        void* eax = *(arg1 + 0x264);

        if (eax)
                sub_10003671(arg1 + 0x268, eax);

        sub_10003502(arg1 + 0x268);
        return sub_10001c0c(arg1 + 4);
}

int32_t __fastcall sub_10002b65(void* arg1)
{
        sub_100032fb(arg1);
        int32_t result = *(arg1 + 0x14) << 1;
        *(arg1 + 0x40) = 0x7a120;
        *(arg1 + 0x18) = 0;
        *(arg1 + 0x24) = 0;
        *(arg1 + 0x28) = 0;
        *(arg1 + 0x20) = result;
        *(arg1 + 0x38) = 0;
        int32_t* edi = *(arg1 + 0x4c);
        *(arg1 + 0x1c) = 0;

        if (edi)
        {
                sub_10002694(edi);
                result = sub_100036f8(edi);
        }

        *(arg1 + 0x4c) = 0;
        return result;
}

int32_t __thiscall sub_10002bab(void* arg1, int32_t* arg2, int32_t* arg3)
{
        if (*arg3 >= 0x10)
        {
                int32_t* edx_1 = *arg2;
                int32_t edi_1 = *edx_1;

                if (edi_1 == 0x46464952)
                {
                        *arg2 = &edx_1[5];
                        *arg3 -= 0x14;
                        edx_1 = *arg2;
                        edi_1 = *edx_1;
                }

                if (edi_1 == 0x6468544d)
                {
                        *arg2 = &edx_1[1];
                        int32_t edx_3 = edx_1[1];
                        int32_t esi_5 =
                                ((edx_3 & 0xff0000) | edx_3 >> 0x10) >> 8 | ((edx_3 & 0xff00) | edx_3 << 0x10) << 8;
                        *arg2 = &edx_1[2];

                        if (esi_5 >= 6)
                        {
                                *arg2 = edx_1 + 0xa;
                                uint32_t edx_7 = *(edx_1 + 0xa);
                                int32_t ebx_7;
                                *(&ebx_7 + 1) = edx_7;
                                int32_t edi_4 = ebx_7 | edx_7 >> 8;
                                *(arg1 + 0xc) = edi_4;

                                if (edi_4)
                                {
                                        *arg2 += 2;
                                        uint32_t edx_10 = **arg2;
                                        int32_t ebx_8;
                                        *(&ebx_8 + 1) = edx_10;
                                        int32_t edi_6 = ebx_8 | edx_10 >> 8;
                                        *(arg1 + 0x14) = edi_6;
                                        *(arg1 + 0x20) = edi_6 * 2;
                                        *arg2 += esi_5 - 4;
                                        *arg3 += 0xfffffff2 - (esi_5 - 6);
                                        return 1;
                                }
                        }
                }
        }

        return 0;
}

int32_t __thiscall sub_10002c64(void* arg1, void* arg2)
{
        void* var_8 = arg1;
        int32_t arg_8;

        if (!arg2 || !arg_8)
                return 0;

        var_8 = arg2;

        if (!sub_10002bab(arg1, &var_8, &arg_8))
                return 1;

        int32_t* edi_1 = arg1 + 0x10;
        arg2 = nullptr;

        if (*(arg1 + 0xc) > 0)
        {
                do
                {
                        void* eax_2 = sub_10003703(0xc);
                        int32_t* ebx_1;

                        if (!eax_2)
                                ebx_1 = nullptr;
                        else
                                ebx_1 = sub_100026f5(eax_2);

                        *edi_1 = ebx_1;
                        int32_t* eax_4 = sub_10002700(ebx_1, &var_8, &arg_8);

                        if (eax_4 == 1)
                        {
                                if (ebx_1)
                                {
                                        sub_100027a4(ebx_1);
                                        sub_100036f8(ebx_1);
                                }

                                *edi_1 = 0;
                                *(arg1 + 0xc) = arg2;
                                int32_t ecx_5;
                                ecx_5 = arg2;
                                return ecx_5 + 1;
                        }

                        if (eax_4 == 2)
                        {
                                *(arg1 + 0xc) = arg2 + 1;
                                return 2;
                        }

                        arg2 += 1;
                        edi_1 = &ebx_1[2];
                }
                while (arg2 < *(arg1 + 0xc));
        }

        return 3;
}

void __thiscall sub_10002d24(void* arg1, void* arg2)
{
        void* edi = arg2;

        if (*(edi + 0x1d) != 0x51 || *(edi + 0x14) != 3)
                return;

        sub_100025e8(edi, &arg2);
        void* eax_1 = arg2;
        int32_t ecx_1;
        ecx_1 = *(&arg2 + 2);
        int32_t nDenominator = *(arg1 + 0x20);
        *(arg1 + 0x40) = ecx_1 | eax_1 << 0x10 | (eax_1 & 0xff00);
        int32_t eax_5 = MulDiv(0x3e8, *(edi + 0x10) - *(arg1 + 0x1c), nDenominator);
        int32_t nDenominator_1 = *(arg1 + 0x40);
        *(arg1 + 0x28) += eax_5;
        int32_t nNumerator = *(arg1 + 0x14);
        *(arg1 + 0x1c) = *(edi + 0x10);
        int32_t eax = MulDiv(0xf4240, nNumerator, nDenominator_1);
        *(arg1 + 0x24) = 0;
        *(arg1 + 0x20) = eax;
}

uint32_t __thiscall sub_10002da0(void* arg1, void* arg2)
{
        uint32_t result = *(arg2 + 0x1c);

        if (result >= 0x80)
        {
                uint32_t result_1 = result;
                result -= 0xf0;

                if (result_1 != 0xf0)
                {
                        uint32_t result_2 = result;
                        result -= 7;

                        if (result_2 != 7)
                        {
                                if (result == 8)
                                        return sub_10002d24(arg1, arg2);

                                return sub_10002251(*(arg1 + 0x264), *(arg2 + 0x1c));
                        }
                }

                if (*(arg2 + 0x14) >= 2)
                {
                        uint32_t esi_3 = (*sub_10002612(arg2, 1) << 8) + *sub_10002612(arg2, 0);
                        return sub_10003607(arg1 + 0x268, *(arg1 + 0x264), esi_3);
                }
        }

        return result;
}

uint32_t __thiscall sub_10002e1a(void* arg1, void* arg2, char* arg3)
{
        char edx = *(arg2 + 0x1c);
        uint32_t esi = edx;
        int32_t eax_1 = esi & 0xf0;
        uint32_t result = eax_1 - 0x80;

        if (eax_1 != 0x80)
        {
                uint32_t result_1 = result;
                result -= 0x10;

                if (result_1 != 0x10)
                {
                        uint32_t result_2 = result;
                        result -= 0x10;

                        if (result_2 != 0x10)
                        {
                                uint32_t result_3 = result;
                                result -= 0x50;

                                if (result_3 != 0x50)
                                {
                                        if (*(arg1 + 0x60) && edx >= 0xb0)
                                                return sub_10002833(arg3, arg2);

                                        void* edi_1 = *(arg1 + 0x264);

                                        if (edi_1)
                                                return sub_10002251(edi_1, *(arg2 + 0x1c));
                                }
                                else if (esi != 0xf0 && esi != 0xf7)
                                {
                                        if (esi == 0xff)
                                                return sub_10002d24(arg1, arg2);

                                        void* ecx_1 = *(arg1 + 0x264);

                                        if (ecx_1)
                                                return sub_10002251(ecx_1, *(arg2 + 0x1c));
                                }
                                else if (*(arg2 + 0x14) >= 2)
                                {
                                        if (*(arg1 + 0x60))
                                                sub_10002905(arg3);

                                        uint32_t esi_6 = (*sub_10002612(arg2, 1) << 8) + *sub_10002612(arg2, 0);
                                        result = *(arg1 + 0x264);

                                        if (result)
                                                return sub_10003607(arg1 + 0x268, result, esi_6);
                                }
                        }
                }
        }

        return result;
}

char* __thiscall sub_10002efa(void* arg1, void* arg2)
{
        int32_t ebx;
        ebx = *(arg2 + 0x1c);
        uint32_t ecx = ebx;
        int32_t eax_1 = ecx & 0xf0;
        char* result = eax_1 - 0x90;

        if (eax_1 == 0x90)
        {
                if (*(arg1 + 0x5c) < 0)
                {
                        result =
                                MulDiv(0x3e8, *(arg2 + 0x10) - *(arg1 + 0x1c), *(arg1 + 0x20)) + *(arg1 + 0x28);
                        *(arg1 + 0x5c) = result;
                }

                if (ebx == 0x99)
                {
                        uint32_t eax_13 = *(arg2 + 0x1d);
                        *(arg1 + (eax_13 << 1) + 0x165) |= 2;
                        return arg1 + (eax_13 << 1) + 0x164;
                }
        }
        else
        {
                void* eax_2 = result - 0x30;

                if (result == 0x30)
                {
                        result = arg1 + (*(arg2 + 0x1d) << 1) + 0x64;
                        *result |= 1 << (ecx & 0xf);
                }
                else
                {
                        result = eax_2 - 0x30;

                        if (eax_2 == 0x30)
                        {
                                if (ecx == 0xf0 || ecx == 0xf7)
                                {
                                        if (*(arg2 + 0x14) >= 2)
                                        {
                                                int32_t eax_7 = sub_10003530(arg1 + 0x268, arg2);
                                                *sub_10002612(arg2, 0) = eax_7;
                                                result = sub_10002612(arg2, 1);
                                                *result = eax_7 >> 8;
                                        }
                                }
                                else if (ecx == 0xff)
                                {
                                        sub_10002d24(arg1, arg2);
                                        return sub_10001c30(arg1 + 4, arg2,
                                                MulDiv(0x3e8, *(arg2 + 0x10) - *(arg1 + 0x1c), *(arg1 + 0x20))
                                                + *(arg1 + 0x28));
                                }
                        }
                }
        }

        return result;
}

void __fastcall sub_10002fec(void* arg1)
{
        if (!*(arg1 + 0x4c) || !*(arg1 + 0x50))
                return;

        int32_t eax_2 = MulDiv(*(arg1 + 0x24), *(arg1 + 0x20), *(arg1 + 0x2c)) + *(arg1 + 0x1c);
        *(arg1 + 0x18) = eax_2;

        if (*(arg1 + 0x38) > eax_2)
        {
label_1000305d:
                int32_t edi_1 = *(arg1 + 0x34);
                int32_t eax = timeGetTime() - edi_1;
                int32_t ecx_3;

                if (eax <= 0x7d)
                        ecx_3 = eax;
                else
                        ecx_3 = *(arg1 + 0x54);

                *(arg1 + 0x24) += ecx_3;
                *(arg1 + 0x34) = edi_1 + eax;
                return;
        }

        while (true)
        {
                if (*(*(arg1 + 0x264) + 0x44) > 0)
                        goto label_1000305d;

                void* eax_4 = *(arg1 + 0x4c);

                if (!eax_4)
                        goto label_1000305d;

                sub_10002da0(arg1, *(eax_4 + 0x10));
                int32_t* ecx_2 = *(arg1 + 0x4c);

                if (ecx_2)
                {
                        if (!sub_100026ad(ecx_2))
                        {
                                sub_100032fb(arg1);
                                break;
                        }

                        *(arg1 + 0x38) = *(*(arg1 + 0x4c) + 0xc);
                }

                if (*(arg1 + 0x38) > *(arg1 + 0x18))
                        goto label_1000305d;
        }
}

int32_t __fastcall sub_10003088(void* arg1)
{
        sub_10002b65(arg1);
        sub_100036a0(arg1 + 0x64, 0, 0x100);
        sub_100036a0(arg1 + 0x164, 0, 0x100);
        int32_t* eax_2 = sub_1000325b(arg1);
        *(arg1 + 0x4c) = eax_2;

        if (eax_2[4])
        {
                int32_t i;

                do
                {
                        sub_10002efa(arg1, *(*(arg1 + 0x4c) + 0x10));
                        i = sub_100026ad(*(arg1 + 0x4c));
                }
                while (i);
        }

        bool cond : 0 = *(arg1 + 0x5c) >= 0;
        *(arg1 + 0x18) = *(*(arg1 + 0x4c) + 0xc);

        if (!cond:0)
                *(arg1 + 0x5c) = 0;

        int32_t result = sub_10003457(arg1);
        *(arg1 + 0x3c) = result;
        return result;
}

int32_t __thiscall sub_100030fc(void* arg1, int32_t arg2)
{
        void* var_4_1 = arg1;
        char* eax = sub_10003703(0x84);
        char* var_4;

        if (!eax)
                var_4 = nullptr;
        else
                var_4 = sub_100027ae(eax, *(arg1 + 0x264));

        int32_t edi_2;
        int32_t i;

        do
        {
                edi_2 = MulDiv(*(*(arg1 + 0x4c) + 0xc) - *(arg1 + 0x1c), 0x3e8, *(arg1 + 0x20))
                        + *(arg1 + 0x28);

                if (edi_2 >= arg2)
                        break;

                sub_10002e1a(arg1, *(*(arg1 + 0x4c) + 0x10), var_4);
                i = sub_100026ad(*(arg1 + 0x4c));
        }
        while (i);

        if (*(arg1 + 0x60))
                sub_10002905(var_4);

        sub_100036f8(var_4);
        *(arg1 + 0x38) = *(*(arg1 + 0x4c) + 0xc);

        if (edi_2 <= arg2)
                *(arg1 + 0x18) = *(arg1 + 0x38);
        else
        {
                int32_t eax_9 = MulDiv(edi_2 - arg2, *(arg1 + 0x20), 0x3e8);
                *(arg1 + 0x18) = *(arg1 + 0x38) - eax_9;
        }

        int32_t result = MulDiv(*(arg1 + 0x18) - *(arg1 + 0x1c), *(arg1 + 0x2c), *(arg1 + 0x20));
        *(arg1 + 0x24) = result;
        return result;
}

void __thiscall sub_100031ca(int32_t* arg1, void* arg2)
{
        if (arg2 == arg1[0x99])
                return;

        int32_t ebx_1 = 0;

        if (arg1[0x14])
        {
                sub_100032fb(arg1);
                ebx_1 = 1;
        }

        if (arg1[0xa1])
        {
                uint32_t eax = arg1[0x99];

                if (eax)
                        sub_10003671(&arg1[0x9a], eax);
        }

        arg1[0x99] = arg2;

        if (!arg2)
                return;

        sub_1000363d(&arg1[0x9a], arg2);
        void* ecx_2 = arg1[0x99];

        if (*(ecx_2 + 0x38) & 4)
        {
                sub_1000233c(ecx_2, 0, &arg1[0x19]);
                sub_100023b3(arg1[0x99], 0, &arg1[0x59]);
        }

        if (ebx_1)
                sub_10003280(arg1);
}

int32_t* __fastcall sub_1000325b(void* arg1)
{
        if (*(arg1 + 0x10))
        {
                int32_t* eax_1 = sub_10003703(0x14);

                if (eax_1)
                        return sub_1000261c(eax_1, *(arg1 + 0x10));
        }

        return 0;
}

uint32_t __fastcall sub_10003280(int32_t* arg1)
{
        uint32_t result = *arg1;

        if (result != 1 && result && !arg1[0x14])
        {
                result = sub_100032fb(arg1);

                if (arg1[0x99])
                {
                        if (!arg1[0x13])
                        {
                                int32_t* eax = sub_1000325b(arg1);
                                bool cond : 0_1 = !arg1[0x16];
                                arg1[0x13] = eax;

                                if (!cond:0_1)
                                        sub_100030fc(arg1, arg1[0x17]);
                        }

                        arg1[0xe] = *(arg1[0x13] + 0xc);
                        data_10013aa8 = 0;
                        timeBeginPeriod(arg1[0x15]);
                        uint32_t eax_3 = timeGetTime();
                        uint32_t uDelay = arg1[0x15];
                        arg1[0xd] = eax_3;
                        result = timeSetEvent(uDelay, 1, sub_10002450, arg1, 1);
                        arg1[0x14] = result;
                }
        }

        return result;
}

void __fastcall sub_100032fb(void* arg1)
{
        if (!*(arg1 + 0x50))
                return;

        data_10013aa8 = 1;
        timeKillEvent(*(arg1 + 0x50));
        timeEndPeriod(*(arg1 + 0x54));
        *(arg1 + 0x50) = 0;
}

uint32_t __thiscall sub_10003323(int32_t* arg1, int32_t arg2)
{
        int32_t* var_8 = arg1;
        int32_t var_8_1 = 0;

        if (arg2 < 0)
                arg2 = 0;

        if (arg1[0x14])
        {
                var_8_1 = 1;
                sub_100032fb(arg1);
                sub_10002214(arg1[0x99]);
        }

        int32_t eax;
        int16_t x87control;
        eax = sub_10003457(arg1);

        if (arg2 < eax || !arg1[0x13])
        {
                sub_10002b65(arg1);
                arg1[0x13] = sub_1000325b(arg1);

                if (arg2 < eax)
                {
                        int32_t* ecx_5 = arg1[0x99];

                        if (ecx_5)
                                sub_10002177(ecx_5);
                }
        }

        int32_t eax_2 = __ftol(x87control, arg2 * arg1[0x12]);

        if (arg1[0x16])
                eax_2 += arg1[0x17];

        uint32_t result = sub_100030fc(arg1, eax_2);

        if (!var_8_1)
                return result;

        return sub_10003280(arg1);
}

int32_t __thiscall sub_100033bd(void* arg1, int32_t arg2)
{
        void* var_8 = arg1;
        void* var_c = arg1;
        int32_t var_8_1 = 0;
        long double x87_r7_1 = arg2 * 1.52587891e-05f;
        *(arg1 + 0x44) = arg2;
        *(arg1 + 0x48) = x87_r7_1;
        int16_t x87control;
        int32_t nNumerator = __ftol(x87control, 1000f / x87_r7_1);
        int32_t nDenominator = *(arg1 + 0x20);
        *(arg1 + 0x2c) = nNumerator;
        int32_t result = MulDiv(*(arg1 + 0x18) - *(arg1 + 0x1c), nNumerator, nDenominator);
        *(arg1 + 0x24) = result;
        return result;
}

int32_t __fastcall sub_10003409(void* arg1)
{
        void* var_8 = arg1;
        void* var_c = arg1;
        int32_t var_8_1 = 0;
        int16_t x87control;
        return __ftol(x87control, (COMBINE(0, 0x3938700) / *(arg1 + 0x40)) * *(arg1 + 0x48));
}

int32_t __fastcall sub_1000342c(void* arg1)
{
        void* var_8 = arg1;
        void* var_c = arg1;
        int32_t result = *(arg1 + 0x3c);

        if (!result)
                return result;

        if (*(arg1 + 0x58))
                result -= *(arg1 + 0x5c);

        int32_t var_8_1 = 0;
        int16_t x87control;
        return __ftol(x87control, result / *(arg1 + 0x48));
}

int32_t __fastcall sub_10003457(void* arg1)
{
        void* var_8 = arg1;
        void* var_c = arg1;
        int32_t eax_3 = MulDiv(*(arg1 + 0x18) - *(arg1 + 0x1c), 0x3e8, *(arg1 + 0x20)) + *(arg1 + 0x28);

        if (*(arg1 + 0x58))
                eax_3 -= *(arg1 + 0x5c);

        int32_t var_8_1 = 0;
        int16_t x87control;
        return __ftol(x87control, eax_3 / *(arg1 + 0x48));
}

int32_t __fastcall sub_10003495(void* arg1)
{
        int32_t eax_3 = MulDiv(*(arg1 + 0x18) - *(arg1 + 0x1c), 0x3e8, *(arg1 + 0x20)) + *(arg1 + 0x28);

        if (*(arg1 + 0x58))
        {
                int32_t esi_1 = *(arg1 + 0x5c);

                if (eax_3 < esi_1)
                        return esi_1;
        }

        return eax_3;
}

int32_t __fastcall sub_100034c1(void* arg1)
{
        int32_t result;
        result = *(arg1 + 0x50);
        return result;
}

HGLOBAL* __fastcall sub_100034ca(HGLOBAL* arg1)
{
        arg1[2] = 0xffdc;
        HGLOBAL hMem = GlobalAlloc(0x2002, 0xffdc);
        *arg1 = hMem;
        arg1[1] = GlobalLock(hMem);
        __builtin_memset(&arg1[3], 0, 0x14);
        return arg1;
}

HGLOBAL __fastcall sub_10003502(int32_t* arg1)
{
        int32_t* i_1 = arg1[4];

        if (i_1)
        {
                int32_t* i;

                do
                {
                        i = i_1[0x12];
                        sub_100036f8(i_1);
                        i_1 = i;
                }
                while (i);
        }

        GlobalUnlock(*arg1);
        return GlobalFree(*arg1);
}

int32_t __thiscall sub_10003530(int32_t* arg1, void* arg2)
{
        int32_t ebx_1 = *(arg2 + 0x14) + 1;

        if (arg1[6] >= 0xfffa || arg1[7])
                return 0xffff;

        while (true)
        {
                int32_t eax = arg1[2];

                if (ebx_1 + arg1[3] <= eax)
                        break;

                HGLOBAL __saved_edi_1 = *arg1;
                arg1[2] = eax * 2;
                GlobalUnlock(__saved_edi_1);
                GlobalReAlloc(*arg1, arg1[2], 0);
                arg1[1] = GlobalLock(*arg1);
        }

        int32_t* eax_5;

        if (!arg1[4])
        {
                eax_5 = sub_10003703(0x4c);
                arg1[4] = eax_5;
                arg1[5] = eax_5;
        }
        else
        {
                void* eax_3 = arg1[5];

                while (*(eax_3 + 0x48))
                {
                        eax_3 = *(arg1[5] + 0x48);
                        arg1[5] = eax_3;
                }

                eax_5 = sub_10003703(0x4c);
                *(arg1[5] + 0x48) = eax_5;
        }

        eax_5[0x12] = 0;
        eax_5[0x10] = arg1[3];
        eax_5[0x11] = arg1[6];
        char* eax_9 = arg1[1] + arg1[3];
        arg1[6] += 1;
        sub_100025e8(arg2, eax_9);
        int32_t eax_11 = arg1[1] + arg1[3];
        eax_5[1] = ebx_1;
        eax_5[2] = ebx_1;
        eax_5[4] = 0;
        *eax_5 = eax_11;
        arg1[3] += ebx_1;
        return eax_5[0x11];
}

void __thiscall sub_10003607(void* arg1, uint32_t arg2, int32_t arg3)
{
        if (arg3 >= *(arg1 + 0x18) || !*(arg1 + 0x1c))
                return;

        int32_t* eax_1 = *(arg1 + 0x14);
        int32_t temp1_1 = eax_1[0x11];
        bool cond : 0_1 = temp1_1 == arg3;

        if (temp1_1 > arg3)
        {
                eax_1 = *(arg1 + 0x10);
cond:0_1 = eax_1[0x11] == arg3;
        }

        if (!cond:0_1)
        {
                do
                        eax_1 = eax_1[0x12];
                while (eax_1[0x11] != arg3);
        }

        sub_100022d1(arg2, eax_1, 0x40);
}

void __thiscall sub_1000363d(void* arg1, void* arg2)
{
        for (int32_t* pmh = *(arg1 + 0x10); pmh; pmh = pmh[0x12])
        {
                *pmh = pmh[0x10] + *(arg1 + 4);
                midiOutPrepareHeader(*(arg2 + 4), pmh, 0x40);
        }

        *(arg1 + 0x1c) = 1;
}

void __thiscall sub_10003671(void* arg1, void* arg2)
{
        if (!*(arg1 + 0x1c))
                return;

        for (MIDIHDR* pmh = *(arg1 + 0x10); pmh; pmh = *(pmh + 0x48))
                midiOutUnprepareHeader(*(arg2 + 4), pmh, 0x40);

        *(arg1 + 0x1c) = 0;
}

char* sub_100036a0(char* arg1, char arg2, int32_t arg3)
{
        int32_t i_3 = arg3;

        if (!i_3)
                return arg1;

        int32_t eax;
        eax = arg2;
        char* edi = arg1;

        if (i_3 < 4)
        {
label_100036eb:
                int32_t i;

                do
                {
                        *edi = eax;
                        edi = &edi[1];
                        i = i_3;
                        i_3 -= 1;
                }
                while (i != 1);
        }
        else
        {
                int32_t i_2 = -(arg1) & 3;

                if (i_2)
                {
                        i_3 -= i_2;
                        int32_t i_1;

                        do
                        {
                                *edi = eax;
                                edi = &edi[1];
                                i_1 = i_2;
                                i_2 -= 1;
                        }
                        while (i_1 != 1);
                }

                eax *= 0x1010101;
                int32_t i_4 = i_3;
                i_3 &= 3;
                uint32_t ecx_4 = i_4 >> 2;

                if (!ecx_4)
                        goto label_100036eb;

                int32_t ecx_5;
                edi = __memfill_u32(edi, eax, ecx_4);

                if (i_3)
                        goto label_100036eb;
        }

        return arg1;
}

struct _EXCEPTION_REGISTRATION_RECORD* sub_100036f8(int32_t* arg1)
{
        return sub_10004088(arg1);
}

void* sub_10003703(uint32_t arg1)
{
        return sub_10004183(arg1, 1);
}

int32_t sub_10003711(int32_t* arg1)
{
        int32_t result = 0xffffffff;

        if (!(arg1[3] & 0x40))
        {
                sub_10004367(arg1);
                result = sub_10003742(arg1);
                sub_100043b9(arg1);
        }
        else
                arg1[3] = 0;

        return result;
}

int32_t sub_10003742(int32_t* arg1)
{
        int32_t result = 0xffffffff;

        if (arg1[3] & 0x83)
        {
                result = sub_10004544(arg1);
                sub_100044eb(arg1);

                if (sub_1000440b(arg1[4]) >= 0)
                {
                        int32_t* eax_3 = arg1[7];

                        if (eax_3)
                        {
                                sub_10004088(eax_3);
                                arg1[7] = 0;
                        }
                }
                else
                        result = 0xffffffff;
        }

        arg1[3] = 0;
        return result;
}

uint32_t sub_1000378e(char* arg1, int32_t arg2, uint32_t arg3, int32_t* arg4)
{
        sub_10004367(arg4);
        uint32_t result = sub_100037bd(arg1, arg2, arg3, arg4);
        sub_100043b9(arg4);
        return result;
}

uint32_t sub_100037bd(char* arg1, int32_t arg2, uint32_t arg3, int32_t* arg4)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        char* edi_1 = arg2 * arg3;
        char* ebx = arg1;
        char* ecx_1 = edi_1;
        char* var_8_1 = edi_1;
        arg1 = ecx_1;

        if (!edi_1)
                return 0;

        int32_t* esi_1 = arg4;

        if (!(esi_1[3] & 0x10c))
                arg4 = 0x1000;
        else
                arg4 = esi_1[6];

        while (true)
        {
                char* eax_3;

                if (esi_1[3] & 0x10c)
                        eax_3 = esi_1[1];

                if (esi_1[3] & 0x10c && eax_3)
                {
                        char* edi_2 = ecx_1;

                        if (ecx_1 >= eax_3)
                                edi_2 = eax_3;

                        sub_10003b30(ebx, *esi_1, edi_2);
                        arg1 -= edi_2;
                        esi_1[1] -= edi_2;
                        *esi_1 = &edi_2[*esi_1];
                        ebx += edi_2;
                        edi_1 = var_8_1;
                }
                else if (ecx_1 < arg4)
                {
                        uint32_t eax_7 = sub_1000464d(esi_1);

                        if (eax_7 == 0xffffffff)
                                break;

                        *ebx = eax_7;
                        ebx = &ebx[1];
                        arg1 -= 1;
                        arg4 = esi_1[6];
                }
                else
                {
                        char* eax_4 = ecx_1;

                        if (arg4)
                                eax_4 = ecx_1 - COMBINE(0, eax_4) % arg4;

                        void* eax_6 = sub_10004729(esi_1[4], ebx, eax_4);

                        if (!eax_6)
                        {
                                esi_1[3] |= 0x10;
                                break;
                        }

                        if (eax_6 == 0xffffffff)
                        {
                                esi_1[3] |= 0x20;
                                break;
                        }

                        arg1 -= eax_6;
                        ebx += eax_6;
                }

                if (!arg1)
                        return arg3;

                ecx_1 = arg1;
        }

        return COMBINE(0, edi_1 - arg1) / arg2;
}

void* sub_100038a5(int32_t* arg1)
{
        sub_10004367(arg1);
        void* result = sub_100038c7(arg1);
        sub_100043b9(arg1);
        return result;
}

void* sub_100038c7(int32_t* arg1)
{
        int32_t* edi = arg1;
        int32_t esi = edi[4];

        if (edi[1] < 0)
                edi[1] = 0;

        uint32_t eax = sub_10004bfc(esi, 0, FILE_CURRENT);
        uint32_t var_8 = eax;

        if (eax >= 0)
        {
                int16_t ecx_1 = edi[3];

                if (!(ecx_1 & 0x108))
                        return eax - edi[1];

                int32_t eax_2 = *edi;
                char* i_2 = edi[2];
                void* result = eax_2 - i_2;

                if (ecx_1 & 3)
                {
                        if (*((&data_10017020)[esi >> 5] + (esi & 0x1f) * 0x24 + 4) & 0x80)
                        {
                                for (char* i = i_2; i < eax_2; i = &i[1])
                                {
                                        if (*i == 0xa)
                                                result += 1;
                                }
                        }

                        goto label_1000395d;
                }

                if (ecx_1 & 0x80)
                {
label_1000395d:

                        if (!var_8)
                                return result;

                        if (edi[3] & 1)
                        {
                                int32_t ecx_5 = edi[1];

                                if (ecx_5)
                                {
                                        arg1 = eax_2 - i_2 + ecx_5;
                                        int32_t esi_2 = (esi & 0x1f) * 0x24;

                                        if (*(esi_2 + (&data_10017020)[esi >> 5] + 4) & 0x80)
                                        {
                                                bool cond : 3_1;

                                                if (sub_10004bfc(esi, 0, FILE_END) != var_8)
                                                {
                                                        sub_10004bfc(esi, var_8, FILE_BEGIN);
                                                        int32_t* eax_12 = 0x200;
                                                        int16_t ecx_8;

                                                        if (arg1 <= 0x200)
                                                                ecx_8 = edi[3];

                                                        if (arg1 > 0x200 || !(ecx_8 & 8) || *(&ecx_8 + 1) & 4)
                                                                eax_12 = edi[6];

                                                        arg1 = eax_12;
cond:3_1 = !(*(esi_2 + (&data_10017020)[esi >> 5] + 4) & 4);
                                                }
                                                else
                                                {
                                                        char* i_1 = edi[2];

                                                        for (void* ecx_7 = arg1 + i_1; i_1 < ecx_7; i_1 = &i_1[1])
                                                        {
                                                                if (*i_1 == 0xa)
                                                                        arg1 += 1;
                                                        }

cond:3_1 = !(*(edi + 0xd) & 0x20);
                                                }

                                                if (!cond:3_1)
                                                        arg1 += 1;
                                        }

                                        var_8 -= arg1;
                                }
                                else
                                        result &= ecx_5;
                        }

                        return result + var_8;
                }

                *sub_100049da() = 0x16;
        }

        return 0xffffffff;
}

int32_t sub_10003a28(int32_t* arg1, void* arg2, enum SET_FILE_POINTER_MOVE_METHOD arg3)
{
        sub_10004367(arg1);
        int32_t result = sub_10003a54(arg1, arg2, arg3);
        sub_100043b9(arg1);
        return result;
}

int32_t sub_10003a54(int32_t* arg1, void* arg2, enum SET_FILE_POINTER_MOVE_METHOD arg3)
{
        int32_t eax = arg1[3];

        if (eax & 0x83)
        {
                enum SET_FILE_POINTER_MOVE_METHOD edi_1 = arg3;

                if (!edi_1 || edi_1 == FILE_CURRENT || edi_1 == FILE_END)
                {
                        eax &= 0xef;
                        arg1[3] = eax;

                        if (edi_1 == FILE_CURRENT)
                        {
                                arg2 += sub_100038c7(arg1);
                                edi_1 = FILE_BEGIN;
                        }

                        sub_10004544(arg1);
                        int32_t eax_2 = arg1[3];

                        if (eax_2 & 0x80)
                        {
                                eax_2 &= 0xfc;
                                arg1[3] = eax_2;
                        }
                        else if (eax_2 & 1 && eax_2 & 8 && !(*(&eax_2 + 1) & 4))
                                arg1[6] = 0x200;

                        int32_t ecx_3;
                        ecx_3 = sub_10004bfc(arg1[4], arg2, edi_1) != 0xffffffff;
                        return ecx_3 - 1;
                }
        }

        *sub_100049da() = 0x16;
        return 0xffffffff;
}

int32_t* sub_10003ae1(PSTR arg1, char* arg2, char arg3)
{
        int32_t* eax = sub_10004e44();

        if (!eax)
                return eax;

        int32_t* eax_1 = sub_10004cd4(arg1, arg2, arg3, eax);
        sub_100043b9(eax);
        return eax_1;
}

int32_t* sub_10003b12(PSTR arg1, char* arg2)
{
        return sub_10003ae1(arg1, arg2, 0x40);
}

char* sub_10003b30(char* arg1, char* arg2, int32_t arg3)
{
        char* esi = arg2;
        char* edi = arg1;
        uint32_t eax_1;

        if (edi > esi && edi < &esi[arg3])
        {
                void* esi_1 = &esi[arg3 - 4];
                void* edi_1 = &edi[arg3 - 4];
                uint32_t ecx_4;

                if (!(edi_1 & 3))
                {
                        ecx_4 = arg3 >> 2;

                        if (ecx_4 < 8)
                                /* jump -> (&jump_table_10003dc0)[-(ecx_4)] */

                                edi_1 = __builtin_memcpy(edi_1 - (ecx_4 << 2), esi_1 - (ecx_4 << 2), ecx_4 << 2);

                        switch (arg3 & 3)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
                                        goto label_10003e28;
                                }
                                case 2:
                                {
                                        goto label_10003e38;
                                }
                                case 3:
                                {
                                        goto label_10003e4c;
                                }
                        }
                }
                else if (arg3 < 4)
                        switch (arg3)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
label_10003e28:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 2:
                                {
label_10003e38:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 3:
                                {
label_10003e4c:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        eax_1 = *(esi_1 + 1);
                                        *(edi_1 + 1) = eax_1;
                                        return arg1;
                                        break;
                                }
                        }
                else
                {
                        eax_1 = edi_1 & 3;
                        int32_t ecx_6 = arg3 - eax_1;

                        switch (jump_table_10003d18[eax_1])
                        {
                                case 0x10003d28:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        ecx_4 = ecx_6 >> 2;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10003dc0)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 1 - (ecx_4 << 2), esi_1 - 1 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003e28;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003e38;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003e4c;
                                                }
                                        }
                                        break;
                                }
                                case 0x10003d48:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        ecx_4 = ecx_6 >> 2;
                                        *(edi_1 + 2) = eax_1;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10003dc0)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 2 - (ecx_4 << 2), esi_1 - 2 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003e28;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003e38;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003e4c;
                                                }
                                        }
                                        break;
                                }
                                case 0x10003d70:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        eax_1 = *(esi_1 + 1);
                                        ecx_4 = ecx_6 >> 2;
                                        *(edi_1 + 1) = eax_1;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10003dc0)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 3 - (ecx_4 << 2), esi_1 - 3 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003e28;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003e38;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003e4c;
                                                }
                                        }
                                        break;
                                }
                        }
                }
        }

        uint32_t ecx_1;
        int32_t edx_1;

        if (edi & 3)
        {
                if (arg3 < 4)
                        /* jump -> *(((arg3 - 4) << 2) + &data_10003c88) */

                        eax_1 = edi & 3;
                int32_t ecx_3 = arg3 - 4 + eax_1;

                switch (jump_table_10003b90[eax_1])
                {
                        case 0x10003ba0:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                eax_1 = esi[1];
                                edi[1] = eax_1;
                                eax_1 = esi[2];
                                ecx_1 = ecx_3 >> 2;
                                edi[2] = eax_1;
                                esi = &esi[3];
                                edi = &edi[3];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003c90;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003c9c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003cb0;
                                                }
                                        }
                                }
                                break;
                        }
                        case 0x10003bcc:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                eax_1 = esi[1];
                                ecx_1 = ecx_3 >> 2;
                                edi[1] = eax_1;
                                esi = &esi[2];
                                edi = &edi[2];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003c90;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003c9c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003cb0;
                                                }
                                        }
                                }
                                break;
                        }
                        case 0x10003bf0:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                esi = &esi[1];
                                ecx_1 = ecx_3 >> 2;
                                edi = &edi[1];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10003c90;
                                                }
                                                case 2:
                                                {
                                                        goto label_10003c9c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10003cb0;
                                                }
                                        }
                                }
                                break;
                        }
                }
        }
        else
        {
                ecx_1 = arg3 >> 2;
                edx_1 = arg3 & 3;

                if (ecx_1 >= 8)
                {
                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                        switch (edx_1)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
                                        goto label_10003c90;
                                }
                                case 2:
                                {
                                        goto label_10003c9c;
                                }
                                case 3:
                                {
                                        goto label_10003cb0;
                                }
                        }
                }
        }

        switch (ecx_1)
        {
                case 0:
                {
                        goto label_10003c6f;
                }
                case 1:
                {
                        goto label_10003c60;
                }
                case 2:
                {
                        goto label_10003c58;
                }
                case 3:
                {
                        goto label_10003c50;
                }
                case 4:
                {
                        goto label_10003c48;
                }
                case 5:
                {
                        goto label_10003c40;
                }
                case 6:
                {
                        goto label_10003c38;
                }
                case 7:
                {
                        *(edi + (ecx_1 << 2) - 0x1c) = *(esi + (ecx_1 << 2) - 0x1c);
label_10003c38:
                        *(edi + (ecx_1 << 2) - 0x18) = *(esi + (ecx_1 << 2) - 0x18);
label_10003c40:
                        *(edi + (ecx_1 << 2) - 0x14) = *(esi + (ecx_1 << 2) - 0x14);
label_10003c48:
                        *(edi + (ecx_1 << 2) - 0x10) = *(esi + (ecx_1 << 2) - 0x10);
label_10003c50:
                        *(edi + (ecx_1 << 2) - 0xc) = *(esi + (ecx_1 << 2) - 0xc);
label_10003c58:
                        *(edi + (ecx_1 << 2) - 8) = *(esi + (ecx_1 << 2) - 8);
label_10003c60:
                        *(edi + (ecx_1 << 2) - 4) = *(esi + (ecx_1 << 2) - 4);
                        eax_1 = ecx_1 << 2;
                        esi = &esi[eax_1];
                        edi = &edi[eax_1];
label_10003c6f:

                        switch (edx_1)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
label_10003c90:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 2:
                                {
label_10003c9c:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        eax_1 = esi[1];
                                        edi[1] = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 3:
                                {
label_10003cb0:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        eax_1 = esi[1];
                                        edi[1] = eax_1;
                                        eax_1 = esi[2];
                                        edi[2] = eax_1;
                                        return arg1;
                                        break;
                                }
                        }
                        break;
                }
        }
}

int32_t __ftol(int16_t arg1 @ x87control, long double arg2 @ st0)
{
        int16_t x87status;
        int16_t temp0;
        temp0 = __fnstcw_memmem16(arg1);
        int16_t eax;
        *(&eax + 1) = *(&temp0 + 1) | 0xc;
        int16_t x87control;
        int16_t x87status_1;
        x87control = __fldcw_memmem16(eax);
        int16_t x87control_1;
        int16_t x87status_2;
        x87control_1 = __fldcw_memmem16(temp0);
        return arg2;
}

int32_t __stdcall sub_10003edf(int32_t arg1)
{
        if (arg1 != 1)
        {
                if (arg1)
                {
                        if (arg1 == 3)
                                sub_100055b5(nullptr);

                        return 1;
                }

                if (data_10016a40 > 0)
                {
                        data_10016a40 -= 1;

                        if (!data_10016a94)
                                sub_100053e9();

                        sub_10004ba8();
                        sub_1000551d();
                        sub_10005c5f();
                        return 1;
                }
        }
        else
        {
                data_10016a5c = GetVersion();

                if (sub_10005c02(1))
                {
                        int32_t ecx_2;
                        ecx_2 = *(data_10016a5c + 1);
                        uint32_t eax_3 = data_10016a5c;
                        data_10016a5c u >>= 0x10;
                        data_10016a64 = eax_3;
                        data_10016a68 = ecx_2;
                        data_10016a60 = (eax_3 << 8) + ecx_2;

                        if (sub_100054c9())
                        {
                                data_10018144 = GetCommandLineA();
                                data_10016a44 = sub_1000595b();
                                sub_1000570e(sub_100049ec());
                                sub_10005655();
                                sub_100053ab();
                                data_10016a40 += 1;
                                return 1;
                        }

                        sub_10005c5f();
                }
        }

        return 0;
}

int32_t __stdcall _start(int32_t arg1, int32_t arg2, int32_t arg3)
{
        int32_t esi = arg2;
        bool cond : 0_1;

        if (!esi)
        {
cond:0_1 = data_10016a40;
label_10003ffa:

                if (!cond:0_1)
                        return 0;
        }
        else if (esi == 1 || esi == 2)
        {
                int32_t eax_1 = data_10018148;
                int32_t eax_2;

                if (eax_1)
                        eax_2 = eax_1(arg1, esi, arg3);

                if (eax_1 && !eax_2)
                        return 0;

                int32_t var_14_2 = arg3;
                int32_t var_18_2 = esi;
cond:0_1 = sub_10003edf(arg1);
                goto label_10003ffa;
        }
        int32_t var_14_3 = arg3;
        int32_t var_18_3 = esi;
        int32_t var_1c_3 = arg1;
        arg2 = 1;

        if (esi != 1 && (!esi || esi == 3))
        {
                int32_t var_14_5 = arg3;
                int32_t var_18_5 = esi;
                int32_t eax_4 = sub_10003edf(arg1);

                if (!eax_4)
                        arg2 = 1 & eax_4;

                if (arg2)
                {
                        int32_t eax_5 = data_10018148;

                        if (eax_5)
                                return eax_5(arg1, esi, arg3);
                }
        }

        return arg2;
}

int32_t sub_10004055(int32_t arg1)
{
        int32_t eax_1 = data_10016a4c;

        if (eax_1 == 1)
                sub_10005d0d();
        else if (!eax_1 && data_10016a50 == 1)
                sub_10005d0d();

        sub_10005d46(arg1);
        return data_10013ac4(0xff);
}

struct _EXCEPTION_REGISTRATION_RECORD* sub_10004088(int32_t* arg1)
{
        int32_t var_8 = 0xffffffff;
        int32_t var_c = 0x1000b148;
        int32_t var_10 = 0x10006f14;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList_1 = ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList_1;

        if (arg1)
        {
                int32_t eax = data_10017008;
                bool cond : 0_1;

                if (eax != 3)
                {
                        if (eax == 2)
                        {
                                sub_10006da3(9);
                                int32_t var_8_3 = 1;
                                void** var_2c;
                                int32_t var_24;
                                char* eax_2 = sub_10006946(arg1, &var_2c, &var_24);

                                if (eax_2)
                                        sub_1000699d(var_2c, var_24, eax_2);

                                int32_t var_8_4 = 0xffffffff;
                                ExceptionList = sub_1000414a();
cond:0_1 = eax_2;
                                goto label_10004143;
                        }

                        ExceptionList = HeapFree(data_10017004, HEAP_NONE, arg1);
                }
                else
                {
                        sub_10006da3(9);
                        int32_t var_8_1 = 0;
                        int32_t* eax_1 = sub_10005ee1(arg1);

                        if (eax_1)
                                sub_10005f0c(eax_1, arg1);

                        int32_t var_8_2 = 0xffffffff;
                        ExceptionList = sub_100040f2();
cond:0_1 = eax_1;
label_10004143:

                        if (!cond:0_1)
                                ExceptionList = HeapFree(data_10017004, HEAP_NONE, arg1);
                }
        }

        fsbase->NtTib.ExceptionList = ExceptionList_1;
        return ExceptionList;
}

int32_t sub_100040f2()
{
        return __unlock(9);
}

int32_t sub_1000414a()
{
        return __unlock(9);
}

void* sub_10004171(uint32_t arg1)
{
        return sub_10004183(arg1, data_10016c10);
}

void* sub_10004183(uint32_t arg1, int32_t arg2)
{
        if (arg1 <= 0xffffffe0)
        {
                bool cond : 1_1;

                do
                {
                        void* result = sub_100041af(arg1);

                        if (result || arg2 == result)
                                return result;

cond:1_1 = sub_10006fec(arg1);
                }
                while (cond:1_1);
        }

        return nullptr;
}

void* sub_100041af(uint32_t arg1)
{
        int32_t var_8 = 0xffffffff;
        int32_t var_c = 0x1000b160;
        int32_t var_10 = 0x10006f14;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList;
        int32_t eax_1 = data_10017008;
        void* result;

        if (eax_1 == 3)
        {
                if (arg1 > data_10017000)
                        goto label_1000427e;

                sub_10006da3(9);
                int32_t var_8_1 = 0;
                void* result_1 = sub_10006235(arg1);
                int32_t var_8_2 = 0xffffffff;
                sub_10004216();
                result = result_1;

                if (!result)
                        goto label_1000427e;
        }
        else if (eax_1 != 2)
        {
label_1000427e:
                uint32_t eax_5 = arg1;

                if (!eax_5)
                        eax_5 = 1;

                uint32_t dwBytes;
                dwBytes = (eax_5 + 0xf) & 0xf0;
                result = HeapAlloc(data_10017004, HEAP_NONE, dwBytes);
        }
        else
        {
                uint32_t dwBytes_1;

                dwBytes_1 = !arg1 ? 0x10 : (arg1 + 0xf) & 0xfffffff0;

                arg1 = dwBytes_1;

                if (dwBytes_1 <= data_10015fac)
                {
                        sub_10006da3(9);
                        int32_t var_8_3 = 1;
                        void* result_2 = sub_100069e2(dwBytes_1 >> 4);
                        int32_t var_8_4 = 0xffffffff;
                        sub_10004275();
                        result = result_2;
                }

                if (dwBytes_1 > data_10015fac || !result)
                        result = HeapAlloc(data_10017004, HEAP_NONE, dwBytes_1);
        }

        fsbase->NtTib.ExceptionList = ExceptionList;
        return result;
}

int32_t sub_10004216()
{
        return __unlock(9);
}

int32_t sub_10004275()
{
        return __unlock(9);
}

int32_t sub_100042ab()
{
        int32_t eax = data_10018140;

        if (!eax)
        {
                eax = 0x200;
                data_10018140 = eax;
        }
        else if (eax < 0x14)
        {
                eax = 0x14;
                data_10018140 = eax;
        }

        char* eax_1 = sub_10007007(eax, 4);
        data_10017124 = eax_1;

        if (!eax_1)
        {
                data_10018140 = 0x14;
                char* eax_2 = sub_10007007(0x14, 4);
                data_10017124 = eax_2;

                if (!eax_2)
                        sub_10004055(0x1a);
        }

        void*** ecx_3 = nullptr;

        for (void** i = &data_10013ac8; i < &data_10013d48; )
        {
                *(ecx_3 + data_10017124) = i;
                i = &i[8];
                ecx_3 = &ecx_3[1];
        }

        int32_t ecx_4 = 0;
        int32_t result;

        for (int32_t* i_1 = &data_10013ad8; i_1 < 0x10013b38; )
        {
                result = *((&data_10017020)[ecx_4 >> 5] + (ecx_4 & 0x1f) * 0x24);

                if (result == 0xffffffff || !result)
                        *i_1 = 0xffffffff;

                i_1 = &i_1[8];
                ecx_4 += 1;
        }

        return result;
}

int32_t sub_10004353()
{
        int32_t result = sub_100045a0();

        if (!data_10016a90)
                return result;

        /* tailcall */
        return sub_10007144();
}

int32_t sub_10004367(void* arg1)
{
        if (arg1 >= &data_10013ac8 && arg1 <= 0x10013d28)
                return sub_10006da3(((arg1 - &data_10013ac8) >> 5) + 0x1c);

        return EnterCriticalSection(arg1 + 0x20);
}

int32_t sub_10004396(int32_t arg1, void* arg2)
{
        if (arg1 >= 0x14)
                return EnterCriticalSection(arg2 + 0x20);

        return sub_10006da3(arg1 + 0x1c);
}

int32_t sub_100043b9(void* arg1)
{
        if (arg1 >= &data_10013ac8 && arg1 <= 0x10013d28)
                return __unlock(((arg1 - &data_10013ac8) >> 5) + 0x1c);

        return LeaveCriticalSection(arg1 + 0x20);
}

int32_t sub_100043e8(int32_t arg1, void* arg2)
{
        if (arg1 >= 0x14)
                return LeaveCriticalSection(arg2 + 0x20);

        return __unlock(arg1 + 0x1c);
}

int32_t sub_1000440b(int32_t arg1)
{
        if (arg1 < data_10017120 && *((&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24 + 4) & 1)
        {
                sub_10007425(arg1);
                int32_t result = sub_10004468(arg1);
                sub_10007484(arg1);
                return result;
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_10004468(int32_t arg1)
{
        enum WIN32_ERROR edi_2;

        if (sub_100073e3(arg1) == 0xffffffff)
                edi_2 = NO_ERROR;
        else if (arg1 == 1 || arg1 == 2)
        {
                int32_t eax_1 = sub_100073e3(2);

                if (sub_100073e3(1) != eax_1)
                        goto label_100044a2;

                edi_2 = NO_ERROR;
        }
        else
        {
label_100044a2:

                if (CloseHandle(sub_100073e3(arg1)))
                        edi_2 = NO_ERROR;
                else
                        edi_2 = GetLastError();
        }

        sub_10007364(arg1);
        *((&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24 + 4) = 0;

        if (!edi_2)
                return 0;

        sub_10004967(edi_2);
        return 0xffffffff;
}

char sub_100044eb(int32_t* arg1)
{
        char result = arg1[3];

        if (result & 0x83 && result & 8)
        {
                sub_10004088(arg1[2]);
                arg1[3] &= 0xfbf7;
                result = 0;
                *arg1 = 0;
                arg1[2] = 0;
                arg1[1] = 0;
        }

        return result;
}

int32_t sub_10004516(int32_t* arg1)
{
        if (sub_10004544(arg1))
                return 0xffffffff;

        if (!(*(arg1 + 0xd) & 0x40))
                return 0;

        enum WIN32_ERROR eax_2 = sub_100074a6(arg1[4]);
        int32_t eax_3 = -(eax_2);
        return eax_3 - eax_3;
}

int32_t sub_10004544(int32_t* arg1)
{
        int32_t result = 0;
        int16_t eax = arg1[3];

        if ((eax & 3) == 2 && eax & 0x108)
        {
                char* eax_1 = arg1[2];
                uint32_t edi_2 = *arg1 - eax_1;

                if (edi_2 > 0)
                {
                        if (sub_10007539(arg1[4], eax_1, edi_2) != edi_2)
                        {
                                arg1[3] |= 0x20;
                                result = 0xffffffff;
                        }
                        else
                        {
                                int32_t eax_3 = arg1[3];

                                if (eax_3 & 0x80)
                                {
                                        eax_3 &= 0xfd;
                                        arg1[3] = eax_3;
                                }
                        }
                }
        }

        int32_t eax_4 = arg1[2];
        arg1[1] = 0;
        *arg1 = eax_4;
        return result;
}

int32_t sub_100045a0()
{
        return sub_100045a9(1);
}

int32_t sub_100045a9(int32_t arg1)
{
        int32_t ebx = 0;
        int32_t edi = 0;
        sub_10006da3(2);
        int32_t i = 0;

        if (data_10018140 > 0)
        {
                do
                {
                        void* eax_2 = *(data_10017124 + (i << 2));

                        if (eax_2 && *(eax_2 + 0xc) & 0x83)
                        {
                                sub_10004396(i, eax_2);
                                int32_t* eax_4 = *(data_10017124 + (i << 2));
                                char ecx_1 = eax_4[3];

                                if (ecx_1 & 0x83)
                                {
                                        if (arg1 == 1)
                                        {
                                                if (sub_10004516(eax_4) != 0xffffffff)
                                                        ebx += 1;
                                        }
                                        else if (!arg1 && ecx_1 & 2)
                                        {
                                                int32_t eax_6 = sub_10004516(eax_4);

                                                if (eax_6 == 0xffffffff)
                                                        edi |= eax_6;
                                        }
                                }

                                sub_100043e8(i, *(data_10017124 + (i << 2)));
                        }

                        i += 1;
                }
                while (i < data_10018140);
        }

        __unlock(2);

        if (arg1 == 1)
                return ebx;

        return edi;
}

uint32_t sub_1000464d(int32_t* arg1)
{
        int32_t eax = arg1[3];

        if (eax & 0x83 && !(eax & 0x40))
        {
                if (!(eax & 2))
                {
                        eax |= 1;
                        arg1[3] = eax;

                        if (eax & 0x10c)
                                *arg1 = arg1[2];
                        else
                                sub_10007729(arg1);

                        void* eax_2 = sub_10004729(arg1[4], arg1[2], arg1[6]);
                        arg1[1] = eax_2;

                        if (eax_2 && eax_2 != 0xffffffff)
                        {
                                int32_t edx = arg1[3];

                                if (!(edx & 0x82))
                                {
                                        int32_t ecx_2 = arg1[4];
                                        void* edi_4;

                                        if (ecx_2 == 0xffffffff)
                                                edi_4 = &data_10013eb0;
                                        else
                                                edi_4 = (&data_10017020)[ecx_2 >> 5] + (ecx_2 & 0x1f) * 0x24;

                                        ecx_2 = *(edi_4 + 4);
                                        ecx_2 &= 0x82;

                                        if (ecx_2 == 0x82)
                                        {
                                                *(&edx + 1) |= 0x20;
                                                arg1[3] = edx;
                                        }
                                }

                                if (arg1[6] == 0x200)
                                {
                                        int16_t ecx_4 = arg1[3];

                                        if (ecx_4 & 8 && !(*(&ecx_4 + 1) & 4))
                                                arg1[6] = 0x1000;
                                }

                                char* ecx_5 = *arg1;
                                arg1[1] = eax_2 - 1;
                                uint32_t result = *ecx_5;
                                *arg1 = &ecx_5[1];
                                return result;
                        }

                        int32_t eax_4 = -(eax_2);
                        arg1[3] |= ((eax_4 - eax_4) & 0x10) + 0x10;
                        arg1[1] = 0;
                }
                else
                {
                        eax |= 0x20;
                        arg1[3] = eax;
                }
        }

        return 0xffffffff;
}

void* sub_10004729(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
        if (arg1 < data_10017120 && *((&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24 + 4) & 1)
        {
                sub_10007425(arg1);
                void* result = sub_1000478e(arg1, arg2, arg3);
                sub_10007484(arg1);
                return result;
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

void* sub_1000478e(int32_t arg1, uint32_t arg2, uint32_t arg3)
{
        int32_t var_c = 0;
        char* lpBuffer_1 = arg2;
        uint8_t* lpBuffer = lpBuffer_1;

        if (arg3)
        {
                int32_t ecx_2 = arg1 >> 5;
                int32_t* edi_1 = &(&data_10017020)[ecx_2];
                int32_t esi_2 = (arg1 & 0x1f) * 0x24;
                void* eax_4 = (&data_10017020)[ecx_2] + esi_2;
                ecx_2 = *(eax_4 + 4);

                if (!(ecx_2 & 2))
                {
                        if (ecx_2 & 0x48)
                        {
                                eax_4 = *(eax_4 + 5);

                                if (eax_4 != 0xa)
                                {
                                        arg3 -= 1;
                                        *lpBuffer_1 = eax_4;
                                        lpBuffer = &lpBuffer_1[1];
                                        var_c = 1;
                                        *(*edi_1 + esi_2 + 5) = 0xa;
                                }
                        }

                        uint32_t numberOfBytesRead;

                        if (ReadFile((*edi_1)[(arg1 & 0x1f) * 9], lpBuffer, arg3, &numberOfBytesRead, nullptr))
                        {
                                int32_t eax_11 = *edi_1;
                                uint32_t numberOfBytesRead_1 = numberOfBytesRead;
                                void* result = var_c + numberOfBytesRead_1;
                                char* ecx_4 = eax_11 + esi_2 + 4;
                                eax_11 = *(eax_11 + esi_2 + 4);

                                if (!(eax_11 & 0x80))
                                        return result;

                                if (!numberOfBytesRead_1 || *lpBuffer_1 != 0xa)
                                        eax_11 &= 0xfb;
                                else
                                        eax_11 |= 4;

                                *ecx_4 = eax_11;
                                arg3 = arg2;
                                void* ecx_6 = result + arg2;
                                void* var_c_1 = ecx_6;

                                if (arg2 < ecx_6)
                                {
                                        do
                                        {
                                                uint32_t eax_13;
                                                eax_13 = *arg3;

                                                if (eax_13 == 0x1a)
                                                {
                                                        char* esi_3 = *edi_1 + esi_2 + 4;
                                                        int32_t eax_20;
                                                        eax_20 = *esi_3;

                                                        if (!(eax_20 & 0x40))
                                                        {
                                                                eax_20 |= 2;
                                                                *esi_3 = eax_20;
                                                        }

                                                        break;
                                                }

                                                if (eax_13 != 0xd)
                                                {
                                                        *lpBuffer_1 = eax_13;
                                                        lpBuffer_1 = &lpBuffer_1[1];
                                                        arg3 += 1;
                                                }
                                                else if (arg3 >= ecx_6 - 1)
                                                {
                                                        arg3 += 1;
                                                        uint8_t buffer;

                                                        if (ReadFile((*edi_1)[(arg1 & 0x1f) * 9], &buffer, 1,
                                                                &numberOfBytesRead, nullptr))
                                                        {
                                                                if (numberOfBytesRead)
                                                                        goto label_100048f4;

                                                                *lpBuffer_1 = 0xd;
                                                                lpBuffer_1 = &lpBuffer_1[1];
                                                        }
                                                        else if (GetLastError() || !numberOfBytesRead)
                                                        {
                                                                *lpBuffer_1 = 0xd;
                                                                lpBuffer_1 = &lpBuffer_1[1];
                                                        }
                                                        else
                                                        {
label_100048f4:

                                                                if (*(*edi_1 + esi_2 + 4) & 0x48)
                                                                {
                                                                        int32_t eax_19;
                                                                        eax_19 = buffer;

                                                                        if (eax_19 == 0xa)
                                                                        {
                                                                                *lpBuffer_1 = 0xa;
                                                                                lpBuffer_1 = &lpBuffer_1[1];
                                                                        }
                                                                        else
                                                                        {
                                                                                *lpBuffer_1 = 0xd;
                                                                                lpBuffer_1 = &lpBuffer_1[1];
                                                                                *(*edi_1 + esi_2 + 5) = eax_19;
                                                                        }
                                                                }
                                                                else if (lpBuffer_1 != arg2 || buffer != 0xa)
                                                                {
                                                                        sub_10004c61(arg1, 0xffffffff, FILE_CURRENT);

                                                                        if (buffer != 0xa)
                                                                        {
                                                                                *lpBuffer_1 = 0xd;
                                                                                lpBuffer_1 = &lpBuffer_1[1];
                                                                        }
                                                                }
                                                                else
                                                                {
                                                                        *lpBuffer_1 = 0xa;
                                                                        lpBuffer_1 = &lpBuffer_1[1];
                                                                }
                                                        }
                                                }
                                                else if (*(arg3 + 1) != 0xa)
                                                {
                                                        *lpBuffer_1 = 0xd;
                                                        lpBuffer_1 = &lpBuffer_1[1];
                                                        arg3 += 1;
                                                }
                                                else
                                                {
                                                        arg3 += 2;
                                                        *lpBuffer_1 = 0xa;
                                                        lpBuffer_1 = &lpBuffer_1[1];
                                                }

                                                ecx_6 = var_c_1;
                                        }
                                        while (arg3 < ecx_6);
                                }

                                return lpBuffer_1 - arg2;
                        }

                        enum WIN32_ERROR eax_8 = GetLastError();

                        if (eax_8 == ERROR_ACCESS_DENIED)
                        {
                                *sub_100049da() = 9;
                                *sub_100049e3() = 5;
                                return 0xffffffff;
                        }

                        if (eax_8 != ERROR_BROKEN_PIPE)
                        {
                                sub_10004967(eax_8);
                                return 0xffffffff;
                        }
                }
        }

        return nullptr;
}

int32_t* sub_10004967(int32_t arg1)
{
        int32_t esi = 0;
        *sub_100049e3() = arg1;

        for (int32_t* i = &data_10013d48; i < &data_10013eb0; )
        {
                if (arg1 == *i)
                {
                        int32_t* eax_2 = sub_100049da();
                        *eax_2 = *((esi << 3) + &data_10013d4c);
                        return eax_2;
                }

                i = &i[2];
                esi += 1;
        }

        if (arg1 >= 0x13 && arg1 <= 0x24)
        {
                int32_t* eax_1 = sub_100049da();
                *eax_1 = 0xd;
                return eax_1;
        }

        if (arg1 >= 0xbc && arg1 <= 0xca)
        {
                int32_t* eax_3 = sub_100049da();
                *eax_3 = 8;
                return eax_3;
        }

        int32_t* eax_4 = sub_100049da();
        *eax_4 = 0x16;
        return eax_4;
}

void* sub_100049da()
{
        return &sub_1000554e()[8];
}

void* sub_100049e3()
{
        return &sub_1000554e()[0xc];
}

uint32_t sub_100049ec()
{
        int32_t* esi = sub_10004171(0x480);

        if (!esi)
                sub_10004055(0x1b);

        data_10017020 = esi;
        data_10017120 = 0x20;

        for (void* i = &esi[0x120]; esi < i; i = data_10017020 + 0x480)
        {
                esi[1] = 0;
                *esi = 0xffffffff;
                esi[2] = 0;
                *(esi + 5) = 0xa;
                esi = &esi[9];
        }

        STARTUPINFOA startupInfo;
        GetStartupInfoA(&startupInfo);

        if (startupInfo.cbReserved2)
        {
                BYTE* lpReserved2 = startupInfo.lpReserved2;

                if (lpReserved2)
                {
                        int32_t i_1 = *lpReserved2;
                        char* ebx_1 = &lpReserved2[4];
                        int32_t* var_8_1 = &ebx_1[i_1];

                        if (i_1 >= 0x800)
                                i_1 = 0x800;

                        if (data_10017120 < i_1)
                        {
                                int32_t* esi_1 = &data_10017024;

                                do
                                {
                                        int32_t* eax_3 = sub_10004171(0x480);

                                        if (!eax_3)
                                        {
                                                i_1 = data_10017120;
                                                break;
                                        }

                                        data_10017120 += 0x20;
                                        *esi_1 = eax_3;

                                        for (void* j = &eax_3[0x120]; eax_3 < j; j = *esi_1 + 0x480)
                                        {
                                                eax_3[1] = 0;
                                                *eax_3 = 0xffffffff;
                                                eax_3[2] = 0;
                                                *(eax_3 + 5) = 0xa;
                                                eax_3 = &eax_3[9];
                                        }

                                        esi_1 = &esi_1[1];
                                }
                                while (data_10017120 < i_1);
                        }

                        int32_t esi_2 = 0;

                        if (i_1 > 0)
                        {
                                do
                                {
                                        HANDLE hFile_1 = *var_8_1;

                                        if (hFile_1 != 0xffffffff)
                                        {
                                                int32_t* eax_4;
                                                eax_4 = *ebx_1;

                                                if (eax_4 & 1)
                                                {
                                                        enum FILE_TYPE eax_5;

                                                        if (!(eax_4 & 8))
                                                                eax_5 = GetFileType(hFile_1);

                                                        if (eax_4 & 8 || eax_5)
                                                        {
                                                                int32_t* eax_9 =
                                                                        (&data_10017020)[esi_2 >> 5] + (esi_2 & 0x1f) * 0x24;
                                                                *eax_9 = *var_8_1;
                                                                int32_t ecx_8;
                                                                ecx_8 = *ebx_1;
                                                                eax_9[1] = ecx_8;
                                                        }
                                                }
                                        }

                                        var_8_1 = &var_8_1[1];
                                        esi_2 += 1;
                                        ebx_1 = &ebx_1[1];
                                }
                                while (esi_2 < i_1);
                        }
                }
        }

        for (int32_t i_2 = 0; i_2 < 3; i_2 += 1)
        {
                int32_t ecx_9 = data_10017020;
                int32_t eax_10 = i_2 * 9;
                int32_t* esi_3 = ecx_9 + (eax_10 << 2);

                if (*(ecx_9 + (eax_10 << 2)) != 0xffffffff)
                        esi_3[1] |= 0x80;
                else
                {
                        esi_3[1] = 0x81;
                        enum STD_HANDLE nStdHandle;

                        if (i_2)
                        {
                                int32_t eax_13 = -((i_2 - 1));
                                nStdHandle = eax_13 - eax_13 - 0xb;
                        }
                        else
                                nStdHandle = STD_INPUT_HANDLE;

                        HANDLE hFile = GetStdHandle(nStdHandle);

                        if (hFile == 0xffffffff)
                                esi_3[1] |= 0x40;
                        else
                        {
                                enum FILE_TYPE eax_15 = GetFileType(hFile);

                                if (!eax_15)
                                        esi_3[1] |= 0x40;
                                else
                                {
                                        int32_t eax_16 = eax_15 & 0xff;
                                        *esi_3 = hFile;

                                        if (eax_16 == 2)
                                                esi_3[1] |= 0x40;
                                        else if (eax_16 == 3)
                                                esi_3[1] |= 8;
                                }
                        }
                }
        }

        return SetHandleCount(data_10017120);
}

struct _EXCEPTION_REGISTRATION_RECORD* sub_10004ba8()
{
        struct _EXCEPTION_REGISTRATION_RECORD* result;

        for (int32_t* i = &data_10017020; i < &data_10017120; i = &i[1])
        {
                result = *i;

                if (result)
                {
                        struct _EXCEPTION_REGISTRATION_RECORD* j = result;

                        if (j < &result[0x90])
                        {
                                CRITICAL_SECTION* lpCriticalSection = j + 0xc;

                                do
                                {
                                        if (*(lpCriticalSection + -4))
                                                DeleteCriticalSection(lpCriticalSection);

                                        j += 0x24;
                                        lpCriticalSection += 0x24;
                                }
                                while (j < *i + 0x480);
                        }

                        result = sub_10004088(*i);
                        *i = 0;
                }
        }

        return result;
}

uint32_t sub_10004bfc(int32_t arg1, int32_t arg2, enum SET_FILE_POINTER_MOVE_METHOD arg3)
{
        if (arg1 < data_10017120 && *((&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24 + 4) & 1)
        {
                sub_10007425(arg1);
                uint32_t result = sub_10004c61(arg1, arg2, arg3);
                sub_10007484(arg1);
                return result;
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

uint32_t sub_10004c61(int32_t arg1, int32_t arg2, enum SET_FILE_POINTER_MOVE_METHOD arg3)
{
        HANDLE hFile = sub_100073e3(arg1);

        if (hFile != 0xffffffff)
        {
                uint32_t result = SetFilePointer(hFile, arg2, nullptr, arg3);
                enum WIN32_ERROR eax_1;

                if (result != 0xffffffff)
                        eax_1 = NO_ERROR;
                else
                        eax_1 = GetLastError();

                if (!eax_1)
                {
                        int32_t ecx_4 = (&data_10017020)[arg1 >> 5];
                        int32_t eax_3 = (arg1 & 0x1f) * 9;
                        *(ecx_4 + (eax_3 << 2) + 4) &= 0xfd;
                        return result;
                }

                sub_10004967(eax_1);
        }
        else
                *sub_100049da() = 9;

        return 0xffffffff;
}

int32_t* sub_10004cd4(PSTR arg1, char* arg2, char arg3, int32_t* arg4)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t var_c = ecx;
        int32_t esi = data_10016c18;
        char* edi = arg2;
        int32_t var_c_1 = 0;
        int32_t var_8_1 = 0;
        int32_t eax;
        eax = *edi;
        int32_t ecx_1;
        int32_t esi_1;

        if (eax == 0x61)
        {
                ecx_1 = 0x109;
label_10004d12:
                esi_1 = esi | 2;
label_10004d17:
                int32_t edx_1 = 1;

                while (true)
                {
                        eax = edi[1];
                        edi = &edi[1];

                        if (!eax)
                                break;

                        if (!edx_1)
                                break;

                        int32_t eax_1 = eax;

                        if (eax_1 > 0x54)
                        {
                                if (eax_1 == 0x62)
                                {
                                        if (!(*(&ecx_1 + 1) & 0xc0))
                                        {
                                                *(&ecx_1 + 1) |= 0x80;
                                                continue;
                                        }
                                }
                                else if (eax_1 == 0x63)
                                {
                                        if (!var_c_1)
                                        {
                                                var_c_1 = 1;
                                                esi_1 |= 0x4000;
                                                continue;
                                        }
                                }
                                else if (eax_1 == 0x6e)
                                {
                                        if (!var_c_1)
                                        {
                                                var_c_1 = 1;
                                                esi_1 &= 0xffffbfff;
                                                continue;
                                        }
                                }
                                else if (eax_1 == 0x74 && !(*(&ecx_1 + 1) & 0xc0))
                                {
                                        *(&ecx_1 + 1) |= 0x40;
                                        continue;
                                }
                        }
                        else if (eax_1 == 0x54)
                        {
                                if (!(0x1000 & ecx_1))
                                {
                                        ecx_1 |= 0x1000;
                                        continue;
                                }
                        }
                        else if (eax_1 == 0x2b)
                        {
                                if (!(ecx_1 & 2))
                                {
                                        ecx_1 = (ecx_1 & 0xfffffffe) | 2;
                                        esi_1 = (esi_1 & 0xfffffffc) | 0x80;
                                        continue;
                                }
                        }
                        else if (eax_1 == 0x44)
                        {
                                if (!(ecx_1 & 0x40))
                                {
                                        ecx_1 |= 0x40;
                                        continue;
                                }
                        }
                        else if (eax_1 == 0x52)
                        {
                                if (!var_8_1)
                                {
                                        var_8_1 = 1;
                                        ecx_1 |= 0x10;
                                        continue;
                                }
                        }
                        else if (eax_1 == 0x53 && !var_8_1)
                        {
                                var_8_1 = 1;
                                ecx_1 |= 0x20;
                                continue;
                        }

                        edx_1 = 0;
                }

                int32_t var_1c_1 = 0x1a4;
                int32_t eax_2 = sub_1000776d(arg1, ecx_1, arg3);

                if (eax_2 >= 0)
                {
                        data_10016a54 += 1;
                        arg4[3] = esi_1;
                        arg4[1] = 0;
                        *arg4 = 0;
                        arg4[2] = 0;
                        arg4[7] = 0;
                        arg4[4] = eax_2;
                        return arg4;
                }
        }
        else
        {
                if (eax == 0x72)
                {
                        ecx_1 = 0;
                        esi_1 = esi | 1;
                        goto label_10004d17;
                }

                if (eax == 0x77)
                {
                        ecx_1 = 0x301;
                        goto label_10004d12;
                }
        }
        return nullptr;
}

int32_t* sub_10004e44()
{
        int32_t* result = nullptr;
        sub_10006da3(2);
        int32_t esi = 0;

        if (data_10018140 > 0)
        {
                while (true)
                {
                        void* eax_2 = *(data_10017124 + (esi << 2));

                        if (!eax_2)
                        {
                                int32_t esi_1 = esi << 2;
                                *(esi_1 + data_10017124) = sub_10004171(0x38);
                                void* eax_6 = *(esi_1 + data_10017124);

                                if (!eax_6)
                                        break;

                                InitializeCriticalSection(eax_6 + 0x20);
                                EnterCriticalSection(*(esi_1 + data_10017124) + 0x20);
                                result = *(esi_1 + data_10017124);
                        }
                        else
                        {
                                if (*(eax_2 + 0xc) & 0x83)
                                        goto label_10004e94;

                                sub_10004396(esi, eax_2);
                                int32_t ecx_1 = data_10017124;
                                void* eax_3 = *(ecx_1 + (esi << 2));

                                if (!(*(eax_3 + 0xc) & 0x83))
                                        result = *(ecx_1 + (esi << 2));
                                else
                                {
                                        sub_100043e8(esi, eax_3);
label_10004e94:
                                        esi += 1;

                                        if (esi >= data_10018140)
                                                break;

                                        continue;
                                }
                        }

                        if (!result)
                                break;

                        result[4] = 0xffffffff;
                        result[1] = 0;
                        result[3] = 0;
                        result[2] = 0;
                        *result = 0;
                        result[7] = 0;
                        break;
                }
        }

        __unlock(2);
        return result;
}

int32_t sub_10004f0c()
{
        return sub_10007a71(0x10000, 0x30000);
}

int32_t sub_10004f1e() __pure
{
        double var_c = 3145727.0;
        double var_14 = 4195835.0;
        long double x87_r7_6 = var_14 - var_14 / var_c * var_c;
        long double temp0 = 1.0;
        x87_r7_6 - temp0;
        int16_t eax = (x87_r7_6 < temp0 ? 1 : 0) << 8 | (FCMP_UO(x87_r7_6, temp0) ? 1 : 0) << 0xa
                | (x87_r7_6 == temp0 ? 1 : 0) << 0xe;

        if (TEST_BITB(*(&eax + 1), 6) || TEST_BITB(*(&eax + 1), 0))
                return 0;

        return 1;
}

int32_t sub_10004f5c()
{
        HMODULE hModule = GetModuleHandleA("KERNEL32");

        if (hModule)
        {
                int32_t eax = GetProcAddress(hModule, "IsProcessorFeaturePresent");

                if (eax)
                        return eax(0);
        }

        /* tailcall */
        return sub_10004f1e();
}

uint32_t sub_10004f85(char* arg1)
{
        char* esi = arg1;
        int32_t eax = *esi;
        uint32_t i;
        int32_t edx;
        i = sub_10007c17(eax);
        int32_t ecx = eax;

        if (i != 0x65)
        {
                do
                {
                        esi = &esi[1];

                        if (data_10016080 <= 1)
                        {
                                ecx = data_1001608c;
                                int32_t eax_2;
                                eax_2 = *(ecx + (*esi << 1));
                                i = eax_2 & 4;
                        }
                        else
                        {
                                int32_t eax_1 = *esi;
                                i = sub_10007ba2(eax_1, edx, ecx, eax_1);
                                ecx = 4;
                        }
                }
                while (i);
        }

        ecx = data_10016084;
        i = *esi;
        *esi = ecx;
        char* esi_1 = &esi[1];

        do
        {
                ecx = *esi_1;
                *esi_1 = i;
                i = ecx;
                ecx = *esi_1;
                esi_1 = &esi_1[1];
        }
        while (ecx);

        return i;
}

char* sub_10004fdf(char* arg1)
{
        char* eax = arg1;
        char i = data_10016084;
        char ecx = *eax;

        if (ecx)
        {
                while (ecx != i)
                {
                        ecx = eax[1];
                        eax = &eax[1];

                        if (!ecx)
                                break;
                }
        }

        char* result = &eax[1];

        if (*eax)
        {
                while (true)
                {
                        ecx = *result;

                        if (!ecx)
                                break;

                        if (ecx == 0x65)
                                break;

                        if (ecx == 0x45)
                                break;

                        result = &result[1];
                }

                char* result_1 = result;

                do
                        result -= 1;
                while (*result == 0x30);

                if (*result == i)
                        result -= 1;

                do
                {
                        i = *result_1;
                        result = &result[1];
                        result_1 = &result_1[1];
                        *result = i;
                }
                while (i);
        }

        return result;
}

int32_t sub_1000502d(double* arg1)
{
        long double x87_r7 = *arg1;
        long double temp0 = 0.0;
        x87_r7 - temp0;
        double* eax;
        eax = (x87_r7 < temp0 ? 1 : 0) << 8 | (FCMP_UO(x87_r7, temp0) ? 1 : 0) << 0xa
                | (x87_r7 == temp0 ? 1 : 0) << 0xe;

        if (TEST_BITB(*(&eax + 1), 0))
                return 0;

        return 1;
}

int32_t* __convention("regparm") sub_10005045(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t* arg5)
{
        int32_t var_c = arg3;
        char* arg_c;
        char* var_10 = arg_c;

        if (!arg4)
        {
                sub_10008110(&arg_c, var_10);
                *arg5 = arg_c;
                return arg5;
        }

        sub_100080e3(&var_c, var_10);
        *arg5 = var_c;
        arg5[1] = arg3;
        return arg5;
}

char* __convention("regparm") sub_10005083(int32_t arg1, int32_t arg2, char* arg3, double* arg4, char* arg5, void* arg6, int32_t arg7)
{
        void var_2c;
        void* var_34 = &var_2c;
        int32_t var_14[0x4];
        int32_t(*var_38)[0x4] = &var_14;
        int32_t* var_40 = arg3;
        var_40 = *arg4;
        sub_100081b4(var_40, arg3);
        int32_t eax_2;
        eax_2 = var_14[0] == 0x2d;
        void* ecx;
        ecx = arg6 > 0;
        sub_1000813d(ecx + &arg5[eax_2], arg6 + 1, &var_14);
        sub_100050e4(arg5, arg6, arg7, &var_14, 0);
        return arg5;
}

char* sub_100050e4(char* arg1, int32_t arg2, int32_t arg3, int32_t* arg4, char arg5)
{
        if (arg5)
        {
                int32_t eax_1;
                eax_1 = arg2 > 0;
                void* eax_2;
                eax_2 = *arg4 == 0x2d;
                sub_10005386(eax_2 + arg1, eax_1);
        }

        char* eax_4 = arg1;

        if (*arg4 == 0x2d)
        {
                *arg1 = 0x2d;
                eax_4 = &arg1[1];
        }

        if (arg2 > 0)
        {
                *eax_4 = eax_4[1];
                eax_4 = &eax_4[1];
                char* ecx_2;
                ecx_2 = data_10016084;
                *eax_4 = ecx_2;
        }

        void* ecx_3;
        ecx_3 = !arg5;
        char* eax_5 = sub_100082d0(ecx_3 + eax_4 + arg2, "e+000");

        if (arg3)
                *eax_5 = 0x45;

        if (*arg4[3] != 0x30)
        {
                int32_t ebx_1 = arg4[1];
                int32_t ebx_2 = ebx_1 - 1;

                if (ebx_1 - 1 < 0)
                {
                        ebx_2 = -(ebx_2);
                        eax_5[1] = 0x2d;
                }

                if (ebx_2 >= 0x64)
                {
                        eax_5[2] += ebx_2 / 0x64;
                        ebx_2 = ebx_2 % 0x64;
                }

                if (ebx_2 >= 0xa)
                {
                        eax_5[3] += ebx_2 / 0xa;
                        ebx_2 = ebx_2 % 0xa;
                }

                eax_5[4] += ebx_2;
        }

        return arg1;
}

char* __convention("regparm") sub_100051a6(int32_t arg1, int32_t arg2, char* arg3, double* arg4, char* arg5, int32_t arg6)
{
        void var_2c;
        void* var_34 = &var_2c;
        int32_t var_14;
        int32_t* var_38 = &var_14;
        int32_t* var_40 = arg3;
        var_40 = *arg4;
        sub_100081b4(var_40, arg3);
        void* eax_3;
        eax_3 = var_14 == 0x2d;
        void* var_10;
        sub_1000813d(eax_3 + arg5, var_10 + arg6, &var_14);
        sub_100051fb(arg5, arg6, &var_14, 0);
        return arg5;
}

char* sub_100051fb(char* arg1, int32_t arg2, int32_t* arg3, char arg4)
{
        int32_t eax_1 = arg3[1] - 1;

        if (arg4 && eax_1 == arg2)
        {
                void* ecx_1;
                ecx_1 = *arg3 == 0x2d;
                char* ecx_3 = ecx_1 + eax_1 + arg1;
                *ecx_3 = 0x30;
                ecx_3[1] = 0;
        }

        char* edi = arg1;

        if (*arg3 == 0x2d)
        {
                *arg1 = 0x2d;
                edi = &arg1[1];
        }

        int32_t eax_3 = arg3[1];
        char* edi_1;

        if (eax_3 > 0)
                edi_1 = &edi[eax_3];
        else
        {
                sub_10005386(edi, 1);
                *edi = 0x30;
                edi_1 = &edi[1];
        }

        if (arg2 > 0)
        {
                sub_10005386(edi_1, 1);
                *edi_1 = data_10016084;
                int32_t esi_1 = arg3[1];

                if (esi_1 < 0)
                {
                        if (!arg4)
                        {
                                int32_t esi_2 = -(esi_1);

                                if (arg2 >= esi_2)
                                        arg2 = esi_2;
                        }
                        else
                                arg2 = -(esi_1);

                        sub_10005386(&edi_1[1], arg2);
                        sub_100036a0(&edi_1[1], 0x30, arg2);
                }
        }

        return arg1;
}

char* __convention("regparm") sub_100052a2(int32_t arg1, int32_t arg2, char* arg3, double* arg4, char* arg5, int32_t arg6, int32_t arg7)
{
        void var_2c;
        void* var_3c = &var_2c;
        int32_t var_14;
        int32_t* var_40 = &var_14;
        int32_t* var_48 = arg3;
        var_48 = *arg4;
        sub_100081b4(var_48, arg3);
        void* eax_2;
        eax_2 = var_14 == 0x2d;
        char* edi = eax_2 + arg5;
        sub_1000813d(edi, arg6, &var_14);
        int32_t var_10;

        if (var_10 - 1 < 0xfffffffc || var_10 - 1 >= arg6)
                return sub_100050e4(arg5, arg6, arg7, &var_14, 1);

        if (var_10 - 1 < var_10 - 1)
        {
                int32_t eax_5;

                do
                {
                        eax_5 = *edi;
                        edi = &edi[1];
                }
                while (eax_5);

                edi[0xfffffffe] &= eax_5;
        }

        return sub_100051fb(arg5, arg6, &var_14, 1);
}

char* sub_10005335(double* arg1, char* arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
        int32_t eax;
        char* ecx;
        int32_t edx;

        if (arg3 == 0x65 || arg3 == 0x45)
                return sub_10005083(eax, edx, ecx, arg1, arg2, arg4, arg5);

        if (arg3 != 0x66)
                return sub_100052a2(eax, edx, ecx, arg1, arg2, arg4, arg5);

        return sub_100051a6(eax, edx, ecx, arg1, arg2, arg4);
}

void sub_10005386(char* arg1, int32_t arg2)
{
        if (arg2)
                sub_100083c0(&arg1[arg2], arg1, sub_10008700(arg1) + 1);
}

int32_t sub_100053ab()
{
        void* eax_1 = data_10013ab8;

        if (eax_1)
                eax_1();

        sub_100054af(0x1000d008, 0x1000d014);
        return sub_100054af(0x1000d000, 0x1000d004);
}

int32_t sub_100053d8(uint32_t arg1)
{
        return sub_100053f8(arg1, 1, 0);
}

int32_t sub_100053e9()
{
        return sub_100053f8(0, 0, 1);
}

int32_t sub_100053f8(uint32_t arg1, int32_t arg2, int32_t arg3)
{
        sub_1000549d();

        if (data_10016a98 == 1)
        {
                TerminateProcess(GetCurrentProcess(), arg1);
                /* no return */
        }

        data_10016a94 = 1;
        data_10016a90 = arg3;

        if (!arg2)
        {
                int32_t eax_2 = data_10017018;

                if (eax_2)
                {
                        int32_t* i = data_10017014 - 4;

                        if (i >= eax_2)
                        {
                                do
                                {
                                        int32_t eax_3 = *i;

                                        if (eax_3)
                                                eax_3();

                                        i -= 4;
                                }
                                while (i >= data_10017018);
                        }
                }

                sub_100054af(0x1000d018, 0x1000d020);
        }

        sub_100054af(0x1000d024, 0x1000d028);

        if (arg3)
                return sub_100054a6();

        data_10016a98 = 1;
        ExitProcess(arg1);
        /* no return */
}

int32_t sub_1000549d()
{
        return sub_10006da3(0xd);
}

int32_t sub_100054a6()
{
        return __unlock(0xd);
}

void sub_100054af(int32_t* arg1, int32_t arg2)
{
        for (int32_t* i = arg1; i < arg2; i = &i[1])
        {
                int32_t eax = *i;

                if (eax)
                        eax();
        }
}

int32_t sub_100054c9()
{
        sub_10006d0e();
        uint32_t eax = TlsAlloc();
        data_10013eec = eax;

        if (eax != 0xffffffff)
        {
                char* lpTlsValue = sub_10007007(1, 0x74);

                if (lpTlsValue && TlsSetValue(data_10013eec, lpTlsValue))
                {
                        sub_1000553b(lpTlsValue);
                        uint32_t eax_2 = GetCurrentThreadId();
                        *(lpTlsValue + 4) = 0xffffffff;
                        *lpTlsValue = eax_2;
                        return 1;
                }
        }

        return 0;
}

BOOL sub_1000551d()
{
        sub_10006d37();
        BOOL dwTlsIndex = data_10013eec;

        if (dwTlsIndex != 0xffffffff)
        {
                dwTlsIndex = TlsFree(dwTlsIndex);
                data_10013eec = 0xffffffff;
        }

        return dwTlsIndex;
}

void* sub_1000553b(void* arg1)
{
        *(arg1 + 0x50) = 0x100162d0;
        *(arg1 + 0x14) = 1;
        return arg1;
}

char* sub_1000554e()
{
        enum WIN32_ERROR dwErrCode = GetLastError();
        char* lpTlsValue = TlsGetValue(data_10013eec);

        if (!lpTlsValue)
        {
                lpTlsValue = sub_10007007(1, 0x74);
                BOOL eax_2;

                if (lpTlsValue)
                        eax_2 = TlsSetValue(data_10013eec, lpTlsValue);

                if (!lpTlsValue || !eax_2)
                        sub_10004055(0x10);
                else
                {
                        sub_1000553b(lpTlsValue);
                        uint32_t eax_3 = GetCurrentThreadId();
                        *(lpTlsValue + 4) = 0xffffffff;
                        *lpTlsValue = eax_3;
                }
        }

        SetLastError(dwErrCode);
        return lpTlsValue;
}

uint32_t sub_100055b5(int32_t* arg1)
{
        uint32_t dwTlsIndex = data_10013eec;

        if (dwTlsIndex == 0xffffffff)
                return dwTlsIndex;

        int32_t* esi_1 = arg1;

        if (esi_1)
        {
label_100055d9:
                int32_t* eax_1 = esi_1[9];

                if (eax_1)
                        sub_10004088(eax_1);

                int32_t* eax_2 = esi_1[0xa];

                if (eax_2)
                        sub_10004088(eax_2);

                int32_t* eax_3 = esi_1[0xc];

                if (eax_3)
                        sub_10004088(eax_3);

                int32_t* eax_4 = esi_1[0xe];

                if (eax_4)
                        sub_10004088(eax_4);

                int32_t* eax_5 = esi_1[0x10];

                if (eax_5)
                        sub_10004088(eax_5);

                int32_t* eax_6 = esi_1[0x11];

                if (eax_6)
                        sub_10004088(eax_6);

                int32_t* eax_7 = esi_1[0x14];

                if (eax_7 != 0x100162d0)
                        sub_10004088(eax_7);

                sub_10004088(esi_1);
        }
        else
        {
                esi_1 = TlsGetValue(dwTlsIndex);

                if (esi_1)
                        goto label_100055d9;
        }

        return TlsSetValue(data_10013eec, nullptr);
}

struct _EXCEPTION_REGISTRATION_RECORD* sub_10005655()
{
        if (!data_10017010)
                sub_10008b5c();

        char* esi = data_10016a44;
        int32_t edi = 0;

        while (true)
        {
                void* eax;
                eax = *esi;

                if (!eax)
                        break;

                if (eax != 0x3d)
                        edi += 1;

                esi = esi + sub_10008700(esi) + 1;
        }

        int32_t* esi_1 = sub_10004171((edi << 2) + 4);
        data_10016a78 = esi_1;

        if (!esi_1)
                sub_10004055(9);

        char* edi_1 = data_10016a44;

        while (*edi_1)
        {
                void* ebp_2 = sub_10008700(edi_1) + 1;

                if (*edi_1 != 0x3d)
                {
                        void* eax_4 = sub_10004171(ebp_2);
                        *esi_1 = eax_4;

                        if (!eax_4)
                                sub_10004055(9);

                        sub_100082d0(*esi_1, edi_1);
                        esi_1 = &esi_1[1];
                }

                edi_1 += ebp_2;
        }

        struct _EXCEPTION_REGISTRATION_RECORD* result = sub_10004088(data_10016a44);
        data_10016a44 = 0;
        *esi_1 = 0;
        data_1001700c = 1;
        return result;
}

int32_t __fastcall sub_1000570e(int32_t arg1)
{
        int32_t var_8 = arg1;
        int32_t var_c = arg1;

        if (!data_10017010)
                sub_10008b5c();

        GetModuleFileNameA(nullptr, &data_10016a9c, 0x104);
        char* eax = data_10018144;
        data_10016a88 = &data_10016a9c;
        char* edi = &data_10016a9c;

        if (*eax)
                edi = eax;

        sub_100057a7(edi, nullptr, nullptr, &var_8, &var_c);
        int32_t* eax_3 = sub_10004171(var_c + (var_8 << 2));

        if (!eax_3)
                sub_10004055(8);

        sub_100057a7(edi, eax_3, &eax_3[var_8], &var_8, &var_c);
        int32_t result = var_8 - 1;
        data_10016a70 = eax_3;
        data_10016a6c = result;
        return result;
}

int32_t* sub_100057a7(char* arg1, int32_t* arg2, char* arg3, int32_t* arg4, int32_t* arg5)
{
        int32_t* ecx = arg5;
        *ecx = 0;
        char* esi = arg3;
        int32_t* edi = arg2;
        *arg4 = 1;
        char* eax_1 = arg1;

        if (edi)
        {
                *edi = esi;
                edi = &edi[1];
                arg2 = edi;
        }

        uint32_t edx;

        if (*eax_1 != 0x22)
        {
                while (true)
                {
                        *ecx += 1;

                        if (esi)
                        {
                                edx = *eax_1;
                                *esi = edx;
                                esi = &esi[1];
                        }

                        edx = *eax_1;
                        eax_1 = &eax_1[1];

                        if (*(edx + 0x10016ee1) & 4)
                        {
                                *ecx += 1;

                                if (esi)
                                {
                                        uint32_t ebx_1;
                                        ebx_1 = *eax_1;
                                        *esi = ebx_1;
                                        esi = &esi[1];
                                }

                                eax_1 = &eax_1[1];
                        }

                        if (edx == 0x20)
                        {
label_1000584e:

                                if (edx)
                                {
                                        if (esi)
                                                esi[0xffffffff] = 0;

                                        break;
                                }
                        }
                        else if (edx)
                        {
                                if (edx == 9)
                                        goto label_1000584e;

                                continue;
                        }

                        eax_1 -= 1;
                        break;
                }
        }
        else
        {
                while (true)
                {
                        edx = eax_1[1];
                        eax_1 = &eax_1[1];

                        if (edx == 0x22)
                                break;

                        if (!edx)
                                break;

                        if (*(edx + 0x10016ee1) & 4)
                        {
                                *ecx += 1;

                                if (esi)
                                {
                                        edx = *eax_1;
                                        *esi = edx;
                                        esi = &esi[1];
                                        eax_1 = &eax_1[1];
                                }
                        }

                        *ecx += 1;

                        if (esi)
                        {
                                edx = *eax_1;
                                *esi = edx;
                                esi = &esi[1];
                        }
                }

                *ecx += 1;

                if (esi)
                {
                        *esi = 0;
                        esi = &esi[1];
                }

                if (*eax_1 == 0x22)
                        eax_1 = &eax_1[1];
        }

        arg5 = nullptr;

        while (*eax_1)
        {
                while (true)
                {
                        edx = *eax_1;

                        if (edx != 0x20 && edx != 9)
                                break;

                        eax_1 = &eax_1[1];
                }

                if (!*eax_1)
                        break;

                if (edi)
                {
                        *edi = esi;
                        edi = &edi[1];
                        arg2 = edi;
                }

                *arg4 += 1;

                while (true)
                {
                        arg1 = 1;
                        uint32_t i_2 = 0;

                        while (*eax_1 == 0x5c)
                        {
                                eax_1 = &eax_1[1];
                                i_2 += 1;
                        }

                        if (*eax_1 == 0x22)
                        {
                                if (!(i_2 & 1))
                                {
                                        if (!arg5 || eax_1[1] != 0x22)
                                                arg1 = nullptr;
                                        else
                                                eax_1 = &eax_1[1];

                                        edi = arg2;
                                        int32_t* edx_3;
                                        edx_3 = !arg5;
                                        arg5 = edx_3;
                                }

                                i_2 u >>= 1;
                        }

                        if (i_2)
                        {
                                int32_t i_1 = i_2;
                                int32_t i;

                                do
                                {
                                        if (esi)
                                        {
                                                *esi = 0x5c;
                                                esi = &esi[1];
                                        }

                                        *ecx += 1;
                                        i = i_1;
                                        i_1 -= 1;
                                }
                                while (i != 1);
                        }

                        edx = *eax_1;

                        if (!edx)
                                break;

                        if (!arg5)
                        {
                                if (edx == 0x20)
                                        break;

                                if (edx == 9)
                                        break;
                        }

                        if (arg1)
                        {
                                if (esi)
                                {
                                        if (*(edx + 0x10016ee1) & 4)
                                        {
                                                *esi = edx;
                                                esi = &esi[1];
                                                eax_1 = &eax_1[1];
                                                *ecx += 1;
                                        }

                                        edx = *eax_1;
                                        *esi = edx;
                                        esi = &esi[1];
                                }
                                else if (*(edx + 0x10016ee1) & 4)
                                {
                                        eax_1 = &eax_1[1];
                                        *ecx += 1;
                                }

                                *ecx += 1;
                        }

                        eax_1 = &eax_1[1];
                }

                if (esi)
                {
                        *esi = 0;
                        esi = &esi[1];
                }

                *ecx += 1;
        }

        if (edi)
                *edi = 0;

        *arg4 += 1;
        return arg4;
}

PSTR sub_1000595b()
{
        int32_t ecx;
        int32_t var_4 = ecx;
        int32_t var_8 = ecx;
        int32_t eax = data_10016ba0;
        PSTR lpMultiByteStr_2 = nullptr;
        PWSTR esi = nullptr;
        char* penv = nullptr;

        if (!eax)
        {
                esi = GetEnvironmentStringsW();

                if (!esi)
                {
                        penv = GetEnvironmentStrings();

                        if (!penv)
                                return nullptr;

                        data_10016ba0 = 2;
label_10005a3a:

                        if (!penv)
                        {
                                penv = GetEnvironmentStrings();

                                if (!penv)
                                        return nullptr;
                        }

                        char* penv_1 = penv;

                        if (*penv)
                        {
                                while (true)
                                {
                                        penv_1 = &penv_1[1];

                                        if (!*penv_1)
                                        {
                                                penv_1 = &penv_1[1];

                                                if (!*penv_1)
                                                        break;
                                        }
                                }
                        }

                        PSTR esi_1 = sub_10004171(penv_1 - penv + 1);

                        if (esi_1)
                                sub_10003b30(esi_1, penv, penv_1 - penv + 1);
                        else
                                esi_1 = nullptr;

                        FreeEnvironmentStringsA(penv);
                        return esi_1;
                }

                data_10016ba0 = 1;
        }
        else if (eax != 1)
        {
                if (eax != 2)
                        return nullptr;

                goto label_10005a3a;
        }

        if (!esi)
        {
                esi = GetEnvironmentStringsW();

                if (!esi)
                        return nullptr;
        }

        PWSTR eax_4 = esi;

        if (*esi)
        {
                while (true)
                {
                        eax_4 = &eax_4[1];

                        if (!*eax_4)
                        {
                                eax_4 = &eax_4[1];

                                if (!*eax_4)
                                        break;
                        }
                }
        }

        int32_t cbMultiByte =
                WideCharToMultiByte(0, 0, esi, ((eax_4 - esi) >> 1) + 1, nullptr, 0, nullptr, nullptr);

        if (cbMultiByte)
        {
                PSTR lpMultiByteStr = sub_10004171(cbMultiByte);
                PSTR lpMultiByteStr_1 = lpMultiByteStr;

                if (lpMultiByteStr)
                {
                        if (!WideCharToMultiByte(0, 0, esi, ((eax_4 - esi) >> 1) + 1, lpMultiByteStr,
                                cbMultiByte, nullptr, nullptr))
                        {
                                sub_10004088(lpMultiByteStr_1);
                                lpMultiByteStr_1 = nullptr;
                        }

                        lpMultiByteStr_2 = lpMultiByteStr_1;
                }
        }

        FreeEnvironmentStringsW(esi);
        return lpMultiByteStr_2;
}

HMODULE sub_10005a8d(int32_t* arg1)
{
        *arg1 = 0;
        HMODULE result = GetModuleHandleA(nullptr);

        if (result->unused == 0x5a4d)
        {
                int32_t ecx_1 = *(result + 0x3c);

                if (ecx_1)
                {
                        result += ecx_1;
                        ecx_1 = *(result + 0x1a);
                        *arg1 = ecx_1;
                        result = *(result + 0x1b);
                        *(arg1 + 1) = result;
                }
        }

        return result;
}

int32_t sub_10005aba()
{
        sub_10008f30(0x122c);
        int32_t ebx;
        int32_t var_8 = ebx;
        OSVERSIONINFOA var_9c;
        var_9c.szCSDVersion[0x7c] = &var_9c;
        var_9c.dwOSVersionInfoSize = 0x94;

        if (GetVersionExA(var_9c.szCSDVersion[0x7c]) && var_9c.dwPlatformId == 2
                && var_9c.dwMajorVersion >= 5)
        {
                var_9c.szCSDVersion[0x7c] = 1;
                var_9c.szCSDVersion[0x7d] = 0;
                var_9c.szCSDVersion[0x7e] = 0;
                var_9c.szCSDVersion[0x7f] = 0;
                return 1;
        }

        var_9c.szCSDVersion[0x7c] = 0x90;
        var_9c.szCSDVersion[0x7d] = 0x10;
        var_9c.szCSDVersion[0x7e] = 0;
        var_9c.szCSDVersion[0x7f] = 0;
        char var_1230;
        var_9c.szCSDVersion[0x78] = &var_1230;
        var_9c.szCSDVersion[0x74] = 0xe0;
        var_9c.szCSDVersion[0x75] = 0xb1;
        var_9c.szCSDVersion[0x76] = 0;
        var_9c.szCSDVersion[0x77] = 0x10;

        if (GetEnvironmentVariableA(var_9c.szCSDVersion[0x74], var_9c.szCSDVersion[0x78],
                var_9c.szCSDVersion[0x7c]))
        {
                char* ecx_1 = &var_1230;

                if (var_1230)
                {
                        do
                        {
                                uint32_t eax_1;
                                eax_1 = *ecx_1;

                                if (eax_1 >= 0x61 && eax_1 <= 0x7a)
                                {
                                        eax_1 -= 0x20;
                                        *ecx_1 = eax_1;
                                }

                                ecx_1 = &ecx_1[1];
                        }
                        while (*ecx_1);
                }

                var_9c.szCSDVersion[0x7c] = 0x16;
                var_9c.szCSDVersion[0x7d] = 0;
                var_9c.szCSDVersion[0x7e] = 0;
                var_9c.szCSDVersion[0x7f] = 0;
                var_9c.szCSDVersion[0x78] = &var_1230;
                var_9c.szCSDVersion[0x74] = 0xc8;
                var_9c.szCSDVersion[0x75] = 0xb1;
                var_9c.szCSDVersion[0x76] = 0;
                var_9c.szCSDVersion[0x77] = 0x10;
                char* eax_3;

                if (sub_10008ef0(var_9c.szCSDVersion[0x74], var_9c.szCSDVersion[0x78],
                        var_9c.szCSDVersion[0x7c]))
                {
                        var_9c.szCSDVersion[0x7c] = 4;
                        var_9c.szCSDVersion[0x7d] = 1;
                        var_9c.szCSDVersion[0x7e] = 0;
                        var_9c.szCSDVersion[0x7f] = 0;
                        char var_1a0;
                        var_9c.szCSDVersion[0x78] = &var_1a0;
                        var_9c.szCSDVersion[0x74] = 0;
                        var_9c.szCSDVersion[0x75] = 0;
                        var_9c.szCSDVersion[0x76] = 0;
                        var_9c.szCSDVersion[0x77] = 0;
                        GetModuleFileNameA(var_9c.szCSDVersion[0x74], var_9c.szCSDVersion[0x78],
                                var_9c.szCSDVersion[0x7c]);
                        char* ecx_2 = &var_1a0;

                        if (var_1a0)
                        {
                                do
                                {
                                        char eax_4 = *ecx_2;

                                        if (eax_4 >= 0x61 && eax_4 <= 0x7a)
                                                *ecx_2 = eax_4 - 0x20;

                                        ecx_2 = &ecx_2[1];
                                }
                                while (*ecx_2);
                        }

                        var_9c.szCSDVersion[0x7c] = &var_1a0;
                        var_9c.szCSDVersion[0x78] = &var_1230;
                        eax_3 = sub_10008e70(var_9c.szCSDVersion[0x78], var_9c.szCSDVersion[0x7c]);
                        int32_t ecx_3;
                        ecx_3 = var_9c.szCSDVersion[0x7c];
                        *(&ecx_3 + 1) = var_9c.szCSDVersion[0x7d];
                        *(&ecx_3 + 2) = var_9c.szCSDVersion[0x7e];
                        *(&ecx_3 + 3) = var_9c.szCSDVersion[0x7f];
                }
                else
                        eax_3 = &var_1230;

                if (eax_3)
                {
                        var_9c.szCSDVersion[0x7c] = 0x2c;
                        var_9c.szCSDVersion[0x7d] = 0;
                        var_9c.szCSDVersion[0x7e] = 0;
                        var_9c.szCSDVersion[0x7f] = 0;
                        var_9c.szCSDVersion[0x78] = eax_3;
                        var_9c.szCSDVersion[0x79] = *(&eax_3 + 1);
                        var_9c.szCSDVersion[0x7a] = *(&eax_3 + 2);
                        var_9c.szCSDVersion[0x7b] = *(&eax_3 + 3);
                        void* eax_5 = sub_10008db0(var_9c.szCSDVersion[0x78]);
                        int32_t ecx_4;
                        ecx_4 = var_9c.szCSDVersion[0x7c];
                        *(&ecx_4 + 1) = var_9c.szCSDVersion[0x7d];
                        *(&ecx_4 + 2) = var_9c.szCSDVersion[0x7e];
                        *(&ecx_4 + 3) = var_9c.szCSDVersion[0x7f];

                        if (eax_5)
                        {
                                char* ecx_5 = eax_5 + 1;

                                if (*(eax_5 + 1))
                                {
                                        do
                                        {
                                                if (*ecx_5 != 0x3b)
                                                        ecx_5 = &ecx_5[1];
                                                else
                                                        *ecx_5 = 0;
                                        }
                                        while (*ecx_5);
                                }

                                var_9c.szCSDVersion[0x7c] = 0xa;
                                var_9c.szCSDVersion[0x7d] = 0;
                                var_9c.szCSDVersion[0x7e] = 0;
                                var_9c.szCSDVersion[0x7f] = 0;
                                var_9c.szCSDVersion[0x78] = 0;
                                var_9c.szCSDVersion[0x79] = 0;
                                var_9c.szCSDVersion[0x7a] = 0;
                                var_9c.szCSDVersion[0x7b] = 0;
                                var_9c.szCSDVersion[0x74] = (eax_5 + 1);
                                var_9c.szCSDVersion[0x75] = *(&(eax_5 + 1) + 1);
                                var_9c.szCSDVersion[0x76] = *(&(eax_5 + 1) + 2);
                                var_9c.szCSDVersion[0x77] = *(&(eax_5 + 1) + 3);
                                int32_t result = sub_10008b78(var_9c.szCSDVersion[0x74], var_9c.szCSDVersion[0x78],
                                        var_9c.szCSDVersion[0x7c]);

                                if (result == 2 || result == 3 || result == 1)
                                        return result;
                        }
                }
        }

        var_9c.szCSDVersion[0x7c] = &var_8;
        HMODULE eax_7 = sub_10005a8d(var_9c.szCSDVersion[0x7c]);
        int32_t ecx_6;
        ecx_6 = var_9c.szCSDVersion[0x7c];
        *(&ecx_6 + 1) = var_9c.szCSDVersion[0x7d];
        *(&ecx_6 + 2) = var_9c.szCSDVersion[0x7e];
        *(&ecx_6 + 3) = var_9c.szCSDVersion[0x7f];
        return eax_7 - eax_7 + 3;
}

int32_t sub_10005c02(int32_t arg1)
{
        enum HEAP_FLAGS flOptions;
        flOptions = !arg1;
        HANDLE eax = HeapCreate(flOptions, 0x1000, 0);
        data_10017004 = eax;

        if (eax)
        {
                int32_t eax_1 = sub_10005aba();
                data_10017008 = eax_1;
                void** eax_2;

                if (eax_1 != 3)
                {
                        if (eax_1 != 2)
                                return 1;

                        eax_2 = sub_100066ea();
                }
                else
                        eax_2 = sub_10005e99(0x3f8);

                if (eax_2)
                        return 1;

                HeapDestroy(data_10017004);
        }

        return 0;
}

BOOL sub_10005c5f()
{
        int32_t eax_2 = data_10017008;

        if (eax_2 == 3)
        {
                int32_t i = 0;

                if (data_10016ff8 > 0)
                {
                        int32_t* esi_1 = data_10016ffc + 0xc;

                        do
                        {
                                VirtualFree(*esi_1, 0x100000, MEM_DECOMMIT);
                                VirtualFree(*esi_1, 0, MEM_RELEASE);
                                HeapFree(data_10017004, HEAP_NONE, esi_1[1]);
                                esi_1 = &esi_1[5];
                                i += 1;
                        }
                        while (i < data_10016ff8);
                }

                HeapFree(data_10017004, HEAP_NONE, data_10016ffc);
        }
        else if (eax_2 == 2)
        {
                void** i_1 = &data_10013f88;

                do
                {
                        int32_t lpAddress = i_1[4];

                        if (lpAddress)
                                VirtualFree(lpAddress, 0, MEM_RELEASE);

                        i_1 = *i_1;
                }
                while (i_1 != &data_10013f88);
        }

        return HeapDestroy(data_10017004);
}

int32_t sub_10005d07() __pure
{
        return 1;
}

int32_t* sub_10005d0d()
{
        int32_t* result = data_10016a4c;

        if (result == 1)
        {
label_10005d29:
                sub_10005d46(0xfc);
                int32_t eax = data_10016ba4;

                if (eax)
                        eax();

                result = sub_10005d46(0xff);
        }
        else if (!result && data_10016a50 == 1)
                goto label_10005d29;

        return result;
}

int32_t* sub_10005d46(int32_t arg1)
{
        int32_t i = arg1;
        int32_t ecx = 0;
        int32_t* result = &data_10013ef8;

        while (i != *result)
        {
                result = &result[2];
                ecx += 1;

                if (result >= &data_10013f88)
                        break;
        }

        if (i == *((ecx << 3) + &data_10013ef8))
        {
                result = data_10016a4c;

                if (result == 1)
                {
label_10005e79:
                        OVERLAPPED* __saved_edi_3 = nullptr;
                        int32_t* lpNumberOfBytesWritten = &arg1;
                        uint32_t nNumberOfBytesToWrite = sub_10008700((&data_10013efc)[ecx * 2]);
                        return WriteFile(GetStdHandle(STD_ERROR_HANDLE), (&data_10013efc)[ecx * 2],
                                nNumberOfBytesToWrite, lpNumberOfBytesWritten, __saved_edi_3);
                }

                if (!result && data_10016a50 == 1)
                        goto label_10005e79;

                if (i != 0xfc)
                {
                        void filename;

                        if (!GetModuleFileNameA(nullptr, &filename, 0x104))
                                sub_100082d0(&filename, "<program name unknown>");

                        char* edi_1 = &filename;

                        if (sub_10008700(&filename) + 1 > 0x3c)
                        {
                                int32_t var_1b8_2 = 3;
                                void var_1e3;
                                edi_1 = sub_10008700(&filename) + &var_1e3;
                                sub_10008ff0(edi_1, "...", var_1b8_2);
                        }

                        char var_a4[0xa0];
                        sub_100082d0(&var_a4, "Runtime Error!\n\nProgram: ");
                        sub_100082e0(&var_a4, edi_1);
                        sub_100082e0(&var_a4, "\n\n");
                        sub_100082e0(&var_a4, (&data_10013efc)[ecx * 2]);
                        return sub_10008f5f(&var_a4, "Microsoft Visual C++ Runtime Library", 0x12010);
                }
        }

        return result;
}

int32_t sub_10005e99(int32_t arg1)
{
        int32_t result = HeapAlloc(data_10017004, HEAP_NONE, 0x140);
        data_10016ffc = result;

        if (!result)
                return result;

        data_10016ff4 = 0;
        data_10016ff8 = 0;
        data_10016ff0 = result;
        data_10017000 = arg1;
        data_10016fe8 = 0x10;
        return 1;
}

void* sub_10005ee1(int32_t arg1)
{
        void* result = data_10016ffc;
        void* ecx_1 = result + data_10016ff8 * 0x14;

        while (true)
        {
                if (result >= ecx_1)
                        return nullptr;

                if (arg1 - *(result + 0xc) < 0x100000)
                        break;

                result += 0x14;
        }

        return result;
}

int32_t* sub_10005f0c(int32_t* arg1, int32_t* arg2)
{
        int32_t* result = arg1[4];
        int32_t* esi_1 = &arg2[-1];
        uint32_t edi_2 = (arg2 - arg1[3]) >> 0xf;
        int32_t* ecx_5 = *esi_1 - 1;
        int32_t* var_8 = ecx_5;

        if (!(ecx_5 & 1))
        {
                int32_t edx_1 = *(ecx_5 + esi_1);
                int32_t* ebx_1 = ecx_5 + esi_1;
                int32_t edx_2 = esi_1[-1];
                arg2 = ebx_1;

                if (!(edx_1 & 1))
                {
                        int32_t edx_5 = (edx_1 >> 4) - 1;

                        if (edx_5 > 0x3f)
                                edx_5 = 0x3f;

                        int32_t* ecx_13;

                        if (ebx_1[1] != ebx_1[2])
                                ecx_13 = var_8;
                        else
                        {
                                if (edx_5 >= 0x20)
                                {
                                        uint32_t ebx_5 = ~(0x80000000 >> (edx_5 - 0x20));
                                        result[edi_2 + 0x31] &= ebx_5;
                                        char temp0_1 = *(edx_5 + result + 4);
                                        *(edx_5 + result + 4) -= 1;

                                        if (temp0_1 == 1)
                                                arg1[1] &= ebx_5;
                                }
                                else
                                {
                                        uint32_t ebx_3 = ~(0x80000000 >> edx_5);
                                        result[edi_2 + 0x11] &= ebx_3;
                                        char temp1_1 = *(edx_5 + result + 4);
                                        *(edx_5 + result + 4) -= 1;

                                        if (temp1_1 == 1)
                                                *arg1 &= ebx_3;
                                }

                                ecx_13 = var_8;
                                ebx_1 = arg2;
                        }

                        ecx_5 = ecx_13 + edx_1;
                        *(ebx_1[2] + 4) = ebx_1[1];
                        var_8 = ecx_5;
                        *(arg2[1] + 8) = arg2[2];
                }

                int32_t edx_11 = (ecx_5 >> 4) - 1;

                if (edx_11 > 0x3f)
                        edx_11 = 0x3f;

                int32_t ebx_9 = edx_2 & 1;
                int32_t* ebx_12;

                if (ebx_9)
                        ebx_12 = arg1;
                else
                {
                        int32_t* esi_2 = esi_1 - edx_2;
                        ebx_12 = (edx_2 >> 4) - 1;

                        if (ebx_12 > 0x3f)
                                ebx_12 = 0x3f;

                        int32_t* ecx_14 = ecx_5 + edx_2;
                        var_8 = ecx_14;
                        edx_11 = (ecx_14 >> 4) - 1;

                        if (edx_11 > 0x3f)
                                edx_11 = 0x3f;

                        if (ebx_12 != edx_11)
                        {
                                if (esi_2[1] == esi_2[2])
                                {
                                        if (ebx_12 >= 0x20)
                                        {
                                                uint32_t esi_7 = ~(0x80000000 >> (ebx_12 - 0x20));
                                                result[edi_2 + 0x31] &= esi_7;
                                                char temp3_1 = *(ebx_12 + result + 4);
                                                *(ebx_12 + result + 4) -= 1;

                                                if (temp3_1 == 1)
                                                        arg1[1] &= esi_7;
                                        }
                                        else
                                        {
                                                uint32_t esi_5 = ~(0x80000000 >> ebx_12);
                                                result[edi_2 + 0x11] &= esi_5;
                                                char temp4_1 = *(ebx_12 + result + 4);
                                                *(ebx_12 + result + 4) -= 1;

                                                if (temp4_1 == 1)
                                                        *arg1 &= esi_5;
                                        }
                                }

                                *(esi_2[2] + 4) = esi_2[1];
                                *(esi_2[1] + 8) = esi_2[2];
                        }

                        esi_1 = esi_2;
                }

                if (ebx_9 || ebx_12 != edx_11)
                {
                        void* ecx_25 = &result[edi_2 * 0x81 + 0x51 + edx_11 * 2];
                        esi_1[1] = result[edi_2 * 0x81 + 0x51 + edx_11 * 2 + 1];
                        esi_1[2] = ecx_25;
                        *(ecx_25 + 4) = esi_1;
                        *(esi_1[1] + 8) = esi_1;

                        if (esi_1[1] == esi_1[2])
                        {
                                int32_t ecx_27;
                                ecx_27 = *(edx_11 + result + 4);
                                *(&arg2 + 3) = ecx_27;
                                ecx_27 += 1;
                                *(edx_11 + result + 4) = ecx_27;

                                if (edx_11 >= 0x20)
                                {
                                        if (!*(&arg2 + 3))
                                                arg1[1] |= 0x80000000 >> (edx_11 - 0x20);

                                        result[edi_2 + 0x31] |= 0x80000000 >> (edx_11 - 0x20);
                                }
                                else
                                {
                                        if (!*(&arg2 + 3))
                                                *arg1 |= 0x80000000 >> edx_11;

                                        result[edi_2 + 0x11] |= 0x80000000 >> edx_11;
                                }
                        }
                }

                *esi_1 = var_8;
                *(var_8 + esi_1 - 4) = var_8;
                result = &result[edi_2 * 0x81 + 0x51];
                int32_t temp2_1 = *result;
                *result -= 1;

                if (temp2_1 == 1)
                {
                        int32_t eax_3 = data_10016ff4;

                        if (eax_3)
                        {
                                VirtualFree((data_10016fec << 0xf) + *(eax_3 + 0xc), 0x8000, MEM_DECOMMIT);
                                void* eax_4 = data_10016ff4;
                                *(eax_4 + 8) |= 0x80000000 >> data_10016fec;
                                *(*(data_10016ff4 + 0x10) + (data_10016fec << 2) + 0xc4) = 0;
                                void* eax_8 = *(data_10016ff4 + 0x10);
                                *(eax_8 + 0x43) -= 1;
                                void* eax_9 = data_10016ff4;

                                if (!*(*(eax_9 + 0x10) + 0x43))
                                {
                                        *(eax_9 + 4) &= 0xfffffffe;
                                        eax_9 = data_10016ff4;
                                }

                                if (*(eax_9 + 8) == 0xffffffff)
                                {
                                        VirtualFree(*(eax_9 + 0xc), 0, MEM_RELEASE);
                                        HeapFree(data_10017004, HEAP_NONE, *(data_10016ff4 + 0x10));
                                        char* eax_14 = data_10016ff4;
                                        sub_100083c0(eax_14, &eax_14[0x14],
                                                data_10016ff8 * 0x14 - eax_14 + data_10016ffc - 0x14);
                                        data_10016ff8 -= 1;

                                        if (arg1 > data_10016ff4)
                                                arg1 -= 0x14;

                                        data_10016ff0 = data_10016ffc;
                                }
                        }

                        result = arg1;
                        data_10016fec = edi_2;
                        data_10016ff4 = result;
                }
        }

        return result;
}

void* sub_10006235(int32_t* arg1)
{
        int32_t* edx = data_10016ffc;
        void* edi = &edx[data_10016ff8 * 5];
        void* ecx_1 = (arg1 + 0x17) & 0xfffffff0;
        uint32_t var_10;
        uint32_t var_c;
        uint32_t esi;

        if ((ecx_1 >> 4) - 1 >= 0x20)
        {
                esi = 0;
                var_10 = 0;
                var_c = 0xffffffff >> (((ecx_1 >> 4) - 1) - 0x20);
        }
        else
        {
                esi = 0xffffffff >> ((ecx_1 >> 4) - 1);
                var_c = 0xffffffff;
                var_10 = esi;
        }

        int32_t* eax_4 = data_10016ff0;
        int32_t* ebx = eax_4;
        arg1 = ebx;

        if (ebx < edi)
        {
                while (!((ebx[1] & var_c) | (*ebx & esi)))
                {
                        ebx = &ebx[5];
                        arg1 = ebx;

                        if (ebx >= edi)
                                break;
                }
        }

        if (ebx == edi)
        {
                ebx = edx;
                bool cond : 4_1;

                while (true)
                {
cond:4_1 = ebx != eax_4;
                        arg1 = ebx;

                        if (ebx >= eax_4)
                                break;

                        if ((ebx[1] & var_c) | (*ebx & esi))
                        {
cond:4_1 = ebx != eax_4;
                                break;
                        }

                        ebx = &ebx[5];
                }

                if (!cond:4_1)
                {
                        bool cond : 5_1;

                        while (true)
                        {
cond:5_1 = ebx != edi;

                                if (ebx >= edi)
                                        break;

                                if (ebx[2])
                                {
cond:5_1 = ebx != edi;
                                        break;
                                }

                                ebx = &ebx[5];
                                arg1 = ebx;
                        }

                        if (!cond:5_1)
                        {
                                ebx = edx;
                                bool cond : 7_1;

                                while (true)
                                {
cond:7_1 = ebx != eax_4;
                                        arg1 = ebx;

                                        if (ebx >= eax_4)
                                                break;

                                        if (ebx[2])
                                        {
cond:7_1 = ebx != eax_4;
                                                break;
                                        }

                                        ebx = &ebx[5];
                                }

                                if (!cond:7_1)
                                {
                                        ebx = sub_1000653e();
                                        arg1 = ebx;

                                        if (!ebx)
                                                return nullptr;
                                }
                        }

                        *ebx[4] = sub_100065ef(ebx);

                        if (*ebx[4] == 0xffffffff)
                                return nullptr;
                }
        }

        data_10016ff0 = ebx;
        int32_t* eax_8 = ebx[4];
        int32_t edx_1 = *eax_8;
        int32_t var_8_1 = edx_1;

        if (edx_1 == 0xffffffff || !((eax_8[edx_1 + 0x31] & var_c) | (eax_8[edx_1 + 0x11] & esi)))
        {
                var_8_1 = 0;
                void* ecx_15 = &eax_8[0x11];
                esi = var_10;

                if (!((eax_8[0x31] & var_c) | (eax_8[0x11] & var_10)))
                {
                        int32_t edx_6;

                        do
                        {
                                var_8_1 += 1;
                                edx_6 = *(ecx_15 + 0x84) & var_c;
                                ecx_15 += 4;
                        }
                        while (!(edx_6 | (esi & *ecx_15)));
                }

                edx_1 = var_8_1;
        }

        int32_t edi_9 = 0;
        int32_t i = eax_8[edx_1 + 0x11] & esi;

        if (!i)
        {
                i = eax_8[edx_1 + 0x31] & var_c;
                edi_9 = 0x20;
        }

        while (i >= 0)
        {
                i <<= 1;
                edi_9 += 1;
        }

        int32_t* edx_8 = eax_8[edx_1 * 0x81 + 0x51 + edi_9 * 2 + 1];
        void* ecx_23 = *edx_8 - ecx_1;
        int32_t esi_5 = (ecx_23 >> 4) - 1;

        if (esi_5 > 0x3f)
                esi_5 = 0x3f;

        if (esi_5 == edi_9)
        {
label_100064ec:

                if (ecx_23)
                {
                        *edx_8 = ecx_23;
                        *(ecx_23 + edx_8 - 4) = ecx_23;
                }
        }
        else
        {
                if (edx_8[1] == edx_8[2])
                {
                        if (edi_9 >= 0x20)
                        {
                                uint32_t ebx_5 = ~(0x80000000 >> (edi_9 - 0x20));
                                eax_8[var_8_1 + 0x31] &= ebx_5;
                                char temp1_1 = *(eax_8 + edi_9 + 4);
                                *(eax_8 + edi_9 + 4) -= 1;

                                if (temp1_1 != 1)
                                        ebx = arg1;
                                else
                                {
                                        ebx = arg1;
                                        ebx[1] &= ebx_5;
                                }
                        }
                        else
                        {
                                uint32_t ebx_2 = ~(0x80000000 >> edi_9);
                                eax_8[var_8_1 + 0x11] &= ebx_2;
                                char temp2_1 = *(eax_8 + edi_9 + 4);
                                *(eax_8 + edi_9 + 4) -= 1;

                                if (temp2_1 != 1)
                                        ebx = arg1;
                                else
                                {
                                        ebx = arg1;
                                        *ebx &= ebx_2;
                                }
                        }
                }

                *(edx_8[2] + 4) = edx_8[1];
                *(edx_8[1] + 8) = edx_8[2];

                if (ecx_23)
                {
                        void* ecx_35 = &eax_8[edx_1 * 0x81 + 0x51 + esi_5 * 2];
                        edx_8[1] = eax_8[edx_1 * 0x81 + 0x51 + esi_5 * 2 + 1];
                        edx_8[2] = ecx_35;
                        *(ecx_35 + 4) = edx_8;
                        *(edx_8[1] + 8) = edx_8;

                        if (edx_8[1] == edx_8[2])
                        {
                                int32_t ecx_37;
                                ecx_37 = *(esi_5 + eax_8 + 4);
                                *(&arg1 + 3) = ecx_37;

                                if (esi_5 >= 0x20)
                                {
                                        ecx_37 += 1;
                                        *(esi_5 + eax_8 + 4) = ecx_37;

                                        if (!*(&arg1 + 3))
                                                ebx[1] |= 0x80000000 >> (esi_5 - 0x20);

                                        eax_8[var_8_1 + 0x31] |= 0x80000000 >> (esi_5 - 0x20);
                                }
                                else
                                {
                                        ecx_37 += 1;
                                        *(esi_5 + eax_8 + 4) = ecx_37;

                                        if (!*(&arg1 + 3))
                                                *ebx |= 0x80000000 >> esi_5;

                                        eax_8[var_8_1 + 0x11] |= 0x80000000 >> esi_5;
                                }
                        }

                        goto label_100064ec;
                }
        }

        void** edx_9 = edx_8 + ecx_23;
        *edx_9 = ecx_1 + 1;
        *(edx_9 + ecx_1 - 4) = ecx_1 + 1;
        int32_t ecx_45 = eax_8[edx_1 * 0x81 + 0x51];
        eax_8[edx_1 * 0x81 + 0x51] = ecx_45 + 1;

        if (!ecx_45 && ebx == data_10016ff4 && var_8_1 == data_10016fec)
                data_10016ff4 = 0;

        *eax_8 = var_8_1;
        return &edx_9[1];
}

int32_t* sub_1000653e()
{
        int32_t eax_3 = data_10016ff8;
        int32_t ecx = data_10016fe8;

        if (eax_3 != ecx)
                goto label_10006597;

        int32_t eax_2 = HeapReAlloc(data_10017004, HEAP_NONE, data_10016ffc, (ecx * 5 + 0x50) << 2);

        if (eax_2)
        {
                data_10016fe8 += 0x10;
                data_10016ffc = eax_2;
                eax_3 = data_10016ff8;
label_10006597:
                int32_t* result = data_10016ffc + eax_3 * 0x14;
                int32_t eax_5 = HeapAlloc(data_10017004, HEAP_ZERO_MEMORY, 0x41c4);
                result[4] = eax_5;

                if (eax_5)
                {
                        int32_t eax_6 = VirtualAlloc(nullptr, 0x100000, MEM_RESERVE, PAGE_READWRITE);
                        result[3] = eax_6;

                        if (eax_6)
                        {
                                result[2] = 0xffffffff;
                                *result = 0;
                                result[1] = 0;
                                data_10016ff8 += 1;
                                *result[4] = 0xffffffff;
                                return result;
                        }

                        HeapFree(data_10017004, HEAP_NONE, result[4]);
                }
        }

        return nullptr;
}

int32_t sub_100065ef(void* arg1)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        void* esi = *(arg1 + 0x10);
        int32_t i = *(arg1 + 8);
        int32_t result = 0;

        while (i >= 0)
        {
                i <<= 1;
                result += 1;
        }

        int32_t i_2 = 0x3f;
        void* eax_2 = result * 0x204 + esi + 0x144;
        void* var_8_1 = eax_2;
        int32_t i_1;

        do
        {
                *(eax_2 + 8) = eax_2;
                *(eax_2 + 4) = eax_2;
                eax_2 += 8;
                i_1 = i_2;
                i_2 -= 1;
        }
        while (i_1 != 1);
        void* lpAddress = (result << 0xf) + *(arg1 + 0xc);

        if (!VirtualAlloc(lpAddress, 0x8000, MEM_COMMIT, PAGE_READWRITE))
                return 0xffffffff;

        if (lpAddress <= lpAddress + 0x7000)
        {
                void** eax_5 = lpAddress + 0x10;

                do
                {
                        eax_5[-2] = 0xffffffff;
                        eax_5[0x3fb] = 0xffffffff;
                        eax_5[-1] = 0xff0;
                        *eax_5 = &eax_5[0x3ff];
                        eax_5[1] = &eax_5[-0x401];
                        eax_5[0x3fa] = 0xff0;
                        eax_5 = &eax_5[0x400];
                }
                while (&eax_5[-4] <= lpAddress + 0x7000);
        }

        *(var_8_1 + 0x1fc) = lpAddress + 0xc;
        *(lpAddress + 0x14) = var_8_1 + 0x1f8;
        *(var_8_1 + 0x200) = lpAddress + 0x700c;
        *(lpAddress + 0x7010) = var_8_1 + 0x1f8;
        *(esi + (result << 2) + 0x44) = 0;
        *(esi + (result << 2) + 0xc4) = 1;
        void* eax_7;
        eax_7 = *(esi + 0x43);
        void* ecx_6;
        ecx_6 = eax_7;
        ecx_6 += 1;
        *(esi + 0x43) = ecx_6;

        if (!eax_7)
                *(arg1 + 4) |= 1;

        *(arg1 + 8) &= ~(0x80000000 >> result);
        return result;
}

void** sub_100066ea()
{
        void** lpMem;

        if (data_10013f98 != 0xffffffff)
        {
                lpMem = HeapAlloc(data_10017004, HEAP_NONE, 0x2020);

                if (lpMem)
                        goto label_10006731;
        }
        else
        {
                lpMem = &data_10013f88;
label_10006731:
                char* lpAddress = VirtualAlloc(nullptr, 0x400000, MEM_RESERVE, PAGE_READWRITE);

                if (lpAddress)
                {
                        if (VirtualAlloc(lpAddress, 0x10000, MEM_COMMIT, PAGE_READWRITE))
                        {
                                if (lpMem != &data_10013f88)
                                {
                                        *lpMem = &data_10013f88;
                                        lpMem[1] = data_10013f8c;
                                        data_10013f8c = lpMem;
                                        *lpMem[1] = lpMem;
                                }
                                else
                                {
                                        if (!data_10013f88)
                                                data_10013f88 = &data_10013f88;

                                        if (!data_10013f8c)
                                                data_10013f8c = &data_10013f88;
                                }

                                lpMem[5] = &lpAddress[0x400000];
                                int32_t* eax_7 = &lpMem[6];
                                lpMem[3] = &lpMem[0x26];
                                lpMem[4] = lpAddress;
                                lpMem[2] = eax_7;

                                for (int32_t i = 0; i < 0x400; )
                                {
                                        int32_t edx_1;
                                        edx_1 = i >= 0x10;
                                        i += 1;
                                        *eax_7 = ((edx_1 - 1) & 0xf1) - 1;
                                        eax_7[1] = 0xf1;
                                        eax_7 = &eax_7[2];
                                }

                                sub_100036a0(lpAddress, 0, 0x10000);

                                for (; lpAddress < lpMem[4] + 0x10000; lpAddress = &lpAddress[0x1000])
                                {
                                        lpAddress[0xf8] = 0xff;
                                        *lpAddress = &lpAddress[8];
                                        *(lpAddress + 4) = 0xf0;
                                }

                                return lpMem;
                        }

                        VirtualFree(lpAddress, 0, MEM_RELEASE);
                }

                if (lpMem != &data_10013f88)
                        HeapFree(data_10017004, HEAP_NONE, lpMem);
        }
        return nullptr;
}

BOOL sub_1000682e(int32_t* arg1)
{
        BOOL result = VirtualFree(arg1[4], 0, MEM_RELEASE);

        if (data_10015fa8 == arg1)
        {
                result = arg1[1];
                data_10015fa8 = result;
        }

        if (arg1 == &data_10013f88)
        {
                data_10013f98 = 0xffffffff;
                return result;
        }

        *arg1[1] = *arg1;
        *(*arg1 + 4) = arg1[1];
        return HeapFree(data_10017004, HEAP_NONE, arg1);
}

void sub_10006884(int32_t arg1)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t* esi = data_10013f8c;

        do
        {
                if (esi[4] != 0xffffffff)
                {
                        int32_t var_8_1 = 0;
                        int32_t* edi_1 = &esi[0x804];
                        BOOL eax;

                        for (int32_t j = 0x3ff000; j >= 0; )
                        {
                                if (*edi_1 == 0xf0 && VirtualFree(j + esi[4], 0x1000, MEM_DECOMMIT))
                                {
                                        *edi_1 = 0xffffffff;
                                        data_10016ba8 -= 1;
                                        eax = esi[3];

                                        if (!eax || eax > edi_1)
                                                esi[3] = edi_1;

                                        var_8_1 += 1;
                                        int32_t temp0_1 = arg1;
                                        arg1 -= 1;

                                        if (temp0_1 == 1)
                                                break;
                                }

                                j -= 0x1000;
                                edi_1 -= 8;
                        }

                        int32_t* ecx_1 = esi;
                        esi = esi[1];

                        if (var_8_1 && ecx_1[6] == 0xffffffff)
                        {
                                eax = &ecx_1[8];
                                int32_t edx_1 = 1;

                                while (*eax == 0xffffffff)
                                {
                                        edx_1 += 1;
                                        eax += 8;

                                        if (edx_1 >= 0x400)
                                                break;
                                }

                                if (edx_1 == 0x400)
                                        sub_1000682e(ecx_1);
                        }
                }

                if (esi == data_10013f8c)
                        break;
        }
        while (arg1 > 0);
}

int32_t sub_10006946(int32_t arg1, void*** arg2, int32_t* arg3)
{
        void** i = &data_10013f88;

        do
        {
                if (arg1 > i[4] && arg1 < i[5])
                {
                        if (arg1 & 0xf || (arg1 & 0xfff) < 0x100)
                                break;

                        *arg2 = i;
                        int32_t ecx;
                        ecx = arg1 & 0xf000;
                        *arg3 = ecx;
                        return ((arg1 - ecx - 0x100) >> 4) + ecx + 8;
                }

                i = *i;
        }
        while (i != &data_10013f88);

        return 0;
}

int32_t* sub_1000699d(void* arg1, int32_t arg2, char* arg3)
{
        int32_t* result = arg1 + ((arg2 - *(arg1 + 0x10)) >> 0xc << 3) + 0x18;
        *result += *arg3;
        *arg3 = 0;
        bool cond : 0 = *result != 0xf0;
        result[1] = 0xf1;

        if (!cond:0)
        {
                data_10016ba8 += 1;

                if (data_10016ba8 == 0x20)
                        result = sub_10006884(0x10);
        }

        return result;
}

void* sub_100069e2(int32_t arg1)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t var_c = ecx;
        void** esi = data_10015fa8;
        void* result;

        while (true)
        {
                int32_t edx_1 = esi[4];
                int32_t ebx_1;

                if (edx_1 == 0xffffffff)
                        ebx_1 = arg1;
                else
                {
                        int32_t* edi_1 = esi[2];
                        char* eax_6 = ((edi_1 - esi - 0x18) >> 3 << 0xc) + edx_1;
                        char* var_8_1 = eax_6;

                        if (edi_1 < &esi[0x806])
                        {
                                while (true)
                                {
                                        int32_t ecx_2 = *edi_1;
                                        ebx_1 = arg1;

                                        if (ecx_2 >= ebx_1 && edi_1[1] > ebx_1)
                                        {
                                                result = sub_10006bea(eax_6, ecx_2, ebx_1);

                                                if (result)
                                                        break;

                                                eax_6 = var_8_1;
                                                edi_1[1] = ebx_1;
                                        }

                                        edi_1 = &edi_1[2];
                                        eax_6 = &eax_6[0x1000];
                                        var_8_1 = eax_6;

                                        if (edi_1 >= &esi[0x806])
                                                goto label_10006a58;
                                }

                                goto label_10006aad;
                        }

                        ebx_1 = arg1;
label_10006a58:
                        int32_t eax_7 = esi[2];
                        edi_1 = &esi[6];
                        char* var_8_2 = esi[4];

                        if (edi_1 < eax_7)
                        {
                                while (true)
                                {
                                        int32_t eax_8 = *edi_1;

                                        if (eax_8 >= ebx_1 && edi_1[1] > ebx_1)
                                        {
                                                result = sub_10006bea(var_8_2, eax_8, ebx_1);

                                                if (result)
                                                        break;

                                                edi_1[1] = ebx_1;
                                        }

                                        var_8_2 = &var_8_2[0x1000];
                                        edi_1 = &edi_1[2];

                                        if (edi_1 >= eax_7)
                                                goto label_10006a9e;
                                }

label_10006aad:
                                data_10015fa8 = esi;
                                *edi_1 -= ebx_1;
                                esi[2] = edi_1;
                                break;
                        }
                }

label_10006a9e:
                esi = *esi;

                if (esi == data_10015fa8)
                {
                        void** edi_2 = &data_10013f88;
                        int32_t i;
                        int32_t dwSize;
                        int32_t* ebx_2;
                        int32_t* lpAddress;

                        while (true)
                        {
                                if (edi_2[4] == 0xffffffff || !edi_2[3])
                                {
                                        edi_2 = *edi_2;

                                        if (edi_2 == &data_10013f88)
                                        {
                                                void** eax_17 = sub_100066ea();

                                                if (eax_17)
                                                {
                                                        void** ecx_7 = eax_17[4];
                                                        ecx_7[2] = ebx_1;
                                                        data_10015fa8 = eax_17;
                                                        *ecx_7 = ecx_7 + ebx_1 + 8;
                                                        ecx_7[1] = 0xf0 - ebx_1;
                                                        eax_17[6] -= ebx_1;
                                                        return &ecx_7[0x40];
                                                }
                                        }
                                        else
                                                continue;
                                }
                                else
                                {
                                        ebx_2 = edi_2[3];
                                        i = 0;
                                        int32_t* eax_9 = ebx_2;
                                        lpAddress = ((ebx_2 - edi_2 - 0x18) >> 3 << 0xc) + edi_2[4];

                                        if (*ebx_2 == 0xffffffff)
                                        {
                                                while (i < 0x10)
                                                {
                                                        eax_9 = &eax_9[2];
                                                        i += 1;

                                                        if (*eax_9 != 0xffffffff)
                                                                break;
                                                }
                                        }

                                        dwSize = i << 0xc;

                                        if (VirtualAlloc(lpAddress, dwSize, MEM_COMMIT, PAGE_READWRITE) == lpAddress)
                                                break;
                                }

                                return nullptr;
                        }

                        sub_100036a0(lpAddress, dwSize, 0);
                        int32_t* ecx_5 = ebx_2;

                        if (i > 0)
                        {
                                int32_t* eax_12 = &lpAddress[1];
                                int32_t i_2 = i;
                                int32_t i_1;

                                do
                                {
                                        eax_12[0x3d] = 0xff;
                                        eax_12[-1] = &eax_12[1];
                                        *eax_12 = 0xf0;
                                        *ecx_5 = 0xf0;
                                        ecx_5[1] = 0xf1;
                                        eax_12 = &eax_12[0x400];
                                        ecx_5 = &ecx_5[2];
                                        i_1 = i_2;
                                        i_2 -= 1;
                                }
                                while (i_1 != 1);
                        }

                        data_10015fa8 = edi_2;
                        bool c_1;

                        while (true)
                        {
                                c_1 = ecx_5 < &edi_2[0x806];

                                if (!c_1)
                                        break;

                                if (*ecx_5 == 0xffffffff)
                                {
                                        c_1 = ecx_5 < &edi_2[0x806];
                                        break;
                                }

                                ecx_5 = &ecx_5[2];
                        }

                        edi_2[3] = (&edi_2[0x806] - &edi_2[0x806]) & ecx_5;
                        lpAddress[2] = arg1;
                        edi_2[2] = ebx_2;
                        *ebx_2 -= arg1;
                        lpAddress[1] -= arg1;
                        result = &lpAddress[0x40];
                        *lpAddress = lpAddress + arg1 + 8;
                        break;
                }
        }

        return result;
}

int32_t sub_10006bea(char* arg1, int32_t arg2, int32_t arg3)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t* ecx_1 = arg1;
        void* esi = ecx_1[1];
        char* edi = *ecx_1;
        char* var_8_1 = edi;
        char* eax = edi;
        void* eax_5;

        if (esi < arg3)
        {
                char* esi_1 = esi + edi;

                if (*esi_1)
                        eax = esi_1;

                if (&eax[arg3] >= &ecx_1[0x3e])
                {
label_10006c82:
                        char* esi_6 = &ecx_1[2];
                        int32_t eax_4;

                        while (true)
                        {
                                if (esi_6 >= edi)
                                        return 0;

                                if (&esi_6[arg3] >= &ecx_1[0x3e])
                                        return 0;

                                void* eax_3;
                                eax_3 = *esi_6;

                                if (eax_3)
                                        esi_6 = &esi_6[eax_3];
                                else
                                {
                                        char* ebx_1 = &esi_6[1];
                                        eax_4 = 1;

                                        while (!*ebx_1)
                                        {
                                                ebx_1 = &ebx_1[1];
                                                eax_4 += 1;
                                        }

                                        if (eax_4 >= arg3)
                                                break;

                                        arg2 -= eax_4;

                                        if (arg2 < arg3)
                                                return 0;

                                        esi_6 = ebx_1;
                                }
                        }

                        void* ebx_3 = &esi_6[arg3];

                        if (ebx_3 >= &ecx_1[0x3e])
                        {
                                ecx_1[1] = 0;
                                *ecx_1 = &ecx_1[2];
                        }
                        else
                        {
                                *ecx_1 = ebx_3;
                                ecx_1[1] = eax_4 - arg3;
                        }

                        *esi_6 = arg3;
                        eax_5 = &esi_6[8];
                }
                else
                {
                        while (true)
                        {
                                char* ebx;
                                ebx = *eax;

                                if (ebx)
                                        eax = &eax[ebx];
                                else
                                {
                                        ebx = &eax[1];
                                        int32_t esi_3 = 1;

                                        while (!*ebx)
                                        {
                                                ebx = &ebx[1];
                                                esi_3 += 1;
                                        }

                                        if (esi_3 >= arg3)
                                        {
                                                void* ebx_2 = &eax[arg3];

                                                if (ebx_2 >= &ecx_1[0x3e])
                                                {
                                                        ecx_1[1] = 0;
                                                        *ecx_1 = &ecx_1[2];
                                                }
                                                else
                                                {
                                                        *ecx_1 = ebx_2;
                                                        ecx_1[1] = esi_3 - arg3;
                                                }

                                                *eax = arg3;
                                                eax_5 = &eax[8];
                                                break;
                                        }

                                        if (eax != var_8_1)
                                        {
                                                arg2 -= esi_3;

                                                if (arg2 < arg3)
                                                        return 0;
                                        }
                                        else
                                                ecx_1[1] = esi_3;

                                        edi = var_8_1;
                                        eax = ebx;
                                }

                                if (&eax[arg3] >= &ecx_1[0x3e])
                                        goto label_10006c82;
                        }
                }
        }
        else
        {
                *edi = arg3;

                if (&edi[arg3] >= &ecx_1[0x3e])
                {
                        ecx_1[1] = 0;
                        *ecx_1 = &ecx_1[2];
                }
                else
                {
                        *ecx_1 += arg3;
                        ecx_1[1] -= arg3;
                }

                eax_5 = &edi[8];
        }

        return (eax_5 << 4) - ecx_1 * 0xf;
}

int32_t sub_10006d0e()
{
        InitializeCriticalSection(data_10015ff4);
        InitializeCriticalSection(data_10015fe4);
        InitializeCriticalSection(data_10015fd4);
        return InitializeCriticalSection(data_10015fb4);
}

int32_t sub_10006d37()
{
        for (int32_t* i = &data_10015fb0; i < &data_10016070; i = &i[1])
        {
                CRITICAL_SECTION* lpCriticalSection = *i;

                if (lpCriticalSection && i != &data_10015ff4 && i != &data_10015fe4 && i != &data_10015fd4
                        && i != &data_10015fb4)
                {
                        DeleteCriticalSection(lpCriticalSection);
                        sub_10004088(*i);
                }
        }

        DeleteCriticalSection(data_10015fd4);
        DeleteCriticalSection(data_10015fe4);
        DeleteCriticalSection(data_10015ff4);
        return DeleteCriticalSection(data_10015fb4);
}

int32_t sub_10006da3(int32_t arg1)
{
        if (!*((arg1 << 2) + &data_10015fb0))
        {
                CRITICAL_SECTION* lpCriticalSection = sub_10004171(0x18);

                if (!lpCriticalSection)
                        sub_10004055(0x11);

                sub_10006da3(0x11);

                if (*((arg1 << 2) + &data_10015fb0))
                        sub_10004088(lpCriticalSection);
                else
                {
                        InitializeCriticalSection(lpCriticalSection);
                        *((arg1 << 2) + &data_10015fb0) = lpCriticalSection;
                }

                __unlock(0x11);
        }

        return EnterCriticalSection(*((arg1 << 2) + &data_10015fb0));
}

int32_t __unlock(int32_t arg1)
{
        return LeaveCriticalSection(*((arg1 << 2) + &data_10015fb0));
}

int32_t sub_10006e1c(int32_t arg1)
{
        int32_t ebp;
        int32_t var_4 = ebp;
        int32_t result = RtlUnwind(arg1, 0x10006e34, nullptr, nullptr);
        var_4;
        return result;
}

int32_t sub_10006e3c(int32_t arg1, int32_t arg2, int32_t* arg3)
{
        if (!(*(arg1 + 4) & 6))
                return 1;

        *arg3 = arg2;
        return 3;
}

void* sub_10006e5e(void* arg1, int32_t arg2)
{
        void* var_10 = arg1;
        int32_t var_14 = 0xfffffffe;
        int32_t(*var_18)(int32_t arg1, int32_t arg2, int32_t * arg3) = sub_10006e3c;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList;

        while (true)
        {
                int32_t ebx_1 = *(arg1 + 8);
                int32_t esi_1 = *(arg1 + 0xc);

                if (esi_1 == 0xffffffff || esi_1 == arg2)
                {
                        fsbase->NtTib.ExceptionList = ExceptionList;
                        return arg1;
                }

                int32_t esi_2 = esi_1 * 3;
                int32_t ecx_1 = *(ebx_1 + (esi_2 << 2));
                int32_t var_14_1 = ecx_1;
                *(arg1 + 0xc) = ecx_1;

                if (!*(ebx_1 + (esi_2 << 2) + 4))
                {
                        int32_t var_20_1 = 0x101;
                        void* ebp;
                        sub_10006ef2(*(ebx_1 + (esi_2 << 2) + 8), ebp);
                        (*(ebx_1 + (esi_2 << 2) + 8))();
                }
        }
}

int32_t __abnormal_termination()
{
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;

        if (ExceptionList->Handler == sub_10006e3c
                && *(ExceptionList + 8) == *(*(ExceptionList + 0xc) + 0xc))
                return 1;

        return 0;
}

void __convention("regparm") sub_10006ef2(int32_t arg1, void* arg2 @ ebp)
{
        data_10016078 = *(arg2 + 8);
        data_10016074 = arg1;
        data_1001607c = arg2;
}

int32_t __convention("regparm") sub_10006f0c(char* arg1, int16_t arg2, void* arg3, void* arg4, int32_t arg5)
{
        char* esi;
        char* var_4 = esi;
        *(&arg2 + 1) ^= *arg1;
        char* eax = var_4;
        *eax ^= *(&arg2 + 1);
        char* ebp;
        var_4 = ebp;
        char** ebp_1 = &var_4;
        int32_t entry_ebx;
        int32_t var_10 = entry_ebx + 2;
        char* var_14 = esi;
        char** var_1c = &var_4;
        void* ebx_2 = arg4;
        int32_t result;

        if (*(arg3 + 4) & 6)
        {
                char** var_20_5 = &var_4;
                sub_10006e5e(ebx_2, 0xffffffff);
                result = 1;
        }
        else
        {
                void* var_c = arg3;
                int32_t var_8_1 = arg5;
                *(ebx_2 - 4) = &var_c;
                int32_t esi_1 = *(ebx_2 + 0xc);
                int32_t edi_1 = *(ebx_2 + 8);

                while (true)
                {
                        if (esi_1 == 0xffffffff)
                        {
                                result = 1;
                                break;
                        }

                        int32_t ecx_1 = esi_1 * 3;

                        if (*(edi_1 + (ecx_1 << 2) + 4))
                        {
                                int32_t eax_3 = (*(edi_1 + (ecx_1 << 2) + 4))(ebp_1, esi_1, var_1c);
                                ebx_2 = ebp_1[3];

                                if (eax_3)
                                {
                                        if (eax_3 < 0)
                                        {
                                                result = 0;
                                                break;
                                        }

                                        int32_t edi_2 = *(ebx_2 + 8);
                                        sub_10006e1c(ebx_2);
                                        ebp_1 = ebx_2 + 0x10;
                                        sub_10006e5e(ebx_2, esi_1);
                                        int32_t ecx_2 = esi_1 * 3;
                                        int32_t var_20_4 = 1;
                                        sub_10006ef2(*(edi_2 + (ecx_2 << 2) + 8), ebp_1);
                                        *(ebx_2 + 0xc) = *(edi_2 + (ecx_2 << 2));
                                        (*(edi_2 + (ecx_2 << 2) + 8))();
                                }
                        }

                        edi_1 = *(ebx_2 + 8);
                        esi_1 = *(edi_1 + esi_1 * 0xc);
                }
        }

        *var_1c;
        return result;
}

void* __stdcall __seh_longjmp_unwind@4(int32_t * arg1)
{
        *arg1;
        return sub_10006e5e(arg1[6], arg1[7]);
}

int32_t sub_10006fec(int32_t arg1)
{
        int32_t eax_3 = data_10016c14;

        if (eax_3 && eax_3(arg1))
                return 1;

        return 0;
}

char* sub_10007007(int32_t arg1, uint32_t arg2)
{
        int32_t var_8 = 0xffffffff;
        int32_t var_c = 0x1000b4e8;
        int32_t var_10 = 0x10006f14;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList;
        uint32_t dwBytes = arg1 * arg2;
        arg2 = dwBytes;
        uint32_t dwBytes_2 = dwBytes;

        if (dwBytes <= 0xffffffe0)
        {
                if (!dwBytes)
                        dwBytes = 1;

                dwBytes = (dwBytes + 0xf) & 0xfffffff0;
                arg2 = dwBytes;
        }

        char* result;

        while (true)
        {
                char* result_1 = nullptr;

                if (dwBytes > 0xffffffe0)
                        goto label_10007106;

                int32_t eax_1 = data_10017008;
                uint32_t dwBytes_1;

                if (eax_1 != 3)
                {
                        if (eax_1 != 2 || dwBytes > data_10015fac)
                                goto label_100070ef;

                        sub_10006da3(9);
                        int32_t var_8_3 = 1;
                        result_1 = sub_100069e2(dwBytes >> 4);
                        int32_t var_8_4 = 0xffffffff;
                        sub_10007129();

                        if (!result_1)
                                goto label_10007103;

                        dwBytes_1 = dwBytes;
                        goto label_100070e7;
                }

                if (dwBytes_2 > data_10017000)
                        goto label_100070ef;

                sub_10006da3(9);
                int32_t var_8_1 = 0;
                result_1 = sub_10006235(dwBytes_2);
                int32_t var_8_2 = 0xffffffff;
                sub_100070a0();

                if (!result_1)
                {
label_10007103:
                        result_1 = HeapAlloc(data_10017004, HEAP_ZERO_MEMORY, dwBytes);
label_10007106:

                        if (!result_1 && data_10016c10)
                        {
                                result = sub_10006fec(dwBytes);

                                if (!result)
                                        break;

                                continue;
                        }
                }
                else
                {
                        dwBytes_1 = dwBytes_2;
label_100070e7:
                        sub_100036a0(result_1, 0, dwBytes_1);
label_100070ef:

                        if (!result_1)
                                goto label_10007103;
                }

                result = result_1;
                break;
        }

        fsbase->NtTib.ExceptionList = ExceptionList;
        return result;
}

int32_t sub_100070a0()
{
        return __unlock(9);
}

int32_t sub_10007129()
{
        return __unlock(9);
}

int32_t sub_10007144()
{
        int32_t result = 0;
        sub_10006da3(2);
        int32_t i = 3;

        if (data_10018140 > 3)
        {
                do
                {
                        int32_t esi_2 = i << 2;
                        int32_t* eax_2 = *(esi_2 + data_10017124);

                        if (eax_2)
                        {
                                if (eax_2[3] & 0x83 && sub_10003711(eax_2) != 0xffffffff)
                                        result += 1;

                                if (i >= 0x14)
                                {
                                        DeleteCriticalSection(*(esi_2 + data_10017124) + 0x20);
                                        sub_10004088(*(esi_2 + data_10017124));
                                        *(esi_2 + data_10017124) = 0;
                                }
                        }

                        i += 1;
                }
                while (i < data_10018140);
        }

        __unlock(2);
        return result;
}

int32_t sub_100071c5()
{
        int32_t ecx;
        int32_t var_4_1 = ecx;
        int32_t var_8 = ecx;
        int32_t result = 0xffffffff;
        sub_10006da3(0x12);
        int32_t ebx = 0;
        int32_t var_8_1 = 0;
        int32_t var_4 = 0;

        for (int32_t* i = &data_10017020; i < &data_10017120; )
        {
                int32_t* esi_1 = *i;

                if (!esi_1)
                {
                        int32_t* eax_8 = sub_10004171(0x480);

                        if (eax_8)
                        {
                                data_10017120 += 0x20;
                                void* j = &eax_8[0x120];
                                (&data_10017020)[ebx] = eax_8;

                                for (; eax_8 < j; j = (&data_10017020)[ebx] + 0x480)
                                {
                                        eax_8[1] = 0;
                                        *eax_8 = 0xffffffff;
                                        eax_8[2] = 0;
                                        *(eax_8 + 5) = 0xa;
                                        eax_8 = &eax_8[9];
                                }

                                result = ebx << 5;
                                sub_10007425(result);
                        }

                        break;
                }

                void* eax_1 = &esi_1[0x120];

                while (true)
                {
                        if (esi_1 >= eax_1)
                                goto label_1000726e;

                        if (!(esi_1[1] & 1))
                        {
                                if (!esi_1[2])
                                {
                                        sub_10006da3(0x11);

                                        if (!esi_1[2])
                                        {
                                                InitializeCriticalSection(&esi_1[3]);
                                                esi_1[2] += 1;
                                        }

                                        __unlock(0x11);
                                }

                                EnterCriticalSection(&esi_1[3]);

                                if (!(esi_1[1] & 1))
                                        break;

                                LeaveCriticalSection(&esi_1[3]);
                                ebx = var_8_1;
                        }

                        esi_1 = &esi_1[9];
                        eax_1 = *i + 0x480;
                }

                *esi_1 = 0xffffffff;
                result = (esi_1 - *i) / 0x24 + var_4;

                if (result != 0xffffffff)
                        break;

                ebx = var_8_1;
label_1000726e:
                var_4 += 0x20;
                i = &i[1];
                ebx += 1;
                var_8_1 = ebx;
        }

        __unlock(0x12);
        return result;
}

int32_t sub_100072e8(int32_t arg1, HANDLE arg2)
{
        if (arg1 < data_10017120 && (&data_10017020)[arg1 >> 5][(arg1 & 0x1f) * 9] == 0xffffffff)
        {
                if (data_10016a50 == 1)
                {
                        if (!arg1)
                                SetStdHandle(STD_INPUT_HANDLE, arg2);
                        else if (arg1 == 1)
                                SetStdHandle(STD_OUTPUT_HANDLE, arg2);
                        else if (arg1 == 2)
                                SetStdHandle(STD_ERROR_HANDLE, arg2);
                }

                (&data_10017020)[arg1 >> 5][(arg1 & 0x1f) * 9] = arg2;
                return 0;
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_10007364(int32_t arg1)
{
        if (arg1 < data_10017120)
        {
                int32_t* eax_6 = (&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24;

                if (eax_6[1] & 1 && *eax_6 != 0xffffffff)
                {
                        if (data_10016a50 == 1)
                        {
                                if (!arg1)
                                {
                                        int32_t var_c_3 = 0;
                                        SetStdHandle(STD_INPUT_HANDLE, nullptr);
                                }
                                else if (arg1 == 1)
                                {
                                        int32_t var_c_2 = 0;
                                        SetStdHandle(STD_OUTPUT_HANDLE, nullptr);
                                }
                                else if (arg1 == 2)
                                {
                                        int32_t var_c_1 = 0;
                                        SetStdHandle(STD_ERROR_HANDLE, nullptr);
                                }
                        }

                        (&data_10017020)[arg1 >> 5][(arg1 & 0x1f) * 9] = 0xffffffff;
                        return 0;
                }
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_100073e3(int32_t arg1)
{
        if (arg1 < data_10017120)
        {
                int32_t eax_1 = (arg1 & 0x1f) * 9;
                int32_t ecx_3 = (&data_10017020)[arg1 >> 5];

                if (*(ecx_3 + (eax_1 << 2) + 4) & 1)
                        return *(ecx_3 + (eax_1 << 2));
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_10007425(int32_t arg1)
{
        int32_t ecx_1 = arg1 >> 5;
        int32_t edi_1 = (arg1 & 0x1f) * 0x24;
        void* esi_1 = (&data_10017020)[ecx_1] + edi_1;

        if (!*(esi_1 + 8))
        {
                sub_10006da3(0x11);

                if (!*(esi_1 + 8))
                {
                        InitializeCriticalSection(esi_1 + 0xc);
                        *(esi_1 + 8) += 1;
                }

                __unlock(0x11);
        }

        return EnterCriticalSection((&data_10017020)[ecx_1] + edi_1 + 0xc);
}

int32_t sub_10007484(int32_t arg1)
{
        return LeaveCriticalSection((&data_10017020)[arg1 >> 5] + (arg1 & 0x1f) * 0x24 + 0xc);
}

enum WIN32_ERROR sub_100074a6(int32_t arg1)
{
        if (arg1 < data_10017120)
        {
                int32_t esi_2 = (arg1 & 0x1f) * 0x24;

                if (*((&data_10017020)[arg1 >> 5] + esi_2 + 4) & 1)
                {
                        sub_10007425(arg1);
                        enum WIN32_ERROR result;

                        if (!(*((&data_10017020)[arg1 >> 5] + esi_2 + 4) & 1))
                        {
                                *sub_100049da() = 9;
                                result = ~NO_ERROR;
                        }
                        else
                        {
                                if (FlushFileBuffers(sub_100073e3(arg1)))
                                        result = NO_ERROR;
                                else
                                        result = GetLastError();

                                if (result)
                                {
                                        *sub_100049e3() = result;
                                        *sub_100049da() = 9;
                                        result = ~NO_ERROR;
                                }
                        }

                        sub_10007484(arg1);
                        return result;
                }
        }

        *sub_100049da() = 9;
        return ~NO_ERROR;
}

int32_t sub_10007539(enum WIN32_ERROR arg1, char* arg2, uint32_t arg3)
{
        if (arg1 < data_10017120
                && *((&data_10017020)[arg1 >> 5] + (arg1 & ERROR_GEN_FAILURE) * 0x24 + 4) & 1)
        {
                sub_10007425(arg1);
                int32_t result = sub_1000759e(arg1, arg2, arg3);
                sub_10007484(arg1);
                return result;
        }

        *sub_100049da() = 9;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_1000759e(enum WIN32_ERROR arg1, char* arg2, uint32_t arg3)
{
        uint32_t numberOfBytesWritten_1 = 0;
        int32_t var_14 = 0;

        if (arg3)
        {
                int32_t* ebx_1 = &(&data_10017020)[arg1 >> 5];
                int32_t esi_2 = (arg1 & ERROR_GEN_FAILURE) * 0x24;

                if (*(*ebx_1 + esi_2 + 4) & 0x20)
                        sub_10004c61(arg1, 0, FILE_END);

                int32_t* eax_7 = *ebx_1 + esi_2;
                uint32_t numberOfBytesWritten;

                if (!(eax_7[1] & 0x80))
                {
                        if (!WriteFile(*eax_7, arg2, arg3, &numberOfBytesWritten, nullptr))
                                arg1 = GetLastError();
                        else
                        {
                                arg1 = NO_ERROR;
                                numberOfBytesWritten_1 = numberOfBytesWritten;
                        }

label_10007689:

                        if (numberOfBytesWritten_1)
                                return numberOfBytesWritten_1 - var_14;

                        if (arg1)
                        {
                                if (arg1 != ERROR_ACCESS_DENIED)
                                        sub_10004967(arg1);
                                else
                                {
                                        *sub_100049da() = 9;
                                        *sub_100049e3() = 5;
                                }

                                return 0xffffffff;
                        }
                }
                else
                {
                        char* var_8_1 = arg2;
                        arg1 = NO_ERROR;

                        if (arg3 > 0)
                        {
                                do
                                {
                                        uint8_t buffer[0x404];
                                        uint8_t(*eax_9)[0x404] = &buffer;

                                        while (var_8_1 - arg2 < arg3)
                                        {
                                                char* ecx_3 = var_8_1;
                                                var_8_1 = &var_8_1[1];
                                                ecx_3 = *ecx_3;

                                                if (ecx_3 == 0xa)
                                                {
                                                        var_14 += 1;
                                                        *eax_9 = 0xd;
                                                        eax_9 = &(*eax_9)[1];
                                                }

                                                *eax_9 = ecx_3;
                                                eax_9 = &(*eax_9)[1];

                                                if (eax_9 - &buffer >= 0x400)
                                                        break;
                                        }

                                        uint32_t nNumberOfBytesToWrite = eax_9 - &buffer;

                                        if (!WriteFile((*ebx_1)[(arg1 & 0x1f) * 9], &buffer, nNumberOfBytesToWrite,
                                                &numberOfBytesWritten, nullptr))
                                        {
                                                arg1 = GetLastError();
                                                break;
                                        }

                                        uint32_t numberOfBytesWritten_2 = numberOfBytesWritten;
                                        numberOfBytesWritten_1 += numberOfBytesWritten_2;

                                        if (numberOfBytesWritten_2 < nNumberOfBytesToWrite)
                                                break;
                                }
                                while (var_8_1 - arg2 < arg3);

                                goto label_10007689;
                        }
                }

                if (!(*(*ebx_1 + esi_2 + 4) & 0x40) || *arg2 != 0x1a)
                {
                        *sub_100049da() = 0x1c;
                        *sub_100049e3() = 0;
                        return 0xffffffff;
                }
        }

        return 0;
}

int32_t sub_10007729(int32_t* arg1)
{
        data_10016a54 += 1;
        void* eax = sub_10004171(0x1000);
        arg1[2] = eax;

        if (!eax)
        {
                arg1[3] |= 4;
                arg1[2] = &arg1[5];
                arg1[6] = 2;
        }
        else
        {
                arg1[3] |= 8;
                arg1[6] = 0x1000;
        }

        int32_t result = arg1[2];
        arg1[1] = 0;
        *arg1 = result;
        return result;
}

int32_t sub_1000776d(PSTR arg1, int32_t arg2, char arg3)
{
        SECURITY_ATTRIBUTES securityAttributes;
        securityAttributes.nLength = 0xc;
        securityAttributes.lpSecurityDescriptor = 0;
        char var_5;

        if (!(arg2 & 0x80))
        {
                var_5 = 0;
                securityAttributes.bInheritHandle = 1;
        }
        else
        {
                securityAttributes.bInheritHandle = 0;
                var_5 = 0x10;
        }

        if (!(0x8000 & arg2) && (*(&arg2 + 1) & 0x40 || data_10016c2c != 0x8000))
                var_5 |= 0x80;

        int32_t eax_1 = arg2 & 3;
        uint32_t dwDesiredAccess;

        if (!eax_1)
        {
                dwDesiredAccess = 0x80000000;
label_100077e6:
                int32_t arg_c;
                int32_t eax_5 = arg_c;
                enum FILE_SHARE_MODE dwShareMode;

                if (eax_5 == 0x10)
                {
                        dwShareMode = FILE_SHARE_NONE;
label_10007821:
                        enum FILE_CREATION_DISPOSITION dwCreationDisposition;

                        switch (arg2 & 0x700)
                        {
                                case 0:
                                case 0x400:
                                {
                                        dwCreationDisposition = OPEN_EXISTING;
                                        goto label_1000789e;
                                }
                                case 0x100:
                                {
                                        dwCreationDisposition = OPEN_ALWAYS;
                                        goto label_1000789e;
                                }
                                case 0x200:
                                {
                                        goto label_1000788b;
                                }
                                case 0x300:
                                {
                                        dwCreationDisposition = CREATE_ALWAYS;
                                        goto label_1000789e;
                                }
                                case 0x500:
                                {
label_10007894:
                                        dwCreationDisposition = CREATE_NEW;
label_1000789e:
                                        enum FILE_FLAGS_AND_ATTRIBUTES dwFlagsAndAttributes = FILE_ATTRIBUTE_NORMAL;

                                        if (0x100 & arg2 && !(~data_10016a58 & arg3 & 0x80))
                                                dwFlagsAndAttributes = FILE_ATTRIBUTE_READONLY;

                                        if (arg2 & 0x40)
                                        {
                                                dwFlagsAndAttributes |= FILE_FLAG_DELETE_ON_CLOSE;
                                                *(&dwDesiredAccess + 2) |= 1;
                                        }

                                        if (*(&arg2 + 1) & 0x10)
                                                dwFlagsAndAttributes |= FILE_ATTRIBUTE_TEMPORARY;

                                        if (arg2 & 0x20)
                                                dwFlagsAndAttributes |= FILE_FLAG_SEQUENTIAL_SCAN;
                                        else if (arg2 & 0x10)
                                                dwFlagsAndAttributes |= &__dos_header;

                                        int32_t result_1 = sub_100071c5();

                                        if (result_1 == 0xffffffff)
                                        {
                                                *sub_100049da() = 0x18;
                                                *sub_100049e3() = 0;
                                                return 0xffffffff;
                                        }

                                        HANDLE eax_12 = CreateFileA(arg1, dwDesiredAccess, dwShareMode,
                                                &securityAttributes, dwCreationDisposition, dwFlagsAndAttributes, nullptr);
                                        int32_t result;

                                        if (eax_12 != 0xffffffff)
                                        {
                                                enum FILE_TYPE eax_14 = GetFileType(eax_12);

                                                if (eax_14)
                                                {
                                                        if (eax_14 == FILE_TYPE_CHAR)
                                                                var_5 |= 0x40;
                                                        else if (eax_14 == FILE_TYPE_PIPE)
                                                                var_5 |= 8;

                                                        sub_100072e8(result_1, eax_12);
                                                        char ecx_6 = var_5 | 1;
                                                        *(&arg1 + 3) = ecx_6;
                                                        int32_t esi_3 = (result_1 & 0x1f) * 0x24;
                                                        char temp3_1 = *(&arg1 + 3) & 0x48;
                                                        *(&arg1 + 3) = temp3_1;
                                                        *((&data_10017020)[result_1 >> 5] + esi_3 + 4) = ecx_6;

                                                        if (temp3_1 || !(ecx_6 & 0x80) || !(arg2 & 2))
                                                        {
label_10007a1f:

                                                                if (!*(&arg1 + 3) && arg2 & 8)
                                                                {
                                                                        int32_t eax_25 = (&data_10017020)[result_1 >> 5];
                                                                        *(eax_25 + esi_3 + 4) |= 0x20;
                                                                }

                                                                result = result_1;
                                                        }
                                                        else
                                                        {
                                                                int32_t eax_20 = sub_10004c61(result_1, 0xffffffff, FILE_END);

                                                                if (eax_20 != 0xffffffff)
                                                                {
                                                                        *(&arg_c + 3) = 0;

                                                                        if (sub_1000478e(result_1, (&arg_c + 3), 1)
                                                                                || *(&arg_c + 3) != 0x1a)
                                                                        {
label_10007a08:

                                                                                if (sub_10004c61(result_1, 0, FILE_BEGIN) != 0xffffffff)
                                                                                        goto label_10007a1f;

                                                                                sub_1000440b(result_1);
                                                                                result = 0xffffffff;
                                                                        }
                                                                        else
                                                                        {
                                                                                if (sub_100090ee(result_1, eax_20) != 0xffffffff)
                                                                                        goto label_10007a08;

                                                                                sub_1000440b(result_1);
                                                                                result = 0xffffffff;
                                                                        }
                                                                }
                                                                else
                                                                {
                                                                        if (*sub_100049e3() == 0x83)
                                                                                goto label_10007a1f;

                                                                        sub_1000440b(result_1);
                                                                        result = 0xffffffff;
                                                                }
                                                        }
                                                }
                                                else
                                                {
                                                        CloseHandle(eax_12);
                                                        sub_10004967(GetLastError());
                                                        result = 0xffffffff;
                                                }
                                        }
                                        else
                                        {
                                                sub_10004967(GetLastError());
                                                result = 0xffffffff;
                                        }

                                        sub_10007484(result_1);
                                        return result;
                                        break;
                                }
                                case 0x600:
                                {
label_1000788b:
                                        dwCreationDisposition = TRUNCATE_EXISTING;
                                        goto label_1000789e;
                                }
                                case 0x700:
                                {
                                        goto label_10007894;
                                }
                        }
                }
                else
                {
                        if (eax_5 == 0x20)
                        {
                                dwShareMode = FILE_SHARE_READ;
                                goto label_10007821;
                        }

                        if (eax_5 == 0x30)
                        {
                                dwShareMode = FILE_SHARE_WRITE;
                                goto label_10007821;
                        }

                        if (eax_5 == 0x40)
                        {
                                dwShareMode = FILE_SHARE_READ | FILE_SHARE_WRITE;
                                goto label_10007821;
                        }
                }
        }
        else
        {
                if (eax_1 == 1)
                {
                        dwDesiredAccess = 0x40000000;
                        goto label_100077e6;
                }

                if (eax_1 == 2)
                {
                        dwDesiredAccess = 0xc0000000;
                        goto label_100077e6;
                }
        }
        *sub_100049da() = 0x16;
        *sub_100049e3() = 0;
        return 0xffffffff;
}

int32_t sub_10007a3c(int16_t arg1 @ x87control, int32_t arg2, int32_t arg3)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int16_t x87status;
        int16_t temp0;
        temp0 = __fnstcw_memmem16(arg1);
        var_8 = temp0;
        int32_t result = (sub_10007a87(var_8) & ~arg3) | (arg2 & arg3);
        int16_t x87control;
        int16_t x87status_1;
        x87control = __fldcw_memmem16(sub_10007b19(result));
        return result;
}

int32_t sub_10007a71(int32_t arg1, int32_t arg2)
{
        int16_t x87control;
        return sub_10007a3c(x87control, arg1, arg2 & 0xfff7ffff);
}

int32_t sub_10007a87(int16_t arg1) __pure
{
        int32_t result = 0;

        if (arg1 & 1)
                result = 0x10;

        if (arg1 & 4)
                result |= 8;

        if (arg1 & 8)
                result |= 4;

        if (arg1 & 0x10)
                result |= 2;

        if (arg1 & 0x20)
                result |= 1;

        if (arg1 & 2)
                result |= 0x80000;

        uint32_t ecx = arg1;
        int32_t edx_1 = ecx & 0xc00;

        if (edx_1)
        {
                if (edx_1 == 0x400)
                        *(&result + 1) |= 1;
                else if (edx_1 == 0x800)
                        result |= 0x200;
                else if (edx_1 == 0xc00)
                        result |= 0x300;
        }

        int32_t ecx_1 = ecx & 0x300;

        if (!ecx_1)
                result |= 0x20000;
        else if (ecx_1 == 0x200)
                result |= 0x10000;

        if (!(*(&arg1 + 1) & 0x10))
                return result;

        return result | 0x40000;
}

int32_t sub_10007b19(int32_t arg1) __pure
{
        int32_t result = 0;

        if (arg1 & 0x10)
                result = 1;

        if (arg1 & 8)
                result |= 4;

        if (arg1 & 4)
                result |= 8;

        if (arg1 & 2)
                result |= 0x10;

        if (arg1 & 1)
                result |= 0x20;

        if (arg1 & 0x80000)
                result |= 2;

        int32_t ecx_1 = arg1 & 0x300;

        if (ecx_1)
        {
                if (ecx_1 == 0x100)
                        *(&result + 1) |= 4;
                else if (ecx_1 == 0x200)
                        *(&result + 1) |= 8;
                else if (ecx_1 == 0x300)
                        *(&result + 1) |= 0xc;
        }

        int32_t ecx_3 = arg1 & 0x30000;

        if (!ecx_3)
                result |= 0x300;
        else if (ecx_3 == 0x10000)
                result |= 0x200;

        if (arg1 & 0x40000)
                *(&result + 1) |= 0x10;

        return result;
}

BOOL __convention("regparm") sub_10007ba2(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4)
{
        int32_t var_8 = arg3;
        int32_t arg_4;
        int32_t eax = arg_4;
        uint32_t eax_1;

        if (eax + 1 > 0x100)
        {
                char ecx_3 = eax >> 8;
                int32_t __saved_esi_1;

                if (!(*(&(**&data_1001608c)[ecx_3] + 1) & 0x80))
                {
                        *(&var_8 + 1) = 0;
                        var_8 = eax;
                        __saved_esi_1 = 1;
                }
                else
                {
                        *(&var_8 + 2) = 0;
                        var_8 = ecx_3;
                        *(&var_8 + 1) = eax;
                        __saved_esi_1 = 2;
                }

                BOOL result = sub_10009213(1, &var_8, __saved_esi_1, (&arg_4 + 2), 0, 0, 1);

                if (!result)
                        return result;

                eax_1 = *(&arg_4 + 2);
        }
        else
                eax_1 = (**&data_1001608c)[eax];

        return eax_1 & arg4;
}

uint32_t sub_10007c17(uint32_t arg1)
{
        int32_t ebx = 0;

        if (!data_10016c5c)
        {
                if (arg1 >= 0x41 && arg1 <= 0x5a)
                        return arg1 + 0x20;

                return arg1;
        }

        int32_t ecx_1 = InterlockedIncrement(&data_10016dbc);

        if (data_10016db8)
        {
                InterlockedDecrement(&data_10016dbc);
                sub_10006da3(0x13);
                ecx_1 = 0x13;
                ebx = 1;
        }

        uint32_t var_10_1 = arg1;
        uint32_t eax_2 = sub_10007c86(ecx_1);

        if (!ebx)
                InterlockedDecrement(&data_10016dbc);
        else
                __unlock(0x13);

        return eax_2;
}

uint32_t __fastcall sub_10007c86(int32_t arg1)
{
        int32_t var_8 = arg1;
        uint32_t arg_4;

        if (!data_10016c5c)
        {
                uint32_t eax_1 = arg_4;

                if (eax_1 >= 0x41 && eax_1 <= 0x5a)
                        return eax_1 + 0x20;

                return eax_1;
        }

        uint32_t ebx_1 = arg_4;
        BOOL eax_2;

        if (ebx_1 < 0x100)
        {
                int32_t eax;
                int32_t edx;

                if (data_10016080 <= 1)
                {
                        wchar16(*eax_3)[0x21];
                        eax_3 = (**&data_1001608c)[ebx_1];
                        eax_2 = eax_3 & 1;
                }
                else
                        eax_2 = sub_10007ba2(eax, edx, arg1, ebx_1);
        }

        if (ebx_1 >= 0x100 || eax_2)
        {
                char eax_5 = ebx_1 >> 8;
                void* eax_6;

                if (!(*(&(**&data_1001608c)[eax_5] + 1) & 0x80))
                {
                        *(&arg_4 + 1) = 0;
                        arg_4 = ebx_1;
                        eax_6 = 1;
                }
                else
                {
                        *(&arg_4 + 2) = 0;
                        arg_4 = eax_5;
                        *(&arg_4 + 1) = ebx_1;
                        eax_6 = 2;
                }

                int32_t eax_7 = sub_1000935c(data_10016c5c, 0x100, &arg_4, eax_6, &var_8, 3, 0, 1);

                if (eax_7)
                {
                        if (eax_7 != 1)
                                return *(&var_8 + 1) << 8 | var_8;

                        return var_8;
                }
        }

        return ebx_1;
}

int32_t sub_10007d51(int32_t arg1, int32_t arg2)
{
        int32_t temp0 = arg2 / 0x20;

        if (*(arg1 + (temp0 << 2)) & ~(0xffffffff << (0x1f - arg2 % 0x20)))
                return 0;

        int32_t esi_1 = temp0 + 1;

        if (esi_1 >= 3)
                return 1;

        int32_t* eax_5 = arg1 + (esi_1 << 2);

        while (true)
        {
                if (*eax_5)
                        return 0;

                esi_1 += 1;
                eax_5 = &eax_5[1];

                if (esi_1 >= 3)
                        return 1;
        }
}

int32_t sub_10007d9a(int32_t arg1, int32_t arg2)
{
        int32_t temp0 = arg2 / 0x20;
        int32_t* edi = arg1 + (temp0 << 2);
        int32_t i = sub_100095ab(*edi, 1 << (0x1f - arg2 % 0x20), edi);
        int32_t esi_1 = temp0 - 1;

        if (temp0 - 1 >= 0)
        {
                int32_t* edi_1 = arg1 + (esi_1 << 2);

                while (i)
                {
                        i = sub_100095ab(*edi_1, 1, edi_1);
                        esi_1 -= 1;
                        edi_1 -= 4;

                        if (esi_1 < 0)
                                break;
                }
        }

        return i;
}

int32_t sub_10007df0(int32_t arg1, int32_t* arg2)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t var_c = ecx;
        void* edi = arg2 - 1;
        int32_t result = 0;
        int32_t temp0 = (edi + 1) / 0x20;
        int32_t eax_5;
        int32_t edx_1;
        edx_1 = HIGHD(edi + 1);
        eax_5 = LOWD(edi + 1);
        int32_t* eax_7 = arg1 + (temp0 << 2);

        if (*eax_7 & 1 << (0x1f - COMBINE(edx_1, eax_5) % 0x20) && !sub_10007d51(arg1, edi + 2))
                result = sub_10007d9a(arg1, edi);

        *eax_7 &= 0xffffffff << (0x1f - COMBINE(edx_1, eax_5) % 0x20);

        if (temp0 + 1 < 3)
                __builtin_memset(arg1 + ((temp0 + 1) << 2), 0, (3 - (temp0 + 1)) << 2);

        return result;
}

int32_t* sub_10007e7c(int32_t arg1, int32_t* arg2)
{
        int32_t* result = arg2;
        int32_t* ecx_1 = arg1 - result;
        int32_t i_1 = 3;
        int32_t i;

        do
        {
                *(ecx_1 + result) = *result;
                result = &result[1];
                i = i_1;
                i_1 -= 1;
        }
        while (i != 1);
        return result;
}

int32_t sub_10007e97(int32_t* arg1)
{
        *arg1 = 0;
        int32_t* edi_1 = &arg1[1];
        *edi_1 = 0;
        edi_1[1] = 0;
        return 0;
}

int32_t sub_10007ea3(int32_t* arg1)
{
        int32_t* eax = arg1;

        for (int32_t i = 0; i < 3; )
        {
                if (*eax)
                        return 0;

                i += 1;
                eax = &eax[1];
        }

        return 1;
}

int32_t* sub_10007ebe(int32_t* arg1, int32_t arg2)
{
        int32_t* edi = arg1;
        int32_t i_1 = 3;
        int32_t temp0 = arg2 / 0x20;
        char temp1 = arg2 % 0x20;
        arg2 = 0;
        int32_t i;

        do
        {
                int32_t eax_6 = *edi;
                *edi = eax_6 >> temp1 | arg2;
                edi = &edi[1];
                i = i_1;
                i_1 -= 1;
                arg2 = (eax_6 & ~(0xffffffff << temp1)) << (0x20 - temp1);
        }
        while (i != 1);
        int32_t ebx_1 = 2;
        int32_t* ecx_5 = 8;
        int32_t* result;
        int32_t* temp3_1;

        do
        {
                if (ebx_1 < temp0)
                {
                        result = arg1;
                        *(ecx_5 + result) = 0;
                }
                else
                {
                        result = *(ecx_5 - (temp0 << 2) + arg1);
                        *(ecx_5 + arg1) = result;
                }

                ebx_1 -= 1;
                temp3_1 = ecx_5;
                ecx_5 -= 4;
        }
        while (temp3_1 - 4 >= 0);
        return result;
}

int32_t sub_10007f4b(int16_t* arg1, int32_t* arg2, int32_t* arg3)
{
        uint32_t ecx = arg1[5];
        int16_t* ecx_1 = ecx & 0x8000;
        int32_t var_10 = *(arg1 + 6);
        int32_t ecx_3 = *(arg1 + 2);
        int32_t ebx_2 = (ecx & 0x7fff) - 0x3fff;
        uint32_t var_8 = *arg1 << 0x10;
        int32_t result;
        int32_t esi_1;

        if (ebx_2 != 0xffffc001)
        {
                void var_1c;
                sub_10007e7c(&var_1c, &var_10);

                if (sub_10007df0(&var_10, arg3[2]))
                        ebx_2 += 1;

                int32_t eax_5 = arg3[1];

                if (ebx_2 >= eax_5 - arg3[2])
                {
                        if (ebx_2 <= eax_5)
                        {
                                sub_10007e7c(&var_10, &var_1c);
                                sub_10007ebe(&var_10, eax_5 - ebx_2);
                                sub_10007df0(&var_10, arg3[2]);
                                sub_10007ebe(&var_10, arg3[3] + 1);
                                goto label_1000802d;
                        }

                        if (ebx_2 < *arg3)
                        {
                                *(&var_10 + 3) &= 0x7f;
                                esi_1 = arg3[5] + ebx_2;
                                sub_10007ebe(&var_10, arg3[3]);
                                result = 0;
                        }
                        else
                        {
                                sub_10007e97(&var_10);
                                *(&var_10 + 3) |= 0x80;
                                sub_10007ebe(&var_10, arg3[3]);
                                esi_1 = arg3[5] + *arg3;
                                result = 1;
                        }
                }
                else
                {
                        sub_10007e97(&var_10);
label_1000802d:
                        esi_1 = 0;
                        result = 2;
                }
        }
        else
        {
                esi_1 = 0;

                if (sub_10007ea3(&var_10))
                        result = 0;
                else
                {
                        sub_10007e97(&var_10);
                        result = 2;
                }
        }

        int32_t edi_1 = arg3[4];
        int32_t ecx_12 = -(ecx_1);
        int32_t esi_7 = esi_1 << (0x1f - arg3[3]) | ((ecx_12 - ecx_12) & 0x80000000) | var_10;

        if (edi_1 == 0x40)
        {
                arg2[1] = esi_7;
                *arg2 = ecx_3;
        }
        else if (edi_1 == 0x20)
                *arg2 = esi_7;

        return result;
}

int32_t sub_100080b7(int16_t* arg1, int32_t* arg2)
{
        return sub_10007f4b(arg1, arg2, 0x10016298);
}

int32_t sub_100080cd(int16_t* arg1, int32_t* arg2)
{
        return sub_10007f4b(arg1, arg2, 0x100162b0);
}

int32_t sub_100080e3(int32_t* arg1, char* arg2)
{
        void var_10;
        sub_1000974c(&var_10, &arg2, arg2, 0, 0, 0, 0);
        return sub_100080b7(&var_10, arg1);
}

int32_t sub_10008110(int32_t* arg1, char* arg2)
{
        void var_10;
        sub_1000974c(&var_10, &arg2, arg2, 0, 0, 0, 0);
        return sub_100080cd(&var_10, arg1);
}

char* sub_1000813d(char* arg1, char* arg2, int32_t arg3)
{
        int32_t edx = arg3;
        char* ebx = arg2;
        char* esi = arg1;
        char* ecx = *(edx + 0xc);
        *esi = 0x30;
        char* result = &esi[1];

        if (ebx > 0)
        {
                arg1 = ebx;
                ebx = nullptr;
                char* i;

                do
                {
                        edx = *ecx;

                        if (!edx)
                                edx = 0x30;
                        else
                        {
                                edx = edx;
                                ecx = &ecx[1];
                        }

                        *result = edx;
                        result = &result[1];
                        i = arg1;
                        arg1 -= 1;
                }
                while (i != 1);
                edx = arg3;
        }

        *result = 0;

        if (ebx >= 0 && *ecx >= 0x35)
        {
                while (true)
                {
                        result -= 1;

                        if (*result != 0x39)
                                break;

                        *result = 0x30;
                }

                *result += 1;
        }

        if (*esi != 0x31)
                return sub_100083c0(esi, &esi[1], sub_10008700(&esi[1]) + 1);

        *(edx + 4) += 1;
        return result;
}

int32_t* sub_100081b4(int32_t* arg1, char* arg2)
{
        int32_t var_10;
        void arg_4;
        sub_10008210(&var_10, &arg_4);
        int16_t var_2c;
        int16_t* var_38_1 = &var_2c;
        int32_t var_3c_1 = 0;
        int32_t var_40 = 0x11;
        int32_t var_4c = var_10;
        void var_48;
        int32_t* edi = &var_48;
        void var_c;
        int32_t* esi = &var_c;
        *edi = *esi;
        edi[1] = esi[1];
        arg1[2] = sub_10009c1d(var_4c);
        char var_2a;
        *arg1 = var_2a;
        arg1[1] = var_2c;
        void var_28;
        char* var_50 = &var_28;
        sub_100082d0(arg2, var_50);
        arg1[3] = arg2;
        return arg1;
}

int32_t* sub_10008210(int32_t* arg1, int32_t* arg2)
{
        int32_t ecx;
        int32_t var_8 = ecx;
        int32_t eax;
        eax = *(arg2 + 6);
        int32_t ecx_3 = eax >> 4 & 0x7ff;
        int32_t edx_1 = *arg2;
        uint32_t ebx = ecx_3;
        int32_t eax_3 = arg2[1] & 0xfffff;
        int32_t var_8_1 = 0x80000000;
        int32_t edi_1;

        if (ebx)
        {
                edi_1 = ebx == 0x7ff ? 0x7fff : ecx_3 + 0x3c00;

                goto label_10008289;
        }

        int32_t* result;

        if (eax_3 || edx_1)
        {
                edi_1 = ecx_3 + 0x3c01;
                var_8_1 = 0;
label_10008289:
                result = arg1;
                int32_t ecx_7 = edx_1 >> 0x15 | eax_3 << 0xb | var_8_1;
                result[1] = ecx_7;
                *result = edx_1 << 0xb;

                while (!(0x80000000 & ecx_7))
                {
                        int32_t edx_3 = *result;
                        int32_t ebx_3 = edx_3 >> 0x1f | (ecx_7 * 2);
                        *result = edx_3 * 2;
                        result[1] = ebx_3;
                        edi_1 += 0xffff;
                        ecx_7 = ebx_3;
                }

                result[2] = (eax & 0x8000) | edi_1;
        }
        else
        {
                result = arg1;
                result[1] = 0;
                *result = 0;
                result[2] = 0;
        }

        return result;
}

char* sub_100082d0(char* arg1, char* arg2)
{
        char* edi = arg1;
        char* ecx = arg2;
        int32_t edx;

        while (ecx & 3)
        {
                edx = *ecx;
                ecx = &ecx[1];

                if (!edx)
                        goto label_100083b8;

                *edi = edx;
                edi = &edi[1];
        }

        while (true)
        {
                int32_t eax_1 = *ecx;
                edx = *ecx;
                ecx = &ecx[4];

                if ((eax_1 ^ 0xffffffff ^ (0x7efefeff + eax_1)) & 0x81010100)
                {
                        if (!edx)
                                break;

                        if (!*(&edx + 1))
                        {
                                *edi = edx;
                                return arg1;
                        }

                        if (!(edx & 0xff0000))
                        {
                                *edi = edx;
                                edi[2] = 0;
                                return arg1;
                        }

                        if (!(edx & 0xff000000))
                        {
                                *edi = edx;
                                return arg1;
                        }
                }

                *edi = edx;
                edi = &edi[4];
        }

label_100083b8:
        *edi = edx;
        return arg1;
}

char* sub_100082e0(char* arg1, char* arg2)
{
        char* ecx = arg1;
        int32_t* edi;

        while (ecx & 3)
        {
                char eax = *ecx;
                ecx = &ecx[1];

                if (!eax)
                {
label_1000832f:
                        edi = &ecx[0xffffffff];
                        goto label_10008341;
                }
        }

        while (true)
        {
                int32_t eax_1 = *ecx;
                ecx = &ecx[4];

                if ((eax_1 ^ 0xffffffff ^ (0x7efefeff + eax_1)) & 0x81010100)
                {
                        int32_t eax_4 = *(ecx - 4);

                        if (!eax_4)
                        {
                                edi = &ecx[0xfffffffc];
                                break;
                        }

                        if (!*(&eax_4 + 1))
                        {
                                edi = &ecx[0xfffffffd];
                                break;
                        }

                        if (!(eax_4 & 0xff0000))
                        {
                                edi = &ecx[0xfffffffe];
                                break;
                        }

                        if (!(eax_4 & 0xff000000))
                                goto label_1000832f;
                }
        }

label_10008341:
        char* ecx_1 = arg2;
        int32_t edx;

        while (ecx_1 & 3)
        {
                edx = *ecx_1;
                ecx_1 = &ecx_1[1];

                if (!edx)
                        goto label_100083b8;

                *edi = edx;
                edi += 1;
        }

        while (true)
        {
                int32_t eax_5 = *ecx_1;
                edx = *ecx_1;
                ecx_1 = &ecx_1[4];

                if ((eax_5 ^ 0xffffffff ^ (0x7efefeff + eax_5)) & 0x81010100)
                {
                        if (!edx)
                                break;

                        if (!*(&edx + 1))
                        {
                                *edi = edx;
                                return arg1;
                        }

                        if (!(edx & 0xff0000))
                        {
                                *edi = edx;
                                *(edi + 2) = 0;
                                return arg1;
                        }

                        if (!(edx & 0xff000000))
                        {
                                *edi = edx;
                                return arg1;
                        }
                }

                *edi = edx;
                edi = &edi[1];
        }

label_100083b8:
        *edi = edx;
        return arg1;
}

char* sub_100083c0(char* arg1, char* arg2, int32_t arg3)
{
        char* esi = arg2;
        char* edi = arg1;
        uint32_t eax_1;

        if (edi > esi && edi < &esi[arg3])
        {
                void* esi_1 = &esi[arg3 - 4];
                void* edi_1 = &edi[arg3 - 4];
                uint32_t ecx_4;

                if (!(edi_1 & 3))
                {
                        ecx_4 = arg3 >> 2;

                        if (ecx_4 < 8)
                                /* jump -> (&jump_table_10008650)[-(ecx_4)] */

                                edi_1 = __builtin_memcpy(edi_1 - (ecx_4 << 2), esi_1 - (ecx_4 << 2), ecx_4 << 2);

                        switch (arg3 & 3)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
                                        goto label_100086b8;
                                }
                                case 2:
                                {
                                        goto label_100086c8;
                                }
                                case 3:
                                {
                                        goto label_100086dc;
                                }
                        }
                }
                else if (arg3 < 4)
                        switch (arg3)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
label_100086b8:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 2:
                                {
label_100086c8:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 3:
                                {
label_100086dc:
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        eax_1 = *(esi_1 + 1);
                                        *(edi_1 + 1) = eax_1;
                                        return arg1;
                                        break;
                                }
                        }
                else
                {
                        eax_1 = edi_1 & 3;
                        int32_t ecx_6 = arg3 - eax_1;

                        switch (jump_table_100085a8[eax_1])
                        {
                                case 0x100085b8:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        ecx_4 = ecx_6 >> 2;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10008650)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 1 - (ecx_4 << 2), esi_1 - 1 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_100086b8;
                                                }
                                                case 2:
                                                {
                                                        goto label_100086c8;
                                                }
                                                case 3:
                                                {
                                                        goto label_100086dc;
                                                }
                                        }
                                        break;
                                }
                                case 0x100085d8:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        ecx_4 = ecx_6 >> 2;
                                        *(edi_1 + 2) = eax_1;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10008650)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 2 - (ecx_4 << 2), esi_1 - 2 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_100086b8;
                                                }
                                                case 2:
                                                {
                                                        goto label_100086c8;
                                                }
                                                case 3:
                                                {
                                                        goto label_100086dc;
                                                }
                                        }
                                        break;
                                }
                                case 0x10008600:
                                {
                                        eax_1 = *(esi_1 + 3);
                                        *(edi_1 + 3) = eax_1;
                                        eax_1 = *(esi_1 + 2);
                                        *(edi_1 + 2) = eax_1;
                                        eax_1 = *(esi_1 + 1);
                                        ecx_4 = ecx_6 >> 2;
                                        *(edi_1 + 1) = eax_1;

                                        if (ecx_4 < 8)
                                                /* jump -> (&jump_table_10008650)[-(ecx_4)] */

                                                edi_1 = __builtin_memcpy(edi_1 - 3 - (ecx_4 << 2), esi_1 - 3 - (ecx_4 << 2),
                                                        ecx_4 << 2);

                                        switch (3 & ecx_6)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_100086b8;
                                                }
                                                case 2:
                                                {
                                                        goto label_100086c8;
                                                }
                                                case 3:
                                                {
                                                        goto label_100086dc;
                                                }
                                        }
                                        break;
                                }
                        }
                }
        }

        uint32_t ecx_1;
        int32_t edx_1;

        if (edi & 3)
        {
                if (arg3 < 4)
                        /* jump -> *(((arg3 - 4) << 2) + &data_10008518) */

                        eax_1 = edi & 3;
                int32_t ecx_3 = arg3 - 4 + eax_1;

                switch (jump_table_10008420[eax_1])
                {
                        case 0x10008430:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                eax_1 = esi[1];
                                edi[1] = eax_1;
                                eax_1 = esi[2];
                                ecx_1 = ecx_3 >> 2;
                                edi[2] = eax_1;
                                esi = &esi[3];
                                edi = &edi[3];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10008520;
                                                }
                                                case 2:
                                                {
                                                        goto label_1000852c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10008540;
                                                }
                                        }
                                }
                                break;
                        }
                        case 0x1000845c:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                eax_1 = esi[1];
                                ecx_1 = ecx_3 >> 2;
                                edi[1] = eax_1;
                                esi = &esi[2];
                                edi = &edi[2];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10008520;
                                                }
                                                case 2:
                                                {
                                                        goto label_1000852c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10008540;
                                                }
                                        }
                                }
                                break;
                        }
                        case 0x10008480:
                        {
                                edx_1 = 3 & ecx_3;
                                eax_1 = *esi;
                                *edi = eax_1;
                                esi = &esi[1];
                                ecx_1 = ecx_3 >> 2;
                                edi = &edi[1];

                                if (ecx_1 >= 8)
                                {
                                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                                        switch (edx_1)
                                        {
                                                case 0:
                                                {
                                                        return arg1;
                                                        break;
                                                }
                                                case 1:
                                                {
                                                        goto label_10008520;
                                                }
                                                case 2:
                                                {
                                                        goto label_1000852c;
                                                }
                                                case 3:
                                                {
                                                        goto label_10008540;
                                                }
                                        }
                                }
                                break;
                        }
                }
        }
        else
        {
                ecx_1 = arg3 >> 2;
                edx_1 = arg3 & 3;

                if (ecx_1 >= 8)
                {
                        edi = __builtin_memcpy(edi, esi, ecx_1 << 2);

                        switch (edx_1)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
                                        goto label_10008520;
                                }
                                case 2:
                                {
                                        goto label_1000852c;
                                }
                                case 3:
                                {
                                        goto label_10008540;
                                }
                        }
                }
        }

        switch (ecx_1)
        {
                case 0:
                {
                        goto label_100084ff;
                }
                case 1:
                {
                        goto label_100084f0;
                }
                case 2:
                {
                        goto label_100084e8;
                }
                case 3:
                {
                        goto label_100084e0;
                }
                case 4:
                {
                        goto label_100084d8;
                }
                case 5:
                {
                        goto label_100084d0;
                }
                case 6:
                {
                        goto label_100084c8;
                }
                case 7:
                {
                        *(edi + (ecx_1 << 2) - 0x1c) = *(esi + (ecx_1 << 2) - 0x1c);
label_100084c8:
                        *(edi + (ecx_1 << 2) - 0x18) = *(esi + (ecx_1 << 2) - 0x18);
label_100084d0:
                        *(edi + (ecx_1 << 2) - 0x14) = *(esi + (ecx_1 << 2) - 0x14);
label_100084d8:
                        *(edi + (ecx_1 << 2) - 0x10) = *(esi + (ecx_1 << 2) - 0x10);
label_100084e0:
                        *(edi + (ecx_1 << 2) - 0xc) = *(esi + (ecx_1 << 2) - 0xc);
label_100084e8:
                        *(edi + (ecx_1 << 2) - 8) = *(esi + (ecx_1 << 2) - 8);
label_100084f0:
                        *(edi + (ecx_1 << 2) - 4) = *(esi + (ecx_1 << 2) - 4);
                        eax_1 = ecx_1 << 2;
                        esi = &esi[eax_1];
                        edi = &edi[eax_1];
label_100084ff:

                        switch (edx_1)
                        {
                                case 0:
                                {
                                        return arg1;
                                        break;
                                }
                                case 1:
                                {
label_10008520:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 2:
                                {
label_1000852c:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        eax_1 = esi[1];
                                        edi[1] = eax_1;
                                        return arg1;
                                        break;
                                }
                                case 3:
                                {
label_10008540:
                                        eax_1 = *esi;
                                        *edi = eax_1;
                                        eax_1 = esi[1];
                                        edi[1] = eax_1;
                                        eax_1 = esi[2];
                                        edi[2] = eax_1;
                                        return arg1;
                                        break;
                                }
                        }
                        break;
                }
        }
}

void* sub_10008700(char* arg1)
{
        char* ecx = arg1;

        while (ecx & 3)
        {
                int32_t eax;
                eax = *ecx;
                ecx = &ecx[1];

                if (!eax)
                        return &ecx[0xffffffff] - arg1;
        }

        while (true)
        {
                int32_t eax_2 = *ecx;
                ecx = &ecx[4];

                if ((eax_2 ^ 0xffffffff ^ (0x7efefeff + eax_2)) & 0x81010100)
                {
                        int32_t eax_5 = *(ecx - 4);

                        if (!eax_5)
                                return &ecx[0xfffffffc] - arg1;

                        if (!*(&eax_5 + 1))
                                return &ecx[0xfffffffd] - arg1;

                        if (!(eax_5 & 0xff0000))
                                return &ecx[0xfffffffe] - arg1;

                        if (!(eax_5 & 0xff000000))
                                break;
                }
        }

        return &ecx[0xffffffff] - arg1;
}

int32_t sub_1000877b()
{
        return sub_10004055(2);
}

int32_t sub_10008784(uint32_t arg1)
{
        sub_10006da3(0x19);
        uint32_t CodePage = sub_10008931(arg1);
        int32_t result;

        if (CodePage != data_10016dc0)
        {
                if (!CodePage)
                {
label_10008910:
                        sub_100089ae();
                }
                else
                {
                        void* edx_1 = nullptr;
                        int32_t* eax = &data_10016360;

                        while (true)
                        {
                                if (*eax == CodePage)
                                {
                                        void* i = nullptr;
                                        int32_t esi_2 = edx_1 * 0x30;
                                        *__builtin_memset(0x10016ee0, 0, 0x100) = 0;
                                        char* ebx_1 = esi_2 + 0x10016370;

                                        do
                                        {
                                                char* ecx_2 = ebx_1;

                                                if (*ebx_1)
                                                {
                                                        do
                                                        {
                                                                edx_1 = ecx_2[1];

                                                                if (!edx_1)
                                                                        break;

                                                                uint32_t eax_2 = *ecx_2;
                                                                uint32_t edi_5 = edx_1;

                                                                if (eax_2 <= edi_5)
                                                                {
                                                                        edx_1 = *(i + 0x10016358);

                                                                        do
                                                                        {
                                                                                *(eax_2 + 0x10016ee1) |= edx_1;
                                                                                eax_2 += 1;
                                                                        }
                                                                        while (eax_2 <= edi_5);
                                                                }

                                                                ecx_2 = &ecx_2[2];
                                                        }
                                                        while (*ecx_2);
                                                }

                                                i += 1;
                                                ebx_1 = &ebx_1[8];
                                        }
                                        while (i < 4);

                                        data_10016ddc = 1;
                                        data_10016dc0 = CodePage;
                                        int32_t eax_4 = sub_1000897b(CodePage);
                                        data_10016dd0 = *(esi_2 + 0x10016364);
                                        int32_t* edi_6 = &data_10016dd4;
                                        int32_t* esi_4 = esi_2 + 0x10016368;
                                        *edi_6 = *esi_4;
                                        data_10016fe4 = eax_4;
                                        edi_6[1] = esi_4[1];
                                        break;
                                }

                                eax = &eax[0xc];
                                edx_1 += 1;

                                if (eax >= &data_10016450)
                                {
                                        CPINFO cPInfo;
                                        BOOL eax_1;
                                        uint32_t edx_2;
                                        eax_1 = GetCPInfo(CodePage, &cPInfo);

                                        if (eax_1 != 1)
                                        {
                                                if (data_10016c1c)
                                                        goto label_10008910;

                                                result = 0xffffffff;
                                                goto label_10008924;
                                        }

                                        data_10016fe4 = 0;
                                        bool cond : 2_1 = cPInfo.MaxCharSize <= 1;
                                        *__builtin_memset(0x10016ee0, 0, 0x100) = 0;
                                        data_10016dc0 = CodePage;

                                        if (cond:2_1)
                                                data_10016ddc = 0;
                                        else
                                        {
                                                if (cPInfo.LeadByte[0])
                                                {
                                                        var_15;
                                                        char* ecx_1 = &var_15;

                                                        do
                                                        {
                                                                edx_2 = *ecx_1;

                                                                if (!edx_2)
                                                                        break;

                                                                for (uint32_t i_1 = ecx_1[0xffffffff]; i_1 <= edx_2; i_1 += 1)
                                                                        *(i_1 + 0x10016ee1) |= 4;

                                                                ecx_1 = &ecx_1[2];
                                                        }
                                                        while (ecx_1[0xffffffff]);
                                                }

                                                for (void* i_2 = 1; i_2 < 0xff; i_2 += 1)
                                                        *(i_2 + 0x10016ee1) |= 8;

                                                data_10016fe4 = sub_1000897b(CodePage);
                                                data_10016ddc = 1;
                                        }

                                        data_10016dd0 = 0;
                                        int32_t* edi_9 = &data_10016dd4;
                                        *edi_9 = 0;
                                        edi_9[1] = 0;
                                        goto label_10008915;
                                }
                        }
                }

label_10008915:
                sub_100089d7();
        }

        result = 0;
label_10008924:
        __unlock(0x19);
        return result;
}

int32_t sub_10008931(int32_t arg1)
{
        int32_t result = arg1;
        data_10016c1c = 0;

        if (result == 0xfffffffe)
        {
                data_10016c1c = 1;
                /* tailcall */
                return GetOEMCP();
        }

        if (result == 0xfffffffd)
        {
                data_10016c1c = 1;
                /* tailcall */
                return GetACP();
        }

        if (result == 0xfffffffc)
        {
                result = data_10016c6c;
                data_10016c1c = 1;
        }

        return result;
}

int32_t sub_1000897b(int32_t arg1) __pure
{
        if (arg1 == 0x3a4)
                return 0x411;

        if (arg1 == 0x3a8)
                return 0x804;

        if (arg1 == 0x3b5)
                return 0x412;

        if (arg1 == 0x3b6)
                return 0x404;

        return 0;
}

int32_t sub_100089ae()
{
        *__builtin_memset(0x10016ee0, 0, 0x100) = 0;
        data_10016dc0 = 0;
        data_10016ddc = 0;
        data_10016fe4 = 0;
        data_10016dd0 = 0;
        int32_t* edi_2 = &data_10016dd4;
        *edi_2 = 0;
        edi_2[1] = 0;
        return 0;
}

void* sub_100089d7()
{
        CPINFO cPInfo;
        void* i;

        if (GetCPInfo(data_10016dc0, &cPInfo) != 1)
        {
                for (i = nullptr; i < 0x100; i += 1)
                {
                        if (i >= 0x41 && i <= 0x5a)
                        {
                                *(i + 0x10016ee1) |= 0x10;
                                *(i + 0x10016de0) = i + 0x20;
                        }
                        else if (i < 0x61 || i > 0x7a)
                                *(i + 0x10016de0) = 0;
                        else
                        {
                                *(i + 0x10016ee1) |= 0x20;
                                *(i + 0x10016de0) = i - 0x20;
                        }
                }
        }
        else
        {
                uint8_t var_118[0x100];
                uint32_t i_1;

                for (i_1 = 0; i_1 < 0x100; i_1 += 1)
                        var_118[i_1] = i_1;

                i_1 = cPInfo.LeadByte[0];
                var_118[0] = 0x20;

                if (i_1)
                {
                        var_11;
                        char* edx_1 = &var_11;

                        do
                        {
                                uint32_t ecx_2 = *edx_1;
                                i_1 = i_1;

                                if (i_1 <= ecx_2)
                                {
                                        int32_t ecx_4 = ecx_2 - i_1 + 1;
                                        int32_t __saved_ebp;
                                        __builtin_memset(
                                                __builtin_memset(&__saved_ebp + i_1 - 0x114, 0x20202020,
                                                        ecx_4 & 0xfffffffc),
                                                0x20, ecx_4 & 3);
                                }

                                edx_1 = &edx_1[2];
                                i_1 = edx_1[0xffffffff];
                        }
                        while (i_1);
                }

                uint16_t var_518[0x100];
                sub_10009213(1, &var_118, 0x100, &var_518, data_10016dc0, data_10016fe4, 0);
                char var_218[0x100];
                sub_1000935c(data_10016fe4, 0x100, &var_118, 0x100, &var_218, 0x100, data_10016dc0, 0);
                char var_318[0x100];
                sub_1000935c(data_10016fe4, 0x200, &var_118, 0x100, &var_318, 0x100, data_10016dc0, 0);
                i = nullptr;
                uint16_t(*ecx_8)[0x100] = &var_518;

                do
                {
                        uint8_t edx_3 = *ecx_8;

                        if (edx_3 & 1)
                        {
                                *(i + 0x10016ee1) |= 0x10;
                                *(i + 0x10016de0) = *(&var_218 + i);
                        }
                        else if (!(edx_3 & 2))
                                *(i + 0x10016de0) = 0;
                        else
                        {
                                *(i + 0x10016ee1) |= 0x20;
                                *(i + 0x10016de0) = *(&var_318 + i);
                        }

                        i += 1;
                        ecx_8 = &(*ecx_8)[1];
                }
                while (i < 0x100);
        }

        return i;
}

void sub_10008b5c()
{
        if (!data_10017010)
        {
                sub_10008784(0xfffffffd);
                data_10017010 = 1;
        }
}

int32_t sub_10008b78(char* arg1, void** arg2, int32_t arg3)
{
        return sub_10008b8f(arg1, arg2, arg3, 0);
}

int32_t sub_10008b8f(char* arg1, void** arg2, int32_t arg3, int32_t arg4)
{
        int32_t result = 0;
        int32_t ebx;
        ebx = *arg1;
        char* esi = &arg1[1];
        char* var_8 = esi;

        while (true)
        {
                BOOL eax_2;
                wchar16(*ecx)[0x21];

                if (data_10016080 <= 1)
                {
                        ecx = data_1001608c;
                        uint32_t eax_3;
                        eax_3 = (*ecx)[ebx];
                        eax_2 = eax_3 & 8;
                }
                else
                {
                        uint32_t eax_1 = ebx;
                        int32_t edx;
                        eax_2 = sub_10007ba2(eax_1, edx, ecx, eax_1);
                        ecx = 8;
                }

                if (!eax_2)
                        break;

                ebx = *esi;
                esi = &esi[1];
        }

        char* var_8_1 = esi;

        if (ebx == 0x2d)
        {
                arg4 |= 2;
label_10008bea:
                ebx = *esi;
                esi = &esi[1];
                var_8_1 = esi;
        }
        else if (ebx == 0x2b)
                goto label_10008bea;

        if (arg3 < 0 || arg3 == 1 || arg3 > 0x24)
        {
                char** eax_26 = arg2;

                if (eax_26)
                        *eax_26 = arg1;

                return 0;
        }

        int32_t ecx_1 = 0x10;

        if (arg3)
                goto label_10008c38;

        if (ebx == 0x30)
        {
                int32_t eax_4;
                eax_4 = *esi;

                if (eax_4 == 0x78 || eax_4 == 0x58)
                {
                        arg3 = 0x10;
label_10008c38:

                        if (arg3 == 0x10 && ebx == 0x30)
                        {
                                eax_4 = *esi;

                                if (eax_4 == 0x78 || eax_4 == 0x58)
                                {
                                        ebx = esi[1];
                                        var_8_1 = &esi[2];
                                }
                        }
                }
                else
                        arg3 = 8;
        }
        else
                arg3 = 0xa;

        int32_t eax_5 = 0xffffffff;
        int32_t edx_1 = 0;
        char* eax_6 = COMBINE(edx_1, eax_5) / arg3;
        uint32_t edx_2 = COMBINE(edx_1, eax_5) % arg3;
        char* var_10_1 = eax_6;

        while (true)
        {
                uint32_t esi_3 = ebx;
                BOOL eax_7;

                if (data_10016080 <= 1)
                {
                        wchar16(*eax_8)[0x21];
                        eax_8 = (**&data_1001608c)[esi_3];
                        eax_7 = eax_8 & 4;
                }
                else
                {
                        eax_7 = sub_10007ba2(eax_6, edx_2, ecx_1, esi_3);
                        ecx_1 = 4;
                }

                if (!eax_7)
                {
                        BOOL eax_9;

                        if (data_10016080 <= 1)
                        {
                                wchar16(*eax_10)[0x21];
                                eax_10 = (**&data_1001608c)[esi_3];
                                eax_9 = eax_10 & 0x103;
                        }
                        else
                                eax_9 = sub_10007ba2(eax_7, edx_2, ecx_1, esi_3);

                        if (!eax_9)
                                break;

                        uint32_t eax_12;
                        eax_12 = sub_10009eb0(ebx);
                        ecx_1 = eax_12 - 0x37;
                }
                else
                        ecx_1 = ebx - 0x30;

                if (ecx_1 >= arg3)
                        break;

                arg4 |= 8;

                if (result >= var_10_1 && result == var_10_1)
                        edx_2 = COMBINE(0, 0xffffffff) % arg3;

                if (result < var_10_1 || (result == var_10_1 && ecx_1 <= edx_2))
                        result = result * arg3 + ecx_1;
                else
                        arg4 |= 4;

                eax_6 = var_8_1;
                var_8_1 = &var_8_1[1];
                ebx = *eax_6;
        }

        char* var_8_2 = var_8_1 - 1;

        if (!(arg4 & 8))
        {
                if (arg2)
                        var_8_2 = arg1;

                result = 0;
        }
        else if (arg4 & 4)
        {
label_10008d4a:
                *sub_100049da() = 0x22;

                if (!(arg4 & 1))
                {
                        int32_t eax_19;
                        eax_19 = arg4 & 2;
                        char temp4_1 = eax_19;
                        eax_19 = -(eax_19);
                        result = -((eax_19 - eax_19)) + 0x7fffffff;
                }
                else
                        result = 0xffffffff;
        }
        else if (!(arg4 & 1))
        {
                int32_t eax_17 = arg4 & 2;

                if (eax_17 && result > 0x80000000)
                        goto label_10008d4a;

                if (!eax_17 && result > 0x7fffffff)
                        goto label_10008d4a;
        }

        if (arg2)
                *arg2 = var_8_2;

        if (!(arg4 & 2))
                return result;

        return -(result);
}

int32_t sub_10008db0(char arg1)
{
        int32_t eax_1;
        eax_1 = arg1;
        char* edx;
        /* tailcall */
        return sub_10008db6(eax_1, edx);
}

void* __convention("regparm") sub_10008db6(int32_t arg1, char* arg2)
{
        char* edx = arg2;

        while (edx & 3)
        {
                char ecx = *edx;
                edx = &edx[1];

                if (ecx == arg1)
                        return &edx[0xffffffff];

                if (!ecx)
                        return 0;
        }

        int32_t ebx_1 = arg1 | arg1 << 8;
        int32_t ebx_3 = ebx_1 << 0x10 | ebx_1;

        while (true)
        {
                int32_t ecx_1 = *edx;
                int32_t ecx_2 = ecx_1 ^ ebx_3;
                edx = &edx[4];

                if ((ecx_2 ^ 0xffffffff ^ (0x7efefeff + ecx_2)) & 0x81010100)
                {
                        int32_t eax_8 = *(edx - 4);

                        if (eax_8 == ebx_3)
                                return &edx[0xfffffffc];

                        if (!eax_8)
                                break;

                        if (*(&eax_8 + 1) == ebx_3)
                                return &edx[0xfffffffd];

                        if (!*(&eax_8 + 1))
                                break;

                        uint16_t eax_9 = eax_8 >> 0x10;

                        if (eax_9 == ebx_3)
                                return &edx[0xfffffffe];

                        if (!eax_9)
                                break;

                        if (*(&eax_9 + 1) == ebx_3)
                                return &edx[0xffffffff];

                        if (!*(&eax_9 + 1))
                                break;
                }
                else
                {
                        int32_t eax_5 = (ecx_1 ^ 0xffffffff ^ (0x7efefeff + ecx_1)) & 0x81010100;

                        if (eax_5)
                        {
                                if (eax_5 & 0x1010100)
                                        break;

                                if (!((0x7efefeff + ecx_1) & 0x80000000))
                                        break;
                        }
                }
        }

        return 0;
}

char* sub_10008e70(char* arg1, char* arg2)
{
        char* edx;
        edx = *arg2;
        char* result = arg1;

        if (!edx)
                return result;

        *(&edx + 1) = arg2[1];

        if (!*(&edx + 1))
        {
                int32_t eax_2;
                eax_2 = edx;
                /* tailcall */
                return sub_10008db6(eax_2, edx);
        }

        while (true)
        {
                char* ecx = arg2;
                int16_t eax;
                eax = *result;
                char* esi_2 = &result[1];

                if (eax != edx)
                {
                        if (!eax)
                                return 0;

                        while (true)
                        {
                                eax = *esi_2;
                                esi_2 = &esi_2[1];
label_10008e9c:

                                if (eax == edx)
                                        break;

                                if (!eax)
                                        return 0;
                        }
                }

                eax = *esi_2;
                esi_2 = &esi_2[1];

                if (eax != *(&edx + 1))
                        break;

                result = &esi_2[0xffffffff];

                while (true)
                {
                        *(&eax + 1) = ecx[2];

                        if (*(&eax + 1))
                        {
                                eax = *esi_2;
                                esi_2 = &esi_2[2];

                                if (eax != *(&eax + 1))
                                        break;

                                eax = ecx[3];

                                if (eax)
                                {
                                        *(&eax + 1) = esi_2[0xffffffff];
                                        ecx = &ecx[2];

                                        if (eax != *(&eax + 1))
                                                break;

                                        continue;
                                }
                        }

                        return &result[0xffffffff];
                }
        }

        goto label_10008e9c;
}

int32_t sub_10008ef0(void* arg1, void* arg2, int32_t arg3)
{
        int32_t i = arg3;

        if (i)
        {
                int32_t i_2 = i;
                void* edi_1 = arg1;
                void* esi_1 = edi_1;

                while (i)
                {
                        bool cond : 0_1 = 0 != *edi_1;
                        edi_1 += 1;
                        i -= 1;

                        if (!cond:0_1)
                                break;
                }

                int32_t i_1 = -(i)+i_2;
                void* edi_2 = esi_1;
                void* esi_2 = arg2;

                while (i_1)
                {
                        bool cond : 1_1 = *esi_2 == *edi_2;
                        esi_2 += 1;
                        edi_2 += 1;
                        i_1 -= 1;

                        if (!cond:1_1)
                                break;
                }

                char eax_1 = *(esi_2 - 1);
                i = 0;
                char temp0_1 = *(edi_2 - 1);

                if (eax_1 > temp0_1)
                        return ~i;

                if (eax_1 != temp0_1)
                        return ~0xfffffffe;
        }

        return i;
}

void* const __convention("regparm") sub_10008f30(int32_t arg1)
{
        void arg_4;
        void* ecx = &arg_4;

        while (arg1 >= 0x1000)
        {
                ecx -= 0x1000;
                arg1 -= 0x1000;
                *ecx;
        }

        void* ecx_1 = ecx - arg1;
        *ecx_1;
        *(ecx_1 - 4) = __return_addr;
        return __return_addr;
}

int32_t sub_10008f5f(int32_t arg1, int32_t arg2, int32_t arg3)
{
        int32_t ebx = 0;

        if (!data_10016c20)
        {
                HMODULE hModule = LoadLibraryA("user32.dll");
                int32_t eax_1;

                if (hModule)
                {
                        eax_1 = GetProcAddress(hModule, "MessageBoxA");
                        data_10016c20 = eax_1;
                }

                if (!hModule || !eax_1)
                        return 0;

                data_10016c24 = GetProcAddress(hModule, "GetActiveWindow");
                data_10016c28 = GetProcAddress(hModule, "GetLastActivePopup");
        }

        int32_t eax_4 = data_10016c24;

        if (eax_4)
        {
                ebx = eax_4();

                if (ebx)
                {
                        int32_t eax_6 = data_10016c28;

                        if (eax_6)
                                ebx = eax_6(ebx);
                }
        }

        return data_10016c20(ebx, arg1, arg2, arg3);
}

char* sub_10008ff0(char* arg1, char* arg2, int32_t arg3)
{
        int32_t ecx = arg3;

        if (!ecx)
                return arg1;

        int32_t ebx_1 = ecx;
        char* esi_1 = arg2;
        char* edi_1 = arg1;
        int32_t eax;
        uint32_t i_2;
        uint32_t i_3;

        if (esi_1 & 3)
        {
                do
                {
                        eax = *esi_1;
                        esi_1 = &esi_1[1];
                        *edi_1 = eax;
                        edi_1 = &edi_1[1];
                        int32_t temp0_1 = ecx;
                        ecx -= 1;

                        if (temp0_1 == 1)
                                return arg1;

                        if (!eax)
                        {
                                while (edi_1 & 3)
                                {
                                        *edi_1 = eax;
                                        edi_1 = &edi_1[1];
                                        int32_t temp2_1 = ecx;
                                        ecx -= 1;

                                        if (temp2_1 == 1)
                                                return arg1;
                                }

                                ebx_1 = ecx;
                                i_3 = ecx >> 2;

                                if (!i_3)
                                        goto label_1000906b;

label_100090d7:
                                eax = 0;
                                uint32_t i;

                                do
                                {
                                        *edi_1 = 0;
                                        edi_1 = &edi_1[4];
                                        i = i_3;
                                        i_3 -= 1;
                                }
                                while (i != 1);
label_100090e1:
                                ebx_1 &= 3;

                                if (ebx_1)
                                        goto label_1000906b;

                                return arg1;
                        }
                }
                while (esi_1 & 3);

                ebx_1 = ecx;
                i_2 = ecx >> 2;

                if (i_2)
                        goto label_1000907f;

label_10009030:
                ebx_1 &= 3;

                if (ebx_1)
                        goto label_10009035;
        }
        else
        {
                i_2 = ecx >> 2;

                if (i_2)
                {
label_1000907f:
                        uint32_t i_1;

                        do
                        {
                                int32_t eax_3 = *esi_1;
                                int32_t edx_2 = *esi_1;
                                esi_1 = &esi_1[4];

                                if ((eax_3 ^ 0xffffffff ^ (0x7efefeff + eax_3)) & 0x81010100)
                                {
                                        if (!edx_2)
                                        {
                                                *edi_1 = 0;
label_100090cf:
                                                edi_1 = &edi_1[4];
                                                eax = 0;
                                                i_3 = i_2 - 1;

                                                if (i_2 == 1)
                                                        goto label_100090e1;

                                                goto label_100090d7;
                                        }

                                        if (!*(&edx_2 + 1))
                                        {
                                                *edi_1 = edx_2 & 0xff;
                                                goto label_100090cf;
                                        }

                                        if (!(edx_2 & 0xff0000))
                                        {
                                                *edi_1 = edx_2 & 0xffff;
                                                goto label_100090cf;
                                        }

                                        if (!(edx_2 & 0xff000000))
                                        {
                                                *edi_1 = edx_2;
                                                goto label_100090cf;
                                        }
                                }

                                *edi_1 = edx_2;
                                edi_1 = &edi_1[4];
                                i_1 = i_2;
                                i_2 -= 1;
                        }
                        while (i_1 != 1);
                        goto label_10009030;
                }

label_10009035:

                while (true)
                {
                        eax = *esi_1;
                        esi_1 = &esi_1[1];
                        *edi_1 = eax;
                        edi_1 = &edi_1[1];

                        if (!eax)
                        {
                                while (true)
                                {
                                        int32_t temp3_1 = ebx_1;
                                        ebx_1 -= 1;

                                        if (temp3_1 == 1)
                                                return arg1;

label_1000906b:
                                        *edi_1 = eax;
                                        edi_1 = &edi_1[1];
                                }
                        }
                        else
                        {
                                int32_t temp4_1 = ebx_1;
                                ebx_1 -= 1;

                                if (temp4_1 == 1)
                                        break;
                        }
                }
        }
        return arg1;
}

int32_t sub_100090ee(enum WIN32_ERROR arg1, int32_t arg2)
{
        sub_10008f30(0x1004);
        int32_t ebx;
        int32_t var_8 = ebx;
        int32_t result = 0;
        uint32_t eax = sub_10004c61(arg1, 0, FILE_CURRENT);

        if (eax != 0xffffffff)
        {
                uint32_t eax_1 = sub_10004c61(arg1, 0, FILE_END);

                if (eax_1 != 0xffffffff)
                {
                        int32_t i = arg2 - eax_1;

                        if (i > 0)
                        {
                                char var_1008[0xfe4];
                                sub_100036a0(&var_1008, 0, 0x1000);
                                int32_t eax_2 = sub_10009feb(arg1, 0x8000);

                                do
                                {
                                        int32_t i_1 = 0x1000;

                                        if (i < 0x1000)
                                                i_1 = i;

                                        int32_t eax_3 = sub_1000759e(arg1, &var_1008, i_1);

                                        if (eax_3 == 0xffffffff)
                                        {
                                                if (*sub_100049e3() == 5)
                                                        *sub_100049da() = 0xd;

                                                result = 0xffffffff;
                                                break;
                                        }

                                        i -= eax_3;
                                }
                                while (i > 0);

                                sub_10009feb(arg1, eax_2);
                        }
                        else if (i < 0)
                        {
                                sub_10004c61(arg1, arg2, FILE_BEGIN);
                                BOOL eax_7 = SetEndOfFile(sub_100073e3(arg1));
                                int32_t esi_1 = -(eax_7);
                                result = -((esi_1 - esi_1)) - 1;

                                if (result == 0xffffffff)
                                {
                                        *sub_100049da() = 0xd;
                                        *sub_100049e3() = GetLastError();
                                }
                        }

                        sub_10004c61(arg1, eax, FILE_BEGIN);
                        return result;
                }
        }

        return 0xffffffff;
}

BOOL sub_10009213(uint32_t arg1, uint8_t* arg2, int32_t arg3, uint16_t* arg4, uint32_t arg5, uint32_t arg6, int32_t arg7)
{
        int32_t var_8 = 0xffffffff;
        int32_t var_c = 0x1000b548;
        int32_t var_10 = 0x10006f14;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList;
        int32_t __saved_edi;
        int32_t* var_1c = &__saved_edi;
        int32_t eax_1 = data_10016c44;

        if (eax_1)
                goto label_10009282;

        uint16_t charType;
        BOOL result;

        if (!GetStringTypeW(1, &data_1000b540, 1, &charType))
        {
                if (GetStringTypeA(0, 1, &data_1000b53c, 1, &charType))
                {
                        eax_1 = 2;
                        goto label_1000927d;
                }

                result = 0;
        }
        else
        {
                eax_1 = 1;
label_1000927d:
                data_10016c44 = eax_1;
label_10009282:

                if (eax_1 == 2)
                {
                        uint32_t Locale = arg6;

                        if (!Locale)
                                Locale = data_10016c5c;

                        result = GetStringTypeA(Locale, arg1, arg2, arg3, arg4);
                }
                else if (eax_1 != 1)
                        result = 0;
                else
                {
                        if (!arg5)
                                arg5 = data_10016c6c;

                        int32_t eax_6 = -(arg7);
                        int32_t cchWideChar =
                                MultiByteToWideChar(arg5, ((eax_6 - eax_6) & 8) + 1, arg2, arg3, nullptr, 0);

                        if (!cchWideChar)
                                result = 0;
                        else
                        {
                                int32_t var_8_1 = 0;
                                int32_t edi_1 = cchWideChar * 2;
                                int32_t eax_11;
                                eax_11 = (edi_1 + 3) & 0xfc;
                                sub_10008f30(eax_11);
                                int32_t* var_1c_1 = &__saved_edi;
                                int32_t* var_28_1 = &__saved_edi;
                                sub_100036a0(&__saved_edi, 0, edi_1);
                                int32_t var_8_2 = 0xffffffff;

                                if (!&__saved_edi)
                                        result = 0;
                                else
                                {
                                        int32_t cchSrc = MultiByteToWideChar(arg5, MB_PRECOMPOSED, arg2, arg3,
                                                &__saved_edi, cchWideChar);

                                        if (!cchSrc)
                                                result = 0;
                                        else
                                                result = GetStringTypeW(arg1, &__saved_edi, cchSrc, arg4);
                                }
                        }
                }
        }

        fsbase->NtTib.ExceptionList = ExceptionList;
        return result;
}

int32_t sub_1000930c() __pure
{
        return 1;
}

int32_t sub_1000935c(uint32_t arg1, uint32_t arg2, uint8_t* arg3, void* arg4, PSTR arg5, int32_t arg6, uint32_t arg7, int32_t arg8)
{
        int32_t var_8 = 0xffffffff;
        int32_t var_c = 0x1000b558;
        int32_t var_10 = 0x10006f14;
        TEB* fsbase;
        struct _EXCEPTION_REGISTRATION_RECORD* ExceptionList = fsbase->NtTib.ExceptionList;
        fsbase->NtTib.ExceptionList = &ExceptionList;
        int32_t __saved_edi;
        int32_t* var_1c = &__saved_edi;

        if (data_10016c74)
                goto label_100093d5;

        int32_t result;

        if (!LCMapStringW(0, 0x100, &data_1000b540, 1, nullptr, 0))
        {
                if (LCMapStringA(0, 0x100, &data_1000b53c, 1, nullptr, 0))
                {
                        data_10016c74 = 2;
                        goto label_100093d5;
                }

                result = 0;
        }
        else
        {
                data_10016c74 = 1;
label_100093d5:

                if (arg4 > 0)
                        arg4 = sub_10009580(arg3, arg4);

                int32_t eax_4 = data_10016c74;

                if (eax_4 == 2)
                        result = LCMapStringA(arg1, arg2, arg3, arg4, arg5, arg6);
                else if (eax_4 != 1)
                        result = 0;
                else
                {
                        if (!arg7)
                                arg7 = data_10016c6c;

                        int32_t eax_7 = -(arg8);
                        int32_t eax_11 =
                                MultiByteToWideChar(arg7, ((eax_7 - eax_7) & 8) + 1, arg3, arg4, nullptr, 0);

                        if (!eax_11)
                                result = 0;
                        else
                        {
                                int32_t var_8_1 = 0;
                                int32_t eax_13;
                                eax_13 = (eax_11 * 2 + 3) & 0xfc;
                                sub_10008f30(eax_13);
                                int32_t* var_1c_1 = &__saved_edi;
                                int32_t* var_28_1 = &__saved_edi;
                                int32_t var_8_2 = 0xffffffff;

                                if (!var_28_1)
                                        result = 0;
                                else if (!MultiByteToWideChar(arg7, MB_PRECOMPOSED, arg3, arg4, var_28_1, eax_11))
                                        result = 0;
                                else
                                {
                                        int32_t result_1 = LCMapStringW(arg1, arg2, var_28_1, eax_11, nullptr, 0);
                                        int32_t result_2 = result_1;

                                        if (!result_1)
                                                result = 0;
                                        else if (!(*(&arg2 + 1) & 4))
                                        {
                                                int32_t var_8_3 = 1;
                                                int32_t eax_18;
                                                eax_18 = (result_1 * 2 + 3) & 0xfc;
                                                sub_10008f30(eax_18);
                                                int32_t* var_1c_2 = &__saved_edi;
                                                int32_t* var_24_1 = &__saved_edi;
                                                int32_t var_8_4 = 0xffffffff;

                                                if (!&__saved_edi)
                                                        result = 0;
                                                else if (
                                                        !LCMapStringW(arg1, arg2, var_28_1, eax_11, &__saved_edi, result_1))
                                                        result = 0;
                                                else
                                                {
                                                        PSTR lpMultiByteStr;
                                                        int32_t cbMultiByte;

                                                        if (arg6)
                                                        {
                                                                cbMultiByte = arg6;
                                                                lpMultiByteStr = arg5;
                                                        }
                                                        else
                                                        {
                                                                cbMultiByte = 0;
                                                                lpMultiByteStr = nullptr;
                                                        }

                                                        result_1 = WideCharToMultiByte(arg7, 0x220, &__saved_edi, result_1,
                                                                lpMultiByteStr, cbMultiByte, nullptr, nullptr);

                                                        result = !result_1 ? 0 : result_1;
                                                }
                                        }
                                        else if (!arg6)
                                                result = result_1;
                                        else if (result_1 > arg6)
                                                result = 0;
                                        else if (LCMapStringW(arg1, arg2, var_28_1, eax_11, arg5, arg6))
                                                result = result_1;
                                        else
                                                result = 0;
                                }
                        }
                }
        }

        fsbase->NtTib.ExceptionList = ExceptionList;
        return result;
}

int32_t sub_1000946c() __pure
{
        return 1;
}

int32_t sub_10009520() __pure
{
        return 1;
}

void* sub_10009580(char* arg1, int32_t arg2)
{
        char* eax = arg1;
        int32_t ecx = arg2 - 1;

        if (arg2)
        {
                while (*eax)
                {
                        eax = &eax[1];
                        int32_t esi_1 = ecx;
                        ecx -= 1;

                        if (!esi_1)
                                break;
                }
        }

        if (*eax)
                return arg2;

        return eax - arg1;
}

int32_t sub_100095ab(int32_t arg1, int32_t arg2, int32_t* arg3)
{
        int32_t result = 0;
        int32_t ecx = arg1 + arg2;

        if (ecx < arg1 || ecx < arg2)
                result = 1;

        *arg3 = ecx;
        return result;
}

int32_t sub_100095cc(int32_t* arg1, int32_t* arg2)
{
        if (sub_100095ab(*arg1, *arg2, arg1) && sub_100095ab(arg1[1], 1, &arg1[1]))
                arg1[2] += 1;

        if (sub_100095ab(arg1[1], arg2[1], &arg1[1]))
                arg1[2] += 1;

        return sub_100095ab(arg1[2], arg2[2], &arg1[2]);
}

int32_t* sub_1000962a(int32_t* arg1)
{
        int32_t esi = *arg1;
        int32_t edi = arg1[1];
        *arg1 = esi * 2;
        int32_t ecx_2 = arg1[2];
        arg1[1] = (edi * 2) | esi >> 0x1f;
        arg1[2] = ecx_2 << 1 | edi >> 0x1f;
        return arg1;
}

int32_t* sub_10009658(int32_t* arg1)
{
        int32_t edx = arg1[2];
        int32_t ecx = arg1[1];
        arg1[1] = ecx >> 1 | edx << 0x1f;
        int32_t ecx_5 = *arg1 >> 1 | ecx << 0x1f;
        arg1[2] = edx >> 1;
        *arg1 = ecx_5;
        return arg1;
}

int32_t sub_10009685(char* arg1, int32_t arg2, int32_t arg3)
{
        int32_t* ebx = arg3;
        int32_t var_8 = 0x404e;
        *ebx = 0;
        ebx[1] = 0;
        ebx[2] = 0;

        if (arg2 > 0)
        {
                arg3 = arg2;
                int32_t i;

                do
                {
                        int32_t var_14 = *ebx;
                        int32_t var_10;
                        int32_t* edi_1 = &var_10;
                        int32_t* esi_2 = &ebx[1];
                        *edi_1 = *esi_2;
                        edi_1[1] = esi_2[1];
                        sub_1000962a(ebx);
                        sub_1000962a(ebx);
                        sub_100095cc(ebx, &var_14);
                        sub_1000962a(ebx);
                        var_10 = 0;
                        int32_t var_c_1 = 0;
                        var_14 = *arg1;
                        sub_100095cc(ebx, &var_14);
                        arg1 = &arg1[1];
                        i = arg3;
                        arg3 -= 1;
                }
                while (i != 1);
        }

        while (!ebx[2])
        {
                int32_t ecx_1 = ebx[1];
                ebx[2] = ecx_1 >> 0x10;
                int32_t eax_4 = *ebx;
                var_8 += 0xfff0;
                ebx[1] = eax_4 >> 0x10 | ecx_1 << 0x10;
                *ebx = eax_4 << 0x10;
        }

        while (!(ebx[2] & 0x8000))
        {
                sub_1000962a(ebx);
                var_8 += 0xffff;
        }

        int32_t result;
        result = var_8;
        *(ebx + 0xa) = result;
        return result;
}

int32_t sub_1000974c(int16_t* arg1, char** arg2, char* arg3, int32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7)
{
        int32_t ebx;
        int32_t var_64 = ebx;
        char* edi = arg3;
        void var_60;
        char* var_10 = &var_60;
        int32_t eax = 0;
        int32_t edx = 1;
        int16_t var_2c = 0;
        int32_t var_1c = 1;
        int32_t var_8 = 0;
        int32_t var_14 = 0;
        int32_t var_28 = 0;
        int32_t var_24 = 0;
        int32_t var_30 = 0;
        int32_t var_34 = 0;
        void* var_20 = nullptr;
        int32_t var_c = 0;
        int32_t result = 0;
        arg3 = edi;

        while (true)
        {
                char* ecx;
                ecx = *edi;

                if (ecx != 0x20 && ecx != 9 && ecx != 0xa && ecx != 0xd)
                {
                        while (true)
                        {
                                ebx = *edi;
                                edi = &edi[1];
                                int32_t var_70_1;

                                switch (eax)
                                {
                                        case 0:
                                        {
                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                {
label_100097c0:
                                                        var_70_1 = 3;
label_100099e4:
                                                        eax = var_70_1;
                                                        edi -= 1;
                                                        continue;
                                                }
                                                else if (ebx != data_10016084)
                                                {
                                                        int32_t eax_1 = ebx;

                                                        if (eax_1 == 0x2b)
                                                        {
                                                                var_2c = 0;
                                                                eax = 2;
                                                                continue;
                                                        }
                                                        else if (eax_1 == 0x2d)
                                                        {
                                                                var_2c = -0x8000;
                                                                eax = 2;
                                                                continue;
                                                        }
                                                        else
                                                        {
                                                                if (eax_1 != 0x30)
                                                                {
                                                                        edi -= 1;
                                                                        break;
                                                                }

                                                                eax = 1;
                                                                continue;
                                                        }
                                                }
                                                else
                                                {
label_100097cf:
                                                        eax = 5;
                                                        continue;
                                                }
                                                break;
                                        }
                                        case 1:
                                        {
                                                var_14 = 1;

                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                        goto label_100097c0;

                                                if (ebx == data_10016084)
                                                {
                                                        eax = 4;
                                                        continue;
                                                }
                                                else if (ebx == 0x2b || ebx == 0x2d)
                                                {
label_10009854:
                                                        edi -= 1;
                                                        eax = 0xb;
                                                        continue;
                                                }
                                                else if (ebx == 0x30)
                                                {
                                                        eax = 1;
                                                        continue;
                                                }
                                                else
                                                {
label_1000982d:

                                                        if (ebx <= 0x43 || (ebx > 0x45 && (ebx <= 0x63 || ebx > 0x65)))
                                                        {
                                                                edi -= 1;
                                                                break;
                                                        }

                                                        eax = 6;
                                                        continue;
                                                }
                                                break;
                                        }
                                        case 2:
                                        {
                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                        goto label_100097c0;

                                                if (ebx == data_10016084)
                                                        goto label_100097cf;

                                                if (ebx != 0x30)
                                                {
                                                        edi = arg3;
                                                        break;
                                                }

                                                eax = 1;
                                                continue;
                                        }
                                        case 3:
                                        {
                                                var_14 = 1;

                                                while (true)
                                                {
                                                        BOOL eax_7;

                                                        if (data_10016080 <= 1)
                                                        {
                                                                ecx = data_1001608c;
                                                                uint32_t eax_8;
                                                                eax_8 = ecx[ebx << 1];
                                                                eax_7 = eax_8 & 4;
                                                        }
                                                        else
                                                        {
                                                                uint32_t eax_6 = ebx;
                                                                eax_7 = sub_10007ba2(eax_6, 1, ecx, eax_6);
                                                                ecx = 4;
                                                                edx = 1;
                                                        }

                                                        if (!eax_7)
                                                                break;

                                                        if (var_8 >= 0x19)
                                                                var_c += 1;
                                                        else
                                                        {
                                                                char* eax_9 = var_10;
                                                                var_8 += 1;
                                                                ebx -= 0x30;
                                                                var_10 = &var_10[1];
                                                                *eax_9 = ebx;
                                                        }

                                                        ebx = *edi;
                                                        edi = &edi[1];
                                                }

                                                if (ebx == data_10016084)
                                                {
                                                        eax = 4;
                                                        continue;
                                                }

label_10009941:

                                                if (ebx == 0x2b || ebx == 0x2d)
                                                        goto label_10009854;

                                                goto label_1000982d;
                                        }
                                        case 4:
                                        {
                                                var_14 = 1;
                                                var_28 = 1;

                                                if (!var_8)
                                                {
                                                        while (ebx == 0x30)
                                                        {
                                                                var_c -= 1;
                                                                ebx = *edi;
                                                                edi = &edi[1];
                                                        }
                                                }

                                                while (true)
                                                {
                                                        BOOL eax_11;

                                                        if (data_10016080 <= 1)
                                                        {
                                                                ecx = data_1001608c;
                                                                uint32_t eax_12;
                                                                eax_12 = ecx[ebx << 1];
                                                                eax_11 = eax_12 & 4;
                                                        }
                                                        else
                                                        {
                                                                uint32_t eax_10 = ebx;
                                                                eax_11 = sub_10007ba2(eax_10, 1, ecx, eax_10);
                                                                ecx = 4;
                                                                edx = 1;
                                                        }

                                                        if (!eax_11)
                                                                break;

                                                        if (var_8 < 0x19)
                                                        {
                                                                char* eax_13 = var_10;
                                                                var_8 += 1;
                                                                ebx -= 0x30;
                                                                var_10 = &var_10[1];
                                                                var_c -= 1;
                                                                *eax_13 = ebx;
                                                        }

                                                        ebx = *edi;
                                                        edi = &edi[1];
                                                }

                                                goto label_10009941;
                                        }
                                        case 5:
                                        {
                                                var_28 = 1;
                                                BOOL eax_15;

                                                if (data_10016080 <= 1)
                                                {
                                                        ecx = data_1001608c;
                                                        uint32_t eax_16;
                                                        eax_16 = ecx[ebx << 1];
                                                        eax_15 = eax_16 & 4;
                                                }
                                                else
                                                {
                                                        uint32_t eax_14 = ebx;
                                                        eax_15 = sub_10007ba2(eax_14, 1, ecx, eax_14);
                                                        ecx = 4;
                                                        edx = 1;
                                                }

                                                if (!eax_15)
                                                {
                                                        edi = arg3;
                                                        break;
                                                }

                                                eax = 4;
                                                edi -= 1;
                                                continue;
                                        }
                                        case 6:
                                        {
                                                ecx = &edi[0xfffffffe];
                                                arg3 = ecx;

                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                {
label_100099e2:
                                                        var_70_1 = 9;
                                                        goto label_100099e4;
                                                }

                                                int32_t eax_17 = ebx;

                                                if (eax_17 == 0x2b)
                                                        goto label_10009a1a;

                                                if (eax_17 == 0x2d)
                                                        goto label_10009a0e;

                                                if (eax_17 == 0x30)
                                                        goto label_100099b3;

                                                edi = ecx;
                                                break;
                                                break;
                                        }
                                        case 7:
                                        {
                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                        goto label_100099e2;

                                                if (ebx != 0x30)
                                                {
                                                        edi = arg3;
                                                        break;
                                                }

label_100099b3:
                                                eax = 8;
                                                continue;
                                        }
                                        case 8:
                                        {
                                                var_24 = 1;

                                                while (ebx == 0x30)
                                                {
                                                        ebx = *edi;
                                                        edi = &edi[1];
                                                }

                                                if (ebx >= 0x31 && ebx <= 0x39)
                                                        goto label_100099e2;

                                                edi -= 1;
                                                break;
                                                break;
                                        }
                                        case 9:
                                        {
                                                var_24 = 1;
                                                void* esi_1 = nullptr;

                                                while (true)
                                                {
                                                        BOOL eax_27;

                                                        if (data_10016080 <= 1)
                                                        {
                                                                ecx = data_1001608c;
                                                                uint32_t eax_28;
                                                                eax_28 = ecx[ebx << 1];
                                                                eax_27 = eax_28 & 4;
                                                        }
                                                        else
                                                        {
                                                                uint32_t eax_26 = ebx;
                                                                eax_27 = sub_10007ba2(eax_26, edx, ecx, eax_26);
                                                                ecx = 4;
                                                        }

                                                        if (!eax_27)
                                                                break;

                                                        ecx = ebx;
                                                        esi_1 = &ecx[esi_1 * 0xa - 0x30];

                                                        if (esi_1 > 0x1450)
                                                        {
                                                                esi_1 = 0x1451;
                                                                break;
                                                        }

                                                        ebx = *edi;
                                                        edi = &edi[1];
                                                }

                                                var_20 = esi_1;

                                                while (true)
                                                {
                                                        BOOL eax_31;

                                                        if (data_10016080 <= 1)
                                                        {
                                                                ecx = data_1001608c;
                                                                uint32_t eax_32;
                                                                eax_32 = ecx[ebx << 1];
                                                                eax_31 = eax_32 & 4;
                                                        }
                                                        else
                                                        {
                                                                uint32_t eax_30 = ebx;
                                                                eax_31 = sub_10007ba2(eax_30, edx, ecx, eax_30);
                                                                ecx = 4;
                                                        }

                                                        if (!eax_31)
                                                                break;

                                                        ebx = *edi;
                                                        edi = &edi[1];
                                                }

                                                edi -= 1;
                                                break;
                                                break;
                                        }
                                        case 0xb:
                                        {
                                                if (!arg7)
                                                {
                                                        edi -= 1;
                                                        eax = 0xa;
                                                }
                                                else
                                                {
                                                        int32_t eax_22 = ebx;
                                                        ecx = &edi[0xffffffff];
                                                        arg3 = ecx;

                                                        if (eax_22 == 0x2b)
                                                        {
label_10009a1a:
                                                                eax = 7;
                                                                continue;
                                                        }
                                                        else
                                                        {
                                                                if (eax_22 != 0x2d)
                                                                {
                                                                        edi = ecx;
                                                                        break;
                                                                }

label_10009a0e:
                                                                var_1c = 0xffffffff;
                                                                eax = 7;
                                                                continue;
                                                        }
                                                }
                                                break;
                                        }
                                }

                                if (eax == 0xa)
                                        break;
                        }

                        *arg2 = edi;
                        int16_t eax_38;
                        int16_t edx_1;
                        char* ebx_1;
                        char* esi_2;

                        if (!var_14)
                        {
                                edx_1 = 0;
                                eax_38 = 0;
                                esi_2 = nullptr;
                                ebx_1 = nullptr;
                                result = 4;
                        }
                        else
                        {
                                char* eax_35;

                                if (var_8 <= 0x18)
                                        eax_35 = var_10;
                                else
                                {
                                        char var_49;

                                        if (var_49 >= 5)
                                                char var_49_1 = var_49 + 1;

                                        var_8 = 0x18;
                                        eax_35 = var_10 - 1;
                                        var_c += 1;
                                }

                                if (var_8 <= 0)
                                {
                                        edx_1 = 0;
                                        eax_38 = 0;
                                        esi_2 = nullptr;
                                        ebx_1 = nullptr;
                                }
                                else
                                {
                                        while (true)
                                        {
                                                eax_35 -= 1;

                                                if (*eax_35)
                                                        break;

                                                var_8 -= 1;
                                                var_c += 1;
                                        }

                                        int32_t var_44;
                                        sub_10009685(&var_60, var_8, &var_44);
                                        void* eax_36 = var_20;

                                        if (var_1c < 0)
                                                eax_36 = -(eax_36);

                                        void* eax_37 = eax_36 + var_c;

                                        if (!var_24)
                                                eax_37 += arg5;

                                        if (!var_28)
                                                eax_37 -= arg6;

                                        if (eax_37 <= 0x1450)
                                        {
                                                if (eax_37 < 0xffffebb0)
                                                {
                                                        var_34 = 1;
                                                        goto label_10009b4b;
                                                }

                                                sub_1000a37a(&var_44, eax_37, arg4);
                                                edx_1 = var_44;
                                                ebx_1 = *(&var_44 + 2);
                                                char* var_3e;
                                                esi_2 = var_3e;
                                                int16_t var_3a;
                                                eax_38 = var_3a;
                                        }
                                        else
                                        {
                                                var_30 = 1;
label_10009b4b:
                                                ebx_1 = arg3;
                                                esi_2 = arg3;
                                                eax_38 = arg3;
                                                edx_1 = arg3;
                                        }
                                }

                                if (var_30)
                                {
                                        ebx_1 = nullptr;
                                        eax_38 = 0x7fff;
                                        esi_2 = 0x80000000;
                                        edx_1 = 0;
                                        result = 2;
                                }
                                else if (var_34)
                                {
                                        edx_1 = 0;
                                        eax_38 = 0;
                                        esi_2 = nullptr;
                                        ebx_1 = nullptr;
                                        result = 1;
                                }
                        }

                        *(arg1 + 6) = esi_2;
                        *(arg1 + 2) = ebx_1;
                        arg1[5] = eax_38 | var_2c;
                        *arg1 = edx_1;
                        return result;
                }

                edi = &edi[1];
        }
}

int32_t sub_10009c1d(int16_t arg1, char* arg2, char arg3, char* arg4)
{
        int16_t* ebx = arg4;
        int16_t ecx_1 = arg1 & 0x8000;
        int16_t eax_1 = arg1 & 0x7fff;
        char var_20 = 0xcc;
        char var_1f = 0xcc;
        char var_1e = 0xcc;
        char var_1d = 0xcc;
        char var_1c = 0xcc;
        char var_1b = 0xcc;
        char var_1a = 0xcc;
        char var_19 = 0xcc;
        char var_18 = 0xcc;
        char var_17 = 0xcc;
        char var_16 = 0xfb;
        char var_15 = 0x3f;
        int32_t result = 1;

        if (!ecx_1)
                ebx[1] = 0x20;
        else
                ebx[1] = 0x2d;

        int32_t arg_8;
        int32_t edi = arg_8;
        int32_t arg_4;

        if (eax_1 || edi || arg_4 != edi)
        {
                if (eax_1 == 0x7fff)
                {
                        *ebx = 1;

                        if ((edi != 0x80000000 || arg_4) && !(edi & 0x40000000))
                        {
                                sub_100082d0(&ebx[2], "1#SNAN");
                                *(ebx + 3) = 6;
                        }
                        else if (ecx_1 && edi == 0xc0000000)
                        {
                                if (arg_4)
                                        goto label_10009d12;

                                sub_100082d0(&ebx[2], "1#IND");
                                *(ebx + 3) = 5;
                        }
                        else if (edi != 0x80000000 || arg_4)
                        {
label_10009d12:
                                sub_100082d0(&ebx[2], "1#QNAN");
                                *(ebx + 3) = 6;
                        }
                        else
                        {
                                sub_100082d0(&ebx[2], "1#INF");
                                *(ebx + 3) = 5;
                        }

                        return 0;
                }

                uint32_t eax_4 = eax_1;
                int16_t var_14 = 0;
                int32_t var_e_1 = edi;
                int32_t esi_4 =
                        (((eax_4 >> 8) + (edi >> 0x18 << 1)) * 0x4d + eax_4 * 0x4d10 - 0x134312f4) >> 0x10;
                int32_t var_12 = arg_4;
                sub_1000a37a(&var_14, -(esi_4), 1);

                if (eax_1 >= 0x3fff)
                {
                        esi_4 += 1;
                        sub_1000a15a(&var_14, &var_20);
                }

                *ebx = esi_4;
                char* edi_2;

                if (!(arg3 & 1))
                        edi_2 = arg2;
                else
                {
                        edi_2 = &arg2[esi_4];

                        if (edi_2 <= 0)
                                goto label_10009c94;
                }

                if (edi_2 > 0x15)
                        edi_2 = 0x15;

                int16_t var_a_2 = 0;
                arg4 = 8;
                char* i;

                do
                {
                        sub_1000962a(&var_14);
                        i = arg4;
                        arg4 -= 1;
                }
                while (i != 1);

                if (eax_1 - 0x3ffe < 0)
                {
                        uint32_t i_3 = -((eax_1 - 0x3ffe));

                        if (i_3 > 0)
                        {
                                uint32_t i_1;

                                do
                                {
                                        sub_10009658(&var_14);
                                        i_1 = i_3;
                                        i_3 -= 1;
                                }
                                while (i_1 != 1);
                        }
                }

                char* eax_10 = &ebx[2];
                arg4 = eax_10;
                char* ecx_11;

                if (&edi_2[1] > 0)
                {
                        arg2 = &edi_2[1];
                        char* i_2;

                        do
                        {
                                arg_4 = var_14;
                                int32_t* edi_3 = &arg_8;
                                int32_t* esi_8 = (&var_12 + 2);
                                *edi_3 = *esi_8;
                                edi_3[1] = esi_8[1];
                                sub_1000962a(&var_14);
                                sub_1000962a(&var_14);
                                sub_100095cc(&var_14, &arg_4);
                                sub_1000962a(&var_14);
                                char eax_11 = *(&var_a_2 + 1);
                                ecx_11 = arg4;
                                *(&var_a_2 + 1) = 0;
                                arg4 = &arg4[1];
                                i_2 = arg2;
                                arg2 -= 1;
                                *ecx_11 = eax_11 + 0x30;
                        }
                        while (i_2 != 1);
                        eax_10 = arg4;
                }

                ecx_11 = eax_10[0xffffffff];
                char* eax_13 = eax_10 - 2;

                if (ecx_11 >= 0x35)
                {
                        while (true)
                        {
                                if (eax_13 >= &ebx[2])
                                {
                                        if (*eax_13 == 0x39)
                                        {
                                                *eax_13 = 0x30;
                                                eax_13 -= 1;
                                                continue;
                                        }
                                        else if (eax_13 >= &ebx[2])
                                                break;
                                }

                                eax_13 = &eax_13[1];
                                *ebx += 1;
                                break;
                        }

                        *eax_13 += 1;
                        goto label_10009e71;
                }

                while (true)
                {
                        if (eax_13 < &ebx[2])
                                goto label_10009e98;

                        if (*eax_13 != 0x30)
                                break;

                        eax_13 -= 1;
                }

                if (eax_13 >= &ebx[2])
                {
label_10009e71:
                        eax_13 -= ebx;
                        eax_13 -= 3;
                        *(ebx + 3) = eax_13;
                        *(eax_13 + ebx + 4) = 0;
                        return result;
                }

label_10009e98:
                *ebx = 0;
                ebx[1] = 0x20;
                *(ebx + 3) = 1;
                ebx[2] = 0x30;
        }
        else
        {
label_10009c94:
                *ebx = 0;
                ebx[1] = 0x20;
                *(ebx + 3) = 1;
                ebx[2] = 0x30;
        }

        *(ebx + 5) = 0;
        return 1;
}

uint32_t sub_10009eb0(uint32_t arg1)
{
        int32_t ebx = 0;

        if (!data_10016c5c)
        {
                if (arg1 >= 0x61 && arg1 <= 0x7a)
                        return arg1 - 0x20;

                return arg1;
        }

        int32_t ecx_1 = InterlockedIncrement(&data_10016dbc);

        if (data_10016db8)
        {
                InterlockedDecrement(&data_10016dbc);
                sub_10006da3(0x13);
                ecx_1 = 0x13;
                ebx = 1;
        }

        uint32_t var_10_1 = arg1;
        uint32_t eax_2 = sub_10009f1f(ecx_1);

        if (!ebx)
                InterlockedDecrement(&data_10016dbc);
        else
                __unlock(0x13);

        return eax_2;
}

uint32_t __fastcall sub_10009f1f(int32_t arg1)
{
        int32_t var_8 = arg1;
        uint32_t arg_4;

        if (!data_10016c5c)
        {
                uint32_t eax_1 = arg_4;

                if (eax_1 >= 0x61 && eax_1 <= 0x7a)
                        return eax_1 - 0x20;

                return eax_1;
        }

        uint32_t ebx_1 = arg_4;
        BOOL eax_2;

        if (ebx_1 < 0x100)
        {
                int32_t eax;
                int32_t edx;

                if (data_10016080 <= 1)
                {
                        wchar16(*eax_3)[0x21];
                        eax_3 = (**&data_1001608c)[ebx_1];
                        eax_2 = eax_3 & 2;
                }
                else
                        eax_2 = sub_10007ba2(eax, edx, arg1, ebx_1);
        }

        if (ebx_1 >= 0x100 || eax_2)
        {
                char eax_5 = ebx_1 >> 8;
                void* var_10_1;

                if (!(*(&(**&data_1001608c)[eax_5] + 1) & 0x80))
                {
                        *(&arg_4 + 1) = 0;
                        arg_4 = ebx_1;
                        var_10_1 = 1;
                }
                else
                {
                        *(&arg_4 + 2) = 0;
                        arg_4 = eax_5;
                        *(&arg_4 + 1) = ebx_1;
                        var_10_1 = 2;
                }

                int32_t eax_7 = sub_1000935c(data_10016c5c, 0x200, &arg_4, var_10_1, &var_8, 3, 0, 1);

                if (eax_7)
                {
                        if (eax_7 != 1)
                                return *(&var_8 + 1) << 8 | var_8;

                        return var_8;
                }
        }

        return ebx_1;
}

int32_t sub_10009feb(int32_t arg1, int32_t arg2)
{
        int32_t eax_1 = (arg1 & 0x1f) * 9;
        int32_t ecx_2 = (&data_10017020)[arg1 >> 5];
        char* edx = ecx_2 + (eax_1 << 2) + 4;
        ecx_2 = *(ecx_2 + (eax_1 << 2) + 4);
        eax_1 = ecx_2;
        int32_t eax_2 = eax_1 & 0x80;

        if (arg2 != 0x8000)
        {
                if (arg2 != 0x4000)
                {
                        *sub_100049da() = 0x16;
                        return 0xffffffff;
                }

                ecx_2 |= 0x80;
        }
        else
                ecx_2 &= 0x7f;

        int32_t eax_3 = -(eax_2);
        *edx = ecx_2;
        int32_t eax_4;
        eax_4 = (eax_3 - eax_3) & 0xc000;
        return eax_4 + 0x8000;
}

int32_t sub_1000a050(int32_t* arg1, char* arg2)
{
        int32_t* edx = arg1;
        char* ecx = arg2;
        uint32_t eax;

        if (edx & 3)
        {
                if (!(edx & 1))
                {
label_1000a0b8:
                        eax = *edx;
                        edx += 2;
                        char temp1_1 = *ecx;

                        if (eax != temp1_1)
                                return ((eax - eax) << 1) + 1;

                        eax = eax;

                        if (!eax)
                                return 0;

                        char temp4_1 = ecx[1];

                        if (*(&eax + 1) != temp4_1)
                                return ((eax - eax) << 1) + 1;

                        *(&eax + 1) = *(&eax + 1);

                        if (!*(&eax + 1))
                                return 0;

                        ecx = &ecx[2];
                }
                else
                {
                        eax = *edx;
                        edx += 1;
                        char temp2_1 = *ecx;

                        if (eax != temp2_1)
                                return ((eax - eax) << 1) + 1;

                        ecx = &ecx[1];
                        eax = eax;

                        if (!eax)
                                return 0;

                        if (edx & 2)
                                goto label_1000a0b8;
                }
        }

        while (true)
        {
                eax = *edx;
                char temp0_1 = *ecx;

                if (eax != temp0_1)
                        return ((eax - eax) << 1) + 1;

                eax = eax;

                if (!eax)
                        return 0;

                char temp3_1 = ecx[1];

                if (*(&eax + 1) != temp3_1)
                        return ((eax - eax) << 1) + 1;

                *(&eax + 1) = *(&eax + 1);

                if (!*(&eax + 1))
                        return 0;

                eax u >>= 0x10;
                char temp5_1 = ecx[2];

                if (eax != temp5_1)
                        return ((eax - eax) << 1) + 1;

                eax = eax;

                if (!eax)
                        return 0;

                char temp6_1 = ecx[3];

                if (*(&eax + 1) != temp6_1)
                        return ((eax - eax) << 1) + 1;

                ecx = &ecx[4];
                edx = &edx[1];
                *(&eax + 1) = *(&eax + 1);

                if (!*(&eax + 1))
                        return 0;
        }
}

int32_t sub_1000a0e0(char* arg1, char* arg2)
{
        int32_t var_28_1;
        __builtin_memset(&var_28_1, 0, 0x20);
        char* edx = arg2;
        int32_t eax;

        while (true)
        {
                eax = *edx;
                eax = eax;

                if (!eax)
                        break;

                edx = &edx[1];
                var_28_1 |= 1 << (eax % 0x20);
        }

        char* esi = arg1;
        int32_t result = 0xffffffff;

        do
        {
                result += 1;
                eax = *esi;
                eax = eax;

                if (!eax)
                        break;

                esi = &esi[1];
        }
        while (!TEST_BITD(var_28_1, eax));

        return result;
}

void* sub_1000a120(char* arg1, char* arg2)
{
        int32_t var_28_1;
        __builtin_memset(&var_28_1, 0, 0x20);
        char* edx = arg2;
        void* result;

        while (true)
        {
                result = *edx;
                result = result;

                if (!result)
                        break;

                edx = &edx[1];
                var_28_1 |= 1 << (result % 0x20);
        }

        char* esi = arg1;

        do
        {
                result = *esi;
                result = result;

                if (!result)
                        return result;

                esi = &esi[1];
        }
        while (!TEST_BITD(var_28_1, result));

        return &esi[0xffffffff];
}

int16_t* sub_1000a15a(int16_t* arg1, int32_t* arg2)
{
        int32_t* ebx = arg2;
        int16_t* esi = arg1;
        int32_t ecx;
        ecx = *(ebx + 0xa);
        int32_t var_18 = 0;
        int32_t var_28 = 0;
        int32_t var_24 = 0;
        int32_t var_20 = 0;
        int32_t eax;
        eax = esi[5];
        int16_t* result = eax & 0x7fff;
        int32_t* ecx_1 = ecx & 0x7fff;
        int32_t edi_2 = (ecx ^ eax) & 0x8000;
        int16_t* edx = ecx_1 + result;
        arg1 = edx;

        if (result >= 0x7fff || ecx_1 >= 0x7fff || edx > 0xbffd)
        {
label_1000a35a:
                int16_t temp0_1 = edi_2;
                edi_2 = -(edi_2);
                *(esi + 4) = 0;
                *esi = 0;
                *(esi + 8) = ((edi_2 - edi_2) & 0x80000000) + 0x7fff8000;
        }
        else if (edx > 0x3fbf)
        {
                if (!result)
                        arg1 += 1;

                if (result || *(esi + 8) & 0x7fffffff)
                {
                        result = nullptr;
label_1000a1ea:

                        if (!ecx_1)
                                arg1 += 1;

                        if (!ecx_1 && !(ebx[2] & 0x7fffffff) && !ebx[1] && !*ebx)
                                goto label_1000a1fd;

                        void* var_14_1 = nullptr;
                        int32_t* var_8_1 = &var_24;

                        for (arg2 = 5; arg2 > 0; arg2 -= 1)
                        {
                                if (arg2 > 0)
                                {
                                        int16_t* var_c_1 = var_14_1 * 2 + esi;
                                        int16_t* var_10_1 = &ebx[2];
                                        int32_t* j_1 = arg2;
                                        int32_t* j;

                                        do
                                        {
                                                int32_t eax_8;
                                                eax_8 = sub_100095ab(var_8_1[-1], *var_c_1 * *var_10_1, &var_8_1[-1]);

                                                if (eax_8)
                                                        *var_8_1 += 1;

                                                var_c_1 = &var_c_1[1];
                                                var_10_1 -= 2;
                                                j = j_1;
                                                j_1 -= 1;
                                        }
                                        while (j != 1);
                                }

                                var_8_1 += 2;
                                var_14_1 += 1;
                        }

                        arg1 = &arg1[0x6001];

                        if (arg1 <= 0)
                        {
label_1000a2b1:
                                arg1 += 0xffff;

                                if (arg1 < 0)
                                {
                                        int32_t i_2 = -(arg1);
                                        arg1 += i_2;
                                        int32_t i_1 = i_2;
                                        int32_t i;

                                        do
                                        {
                                                if (var_28 & 1)
                                                        var_18 += 1;

                                                sub_10009658(&var_28);
                                                i = i_1;
                                                i_1 -= 1;
                                        }
                                        while (i != 1);

                                        if (var_18)
                                                var_28 |= 1;
                                }
                        }
                        else
                        {
                                while (!(*(&var_20 + 3) & 0x80))
                                {
                                        sub_1000962a(&var_28);
                                        arg1 += 0xffff;

                                        if (arg1 <= 0)
                                                break;
                                }

                                if (arg1 <= 0)
                                        goto label_1000a2b1;
                        }

                        if (var_28 > 0x8000 || (var_28 & 0x1ffff) == 0x18000)
                        {
                                if (*(&var_28 + 2) != 0xffffffff)
                                        *(&var_28 + 2) += 1;
                                else
                                {
                                        *(&var_28 + 2) = 0;

                                        if (*(&var_24 + 2) != 0xffffffff)
                                                *(&var_24 + 2) += 1;
                                        else
                                        {
                                                *(&var_24 + 2) = 0;

                                                if (*(&var_20 + 2) != 0xffff)
                                                        *(&var_20 + 2) += 1;
                                                else
                                                {
                                                        arg1 += 1;
                                                        *(&var_20 + 2) = 0x8000;
                                                }
                                        }
                                }
                        }

                        result = arg1;

                        if (result >= 0x7fff)
                                goto label_1000a35a;

                        ecx_1 = *(&var_28 + 2);
                        result |= edi_2;
                        *esi = ecx_1;
                        *(esi + 2) = var_24;
                        *(esi + 6) = var_20;
                        esi[5] = result;
                }
                else
                {
                        result = nullptr;

                        if (*(esi + 4) || *esi)
                                goto label_1000a1ea;

                        esi[5] = result;
                }
        }
        else
        {
                result = nullptr;
label_1000a1fd:
                *(esi + 8) = 0;
                *(esi + 4) = 0;
                *esi = 0;
        }

        return result;
}

void sub_1000a37a(int32_t arg1, int32_t arg2, int32_t arg3)
{
        void** ebx = &data_10016600;

        if (!arg2)
                return;

        if (arg2 < 0)
        {
                arg2 = -(arg2);
                ebx = &data_10016760;
        }

        if (!arg3)
                *arg1 = 0;

        while (arg2)
        {
                int32_t eax_2 = arg2;
                ebx = &ebx[0x15];
                arg2 s >>= 3;
                int32_t eax = eax_2 & 7;

                if (eax)
                {
                        int32_t eax_3 = eax * 3;
                        int32_t* esi_1 = &ebx[eax_3];

                        if (ebx[eax_3] >= 0x8000)
                        {
                                int32_t var_10 = *esi_1;
                                void var_c;
                                int32_t* edi_1 = &var_c;
                                int32_t* esi_2 = &esi_1[1];
                                *edi_1 = *esi_2;
                                edi_1[1] = esi_2[1];
                                *(&var_10 + 2) -= 1;
                                esi_1 = &var_10;
                        }

                        sub_1000a15a(arg1, esi_1);
                }
        }
}

int32_t __convention("regparm") sub_1000a400(int32_t arg1, int32_t arg2, int32_t arg3, char* arg4, char* arg5)
{
        char* esi = arg5;
        char* edi = arg4;

        if (data_10016c5c)
        {
                data_10016dbc += 1;
                int32_t var_14_1;

                if (data_10016db8 > 0)
                {
                        data_10016dbc -= 1;
                        arg3 = sub_10006da3(0x13);
                        var_14_1 = 1;
                }
                else
                        var_14_1 = 0;

                int32_t result = 0xff;

                while (true)
                {
                        result = result;

                        if (!result)
                                break;

                        result = *esi;
                        esi = &esi[1];
                        uint32_t ebx_1;
                        ebx_1 = *edi;
                        edi = &edi[1];

                        if (result != ebx_1)
                        {
                                int32_t result_1 = result;
                                uint32_t var_1c_1 = ebx_1;
                                uint32_t eax_1;
                                int32_t ecx;
                                eax_1 = sub_10007c86(arg3);
                                result = sub_10007c86(ecx);

                                if (eax_1 != result)
                                {
                                        bool c_6 = /* bool c_6 = unimplemented  {sbb eax, eax} */;
                                        result = result - result + 1;
                                        break;
                                }
                        }
                }

                if (var_14_1)
                        __unlock(0x13);
                else
                        data_10016dbc -= 1;

                return result;
        }

        int16_t eax;
        eax = 0xff;
        char* edi_1 = edi;

        while (true)
        {
                eax = eax;

                if (!eax)
                        break;

                eax = *esi;
                esi = &esi[1];
                *(&eax + 1) = *edi_1;
                edi_1 = &edi_1[1];

                if (*(&eax + 1) != eax)
                {
                        eax -= 0x41;
                        arg3 = arg3 - arg3;
                        arg3 &= 0x20;
                        eax += arg3;
                        eax += 0x41;
                        char temp0_1 = eax;
                        eax = *(&eax + 1);
                        *(&eax + 1) = temp0_1;
                        eax -= 0x41;
                        arg3 = arg3 - arg3;
                        arg3 &= 0x20;
                        eax += arg3;
                        eax += 0x41;

                        if (eax != *(&eax + 1))
                        {
                                eax = eax - eax;
                                bool c_4 = /* bool c_4 = unimplemented  {sbb al, al} */;
                                eax = eax + 1;
                                break;
                        }
                }
        }

        return eax;
}

int32_t sub_1000a4d0(char* arg1, char* arg2, int32_t arg3)
{
        int32_t result = arg3;

        if (result)
        {
                char* esi_1 = arg1;
                char* edi_1 = arg2;

                if (data_10016c5c)
                {
                        data_10016dbc += 1;
                        int32_t var_14_1;

                        if (data_10016db8 > 0)
                        {
                                data_10016dbc -= 1;
                                sub_10006da3(0x13);
                                var_14_1 = 1;
                        }
                        else
                                var_14_1 = 0;

                        char* edi_2 = edi_1;

                        while (true)
                        {
                                uint32_t eax_2;
                                eax_2 = *esi_1;
                                uint32_t ebx_2;
                                ebx_2 = *edi_2;
                                bool cond : 1_1;

                                if (!eax_2 || !ebx_2)
                                {
label_1000a59f:
                                        result = 0;
cond:1_1 = eax_2 < ebx_2;

                                        if (eax_2 == ebx_2)
                                                break;
                                }
                                else
                                {
                                        esi_1 = &esi_1[1];
                                        edi_2 = &edi_2[1];
                                        uint32_t var_1c_1 = eax_2;
                                        uint32_t var_20_1 = ebx_2;
                                        uint32_t eax_3;
                                        int32_t ecx_1;
                                        eax_3 = sub_10007c86(result);
                                        ebx_2 = eax_3;
                                        eax_2 = sub_10007c86(ecx_1);
cond:1_1 = eax_2 < ebx_2;

                                        if (eax_2 == ebx_2)
                                        {
                                                int32_t result_2 = result;
                                                result -= 1;

                                                if (result_2 != 1)
                                                        continue;

                                                goto label_1000a59f;
                                        }
                                }

                                result = 0xffffffff;

                                if (!cond:1_1)
                                        result = 1;

                                break;
                        }

                        if (var_14_1)
                        {
                                __unlock(0x13);
                                return result;
                        }

                        data_10016dbc -= 1;
                }
                else
                {
                        int32_t result_1 = result;

                        while (true)
                        {
                                int16_t eax_1;
                                *(&eax_1 + 1) = *esi_1;
                                *(&eax_1 + 1) = *(&eax_1 + 1);
                                bool cond : 3_1 = !*(&eax_1 + 1);
                                eax_1 = *edi_1;
                                bool cond : 0_1;

                                if (cond:3_1)
                                {
label_1000a525:
                                        result = 0;
cond:0_1 = *(&eax_1 + 1) < eax_1;

                                        if (*(&eax_1 + 1) == eax_1)
                                                break;
                                }
                                else
                                {
                                        eax_1 = eax_1;

                                        if (!eax_1)
                                                goto label_1000a525;

                                        esi_1 = &esi_1[1];
                                        edi_1 = &edi_1[1];

                                        if (*(&eax_1 + 1) >= 0x41 && *(&eax_1 + 1) <= 0x5a)
                                                *(&eax_1 + 1) += 0x20;

                                        if (eax_1 >= 0x41 && eax_1 <= 0x5a)
                                                eax_1 += 0x20;

cond:0_1 = *(&eax_1 + 1) < eax_1;

                                        if (*(&eax_1 + 1) == eax_1)
                                        {
                                                int32_t result_3 = result_1;
                                                result_1 -= 1;

                                                if (result_3 != 1)
                                                        continue;

                                                goto label_1000a525;
                                        }
                                }

                                result = 0xffffffff;

                                if (!cond:0_1)
                                        return 1;

                                break;
                        }
                }
        }

        return result;
}

uint32_t __stdcall __aulldiv(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) __pure
{
        if (!arg4)
                return COMBINE(COMBINE(0, arg2) % arg3, arg1) / arg3;

        uint32_t i = arg4;
        int32_t ebx_1 = arg3;
        uint32_t edx_3 = arg2;
        int32_t eax_6 = arg1;

        do
        {
                ebx_1 = RRCD(ebx_1, 1, i & 1);
                uint32_t temp4_1 = edx_3;
                edx_3 u >>= 1;
                eax_6 = RRCD(eax_6, 1, temp4_1 & 1);
                i u >>= 1;
        }
        while (i);

        uint32_t result = COMBINE(edx_3, eax_6) / ebx_1;
        int32_t eax_8 = result * arg4;
        int32_t eax_10;
        int32_t edx_4;
        edx_4 = HIGHD(arg3 * result);
        eax_10 = LOWD(arg3 * result);
        int32_t edx_5 = edx_4 + eax_8;

        if (edx_4 + eax_8 >= edx_4 && edx_5 <= arg2 && (edx_5 < arg2 || eax_10 <= arg1))
                return result;

        return result - 1;
}

uint32_t __stdcall __aullrem(int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) __pure
{
        uint32_t result;

        if (arg4)
        {
                uint32_t i = arg4;
                int32_t ebx_1 = arg3;
                uint32_t edx_4 = arg2;
                int32_t eax_4 = arg1;

                do
                {
                        ebx_1 = RRCD(ebx_1, 1, i & 1);
                        uint32_t temp4_1 = edx_4;
                        edx_4 u >>= 1;
                        eax_4 = RRCD(eax_4, 1, temp4_1 & 1);
                        i u >>= 1;
                }
                while (i);

                uint32_t temp0_1 = COMBINE(edx_4, eax_4) / ebx_1;
                int32_t eax_6 = temp0_1 * arg4;
                int32_t eax_8;
                int32_t edx_5;
                edx_5 = HIGHD(temp0_1 * arg3);
                eax_8 = LOWD(temp0_1 * arg3);
                int32_t edx_6 = edx_5 + eax_6;

                if (edx_5 + eax_6 < edx_5 || edx_6 > arg2)
                        eax_8 -= arg3;
                else if (edx_6 >= arg2 && eax_8 > arg1)
                        eax_8 -= arg3;

                result = -((eax_8 - arg1));
        }
        else
                result = COMBINE(COMBINE(0, arg2) % arg3, arg1) % arg3;

        return result;
}

int32_t __stdcall __allmul(int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) __pure
{
        if (!(arg4 | arg2))
                return arg1 * arg3;

        int32_t result;
        int32_t edx;
        edx = HIGHD(arg1 * arg3);
        result = LOWD(arg1 * arg3);
        return result;
}

void __stdcall RtlUnwind(void* TargetFrame, void* TargetIp, EXCEPTION_RECORD* ExceptionRecord, void* ReturnValue)
{
        /* tailcall */
        return RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue);
}

