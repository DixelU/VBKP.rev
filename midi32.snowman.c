
unsigned char fun_10001000(unsigned char a1)
{
        unsigned char al2;
        int32_t esi3;
        int32_t ecx4;
        uint32_t edx5;
        uint32_t ebx6;
        unsigned char dl7;

        al2 = a1;
        esi3 = 0;
        do
        {
                ecx4 = esi3;
                edx5 = 3 << *reinterpret_cast<unsigned char*>(&ecx4);
                ebx6 = (static_cast<uint32_t>(al2) & edx5) >> *reinterpret_cast<unsigned char*>(&ecx4);
                dl7 = reinterpret_cast<unsigned char>(~*reinterpret_cast<signed char*>(&edx5));
                if (*reinterpret_cast<signed char*>(&ebx6) != 3)
                {
                        al2 = reinterpret_cast<unsigned char>(al2 & dl7);
                }
                else
                {
                        al2 = reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(dl7 & al2) | reinterpret_cast<unsigned char>(1 << *reinterpret_cast<unsigned char*>(&ecx4)));
                }
                esi3 = esi3 + 1 + 1;
        }
        while (esi3 < 8);
        return al2;
}

struct s0
{
        signed char[1] pad1;
        void** f1;
};

struct s1
{
        uint16_t f0;
        signed char f2;
        signed char f3;
        void** f4;
        unsigned char f5;
};

struct s2
{
        void** f0;
        signed char[1] pad2;
        void** f2;
        signed char[1] pad4;
        void** f4;
        signed char[1] pad6;
        void** f6;
        signed char[1] pad8;
        void** f8;
        signed char[1] pad10;
        uint16_t fa;
};

void fun_1000a37a(struct s2* a1, void* a2, void* a3);

void fun_1000a15a(struct s2* a1, void** a2);

void fun_1000962a(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12);

void fun_10009658(void** ecx, void** a2);

uint32_t fun_100095cc(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11);

void** fun_100082d0(void** ecx, void** a2, void** a3, void** a4, void** a5, ...);

void** fun_10009c1d(void** ecx, void** a2, void** a3, uint32_t a4, struct s0* a5, unsigned char a6, struct s1* a7)
{
        void* ebp8;
        void** v9;
        void** ebx10;
        struct s1* ebx11;
        void** v12;
        void** esi13;
        void** ecx14;
        void** v15;
        void** edi16;
        void** v17;
        uint32_t edx18;
        uint32_t eax19;
        uint96_t v20;
        void** ecx21;
        int32_t esi22;
        void** v23;
        void** v24;
        void** v25;
        struct s0* edi26;
        uint32_t esi27;
        int32_t v28;
        void** v29;
        uint32_t esi30;
        void** v31;
        void** ecx32;
        void** eax33;
        void** v34;
        void** v35;
        void** v36;
        void** v37;
        void** v38;
        void** v39;
        void** eax40;
        void** ecx41;
        signed char al42;
        void** eax43;

        ebp8 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v9 = ebx10;
        ebx11 = a7;
        v12 = esi13;
        ecx14 = reinterpret_cast<void**>(a4 & 0x8000);
        v15 = edi16;
        v17 = reinterpret_cast<void**>(1);
        edx18 = a4 & 0x7fff;
        if (!*reinterpret_cast<int16_t*>(&ecx14))
        {
                ebx11->f2 = 32;
        }
        else
        {
                ebx11->f2 = 45;
        }
        if (*reinterpret_cast<uint16_t*>(&edx18) || (a3 || a2 != a3))
        {
                if (*reinterpret_cast<uint16_t*>(&edx18) != 0x7fff)
                {
                        eax19 = *reinterpret_cast<uint16_t*>(&edx18);
                        *reinterpret_cast<uint16_t*>(&v20) = 0;
                        ecx21 = reinterpret_cast<void**>(((eax19 >> 8) + (reinterpret_cast<unsigned char>(a3) >> 24) * 2) * 77);
                        *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 6) = a3;
                        esi22 = reinterpret_cast<int32_t>(reinterpret_cast<uint32_t>(ecx21 + eax19 * 0x4d10) + 0xecbced0c) >> 16;
                        *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 2) = a2;
                        fun_1000a37a(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0, -static_cast<int32_t>(*reinterpret_cast<int16_t*>(&esi22)), 1);
                        if (*reinterpret_cast<uint16_t*>(&edx18) >= 0x3fff)
                        {
                                ++esi22;
                                v23 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xffffffe4);
                                fun_1000a15a(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0, v23);
                                ecx21 = v23;
                        }
                        ebx11->f0 = *reinterpret_cast<uint16_t*>(&esi22);
                        if (a6 & 1)
                                goto addr_10009d92_9;
                }
                else
                {
                        ebx11->f0 = 1;
                        if (reinterpret_cast<int1_t>(a3 == 0x80000000) && !a2 || reinterpret_cast<unsigned char>(a3) & 0x40000000)
                        {
                                if (!*reinterpret_cast<int16_t*>(&ecx14) || !reinterpret_cast<int1_t>(a3 == 0xc0000000))
                                {
                                        if (!reinterpret_cast<int1_t>(a3 == 0x80000000) || a2)
                                        {
addr_10009d12_13:
                                                v24 = reinterpret_cast<void**>("1#QNAN");
                                                goto addr_10009d17_14;
                                        }
                                        else
                                        {
                                                v25 = reinterpret_cast<void**>("1#INF");
                                                goto addr_10009cfa_16;
                                        }
                                }
                                else
                                {
                                        if (a2)
                                                goto addr_10009d12_13;
                                        v25 = reinterpret_cast<void**>("1#IND");
                                        goto addr_10009cfa_16;
                                }
                        }
                        else
                        {
                                v24 = reinterpret_cast<void**>("1#SNAN");
                                goto addr_10009d17_14;
                        }
                }
        }
        else
        {
addr_10009c94_20:
                ebx11->f0 = 0;
                ebx11->f2 = 32;
                ebx11->f3 = 1;
                *reinterpret_cast<void***>(&ebx11->f4) = reinterpret_cast<void**>(48);
                goto addr_10009ea7_21;
        }
        edi26 = a5;
        goto addr_10009da6_23;
addr_10009d92_9:
        edi26 = reinterpret_cast<struct s0*>(reinterpret_cast<int32_t>(a5) + *reinterpret_cast<int16_t*>(&esi22));
        if (!reinterpret_cast<uint1_t>(reinterpret_cast<uint1_t>(reinterpret_cast<int32_t>(edi26) < 0) | reinterpret_cast<uint1_t>(edi26 == 0)))
        {
addr_10009da6_23:
                if (reinterpret_cast<int32_t>(edi26) > 21)
                {
                        edi26 = reinterpret_cast<struct s0*>(21);
                }
        }
        else
        {
                goto addr_10009c94_20;
        }
        esi27 = *reinterpret_cast<uint16_t*>(&edx18) - 0x3ffe;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<int32_t>(&v20) + 10) = 0;
        v28 = 8;
        do
        {
                v29 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0);
                fun_1000962a(ecx21, v29, v15, v12, v9, 0xcccccccc, 0xcccccccc, 0x3ffbcccc, *reinterpret_cast<void***>(&v20), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 4), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 8), 1);
                --v28;
                ecx21 = v29;
        }
        while (v28);
        if (reinterpret_cast<int32_t>(esi27) < reinterpret_cast<int32_t>(0) && (esi30 = -esi27 & 0xff, !(reinterpret_cast<uint1_t>(__intrinsic()) | reinterpret_cast<uint1_t>(esi30 == 0))))
        {
                do
                {
                        v31 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0);
                        fun_10009658(ecx21, v31);
                        --esi30;
                        ecx21 = v31;
                }
                while (esi30);
        }
        ecx32 = reinterpret_cast<void**>(&edi26->f1);
        eax33 = reinterpret_cast<void**>(&ebx11->f4);
        v34 = eax33;
        if (!(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(ecx32) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(ecx32 == 0)))
        {
                v35 = ecx32;
                do
                {
                        v36 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0);
                        fun_1000962a(ecx32, v36, v15, v12, v9, 0xcccccccc, 0xcccccccc, 0x3ffbcccc, *reinterpret_cast<void***>(&v20), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 4), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 8), 1);
                        v37 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0);
                        fun_1000962a(ecx32, v37, v36, v15, v12, v9, 0xcccccccc, 0xcccccccc, 0x3ffbcccc, *reinterpret_cast<void***>(&v20), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 4), *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v20) + 8));
                        v38 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 8);
                        v39 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp8) + 0xfffffff0);
                        fun_100095cc(v39, v38, v37, v36, v15, v12, v9, 0xcccccccc, 0xcccccccc, 0x3ffbcccc, *reinterpret_cast<void***>(&v20));
                        fun_1000962a(ecx32, reinterpret_cast<int32_t>(ebp8) + 0xfffffff0, v39, v38, v37, v36, v15, v12, v9, 0xcccccccc, 0xcccccccc, 0x3ffbcccc);
                        ecx32 = v34;
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v20) + 11) = 0;
                        ++v34;
                        --v35;
                        *reinterpret_cast<void***>(ecx32) = reinterpret_cast<void**>(48);
                }
                while (v35);
                eax33 = v34;
        }
        eax40 = eax33 - 1 - 1;
        ecx41 = reinterpret_cast<void**>(&ebx11->f4);
        if (reinterpret_cast<signed char>(*reinterpret_cast<void***>(eax33 + 0xffffffff)) >= reinterpret_cast<signed char>(53))
        {
                while (reinterpret_cast<unsigned char>(eax40) >= reinterpret_cast<unsigned char>(ecx41))
                {
                        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax40) == 57))
                                goto addr_10009e67_46;
                        *reinterpret_cast<void***>(eax40) = reinterpret_cast<void**>(48);
                        --eax40;
                }
                goto addr_10009e6b_48;
addr_10009e67_46:
                if (reinterpret_cast<unsigned char>(eax40) >= reinterpret_cast<unsigned char>(ecx41))
                {
addr_10009e6f_49:
                        *reinterpret_cast<void***>(eax40) = *reinterpret_cast<void***>(eax40) + 1;
                        goto addr_10009e71_50;
                }
                else
                {
addr_10009e6b_48:
                        ++eax40;
                        ebx11->f0 = reinterpret_cast<uint16_t>(ebx11->f0 + 1);
                        goto addr_10009e6f_49;
                }
        }
        while (reinterpret_cast<unsigned char>(eax40) >= reinterpret_cast<unsigned char>(ecx41))
        {
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax40) == 48))
                        goto addr_10009e94_53;
                --eax40;
        }
        goto addr_10009e98_55;
addr_10009e94_53:
        if (reinterpret_cast<unsigned char>(eax40) >= reinterpret_cast<unsigned char>(ecx41))
        {
addr_10009e71_50:
                al42 = reinterpret_cast<signed char>(reinterpret_cast<signed char>(*reinterpret_cast<signed char*>(&eax40) - *reinterpret_cast<signed char*>(&ebx11)) - 3);
                ebx11->f3 = al42;
                *reinterpret_cast<unsigned char*>(al42 + reinterpret_cast<int32_t>(ebx11) + 4) = 0;
        }
        else
        {
addr_10009e98_55:
                ebx11->f0 = 0;
                ebx11->f2 = 32;
                ebx11->f3 = 1;
                *reinterpret_cast<void***>(ecx41) = reinterpret_cast<void**>(48);
                goto addr_10009ea7_21;
        }
addr_10009e80_56:
        eax43 = v17;
addr_10009e83_57:
        return eax43;
addr_10009ea7_21:
        ebx11->f5 = 0;
        eax43 = reinterpret_cast<void**>(1);
        goto addr_10009e83_57;
addr_10009d17_14:
        fun_100082d0(ecx14, &ebx11->f4, v24, v15, v12);
        ebx11->f3 = 6;
addr_10009d09_58:
        v17 = reinterpret_cast<void**>(0);
        goto addr_10009e80_56;
addr_10009cfa_16:
        fun_100082d0(ecx14, &ebx11->f4, v25, v15, v12);
        ebx11->f3 = 5;
        goto addr_10009d09_58;
}

void** fun_1000109e(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14);

void** fun_10001035(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        void** esi13;

        *reinterpret_cast<void***>(ecx + 0x1290) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 0x1292) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 0x1296) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 0x12a0) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 0x129e) = reinterpret_cast<void**>(0);
        fun_1000109e(ecx, esi13, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
        return ecx;
}

void** fun_100036a0(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18, void** a19);

void** fun_10001064(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13);

void** fun_1000109e(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14)
{
        void** v15;
        void** esi16;
        void** v17;
        void** v18;
        void** v19;
        void** v20;
        void** eax21;

        *reinterpret_cast<uint16_t*>(ecx + 0x1294) = 0x200;
        v15 = ecx + 0x1000;
        fun_100036a0(ecx, v15, 100, 16, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
        v17 = ecx + 0x1010;
        fun_100036a0(ecx, v17, 64, 16, v15, 100, 16, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
        v18 = ecx + 0x1020;
        fun_100036a0(ecx, v18, 0, 16, v17, 64, 16, v15, 100, 16, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8);
        v19 = ecx + 0x1030;
        fun_100036a0(ecx, v19, 0, 32, v18, 0, 16, v17, 64, 16, v15, 100, 16, esi16, __return_address(), a2, a3, a4, a5);
        v20 = ecx + 0x1050;
        fun_100036a0(ecx, v20, 0, 16, v19, 0, 32, v18, 0, 16, v17, 64, 16, v15, 100, 16, esi16, __return_address(), a2);
        fun_100036a0(ecx, ecx + 0x1070, 0xff, 16, v20, 0, 16, v19, 0, 32, v18, 0, 16, v17, 64, 16, v15, 100, 16);
        eax21 = fun_10001064(ecx, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
        return eax21;
}

int32_t midiOutShortMsg = 0xb946;

void** fun_1000114c(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11);

void** fun_10002251(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        void** v8;
        void** v9;
        void** esi10;
        void** v11;
        void** edi12;
        void** esi13;
        void** ecx14;
        void** eax15;
        void** eax16;
        uint32_t ecx17;
        void** v18;

        v8 = reinterpret_cast<void**>(__return_address());
        v9 = esi10;
        v11 = edi12;
        esi13 = ecx;
        if (!*reinterpret_cast<void***>(esi13 + 60))
        {
                do
                {
                }
                while (reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi13 + 68)) > reinterpret_cast<signed char>(0));
                ecx14 = *reinterpret_cast<void***>(esi13 + 92);
                if (!ecx14)
                        goto addr_10002287_4;
                if (!*reinterpret_cast<void***>(esi13 + 64))
                        goto addr_10002272_6;
        }
        else
        {
                eax15 = reinterpret_cast<void**>(1);
                goto addr_100022cc_8;
        }
addr_10002287_4:
        eax16 = a2;
addr_1000228b_9:
        if (eax16)
        {
                *reinterpret_cast<void***>(esi13 + 68) = *reinterpret_cast<void***>(esi13 + 68) + 1;
                if (*reinterpret_cast<void***>(esi13 + 76) && reinterpret_cast<unsigned char>(eax16) >= 0x80)
                {
                        if (eax16 != *reinterpret_cast<void***>(esi13 + 80))
                        {
                                if (reinterpret_cast<unsigned char>(eax16) >= 0xf0)
                                {
                                        ecx17 = 0;
                                }
                                else
                                {
                                        ecx17 = reinterpret_cast<unsigned char>(eax16);
                                }
                                *reinterpret_cast<void***>(esi13 + 80) = *reinterpret_cast<void***>(&ecx17);
                        }
                        else
                        {
                                eax16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax16) >> 8);
                        }
                }
                v18 = *reinterpret_cast<void***>(esi13 + 4);
                eax15 = reinterpret_cast<void**>(midiOutShortMsg(v18, eax16));
                *reinterpret_cast<void***>(esi13 + 68) = *reinterpret_cast<void***>(esi13 + 68) - 1;
        }
        else
        {
                eax15 = reinterpret_cast<void**>(0);
        }
addr_100022cc_8:
        return eax15;
addr_10002272_6:
        *reinterpret_cast<void***>(esi13 + 64) = reinterpret_cast<void**>(1);
        eax16 = fun_1000114c(ecx14, v8, v11, v9, v8, a2, a3, a4, a5, a6, a7);
        *reinterpret_cast<void***>(esi13 + 64) = reinterpret_cast<void**>(0);
        goto addr_1000228b_9;
}

void** fun_100016cf(void** ecx, void** a2)
{
        void** v3;
        void** ebp4;
        void** v5;
        void** ebx6;
        void** bx7;
        void** v8;
        void** esi9;
        void** esi10;
        void** v11;
        void** edi12;
        void** eax13;
        void** edi14;
        int1_t zf15;
        void** v16;
        void** ecx17;
        void** eax18;
        void** ecx19;
        void** eax20;

        v3 = ebp4;
        v5 = ebx6;
        bx7 = a2;
        v8 = esi9;
        esi10 = ecx;
        ecx = *reinterpret_cast<void***>(esi10 + 0x1292);
        v11 = edi12;
        eax13 = esi10 + 0x1292;
        edi14 = reinterpret_cast<void**>(0);
        zf15 = *reinterpret_cast<void***>(esi10 + 0x12a0) == 0;
        v16 = ecx;
        *reinterpret_cast<void***>(eax13) = bx7;
        if (!zf15)
        {
                do
                {
                        if (!(*reinterpret_cast<unsigned char*>(&bx7) & 1) || *reinterpret_cast<unsigned char*>(&v16) & 1)
                        {
                                *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(edi14) + reinterpret_cast<unsigned char>(esi10) + 0x1060) = 0xff;
                        }
                        else
                        {
                                ecx17 = *reinterpret_cast<void***>(esi10 + 0x12a0);
                                eax18 = edi14;
                                *reinterpret_cast<uint16_t*>(&eax18) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax18) | 0x7bb0);
                                fun_10002251(ecx17, eax18, v11, v8, v5, v16, v3);
                                ecx19 = *reinterpret_cast<void***>(esi10 + 0x12a0);
                                eax20 = edi14;
                                *reinterpret_cast<uint16_t*>(&eax20) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax20) | 0x78b0);
                                eax13 = fun_10002251(ecx19, eax20, v11, v8, v5, v16, v3);
                        }
                        *reinterpret_cast<uint16_t*>(&v16) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&v16) >> 1);
                        ++edi14;
                        bx7 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(bx7) >> 1);
                }
                while (reinterpret_cast<signed char>(edi14) < reinterpret_cast<signed char>(16));
        }
        return eax13;
}

void** fun_10001746(void** ecx, void** a2, void** a3)
{
        void** v4;
        void** v5;
        void** esi6;
        void** esi7;
        void** v8;
        void** edi9;
        uint16_t cx10;
        void** eax11;
        void** edi12;
        void** ecx13;
        void** eax14;

        v4 = reinterpret_cast<void**>(__return_address());
        v5 = esi6;
        esi7 = ecx;
        v8 = edi9;
        cx10 = *reinterpret_cast<uint16_t*>(esi7 + 0x1298);
        *reinterpret_cast<int16_t*>(reinterpret_cast<uint32_t>(esi7 + *reinterpret_cast<int16_t*>(&a2) * 2) + 0x129a) = *reinterpret_cast<int16_t*>(&a3);
        eax11 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(reinterpret_cast<int32_t>(*reinterpret_cast<uint16_t*>(esi7 + 0x129c) * *reinterpret_cast<uint16_t*>(esi7 + 0x129a)) >> 8) & 0x1f0);
        *reinterpret_cast<uint16_t*>(esi7 + 0x1298) = *reinterpret_cast<uint16_t*>(&eax11);
        if (*reinterpret_cast<uint16_t*>(&eax11) != cx10 && (edi12 = reinterpret_cast<void**>(0), !!*reinterpret_cast<void***>(esi7 + 0x12a0)))
        {
                do
                {
                        ecx13 = *reinterpret_cast<void***>(esi7 + 0x12a0);
                        eax14 = reinterpret_cast<void**>(static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi7) + reinterpret_cast<unsigned char>(edi12) + 0x1000)) << 16 | reinterpret_cast<unsigned char>(edi12));
                        *reinterpret_cast<uint16_t*>(&eax14) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax14) | 0x7b0);
                        eax11 = fun_10002251(ecx13, eax14, v8, v5, v4, a2, a3);
                        ++edi12;
                }
                while (reinterpret_cast<signed char>(edi12) < reinterpret_cast<signed char>(16));
        }
        return eax11;
}

void** fun_100017ba(void** ecx, void** a2)
{
        void** v3;
        void** v4;
        void** esi5;
        void** esi6;
        void** v7;
        void** edi8;
        void** eax9;
        void** edi10;
        void** v11;
        void** ebx12;
        uint32_t ebx13;
        void** ecx14;
        void** eax15;
        void** ecx16;
        void** eax17;

        v3 = reinterpret_cast<void**>(__return_address());
        v4 = esi5;
        esi6 = ecx;
        v7 = edi8;
        eax9 = esi6 + 0x129e;
        if (*reinterpret_cast<void***>(esi6 + 0x129e) != a2 && (edi10 = reinterpret_cast<void**>(0), *reinterpret_cast<void***>(eax9) = a2, !!*reinterpret_cast<void***>(esi6 + 0x12a0)))
        {
                v11 = ebx12;
                ebx13 = *reinterpret_cast<uint16_t*>(esi6 + 0x1294);
                do
                {
                        if (!(*reinterpret_cast<unsigned char*>(&ebx13) & 1))
                        {
                                ecx14 = *reinterpret_cast<void***>(esi6 + 0x12a0);
                                eax15 = edi10;
                                *reinterpret_cast<uint16_t*>(&eax15) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax15) | 0x7bb0);
                                fun_10002251(ecx14, eax15, v11, v7, v4, v3, a2);
                                ecx16 = *reinterpret_cast<void***>(esi6 + 0x12a0);
                                eax17 = edi10;
                                *reinterpret_cast<uint16_t*>(&eax17) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax17) | 0x78b0);
                                eax9 = fun_10002251(ecx16, eax17, v11, v7, v4, v3, a2);
                        }
                        ++edi10;
                        ebx13 = reinterpret_cast<uint32_t>(reinterpret_cast<int32_t>(ebx13) >> 1);
                }
                while (reinterpret_cast<signed char>(edi10) < reinterpret_cast<signed char>(16));
        }
        return eax9;
}

struct s3
{
        signed char[4096] pad4096;
        unsigned char f1000;
        signed char[127] pad4224;
        signed char f1080;
};

signed char fun_100019b3(unsigned char* ecx, void* a2, int32_t a3);

signed char fun_10001939(unsigned char* ecx, signed char a2)
{
        void* esi3;
        struct s3* edi4;
        signed char al5;
        uint32_t edx6;
        unsigned char* eax7;
        int32_t esi8;
        uint32_t ecx9;
        uint32_t ecx10;
        int32_t eax11;

        esi3 = reinterpret_cast<void*>(static_cast<int32_t>(a2));
        edi4 = reinterpret_cast<struct s3*>(reinterpret_cast<int32_t>(esi3) + reinterpret_cast<int32_t>(ecx));
        if (*reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(esi3) + reinterpret_cast<int32_t>(ecx) + 0x1080) || (al5 = fun_100019b3(ecx, esi3, 3), !!al5))
        {
                edx6 = 0;
                eax7 = reinterpret_cast<unsigned char*>((reinterpret_cast<int32_t>(esi3) + 16 << 7) + reinterpret_cast<int32_t>(ecx));
                esi8 = 0x80;
                do
                {
                        ecx9 = *eax7;
                        if (reinterpret_cast<int32_t>(ecx9) > reinterpret_cast<int32_t>(edx6))
                        {
                                edx6 = ecx9;
                        }
                        ++eax7;
                        --esi8;
                }
                while (esi8);
                ecx10 = edi4->f1000 * edx6;
                __asm__("cdq ");
                eax11 = reinterpret_cast<int32_t>(ecx10 * 0xff) / 0x3f01;
                edi4->f1080 = *reinterpret_cast<signed char*>(&eax11);
                if (!ecx10)
                        goto addr_100019a7_7;
                if (!*reinterpret_cast<signed char*>(&eax11))
                        goto addr_100019a0_9;
        }
        else
        {
addr_100019ad_10:
                return al5;
        }
addr_100019a7_7:
        al5 = edi4->f1080;
        goto addr_100019ad_10;
addr_100019a0_9:
        edi4->f1080 = 1;
        goto addr_100019a7_7;
}

int32_t timeGetTime = 0xb8d2;

signed char fun_100019b3(unsigned char* ecx, void* a2, int32_t a3)
{
        int32_t ecx4;
        unsigned char* eax5;
        uint32_t ebx6;
        int32_t ecx7;
        unsigned char eax8;
        int32_t ecx9;
        signed char al10;

        ecx4 = a3;
        if (ecx4 <= 3)
        {
                eax5 = reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(a2) + reinterpret_cast<int32_t>(ecx) + 0x1060);
                ebx6 = 1 << *reinterpret_cast<unsigned char*>(&ecx4) & static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(a2) + reinterpret_cast<int32_t>(ecx) + 0x1060));
                ecx7 = a3;
                *eax5 = reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(~reinterpret_cast<signed char>(1 << *reinterpret_cast<unsigned char*>(&ecx7))) & *eax5);
                eax8 = reinterpret_cast<unsigned char>(timeGetTime());
                ecx9 = a3 + reinterpret_cast<int32_t>(a2) * 4 + 0x424;
                ecx[(a3 + reinterpret_cast<int32_t>(a2) * 4 + 0x464) * 4] = reinterpret_cast<unsigned char>(eax8 - ecx[ecx9 * 4]);
                ecx[ecx9 * 4] = eax8;
                al10 = *reinterpret_cast<signed char*>(&ebx6);
        }
        else
        {
                al10 = 0;
        }
        return al10;
}

struct s4
{
        unsigned char f0;
        signed char[3] pad4;
        uint32_t f4;
        uint32_t f8;
};

uint32_t fun_10001a56(struct s4* a1, signed char a2, uint32_t a3)
{
        struct s4* eax4;
        uint32_t ecx5;

        eax4 = a1;
        if (!eax4->f8)
        {
addr_10001a7e_2:
                return 0;
        }
        else
        {
                ecx5 = reinterpret_cast<uint32_t>(static_cast<int32_t>(a2));
                do
                {
                        if (static_cast<uint32_t>(eax4->f0) != ecx5)
                                continue;
                        if (eax4->f4 == a3)
                                break;
                        ++eax4;
                }
                while (eax4->f8);
                goto addr_10001a7e_2;
        }
        return eax4->f8;
}

void fun_10004088(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void fun_100036f8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        fun_10004088(ecx, __return_address(), __return_address(), a2, a3, a4);
        return;
}

void** fun_10003703(void** ecx, void** a2, void** a3);

void** fun_100025e8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10001c30(void** ecx, void** a2, void** a3, int32_t a4, void* a5, void** a6)
{
        void** edi7;
        void** eax8;
        void** al9;
        void** v10;
        void** eax11;
        void** esi12;
        void** ebx13;
        void** eax14;

        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(a2 + 28) == 0xff) && reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 29)) <= 10)
        {
                eax8 = fun_10003703(ecx, 16, edi7);
                *reinterpret_cast<void***>(eax8) = *reinterpret_cast<void***>(a2 + 24);
                al9 = *reinterpret_cast<void***>(a2 + 29);
                *reinterpret_cast<void***>(eax8 + 12) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(eax8 + 2) = al9;
                *reinterpret_cast<void***>(eax8 + 4) = a3;
                v10 = *reinterpret_cast<void***>(a2 + 20) + 1;
                eax11 = fun_10003703(ecx, v10, 16);
                *reinterpret_cast<void***>(eax8 + 8) = eax11;
                fun_100025e8(a2, eax11, edi7, esi12, ebx13, __return_address());
                *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax8 + 8)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 20))) = 0;
                eax14 = *reinterpret_cast<void***>(ecx + 4);
                if (!eax14)
                {
                        *reinterpret_cast<void***>(ecx) = eax8;
                }
                else
                {
                        *reinterpret_cast<void***>(eax14 + 12) = eax8;
                }
                *reinterpret_cast<void***>(ecx + 4) = eax8;
        }
        return eax14;
}

void** fun_10004183(uint32_t a1, void** a2);

void** fun_10003703(void** ecx, void** a2, void** a3)
{
        void** eax4;

        eax4 = fun_10004183(__return_address(), 1);
        return eax4;
}

void** fun_10003b30(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10);

void** fun_100025e8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** al7;
        void** edx8;
        void** v9;
        void** v10;
        void** eax11;

        al7 = *reinterpret_cast<void***>(ecx + 28);
        if (al7 == 0xf0 || reinterpret_cast<int1_t>(al7 == 0xf7))
        {
                edx8 = a2;
                ++a2;
                *reinterpret_cast<void***>(edx8) = al7;
        }
        v9 = *reinterpret_cast<void***>(ecx + 20);
        v10 = *reinterpret_cast<void***>(ecx + 4);
        eax11 = fun_10003b30(ecx, __return_address(), v10, v9, __return_address(), a2, a3, a4, a5, a6);
        return eax11;
}

void fun_10001c02(void** ecx, void** a2, void** a3);

struct s5
{
        int32_t f0;
        void* f4;
        void** f8;
        signed char[3] pad12;
        void** fc;
        signed char[3] pad16;
        void** f10;
        signed char[3] pad20;
        void** f14;
        signed char[3] pad24;
        void** f18;
        signed char[3] pad28;
        void** f1c;
};

void fun_100034ca(struct s5* ecx, void** a2, void** a3);

int32_t timeGetDevCaps = 0xb9aa;

void** fun_10002c64(void** ecx, void** a2, void** a3);

void fun_10003088(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12);

void fun_10002b65(void** ecx);

void** fun_10002a51(void** ecx, void** a2, void** a3, void** a4)
{
        void** edi5;
        void** esi6;
        struct s5* ecx7;
        void** eax8;
        void** eax9;
        void** ebp10;

        fun_10001c02(ecx + 4, edi5, esi6);
        ecx7 = reinterpret_cast<struct s5*>(ecx + 0x268);
        fun_100034ca(ecx7, edi5, esi6);
        *reinterpret_cast<void***>(ecx + 92) = reinterpret_cast<void**>(0xffffffff);
        __asm__("fld1 ");
        __asm__("fstp dword [esi+0x48]");
        *reinterpret_cast<void***>(ecx + 12) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 64) = reinterpret_cast<void**>(0x7a120);
        *reinterpret_cast<void***>(ecx + 60) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 80) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 16) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 0x264) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 76) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 68) = reinterpret_cast<void**>(0x10000);
        *reinterpret_cast<void***>(ecx + 88) = reinterpret_cast<void**>(0);
        *reinterpret_cast<int32_t*>(ecx + 96) = 1;
        timeGetDevCaps(ecx7);
        eax8 = ecx;
        if (reinterpret_cast<unsigned char>(eax8) <= reinterpret_cast<unsigned char>(2))
        {
                eax8 = reinterpret_cast<void**>(2);
        }
        *reinterpret_cast<void***>(ecx + 84) = eax8;
        *reinterpret_cast<void***>(ecx + 48) = eax8;
        *reinterpret_cast<void***>(ecx + 44) = reinterpret_cast<void**>(0x3e8);
        eax9 = fun_10002c64(ecx, a2, a3);
        *reinterpret_cast<void***>(ecx) = eax9;
        if (eax9 != 1 && eax9)
        {
                fun_10003088(ecx, reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 + 0xfffffff8, 8, edi5, esi6, ecx, ecx, ebp10, __return_address(), a2, a3, a4);
                fun_10002b65(ecx);
        }
        return ecx;
}

void fun_100032fb(void** ecx, void** a2, void** a3, void** a4);

void fun_10002694(void** ecx, void** a2, void** a3);

void fun_100027a4(void** ecx, void** a2, void** a3, void** a4, void** a5);

void fun_10003671(struct s5* ecx, void** a2);

void fun_10003502(void** ecx, void** a2);

void fun_10001c0c(void** ecx, void** a2);

void fun_10002af7(void** ecx, void** a2)
{
        void** v3;
        void** v4;
        void** esi5;
        void** v6;
        void** edi7;
        void** esi8;
        void** edi9;
        void** edi10;
        void** v11;
        void** ebx12;
        void** ebx13;
        void** v14;

        v3 = reinterpret_cast<void**>(__return_address());
        v4 = esi5;
        v6 = edi7;
        esi8 = ecx;
        fun_100032fb(ecx, v6, v4, v3);
        edi9 = *reinterpret_cast<void***>(esi8 + 76);
        if (edi9)
        {
                fun_10002694(edi9, v6, v4);
                fun_100036f8(edi9, edi9, v6, v4, v3, a2);
        }
        edi10 = *reinterpret_cast<void***>(esi8 + 16);
        if (edi10)
        {
                v11 = ebx12;
                do
                {
                        ebx13 = *reinterpret_cast<void***>(edi10 + 8);
                        if (edi10)
                        {
                                fun_100027a4(edi10, v11, v6, v4, v3);
                                fun_100036f8(edi10, edi10, v11, v6, v4, v3);
                        }
                        edi10 = ebx13;
                }
                while (ebx13);
        }
        if (*reinterpret_cast<void***>(esi8 + 0x264))
        {
                v14 = *reinterpret_cast<void***>(esi8 + 0x264);
                fun_10003671(esi8 + 0x268, v14);
        }
        fun_10003502(esi8 + 0x268, v6);
        fun_10001c0c(esi8 + 4, v6);
        return;
}

int32_t midiOutGetDevCapsA = 0xb8ee;

int32_t midiOutOpen = 0xb8e0;

void** fun_10002036(void** ecx, void** a2, void** a3);

void fun_1000242a();

int32_t fun_10001f7f(void** ecx, void** a2)
{
        int32_t esi3;
        int32_t ebx4;
        void** eax5;

        *reinterpret_cast<void***>(ecx) = a2;
        *reinterpret_cast<void***>(ecx + 84) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 76) = reinterpret_cast<void**>(1);
        *reinterpret_cast<void***>(ecx + 80) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 92) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 68) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 88) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 64) = reinterpret_cast<void**>(0);
        midiOutGetDevCapsA(a2, ecx + 8, 52, esi3, ebx4, __return_address());
        eax5 = reinterpret_cast<void**>(midiOutOpen());
        *reinterpret_cast<void***>(ecx + 60) = eax5;
        if (!eax5)
        {
                fun_10002036(ecx, 0, 0);
        }
        goto fun_1000242a;
}

int32_t midiOutClose = 0xb904;

void fun_10001fdf(void** ecx, void** a2, void** a3)
{
        void** esi4;
        void** v5;
        void** esi6;
        void** v7;
        void** v8;

        esi4 = ecx;
        if (*reinterpret_cast<void***>(esi4 + 92))
        {
                *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 92) + 0x12a0) = reinterpret_cast<void**>(0);
        }
        if (*reinterpret_cast<void***>(esi4 + 84))
        {
                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(esi4 + 72) == 4))
                {
                        v5 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84));
                        fun_100036f8(ecx, v5, esi6, __return_address(), a2, a3);
                        ecx = v5;
                }
                v7 = *reinterpret_cast<void***>(esi4 + 84);
                fun_100036f8(ecx, v7, esi6, __return_address(), a2, a3);
                ecx = v7;
        }
        if (!*reinterpret_cast<void***>(esi4 + 60))
        {
                v8 = *reinterpret_cast<void***>(esi4 + 4);
                midiOutClose(ecx, v8);
        }
        return;
}

void** fun_10003b12(void** ecx, void** a2);

uint32_t fun_10003a28(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

void** fun_100038a5(void** ecx, void** a2, void** a3, void** a4, void** a5);

void** fun_1000378e(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7);

void** fun_10003711(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

void** fun_10002036(void** ecx, void** a2, void** a3)
{
        void** esi4;
        void** v5;
        void** edi6;
        void** esi7;
        void** ebx8;
        void** ebp9;
        void** v10;
        void** eax11;
        void** eax12;
        void** eax13;
        void** eax14;
        void** eax15;
        void** eax16;
        void** eax17;
        void** eax18;
        void** edi19;
        void** eax20;
        void** eax21;
        void** eax22;
        void** ecx23;
        void** eax24;
        void** v25;

        esi4 = ecx;
        if (*reinterpret_cast<void***>(esi4 + 84))
        {
                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(esi4 + 72) == 4))
                {
                        v5 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84));
                        fun_100036f8(ecx, v5, edi6, esi7, ebx8, ebp9);
                        ecx = v5;
                }
                v10 = *reinterpret_cast<void***>(esi4 + 84);
                fun_100036f8(ecx, v10, edi6, esi7, ebx8, ebp9);
                ecx = v10;
                *reinterpret_cast<void***>(esi4 + 84) = reinterpret_cast<void**>(0);
        }
        *reinterpret_cast<void***>(esi4 + 72) = a2;
        eax11 = reinterpret_cast<void**>(static_cast<uint32_t>(reinterpret_cast<unsigned char>(a2)));
        if (!eax11)
        {
                eax12 = fun_10003703(ecx, 64, edi6);
                *reinterpret_cast<void***>(esi4 + 84) = eax12;
                *reinterpret_cast<void***>(eax12 + 8) = reinterpret_cast<void**>(6);
                *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84) + 4) = reinterpret_cast<void**>(6);
                *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84)) = reinterpret_cast<void**>(0x10013a24);
        }
        else
        {
                eax13 = eax11 - 1;
                if (!eax13)
                {
                        eax14 = fun_10003703(ecx, 64, edi6);
                        *reinterpret_cast<void***>(esi4 + 84) = eax14;
                        *reinterpret_cast<void***>(eax14 + 8) = reinterpret_cast<void**>(11);
                        *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84) + 4) = reinterpret_cast<void**>(11);
                        *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84)) = reinterpret_cast<void**>(0x10013a2c);
                }
                else
                {
                        eax15 = eax13 - 1;
                        if (!eax15)
                        {
                                eax16 = fun_10003703(ecx, 64, edi6);
                                *reinterpret_cast<void***>(esi4 + 84) = eax16;
                                *reinterpret_cast<void***>(eax16 + 8) = reinterpret_cast<void**>(9);
                                *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84) + 4) = reinterpret_cast<void**>(9);
                                *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84)) = reinterpret_cast<void**>(0x10013a38);
                        }
                        else
                        {
                                eax17 = eax15 - 1 - 1;
                                if (!eax17 && (eax17 = fun_10003b12(ecx, a3), !!eax17))
                                {
                                        fun_10003a28("rb", eax17, 0, 2, edi6, esi7, ebx8, ebp9);
                                        eax18 = fun_100038a5("rb", eax17, eax17, 0, 2);
                                        edi19 = eax18;
                                        fun_10003a28("rb", eax17, 0, 0, eax17, eax17, 0, 2);
                                        if (reinterpret_cast<signed char>(edi19) < reinterpret_cast<signed char>(0))
                                        {
                                                edi19 = reinterpret_cast<void**>(0);
                                        }
                                        eax20 = fun_10003703("rb", 64, edi6);
                                        *reinterpret_cast<void***>(esi4 + 84) = eax20;
                                        *reinterpret_cast<void***>(eax20 + 8) = edi19;
                                        eax21 = *reinterpret_cast<void***>(esi4 + 84);
                                        *reinterpret_cast<void***>(eax21 + 4) = edi19;
                                        *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi4 + 84) + 16) = reinterpret_cast<void**>(0);
                                        eax22 = fun_10003703("rb", edi19, 64);
                                        ecx23 = *reinterpret_cast<void***>(esi4 + 84);
                                        *reinterpret_cast<void***>(ecx23) = eax22;
                                        eax24 = *reinterpret_cast<void***>(esi4 + 84);
                                        v25 = *reinterpret_cast<void***>(eax24);
                                        fun_1000378e(ecx23, v25, edi19, 1, eax17, edi19, 64);
                                        eax17 = fun_10003711(ecx23, eax17, v25, edi19, 1, eax17, edi19, 64);
                                        goto addr_10002170_15;
                                }
                        }
                }
        }
        eax17 = *reinterpret_cast<void***>(esi4 + 84);
        *reinterpret_cast<void***>(eax17 + 16) = reinterpret_cast<void**>(0);
addr_10002170_15:
        return eax17;
}

void** fun_10003ae1(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10003b12(void** ecx, void** a2)
{
        void** eax3;

        eax3 = fun_10003ae1(ecx, __return_address(), a2, 64, __return_address(), a2);
        return eax3;
}

void fun_10004367(void** a1, void** a2, void** a3, void** a4, void** a5);

uint32_t fun_10003a54(void** ecx, void** a2, void** a3, void** a4, void** a5);

void fun_100043b9(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6);

uint32_t fun_10003a28(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** esi9;
        void** ebp10;
        uint32_t eax11;

        fun_10004367(a2, esi9, ebp10, __return_address(), a2);
        eax11 = fun_10003a54(ecx, a2, a3, a4, a2);
        fun_100043b9(a2, a2, a3, a4, a2, esi9);
        return eax11;
}

void** fun_100038c7(void** ecx, void** a2, void** a3);

void** fun_100038a5(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** edi6;
        void** esi7;
        void** eax8;

        fun_10004367(a2, edi6, esi7, __return_address(), a2);
        eax8 = fun_100038c7(ecx, a2, a2);
        fun_100043b9(a2, a2, a2, edi6, esi7, __return_address());
        return eax8;
}

void** fun_10002214(void** ecx, void** a2, void** a3)
{
        void** v4;
        void** v5;
        void** esi6;
        void** esi7;
        void** v8;
        void** edi9;
        void** edi10;
        void** eax11;
        void** edi12;
        void** eax13;
        void** eax14;

        v4 = reinterpret_cast<void**>(__return_address());
        v5 = esi6;
        esi7 = ecx;
        if (!*reinterpret_cast<void***>(esi7 + 60))
        {
                v8 = edi9;
                edi10 = reinterpret_cast<void**>(0);
                do
                {
                        eax11 = edi10;
                        *reinterpret_cast<uint16_t*>(&eax11) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax11) | 0x7bb0);
                        fun_10002251(esi7, eax11, v8, v5, v4, a2, a3);
                        ++edi10;
                }
                while (reinterpret_cast<signed char>(edi10) < reinterpret_cast<signed char>(16));
                edi12 = reinterpret_cast<void**>(0);
                do
                {
                        eax13 = edi12;
                        *reinterpret_cast<uint16_t*>(&eax13) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax13) | 0x78b0);
                        eax14 = fun_10002251(esi7, eax13, v8, v5, v4, a2, a3);
                        ++edi12;
                }
                while (reinterpret_cast<signed char>(edi12) < reinterpret_cast<signed char>(16));
                *reinterpret_cast<void***>(esi7 + 80) = reinterpret_cast<void**>(0);
        }
        return eax14;
}

int32_t fun_10001451(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10);

int32_t timeSetEvent = 0xb96a;

void fun_10002442();

int32_t midiOutLongMsg = 0xb958;

void** fun_100022d1(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** v7;
        void** v8;
        void** ebx9;
        void** v10;
        void** esi11;
        void** esi12;
        void** ecx13;
        int32_t eax14;
        void** eax15;
        int32_t eax16;
        void** v17;

        v7 = reinterpret_cast<void**>(__return_address());
        v8 = ebx9;
        v10 = esi11;
        esi12 = ecx;
        if (!*reinterpret_cast<void***>(esi12 + 60))
        {
                do
                {
                }
                while (reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi12 + 68)) > reinterpret_cast<signed char>(0));
                ecx13 = *reinterpret_cast<void***>(esi12 + 92);
                if (!ecx13)
                        goto addr_100022fa_4;
                eax14 = fun_10001451(ecx13, v7, v10, v8, v7, a2, a3, a4, a5, a6);
                if (!eax14)
                        goto addr_10002337_6;
        }
        else
        {
                goto addr_10002337_6;
        }
addr_100022fa_4:
        *reinterpret_cast<void***>(esi12 + 68) = *reinterpret_cast<void***>(esi12 + 68) + 1;
        eax15 = *reinterpret_cast<void***>(esi12 + 88);
        *reinterpret_cast<void***>(esi12 + 80) = reinterpret_cast<void**>(0);
        if (eax15 && (eax16 = reinterpret_cast<int32_t>(timeSetEvent(eax15, 2, fun_10002442, esi12, 0)), !!eax16))
        {
                *reinterpret_cast<void***>(esi12 + 68) = *reinterpret_cast<void***>(esi12 + 68) + 1;
        }
        v17 = *reinterpret_cast<void***>(esi12 + 4);
        midiOutLongMsg(v17, v7, a2);
addr_10002337_6:
        goto v7;
}

struct s6
{
        signed char[4128] pad4128;
        unsigned char f1020;
        signed char[47] pad4176;
        signed char f1050;
};

struct s7
{
        signed char[4096] pad4096;
        signed char f1000;
        signed char[15] pad4112;
        signed char f1010;
};

void** fun_1000114c(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11)
{
        void** ebx12;
        void* edi13;
        uint32_t eax14;
        void* ecx15;
        uint32_t eax16;
        void** cx17;
        uint32_t eax18;
        void* ecx19;
        uint32_t eax20;
        void** cx21;
        uint32_t eax22;
        void* ecx23;
        uint32_t eax24;
        uint32_t eax25;
        uint32_t eax26;
        uint32_t edx27;
        void* ecx28;
        void* ecx29;
        int32_t eax30;
        int32_t eax31;
        signed char* esi32;
        uint32_t eax33;
        signed char cx34;
        void* ecx35;
        uint32_t ecx36;
        uint32_t ecx37;
        void* ecx38;
        uint32_t eax39;
        void* ecx40;
        uint16_t* eax41;
        uint32_t ecx42;
        void** ecx43;
        void** ecx44;
        struct s6* eax45;
        uint32_t ecx46;
        void** eax47;
        uint32_t eax48;
        void** eax49;
        void* eax50;
        void* edi51;
        unsigned char* esi52;
        void* v53;
        unsigned char al54;
        void* eax55;
        uint32_t ecx56;
        uint32_t eax57;
        uint32_t eax58;
        struct s7* eax59;
        void** edi60;
        void** esi61;
        void** ebp62;
        void** ebx63;

        ebx12 = a2;
        edi13 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(ebx12) & 15);
        eax14 = (reinterpret_cast<unsigned char>(ebx12) & 0xf0) - 0x80;
        if (!eax14)
        {
                ecx15 = edi13;
                eax16 = 1 << *reinterpret_cast<unsigned char*>(&ecx15);
                if (eax16 & static_cast<uint32_t>(reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(ecx + 0x1290))))
                        goto addr_10001321_3;
                cx17 = *reinterpret_cast<void***>(ecx + 0x129e);
                if (!cx17)
                        goto addr_10001426_5;
                if (!(eax16 & static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294))))
                        goto addr_1000140a_7;
        }
        else
        {
                eax18 = eax14 - 16;
                if (!eax18)
                {
                        ecx19 = edi13;
                        eax20 = 1 << *reinterpret_cast<unsigned char*>(&ecx19);
                        if (eax20 & static_cast<uint32_t>(reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(ecx + 0x1290))))
                                goto addr_10001321_3;
                        if (eax20 & static_cast<uint32_t>(reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(ecx + 0x1292))))
                        {
                                ebx12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx12) & 0xff00ffff | (reinterpret_cast<unsigned char>(ebx12) >> 2 & 0x1f0000) + (reinterpret_cast<unsigned char>(ebx12) >> 3 & 0xf0000));
                        }
                        cx21 = *reinterpret_cast<void***>(ecx + 0x129e);
                        if (!cx21)
                                goto addr_100013a4_13;
                        if (eax20 & static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294)))
                                goto addr_100013a4_13; else
                                goto addr_1000138c_15;
                }
                else
                {
                        eax22 = eax18 - 16;
                        if (!eax22)
                        {
                                ecx23 = edi13;
                                eax24 = 1 << *reinterpret_cast<unsigned char*>(&ecx23);
                                if (eax24 & static_cast<uint32_t>(reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(ecx + 0x1290))))
                                        goto addr_10001321_3;
                                if (!*reinterpret_cast<void***>(ecx + 0x129e))
                                        goto addr_10001448_19;
                                if (eax24 & static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294)))
                                        goto addr_10001448_19; else
                                        goto addr_10001310_21;
                        }
                        else
                        {
                                eax25 = eax22 - 16;
                                if (!eax25)
                                {
                                        eax26 = reinterpret_cast<unsigned char>(ebx12) >> 8;
                                        edx27 = 0x7f;
                                        ecx28 = reinterpret_cast<void*>(eax26 & 0x7f);
                                        if (!ecx28)
                                        {
                                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx + 0x1296) == 67))
                                                {
                                                        ecx29 = edi13;
                                                        if ((reinterpret_cast<unsigned char>(ebx12) & 0x7f0000) != 0x7f0000)
                                                        {
                                                                eax30 = ~(1 << *reinterpret_cast<unsigned char*>(&ecx29));
                                                                *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) & *reinterpret_cast<uint16_t*>(&eax30));
                                                        }
                                                        else
                                                        {
                                                                eax31 = 1 << *reinterpret_cast<unsigned char*>(&ecx29);
                                                                *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) | *reinterpret_cast<uint16_t*>(&eax31));
                                                        }
                                                }
                                                esi32 = reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(ecx + reinterpret_cast<uint32_t>(edi13) * 2) + 0x1030);
                                                eax33 = reinterpret_cast<unsigned char>(ebx12) >> 16;
                                                *reinterpret_cast<unsigned char*>(&cx34 + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax33) & 0x7f);
                                                cx34 = *esi32;
                                                *esi32 = cx34;
                                                goto addr_10001448_19;
                                        }
                                        else
                                        {
                                                ecx35 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(ecx28) - 7);
                                                if (!ecx35)
                                                {
                                                        ecx36 = reinterpret_cast<unsigned char>(ebx12) >> 16;
                                                        *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1000) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx36) & 0x7f);
                                                        ecx37 = *reinterpret_cast<uint16_t*>(ecx + 0x1298) * (eax26 & 0x7f00);
                                                        *reinterpret_cast<uint16_t*>(&ecx37) = 0;
                                                        ebx12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx12) & 0xff00ffff | ecx37);
                                                        goto addr_10001448_19;
                                                }
                                                else
                                                {
                                                        ecx38 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(ecx35) - 3);
                                                        if (!ecx38)
                                                        {
                                                                eax39 = reinterpret_cast<unsigned char>(ebx12) >> 16;
                                                                *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1010) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax39) & 0x7f);
                                                                goto addr_10001448_19;
                                                        }
                                                        else
                                                        {
                                                                ecx40 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(ecx38) - 22);
                                                                if (!ecx40)
                                                                {
                                                                        eax41 = reinterpret_cast<uint16_t*>(reinterpret_cast<uint32_t>(ecx + reinterpret_cast<uint32_t>(edi13) * 2) + 0x1030);
                                                                        *reinterpret_cast<uint16_t*>(&edx27) = reinterpret_cast<uint16_t>(*eax41 & 0xff00);
                                                                        ecx42 = reinterpret_cast<unsigned char>(ebx12) >> 16 & 0x7f | edx27;
                                                                        *eax41 = *reinterpret_cast<uint16_t*>(&ecx42);
                                                                        goto addr_10001448_19;
                                                                }
                                                                else
                                                                {
                                                                        ecx43 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ecx40) - 88);
                                                                        if (!ecx43)
                                                                                goto addr_10001202_36;
                                                                        ecx44 = ecx43 - 1;
                                                                        if (!ecx44)
                                                                                goto addr_100011ec_38; else
                                                                                goto addr_100011e3_39;
                                                                }
                                                        }
                                                }
                                        }
                                }
                                else
                                {
                                        if (!(eax25 - 16))
                                        {
                                                *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1070) = 0xff;
                                                eax45 = reinterpret_cast<struct s6*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx));
                                                ecx46 = reinterpret_cast<unsigned char>(ebx12) >> 8;
                                                eax45->f1020 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx46) & 0x7f);
                                                eax45->f1050 = 1;
                                                goto addr_10001448_19;
                                        }
                                }
                        }
                }
        }
addr_10001426_5:
        *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1060) = 0xff;
        eax47 = ebx12;
        goto addr_10001430_42;
addr_1000140a_7:
        eax48 = (reinterpret_cast<unsigned char>(ebx12) >> 8 & 0x7f) + static_cast<int32_t>(reinterpret_cast<int16_t>(cx17));
        if (*reinterpret_cast<unsigned char*>(&eax48) & 0x80)
        {
addr_10001321_3:
                eax49 = reinterpret_cast<void**>(0);
        }
        else
        {
                *reinterpret_cast<unsigned char*>(&ebx12 + 1) = 0;
                ebx12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx12) | eax48 << 8);
                goto addr_10001426_5;
        }
addr_1000144a_44:
        return eax49;
addr_100013a4_13:
        *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1060) = 0xff;
        eax47 = ebx12;
        if (!(reinterpret_cast<unsigned char>(ebx12) & 0x7f0000))
        {
addr_10001430_42:
                eax50 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax47) >> 8 & 0x7f);
                edi51 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(edi13) << 7);
                esi52 = reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(ecx) + reinterpret_cast<uint32_t>(eax50));
                *reinterpret_cast<unsigned char*>(&eax50) = *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(esi52) + reinterpret_cast<uint32_t>(edi51));
                v53 = eax50;
                al54 = fun_10001000(*reinterpret_cast<unsigned char*>(&v53));
                *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(esi52) + reinterpret_cast<uint32_t>(edi51)) = al54;
        }
        else
        {
                eax55 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax47) >> 8 & 0x7f);
                *reinterpret_cast<unsigned char*>((reinterpret_cast<uint32_t>(edi13) << 7) + reinterpret_cast<uint32_t>(eax55) + reinterpret_cast<unsigned char>(ecx)) = 0xff;
                ecx56 = reinterpret_cast<unsigned char>(ebx12) >> 16;
                *reinterpret_cast<unsigned char*>((reinterpret_cast<uint32_t>(edi13) + 16 << 7) + reinterpret_cast<uint32_t>(eax55) + reinterpret_cast<unsigned char>(ecx)) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx56) & 0x7f);
        }
addr_10001448_19:
        eax49 = ebx12;
        goto addr_1000144a_44;
addr_1000138c_15:
        eax57 = (reinterpret_cast<unsigned char>(ebx12) >> 8 & 0x7f) + static_cast<int32_t>(reinterpret_cast<int16_t>(cx21));
        if (*reinterpret_cast<unsigned char*>(&eax57) & 0x80)
                goto addr_10001321_3;
        *reinterpret_cast<unsigned char*>(&ebx12 + 1) = 0;
        ebx12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx12) | eax57 << 8);
        goto addr_100013a4_13;
addr_10001310_21:
        eax58 = (reinterpret_cast<unsigned char>(ebx12) >> 8 & 0x7f) + static_cast<int32_t>(reinterpret_cast<int16_t>(*reinterpret_cast<void***>(ecx + 0x129e)));
        if (*reinterpret_cast<unsigned char*>(&eax58) & 0x80)
                goto addr_10001321_3;
        *reinterpret_cast<unsigned char*>(&ebx12 + 1) = 0;
        ebx12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx12) | eax58 << 8);
        goto addr_10001448_19;
addr_100011ec_38:
        eax59 = reinterpret_cast<struct s7*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx));
        eax59->f1000 = 100;
        eax59->f1010 = 64;
        goto addr_10001448_19;
addr_100011e3_39:
        ecx43 = ecx44 - 1 - 1;
        if (!ecx43)
        {
addr_10001202_36:
                *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edi13) + reinterpret_cast<unsigned char>(ecx) + 0x1060) = 0xff;
                fun_100036a0(ecx43, (reinterpret_cast<uint32_t>(edi13) + 16 << 7) + reinterpret_cast<unsigned char>(ecx), 0, 0x80, edi60, esi61, ebp62, ebx63, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
                fun_100036a0(ecx43, (reinterpret_cast<uint32_t>(edi13) << 7) + reinterpret_cast<unsigned char>(ecx), 0, 0x80, (reinterpret_cast<uint32_t>(edi13) + 16 << 7) + reinterpret_cast<unsigned char>(ecx), 0, 0x80, edi60, esi61, ebp62, ebx63, __return_address(), a2, a3, a4, a5, a6, a7, a8);
                goto addr_10001448_19;
        }
        else
        {
                goto addr_10001448_19;
        }
}

struct s8
{
        signed char[4128] pad4128;
        void** f1020;
        signed char[79] pad4208;
        unsigned char f1070;
};

struct s9
{
        int16_t f0;
        signed char f1;
};

struct s10
{
        signed char[4128] pad4128;
        signed char f1020;
        signed char[79] pad4208;
        unsigned char f1070;
};

int32_t fun_10001451(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10)
{
        void** eax11;
        int1_t zf12;
        unsigned char cl13;
        uint32_t esi14;
        void* esi15;
        int16_t cx16;
        void* ecx17;
        int32_t ebx18;
        int32_t ebx19;
        void** al20;
        struct s8* edx21;
        uint32_t esi22;
        uint32_t edi23;
        signed char cx24;
        signed char* esi25;
        uint32_t ecx26;
        int32_t ebx27;
        int32_t ebx28;
        uint32_t esi29;
        struct s9* edx30;
        int16_t cx31;
        void** edi32;
        void** esi33;
        void** ebx34;
        uint32_t esi35;
        void* esi36;
        struct s10* edi37;
        int32_t ecx38;
        int1_t zf39;
        void* ecx40;
        int32_t eax41;
        int32_t eax42;

        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) >= reinterpret_cast<unsigned char>(2))
        {
                eax11 = *reinterpret_cast<void***>(a2);
                zf12 = reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11) == 0xf0);
                if (!zf12)
                        goto addr_10001659_3;
                if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax11 + 1)) < 0x7e)
                {
                        *reinterpret_cast<void***>(ecx + 0x1296) = *reinterpret_cast<void***>(eax11 + 1);
                }
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 1) == 0x7e))
                        goto addr_100014af_7;
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 2) == 0x7f))
                        goto addr_100014af_7;
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 3) == 9))
                        goto addr_100014af_7;
                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 4) == 1))
                        goto addr_1000149d_11;
        }
        else
        {
                goto addr_1000165f_13;
        }
addr_100014af_7:
        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 1) == 65) || (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 2) == 16) || (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 3) == 66) || !reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 4) == 18))))
        {
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 1) == 67))
                        goto addr_10001659_3;
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 3) == 76))
                        goto addr_100015f8_16;
                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 4) == 8))
                        goto addr_10001589_18;
        }
        else
        {
                cl13 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax11 + 6) & 15);
                if (cl13)
                {
                        if (cl13 < 10)
                        {
                                cl13 = reinterpret_cast<unsigned char>(cl13 - 1);
                        }
                }
                else
                {
                        cl13 = 9;
                }
                esi14 = (((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(eax11 + 5)) << 8) + *reinterpret_cast<unsigned char*>(eax11 + 6) << 8) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax11 + 7)) & 0xfff0ff) - 0x40007f;
                if (!esi14)
                        goto addr_100014a3_24; else
                        goto addr_1000150c_25;
        }
addr_100015f8_16:
        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 1) == 67) || (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 3) == 76) || (*reinterpret_cast<void***>(eax11 + 4) || (*reinterpret_cast<unsigned char*>(eax11 + 5) != 41 || *reinterpret_cast<unsigned char*>(eax11 + 6) != 8))))
        {
addr_10001659_3:
        }
        else
        {
                esi15 = reinterpret_cast<void*>(static_cast<uint32_t>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax11 + 7))));
                *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&cx16) + 1) = *reinterpret_cast<signed char*>(eax11 + 10);
                *reinterpret_cast<signed char*>(&cx16) = *reinterpret_cast<signed char*>(eax11 + 11);
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint32_t>(ecx + reinterpret_cast<uint32_t>(esi15) * 2) + 0x1030) = cx16;
                ecx17 = esi15;
                if (*reinterpret_cast<signed char*>(eax11 + 10) != 0x7f)
                {
                        ebx18 = ~(1 << *reinterpret_cast<unsigned char*>(&ecx17));
                        *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) & *reinterpret_cast<uint16_t*>(&ebx18));
                }
                else
                {
                        ebx19 = 1 << *reinterpret_cast<unsigned char*>(&ecx17);
                        *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) | *reinterpret_cast<uint16_t*>(&ebx19));
                }
                al20 = *reinterpret_cast<void***>(eax11 + 12);
                edx21 = reinterpret_cast<struct s8*>(reinterpret_cast<unsigned char>(ecx) + reinterpret_cast<uint32_t>(esi15));
                goto addr_1000164c_30;
        }
addr_1000165f_13:
        return 1;
addr_1000164c_30:
        edx21->f1020 = al20;
        edx21->f1070 = 0xff;
        goto addr_10001659_3;
addr_10001589_18:
        esi22 = *reinterpret_cast<unsigned char*>(eax11 + 6) - 1;
        if (!esi22)
        {
                edi23 = *reinterpret_cast<unsigned char*>(eax11 + 5);
                *reinterpret_cast<void***>(&cx24 + 1) = *reinterpret_cast<void***>(eax11 + 7);
                esi25 = reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(ecx + edi23 * 2) + 0x1030);
                cx24 = *esi25;
                *esi25 = cx24;
                ecx26 = edi23;
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax11 + 7) == 0x7f))
                {
                        ebx27 = ~(1 << *reinterpret_cast<unsigned char*>(&ecx26));
                        *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) & *reinterpret_cast<uint16_t*>(&ebx27));
                        goto addr_10001659_3;
                }
                else
                {
                        ebx28 = 1 << *reinterpret_cast<unsigned char*>(&ecx26);
                        *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) | *reinterpret_cast<uint16_t*>(&ebx28));
                        goto addr_10001659_3;
                }
        }
        else
        {
                esi29 = esi22 - 1;
                if (!esi29)
                {
                        edx30 = reinterpret_cast<struct s9*>(reinterpret_cast<uint32_t>(ecx + *reinterpret_cast<unsigned char*>(eax11 + 5) * 2) + 0x1030);
                        *reinterpret_cast<void***>(&cx31) = *reinterpret_cast<void***>(eax11 + 7);
                        *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&cx31) + 1) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edx30) + 1);
                        edx30->f0 = cx31;
                        goto addr_10001659_3;
                }
                else
                {
                        if (esi29 - 1)
                                goto addr_10001659_3;
                        al20 = *reinterpret_cast<void***>(eax11 + 7);
                        edx21 = reinterpret_cast<struct s8*>(reinterpret_cast<unsigned char>(ecx) + *reinterpret_cast<unsigned char*>(eax11 + 5));
                        goto addr_1000164c_30;
                }
        }
addr_100014a3_24:
        fun_1000109e(ecx, edi32, esi33, ebx34, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10);
        goto addr_10001659_3;
addr_1000150c_25:
        esi35 = esi14 - 0xf81;
        if (!esi35)
        {
                esi36 = reinterpret_cast<void*>(static_cast<uint32_t>(cl13));
                edi37 = reinterpret_cast<struct s10*>(reinterpret_cast<uint32_t>(esi36) + reinterpret_cast<unsigned char>(ecx));
                edi37->f1020 = *reinterpret_cast<signed char*>(eax11 + 9);
                ecx38 = 0;
                *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&ecx38) + 1) = *reinterpret_cast<void***>(eax11 + 8);
                *reinterpret_cast<int16_t*>(reinterpret_cast<uint32_t>(ecx + reinterpret_cast<uint32_t>(esi36) * 2) + 0x1030) = *reinterpret_cast<int16_t*>(&ecx38);
                edi37->f1070 = 0xff;
                goto addr_10001659_3;
        }
        else
        {
                if (!(esi35 - 21))
                {
                        zf39 = *reinterpret_cast<void***>(eax11 + 8) == 0;
                        ecx40 = reinterpret_cast<void*>(static_cast<uint32_t>(cl13));
                        if (zf39)
                        {
                                eax41 = ~(1 << *reinterpret_cast<unsigned char*>(&ecx40));
                                *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) & *reinterpret_cast<uint16_t*>(&eax41));
                        }
                        else
                        {
                                eax42 = 1 << *reinterpret_cast<unsigned char*>(&ecx40);
                                *reinterpret_cast<uint16_t*>(ecx + 0x1294) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(ecx + 0x1294) | *reinterpret_cast<uint16_t*>(&eax42));
                        }
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx40) + reinterpret_cast<unsigned char>(ecx) + 0x1070) = 0xff;
                        goto addr_10001659_3;
                }
        }
addr_1000149d_11:
        *reinterpret_cast<void***>(ecx + 0x1296) = *reinterpret_cast<void***>(eax11 + 1);
        goto addr_100014a3_24;
}

struct s11
{
        int32_t f0;
        signed char f1;
        signed char f2;
        signed char f3;
};

struct s12
{
        int32_t f0;
        signed char f1;
        signed char f2;
        signed char f3;
};

void** fun_10003b30(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10)
{
        void** esi11;
        void** edi12;
        uint32_t ecx13;
        uint32_t edx14;
        struct s11* esi15;
        struct s12* edi16;
        uint32_t ecx17;
        uint32_t edx18;
        void* eax19;

        esi11 = a3;
        edi12 = a2;
        if (reinterpret_cast<unsigned char>(edi12) <= reinterpret_cast<unsigned char>(esi11) || reinterpret_cast<unsigned char>(edi12) >= reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(a4) + reinterpret_cast<unsigned char>(esi11)))
        {
                if (reinterpret_cast<unsigned char>(edi12) & 3)
                {
                        if (reinterpret_cast<unsigned char>(a4) < reinterpret_cast<unsigned char>(4))
                        {
                                goto* reinterpret_cast<int32_t*>(reinterpret_cast<unsigned char>(a4 - 4) * 4 + 0x10003c88);
                        }
                        else
                        {
                                goto* reinterpret_cast<int32_t*>("<" + (reinterpret_cast<unsigned char>(edi12) & 3) * 4);
                        }
                }
                ecx13 = reinterpret_cast<unsigned char>(a4) >> 2;
                edx14 = reinterpret_cast<unsigned char>(a4) & 3;
                if (ecx13 >= 8)
                        goto addr_10003b63_7;
        }
        else
        {
                esi15 = reinterpret_cast<struct s11*>(reinterpret_cast<unsigned char>(a4) + reinterpret_cast<unsigned char>(esi11) + 0xfffffffc);
                edi16 = reinterpret_cast<struct s12*>(reinterpret_cast<unsigned char>(a4) + reinterpret_cast<unsigned char>(edi12) + 0xfffffffc);
                if (reinterpret_cast<uint32_t>(edi16) & 3)
                {
                        if (reinterpret_cast<unsigned char>(a4) >= reinterpret_cast<unsigned char>(4))
                        {
                                goto* reinterpret_cast<int32_t*>(">" + (reinterpret_cast<uint32_t>(edi16) & 3) * 4);
                        }
                        goto* reinterpret_cast<int32_t*>(" >" + reinterpret_cast<unsigned char>(a4) * 4);
                }
                else
                {
                        ecx17 = reinterpret_cast<unsigned char>(a4) >> 2;
                        edx18 = reinterpret_cast<unsigned char>(a4) & 3;
                        if (ecx17 < 8)
                        {
                                goto* reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(-ecx17) * 4 + 0x10003dc0);
                                goto* reinterpret_cast<int32_t*>(" >" + edx18 * 4);
                        }
                        else
                        {
                                while (ecx17)
                                {
                                        --ecx17;
                                        edi16->f0 = esi15->f0;
                                        edi16 = reinterpret_cast<struct s12*>(reinterpret_cast<uint32_t>(edi16) - 4);
                                        esi15 = reinterpret_cast<struct s11*>(reinterpret_cast<uint32_t>(esi15) - 4);
                                }
                                goto* reinterpret_cast<int32_t*>(" >" + edx18 * 4);
                        }
                }
        }
        switch (ecx13)
        {
addr_10003c6f_20:
                case 0:
                        switch (edx14)
                        {
                                case 0:
                                        return a2;
                                case 1:
                                        *reinterpret_cast<void***>(edi12) = *reinterpret_cast<void***>(esi11);
                                        return a2;
                                case 2:
                                        *reinterpret_cast<void***>(edi12) = *reinterpret_cast<void***>(esi11);
                                        *reinterpret_cast<void***>(edi12 + 1) = *reinterpret_cast<void***>(esi11 + 1);
                                        return a2;
                                case 3:
                                        *reinterpret_cast<void***>(edi12) = *reinterpret_cast<void***>(esi11);
                                        *reinterpret_cast<void***>(edi12 + 1) = *reinterpret_cast<void***>(esi11 + 1);
                                        *reinterpret_cast<void***>(edi12 + 2) = *reinterpret_cast<void***>(esi11 + 2);
                                        return a2;
                        }
addr_10003c5c_25:
                case 1:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 4) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 4);
                        eax19 = reinterpret_cast<void*>(ecx13 * 4);
                        esi11 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi11) + reinterpret_cast<uint32_t>(eax19));
                        edi12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi12) + reinterpret_cast<uint32_t>(eax19));
                        goto addr_10003c6f_20;
addr_10003c54_26:
                case 2:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 8) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 8);
                        goto addr_10003c5c_25;
addr_10003c4c_27:
                case 3:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 12) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 12);
                        goto addr_10003c54_26;
addr_10003c44_28:
                case 4:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 16) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 16);
                        goto addr_10003c4c_27;
addr_10003c3c_29:
                case 5:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 20) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 20);
                        goto addr_10003c44_28;
addr_10003c34_30:
                case 6:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 24) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 24);
                        goto addr_10003c3c_29;
                case 7:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi12 + ecx13 * 4) - 28) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi11 + ecx13 * 4) - 28);
                        goto addr_10003c34_30;
        }
addr_10003b63_7:
        while (ecx13)
        {
                --ecx13;
                *reinterpret_cast<void***>(edi12) = *reinterpret_cast<void***>(esi11);
                edi12 = edi12 + 4;
                esi11 = esi11 + 4;
        }
        goto* reinterpret_cast<int32_t*>(edx14 * 4 + 0x10003c78);
        return a2;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 3);
        return a2;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 3);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 2) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 2);
        return a2;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 3);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 2) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 2);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi16) + 1) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi15) + 1);
        return a2;
}

int32_t midiOutCacheDrumPatches = 0xb990;

void fun_100023b3(void** ecx, void** a2, void** a3)
{
        void* ebp4;
        void** v5;
        void** esi6;
        void** v7;
        void** edi8;
        void** edi9;
        void** ecx10;
        int32_t edx11;
        int32_t esi12;
        void** v13;
        void** v14;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v5 = esi6;
        v7 = edi8;
        edi9 = ecx;
        ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - (reinterpret_cast<int32_t>(ebp4) + 0xffffff00));
        edx11 = 0x80;
        do
        {
                --edx11;
        }
        while (edx11);
        esi12 = midiOutCacheDrumPatches;
        v13 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 0xffffff00);
        v14 = *reinterpret_cast<void***>(edi9 + 4);
        esi12(v14, a2, v13, 4, v7, v5);
        fun_10003b30(ecx10, reinterpret_cast<int32_t>(ebp4) + 0xffffff00, a3, 0x100, v14, a2, v13, 4, v7, v5);
        esi12();
        return;
}

int32_t MulDiv = 0xb870;

void** fun_10002da0(void** ecx, void** a2, void** a3, void** a4, void** a5);

void** fun_100026ad(void** ecx, void** a2, void** a3, void** a4);

void fun_10002fec(void** ecx)
{
        void** esi2;
        void** v3;
        void** v4;
        void** v5;
        void* eax6;
        void** eax7;
        void* edi8;
        void* eax9;
        void** eax10;
        void** ecx11;
        void** v12;
        void** ecx13;
        void** eax14;

        esi2 = ecx;
        if (!*reinterpret_cast<void***>(esi2 + 76) || !*reinterpret_cast<void***>(esi2 + 80))
        {
addr_10003085_2:
                return;
        }
        else
        {
                v3 = *reinterpret_cast<void***>(esi2 + 44);
                v4 = *reinterpret_cast<void***>(esi2 + 32);
                v5 = *reinterpret_cast<void***>(esi2 + 36);
                eax6 = reinterpret_cast<void*>(MulDiv(v5, v4, v3));
                eax7 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax6) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi2 + 28)));
                *reinterpret_cast<void***>(esi2 + 24) = eax7;
                if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi2 + 56)) > reinterpret_cast<unsigned char>(eax7))
                {
addr_1000305d_4:
                        edi8 = *reinterpret_cast<void**>(esi2 + 52);
                        eax9 = reinterpret_cast<void*>(timeGetTime(v5, v4, v3));
                        eax10 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax9) - reinterpret_cast<uint32_t>(edi8));
                        if (reinterpret_cast<unsigned char>(eax10) <= reinterpret_cast<unsigned char>(0x7d))
                        {
                                ecx11 = eax10;
                        }
                        else
                        {
                                ecx11 = *reinterpret_cast<void***>(esi2 + 84);
                        }
                }
                else
                {
                        do
                        {
                                if (reinterpret_cast<signed char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(esi2 + 0x264) + 68)) > reinterpret_cast<signed char>(0))
                                        goto addr_1000305d_4;
                                if (!*reinterpret_cast<void***>(esi2 + 76))
                                        goto addr_1000305d_4;
                                v12 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi2 + 76) + 16);
                                fun_10002da0(esi2, v12, v5, v4, v3);
                                ecx13 = *reinterpret_cast<void***>(esi2 + 76);
                                if (ecx13)
                                {
                                        eax14 = fun_100026ad(ecx13, v5, v4, v3);
                                        if (!eax14)
                                                goto addr_10003072_11;
                                        *reinterpret_cast<void***>(esi2 + 56) = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi2 + 76) + 12);
                                }
                        }
                        while (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi2 + 56)) <= reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi2 + 24)));
                        goto addr_1000305d_4;
                }
        }
        *reinterpret_cast<void***>(esi2 + 36) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi2 + 36)) + reinterpret_cast<unsigned char>(ecx11));
        *reinterpret_cast<void**>(esi2 + 52) = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(edi8) + reinterpret_cast<unsigned char>(eax10));
        goto addr_10003085_2;
addr_10003072_11:
        fun_100032fb(esi2, v5, v4, v3);
        goto addr_10003085_2;
}

int32_t fun_10002482(void** ecx, void** a2);

void** fun_10002465(void** ecx, void** a2, void** a3)
{
        *reinterpret_cast<void***>(ecx + 12) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 24) = a3;
        fun_10002482(ecx, __return_address());
        return ecx;
}

void** fun_100024a4(void** ecx);

int32_t fun_100024c2(void** ecx)
{
        int32_t eax2;
        void** ecx3;
        void** eax4;
        void** ecx5;
        void** edi6;
        uint32_t ebx7;
        void** edx8;
        void** cl9;
        void** eax10;
        void** eax11;
        void** eax12;
        void** eax13;

        if (*reinterpret_cast<void***>(ecx + 32))
        {
addr_100025c0_2:
                eax2 = 0;
        }
        else
        {
                ecx3 = *reinterpret_cast<void***>(ecx);
                *reinterpret_cast<void***>(ecx + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 4)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 20)));
                if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 4)) >= reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx3)))
                        goto addr_100024e1_4;
                eax4 = fun_100024a4(ecx);
                ecx5 = *reinterpret_cast<void***>(ecx + 4);
                *reinterpret_cast<void***>(ecx + 16) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 16)) + reinterpret_cast<unsigned char>(eax4));
                edi6 = *reinterpret_cast<void***>(ecx + 16);
                ebx7 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx5));
                edx8 = *reinterpret_cast<void***>(ecx5);
                *reinterpret_cast<void***>(ecx + 28) = edx8;
                if (ebx7 < 0xf0)
                        goto addr_1000258f_6; else
                        goto addr_10002510_7;
        }
addr_100025e3_8:
        return eax2;
addr_1000258f_6:
        if (ebx7 < 0x80)
        {
                cl9 = *reinterpret_cast<void***>(ecx + 8);
                if (reinterpret_cast<unsigned char>(cl9) >= 0x80)
                {
                        *reinterpret_cast<void***>(ecx + 28) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx8) << 8);
                        *reinterpret_cast<void***>(ecx + 28) = cl9;
                        eax10 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<int32_t>(cl9 - 0x80) >> 4) * 4 + 0x10013a88)) - 1);
                }
                else
                {
addr_100025b4_11:
                        *reinterpret_cast<void***>(ecx + 32) = reinterpret_cast<void**>(1);
                        *reinterpret_cast<void***>(ecx + 16) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi6) - reinterpret_cast<unsigned char>(eax4));
                        goto addr_100025c0_2;
                }
        }
        else
        {
                eax11 = *reinterpret_cast<void***>((ebx7 + 0xffffff80 >> 4) * 4 + 0x10013a88);
                *reinterpret_cast<void***>(ecx + 8) = *reinterpret_cast<void***>(&ebx7);
                *reinterpret_cast<void***>(ecx + 20) = eax11;
                goto addr_100025e0_13;
        }
addr_100025dd_14:
        *reinterpret_cast<void***>(ecx + 20) = eax10;
addr_100025e0_13:
        eax2 = 1;
        goto addr_100025e3_8;
addr_10002510_7:
        if (ebx7 == 0xf0 || ebx7 == 0xf7)
        {
                *reinterpret_cast<void***>(ecx + 4) = ecx5 + 1;
                eax12 = fun_100024a4(ecx);
                *reinterpret_cast<void***>(ecx + 20) = eax12;
                if (reinterpret_cast<unsigned char>(eax12) > reinterpret_cast<unsigned char>(0x40000))
                {
addr_100024e1_4:
                        *reinterpret_cast<void***>(ecx + 32) = reinterpret_cast<void**>(1);
                        goto addr_100025c0_2;
                }
                else
                {
                        if (ebx7 == 0xf7 && (reinterpret_cast<unsigned char>(eax12) < reinterpret_cast<unsigned char>(5) && (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(ecx + 4))) & 0xf0) == 0xf0))
                        {
                                *reinterpret_cast<void***>(ecx + 28) = *reinterpret_cast<void***>(*reinterpret_cast<void***>(ecx + 4));
                                goto addr_100025e0_13;
                        }
                }
        }
        else
        {
                if (ebx7 != 0xff)
                {
                        eax10 = *reinterpret_cast<void***>("rder" + ebx7 * 4);
                        goto addr_100025dd_14;
                }
                else
                {
                        if (*reinterpret_cast<void***>(ecx + 29) == 47)
                                goto addr_100025b4_11;
                        *reinterpret_cast<void***>(ecx + 4) = ecx5 + 2;
                        eax13 = fun_100024a4(ecx);
                        *reinterpret_cast<void***>(ecx + 20) = eax13;
                        if (reinterpret_cast<unsigned char>(eax13) <= reinterpret_cast<unsigned char>(0x40000))
                                goto addr_100025e0_13;
                }
        }
        goto addr_100024e1_4;
}

void** fun_100024a4(void** ecx)
{
        void** eax2;
        uint32_t ebx3;

        eax2 = reinterpret_cast<void**>(0);
        do
        {
                ebx3 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(ecx + 4)));
                *reinterpret_cast<void***>(ecx + 4) = *reinterpret_cast<void***>(ecx + 4) + 1;
                eax2 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax2) << 7 | ebx3 & 0x7f);
        }
        while (*reinterpret_cast<unsigned char*>(&ebx3) & 0x80);
        return eax2;
}

void** fun_100026ad(void** ecx, void** a2, void** a3, void** a4)
{
        void** esi5;
        void** edi6;
        void** ecx7;
        void** ebx8;
        void** eax9;
        void** edx10;
        void** ecx11;

        esi5 = ecx;
        edi6 = reinterpret_cast<void**>(0);
        ecx7 = *reinterpret_cast<void***>(esi5 + 16);
        ebx8 = *reinterpret_cast<void***>(esi5 + 4);
        if (ecx7)
        {
                fun_100024c2(ecx7);
        }
        eax9 = *reinterpret_cast<void***>(esi5);
        edx10 = reinterpret_cast<void**>(0x7fffffff);
        while (eax9)
        {
                if (!*reinterpret_cast<void***>(eax9 + 32))
                {
                        ecx11 = *reinterpret_cast<void***>(eax9 + 16);
                        if (reinterpret_cast<signed char>(ecx11) < reinterpret_cast<signed char>(edx10))
                        {
                                *reinterpret_cast<void***>(esi5 + 12) = ecx11;
                                edx10 = ecx11;
                                *reinterpret_cast<void***>(esi5 + 16) = eax9;
                                *reinterpret_cast<void***>(esi5 + 8) = edi6;
                        }
                }
                else
                {
                        --ebx8;
                }
                eax9 = *reinterpret_cast<void***>(eax9 + 12);
                ++edi6;
        }
        return ebx8;
}

void fun_10002694(void** ecx, void** a2, void** a3)
{
        void** v4;
        void** eax5;
        void** v6;
        void** esi7;
        void** esi8;

        v4 = reinterpret_cast<void**>(__return_address());
        eax5 = *reinterpret_cast<void***>(ecx);
        if (eax5)
        {
                v6 = esi7;
                do
                {
                        esi8 = *reinterpret_cast<void***>(eax5 + 12);
                        fun_100036f8(ecx, eax5, v6, v4, a2, a3);
                        ecx = eax5;
                        eax5 = esi8;
                }
                while (esi8);
        }
        return;
}

void** fun_100036a0(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18, void** a19)
{
        void** edx20;
        void** eax21;
        void** edi22;
        uint32_t ecx23;
        void*** eax24;
        void** ecx25;
        uint32_t ecx26;

        edx20 = a4;
        if (!edx20)
        {
                return a2;
        }
        eax21 = reinterpret_cast<void**>(0);
        eax21 = a3;
        edi22 = a2;
        if (reinterpret_cast<unsigned char>(edx20) < reinterpret_cast<unsigned char>(4))
        {
                do
                {
addr_100036e7_4:
                        *reinterpret_cast<void***>(edi22) = eax21;
                        ++edi22;
                        --edx20;
                }
                while (edx20);
        }
        else
        {
                ecx23 = reinterpret_cast<uint32_t>(-reinterpret_cast<unsigned char>(a2)) & 3;
                if (ecx23)
                {
                        edx20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx20) - ecx23);
                        do
                        {
                                *reinterpret_cast<void***>(edi22) = eax21;
                                ++edi22;
                                --ecx23;
                        }
                        while (ecx23);
                }
                eax24 = reinterpret_cast<void***>((reinterpret_cast<unsigned char>(eax21) << 8) + reinterpret_cast<unsigned char>(eax21));
                eax21 = reinterpret_cast<void**>((reinterpret_cast<uint32_t>(eax24) << 16) + reinterpret_cast<uint32_t>(eax24));
                ecx25 = edx20;
                edx20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx20) & 3);
                ecx26 = reinterpret_cast<unsigned char>(ecx25) >> 2;
                if (!ecx26)
                        goto addr_100036e7_4; else
                        goto addr_100036e1_9;
        }
addr_100036ed_10:
        return a2;
addr_100036e1_9:
        while (ecx26)
        {
                --ecx26;
                *reinterpret_cast<void***>(edi22) = eax21;
                edi22 = edi22 + 4;
        }
        if (!edx20)
                goto addr_100036ed_10; else
                goto addr_100036e7_4;
}

void** fun_100027c8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12);

void** fun_10002833(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** eax9;
        uint32_t ecx10;
        uint32_t ecx11;
        uint32_t ecx12;
        uint32_t ecx13;
        uint32_t ecx14;
        uint32_t ecx15;
        void** edi16;
        void** esi17;
        uint32_t ecx18;
        void** ecx19;
        void** v20;
        uint32_t ecx21;
        uint32_t ecx22;
        int32_t edx23;
        uint32_t ecx24;

        eax9 = reinterpret_cast<void**>(static_cast<uint32_t>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 28))));
        ecx10 = (reinterpret_cast<unsigned char>(eax9) & 0xf0) - 0xb0;
        if (!ecx10)
        {
                ecx11 = reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(a2 + 29) - 1);
                if (!ecx11)
                {
                        eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx) + 48) = *reinterpret_cast<unsigned char*>(a2 + 30);
                }
                else
                {
                        ecx12 = ecx11 - 6;
                        if (!ecx12)
                        {
                                eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx) + 64) = *reinterpret_cast<unsigned char*>(a2 + 30);
                        }
                        else
                        {
                                ecx13 = ecx12 - 3;
                                if (!ecx13)
                                {
                                        eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                        *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx) + 80) = *reinterpret_cast<unsigned char*>(a2 + 30);
                                }
                                else
                                {
                                        ecx14 = ecx13 - 1;
                                        if (!ecx14)
                                        {
                                                eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                                *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx) + 96) = *reinterpret_cast<unsigned char*>(a2 + 30);
                                        }
                                        else
                                        {
                                                ecx15 = ecx14 - 53;
                                                if (!ecx15)
                                                {
                                                        eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                                        *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx) + 0x70) = *reinterpret_cast<unsigned char*>(a2 + 30);
                                                }
                                                else
                                                {
                                                        if (!(ecx15 - 57))
                                                        {
                                                                eax9 = fun_100027c8(ecx, 1, edi16, esi17, __return_address(), a2, a3, a4, a5, a6, a7, a8);
                                                                goto addr_10002889_14;
                                                        }
                                                }
                                        }
                                }
                        }
                }
        }
        else
        {
                ecx18 = ecx10 - 16;
                if (!ecx18)
                {
addr_10002889_14:
                        ecx19 = *reinterpret_cast<void***>(ecx + 0x80);
                        if (ecx19)
                        {
                                v20 = *reinterpret_cast<void***>(a2 + 28);
                                eax9 = fun_10002251(ecx19, v20, edi16, esi17, __return_address(), a2, a3);
                        }
                }
                else
                {
                        ecx21 = ecx18 - 16;
                        if (!ecx21)
                        {
                                eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                *reinterpret_cast<void***>(reinterpret_cast<unsigned char>(eax9) + reinterpret_cast<unsigned char>(ecx)) = *reinterpret_cast<void***>(a2 + 29);
                        }
                        else
                        {
                                ecx22 = ecx21 - 16;
                                if (!ecx22)
                                {
                                        *reinterpret_cast<uint16_t*>(&ecx22) = *reinterpret_cast<unsigned char*>(a2 + 30);
                                        *reinterpret_cast<uint16_t*>(&edx23) = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 29));
                                        ecx24 = (ecx22 << 8) + edx23;
                                        eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax9) & 15);
                                        *reinterpret_cast<int16_t*>(reinterpret_cast<uint32_t>(ecx + reinterpret_cast<unsigned char>(eax9) * 2) + 16) = *reinterpret_cast<int16_t*>(&ecx24);
                                }
                        }
                }
        }
        return eax9;
}

void** fun_100027c8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        void** v13;
        void** edi14;
        void** esi15;
        void** ebx16;
        void** v17;
        void** v18;
        void** v19;
        void** eax20;

        if (!a2)
        {
                v13 = ecx + 64;
                fun_100036a0(ecx, v13, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
                fun_100036a0(ecx, ecx + 80, 0xff, 16, v13, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9);
        }
        fun_100036a0(ecx, ecx, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
        v17 = ecx + 16;
        fun_100036a0(ecx, v17, 0xff, 32, ecx, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9);
        v18 = ecx + 48;
        fun_100036a0(ecx, v18, 0xff, 16, v17, 0xff, 32, ecx, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3, a4, a5, a6);
        v19 = ecx + 96;
        fun_100036a0(ecx, v19, 0xff, 16, v18, 0xff, 16, v17, 0xff, 32, ecx, 0xff, 16, edi14, esi15, ebx16, __return_address(), a2, a3);
        eax20 = fun_100036a0(ecx, ecx + 0x70, 0xff, 16, v19, 0xff, 16, v18, 0xff, 16, v17, 0xff, 32, ecx, 0xff, 16, edi14, esi15, ebx16);
        return eax20;
}

int32_t fun_10002bab(void** ecx, uint16_t** a2, uint32_t* a3);

void** fun_100026f5(void** ecx);

uint32_t fun_10002700(void** ecx, void*** a2, void*** a3);

struct s13
{
        signed char[1] pad1;
        void** f1;
};

void** fun_10002c64(void** ecx, void** a2, void** a3)
{
        void* ebp4;
        void** v5;
        void** ebx6;
        void** v7;
        void** esi8;
        void** v9;
        void** edi10;
        void** esi11;
        void** eax12;
        void** v13;
        int32_t eax14;
        int1_t below_or_equal15;
        void*** edi16;
        void** v17;
        void** v18;
        void** eax19;
        void** ebx20;
        void** eax21;
        uint32_t eax22;
        uint32_t eax23;
        struct s13* ecx24;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v5 = ebx6;
        v7 = esi8;
        v9 = edi10;
        esi11 = ecx;
        if (!a2 || !a3)
        {
                eax12 = reinterpret_cast<void**>(0);
        }
        else
        {
                v13 = a2;
                eax14 = fun_10002bab(ecx, reinterpret_cast<int32_t>(ebp4) - 4, reinterpret_cast<int32_t>(ebp4) + 12);
                if (eax14)
                {
                        below_or_equal15 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi11 + 12)) <= reinterpret_cast<unsigned char>(0);
                        edi16 = reinterpret_cast<void***>(esi11 + 16);
                        v17 = reinterpret_cast<void**>(0);
                        if (below_or_equal15)
                        {
addr_10002ce4_5:
                                v18 = reinterpret_cast<void**>(3);
                                goto addr_10002ce6_6;
                        }
                        else
                        {
                                do
                                {
                                        eax19 = fun_10003703(ecx, 12, v9);
                                        if (!eax19)
                                        {
                                                ebx20 = reinterpret_cast<void**>(0);
                                        }
                                        else
                                        {
                                                eax21 = fun_100026f5(eax19);
                                                ebx20 = eax21;
                                        }
                                        ecx = ebx20;
                                        *edi16 = ebx20;
                                        eax22 = fun_10002700(ecx, reinterpret_cast<int32_t>(ebp4) - 4, reinterpret_cast<int32_t>(ebp4) + 12);
                                        eax23 = eax22 - 1;
                                        if (!eax23)
                                                goto addr_10002cf4_11;
                                        if (!(eax23 - 1))
                                                goto addr_10002ce9_13;
                                        ++v17;
                                        edi16 = reinterpret_cast<void***>(ebx20 + 8);
                                }
                                while (reinterpret_cast<unsigned char>(v17) < reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi11 + 12)));
                                goto addr_10002ce4_5;
                        }
                }
                else
                {
                        v18 = reinterpret_cast<void**>(1);
                        goto addr_10002ce6_6;
                }
        }
addr_10002d1d_16:
        return eax12;
addr_10002ce6_6:
        eax12 = v18;
        goto addr_10002d1d_16;
addr_10002cf4_11:
        if (ebx20)
        {
                fun_100027a4(ebx20, v9, v7, v5, v13);
                fun_100036f8(ebx20, ebx20, v9, v7, v5, v13);
        }
        *edi16 = reinterpret_cast<void**>(0);
        ecx24 = reinterpret_cast<struct s13*>(0);
        *reinterpret_cast<void***>(esi11 + 12) = v17;
        *reinterpret_cast<unsigned char*>(&ecx24) = reinterpret_cast<uint1_t>(!!v17);
        eax12 = reinterpret_cast<void**>(&ecx24->f1);
        goto addr_10002d1d_16;
addr_10002ce9_13:
        v18 = reinterpret_cast<void**>(2);
        *reinterpret_cast<void***>(esi11 + 12) = v17 + 1;
        goto addr_10002ce6_6;
}

void** fun_1000325b(void** ecx);

void** fun_10002efa(void** ecx, void** a2);

void** fun_10003457(void** ecx);

void fun_10003088(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        void** v13;
        void** ebx14;
        void** v15;
        void** esi16;
        void** v17;
        void** edi18;
        void** esi19;
        void** v20;
        void** eax21;
        void** v22;
        void** ecx23;
        void** eax24;
        int1_t less25;
        void** eax26;

        v13 = ebx14;
        v15 = esi16;
        v17 = edi18;
        esi19 = ecx;
        fun_10002b65(ecx);
        v20 = esi19 + 100;
        fun_100036a0(ecx, v20, 0, 0x100, v17, v15, v13, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
        fun_100036a0(ecx, esi19 + 0x164, 0, 0x100, v20, 0, 0x100, v17, v15, v13, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9);
        eax21 = fun_1000325b(esi19);
        *reinterpret_cast<void***>(esi19 + 76) = eax21;
        if (*reinterpret_cast<void***>(eax21 + 16))
        {
                do
                {
                        v22 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi19 + 76) + 16);
                        fun_10002efa(esi19, v22);
                        ecx23 = *reinterpret_cast<void***>(esi19 + 76);
                        eax24 = fun_100026ad(ecx23, v17, v15, v13);
                }
                while (eax24);
        }
        less25 = reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi19 + 92)) < reinterpret_cast<signed char>(0);
        *reinterpret_cast<void***>(esi19 + 24) = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi19 + 76) + 12);
        if (less25)
        {
                *reinterpret_cast<void***>(esi19 + 92) = reinterpret_cast<void**>(0);
        }
        eax26 = fun_10003457(esi19);
        *reinterpret_cast<void***>(esi19 + 60) = eax26;
        return;
}

void fun_10002b65(void** ecx)
{
        void** edi2;
        void** esi3;
        void** ebx4;
        void** eax5;
        void** edi6;

        fun_100032fb(ecx, edi2, esi3, ebx4);
        eax5 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 20)) << 1);
        *reinterpret_cast<void***>(ecx + 64) = reinterpret_cast<void**>(0x7a120);
        *reinterpret_cast<void***>(ecx + 24) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 36) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 40) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 32) = eax5;
        *reinterpret_cast<void***>(ecx + 56) = reinterpret_cast<void**>(0);
        edi6 = *reinterpret_cast<void***>(ecx + 76);
        *reinterpret_cast<void***>(ecx + 28) = reinterpret_cast<void**>(0);
        if (edi6)
        {
                fun_10002694(edi6, edi2, esi3);
                fun_100036f8(edi6, edi6, edi2, esi3, ebx4, __return_address());
        }
        *reinterpret_cast<void***>(ecx + 76) = reinterpret_cast<void**>(0);
        return;
}

void fun_100027a4(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** v6;

        v6 = *reinterpret_cast<void***>(ecx + 4);
        fun_100036f8(ecx, v6, __return_address(), a2, a3, a4);
        return;
}

int32_t midiOutUnprepareHeader = 0xb914;

void fun_10003671(struct s5* ecx, void** a2)
{
        struct s5* edi3;
        void** esi4;
        void** v5;

        edi3 = ecx;
        if (edi3->f1c)
        {
                esi4 = edi3->f10;
                while (esi4)
                {
                        v5 = *reinterpret_cast<void***>(a2 + 4);
                        midiOutUnprepareHeader(v5, esi4, 64);
                        esi4 = *reinterpret_cast<void***>(esi4 + 72);
                }
                edi3->f1c = reinterpret_cast<void**>(0);
        }
        return;
}

int32_t GlobalUnlock = 0xb8a4;

int32_t GlobalFree = 0xb896;

void fun_10003502(void** ecx, void** a2)
{
        void** v3;
        void** v4;
        void** edi5;
        void** edi6;
        void** eax7;
        void** v8;
        void** esi9;
        void** esi10;
        void** v11;

        v3 = reinterpret_cast<void**>(__return_address());
        v4 = edi5;
        edi6 = ecx;
        eax7 = *reinterpret_cast<void***>(edi6 + 16);
        if (eax7)
        {
                v8 = esi9;
                do
                {
                        esi10 = *reinterpret_cast<void***>(eax7 + 72);
                        fun_100036f8(ecx, eax7, v8, v4, v3, a2);
                        ecx = eax7;
                        eax7 = esi10;
                }
                while (esi10);
        }
        v11 = *reinterpret_cast<void***>(edi6);
        GlobalUnlock(ecx);
        GlobalFree(ecx);
        goto v11;
}

void fun_10001c0c(void** ecx, void** a2)
{
        void** v3;
        void** v4;
        void** esi5;
        void** esi6;
        void** v7;
        void** edi8;
        void** v9;
        void** edi10;

        v3 = reinterpret_cast<void**>(__return_address());
        v4 = esi5;
        esi6 = *reinterpret_cast<void***>(ecx);
        if (esi6)
        {
                v7 = edi8;
                do
                {
                        v9 = *reinterpret_cast<void***>(esi6 + 8);
                        edi10 = *reinterpret_cast<void***>(esi6 + 12);
                        fun_100036f8(ecx, v9, v7, v4, v3, a2);
                        fun_100036f8(ecx, esi6, v9, v7, v4, v3);
                        esi6 = edi10;
                        ecx = v9;
                }
                while (edi10);
        }
        return;
}

int32_t fun_10002bab(void** ecx, uint16_t** a2, uint32_t* a3)
{
        int32_t eax4;
        uint16_t* edx5;
        uint16_t edi6;
        uint16_t* edi7;
        uint16_t* edx8;
        uint32_t esi9;
        uint16_t* edx10;
        uint32_t ebx11;
        uint32_t esi12;
        uint32_t edx13;
        void** edi14;
        uint16_t* edx15;
        uint32_t ebx16;
        uint32_t edx17;
        void** edi18;

        if (reinterpret_cast<int32_t>(*a3) < reinterpret_cast<int32_t>(16))
        {
addr_10002c2b_2:
                eax4 = 0;
        }
        else
        {
                edx5 = *a2;
                edi6 = *edx5;
                if (edi6 == 0x46464952)
                {
                        *a2 = edx5 + 10;
                        *a3 = *a3 + 0xffffffec;
                        edx5 = *a2;
                        edi6 = *edx5;
                }
                if (edi6 != 0x6468544d)
                        goto addr_10002c2b_2;
                edi7 = edx5 + 2;
                *a2 = edi7;
                edx8 = edi7 + 2;
                esi9 = (*edi7 & 0xff0000 | *edi7 >> 16) >> 8 | (*edi7 & 0xff00 | *edi7 << 16) << 8;
                *a2 = edx8;
                if (esi9 < 6)
                        goto addr_10002c2b_2;
                edx10 = edx8 + 1;
                ebx11 = 0;
                *a2 = edx10;
                esi12 = esi9 - 6;
                edx13 = *edx10;
                *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&ebx11) + 1) = *reinterpret_cast<signed char*>(&edx13);
                edi14 = reinterpret_cast<void**>(ebx11 | edx13 >> 8);
                *reinterpret_cast<void***>(ecx + 12) = edi14;
                if (edi14)
                        goto addr_10002c2f_8; else
                        goto addr_10002c2b_2;
        }
addr_10002c5e_9:
        return eax4;
addr_10002c2f_8:
        *a2 = *a2 + 1;
        edx15 = *a2;
        ebx16 = 0;
        edx17 = *edx15;
        *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&ebx16) + 1) = *reinterpret_cast<signed char*>(&edx17);
        edi18 = reinterpret_cast<void**>(ebx16 | edx17 >> 8);
        *reinterpret_cast<void***>(ecx + 20) = edi18;
        *reinterpret_cast<void***>(ecx + 32) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi18) + reinterpret_cast<unsigned char>(edi18));
        *a2 = reinterpret_cast<uint16_t*>(reinterpret_cast<uint32_t>(*a2) + (esi12 + 2));
        *a3 = *a3 + (0xf2 - esi12);
        eax4 = 1;
        goto addr_10002c5e_9;
}

void** fun_100026f5(void** ecx)
{
        *reinterpret_cast<void***>(ecx + 8) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 4) = reinterpret_cast<void**>(0);
        return ecx;
}

void** fun_10002612(void** ecx, void* a2)
{
        return reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 4)) + reinterpret_cast<uint32_t>(a2);
}

void** fun_10003607(struct s5* ecx, void** a2, void** a3)
{
        void** v4;
        void** edx5;
        void** eax6;
        int1_t zf7;
        void** eax8;

        v4 = reinterpret_cast<void**>(__return_address());
        edx5 = a3;
        if (reinterpret_cast<unsigned char>(edx5) < reinterpret_cast<unsigned char>(ecx->f18) && ecx->f1c)
        {
                eax6 = ecx->f14;
                zf7 = *reinterpret_cast<void***>(eax6 + 68) == edx5;
                if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax6 + 68)) > reinterpret_cast<unsigned char>(edx5))
                {
                        eax6 = ecx->f10;
                        zf7 = *reinterpret_cast<void***>(eax6 + 68) == edx5;
                }
                if (!zf7)
                {
                        do
                        {
                                eax6 = *reinterpret_cast<void***>(eax6 + 72);
                        }
                        while (*reinterpret_cast<void***>(eax6 + 68) != edx5);
                }
                eax8 = fun_100022d1(a2, eax6, 64, v4, a2, a3);
        }
        return eax8;
}

void** fun_10002905(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        void** v8;
        void** v9;
        void** esi10;
        void** v11;
        void** edi12;
        void** esi13;
        void** edi14;
        void** v15;
        void** ebx16;
        void** v17;
        void** ebp18;
        void** ecx19;
        void** ecx20;
        void** v21;
        void** edi22;
        void** ecx23;
        void** ecx24;
        void** v25;
        void** edi26;
        void** ecx27;
        void** ecx28;
        void** v29;
        void** edi30;
        void** ecx31;
        void** ecx32;
        void** v33;
        void** edi34;
        void** ecx35;
        void** ecx36;
        void** v37;
        void** edi38;
        void** ecx39;
        void** ecx40;
        void** v41;
        void** ebx42;
        void*** edi43;
        void** ecx44;
        void** ecx45;
        void** v46;
        void** eax47;

        v8 = reinterpret_cast<void**>(__return_address());
        v9 = esi10;
        v11 = edi12;
        esi13 = ecx;
        edi14 = reinterpret_cast<void**>(0);
        if (*reinterpret_cast<void***>(esi13 + 0x80))
        {
                v15 = ebx16;
                v17 = ebp18;
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi14) + 48) < 0xff)
                        {
                                ecx19 = edi14;
                                *reinterpret_cast<uint16_t*>(&ecx19) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx19) | 0x1b0);
                                ecx20 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v21 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi14) + 48)) << 16) + reinterpret_cast<unsigned char>(ecx19));
                                fun_10002251(ecx20, v21, v17, v15, v11, v9, v8);
                        }
                        ++edi14;
                }
                while (reinterpret_cast<signed char>(edi14) < reinterpret_cast<signed char>(16));
                edi22 = reinterpret_cast<void**>(0);
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi22) + 64) < 0xff)
                        {
                                ecx23 = edi22;
                                *reinterpret_cast<uint16_t*>(&ecx23) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx23) | 0x7b0);
                                ecx24 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v25 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi22) + 64)) << 16) + reinterpret_cast<unsigned char>(ecx23));
                                fun_10002251(ecx24, v25, v17, v15, v11, v9, v8);
                        }
                        ++edi22;
                }
                while (reinterpret_cast<signed char>(edi22) < reinterpret_cast<signed char>(16));
                edi26 = reinterpret_cast<void**>(0);
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi26) + 80) < 0xff)
                        {
                                ecx27 = edi26;
                                *reinterpret_cast<uint16_t*>(&ecx27) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx27) | 0xab0);
                                ecx28 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v29 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi26) + 80)) << 16) + reinterpret_cast<unsigned char>(ecx27));
                                fun_10002251(ecx28, v29, v17, v15, v11, v9, v8);
                        }
                        ++edi26;
                }
                while (reinterpret_cast<signed char>(edi26) < reinterpret_cast<signed char>(16));
                edi30 = reinterpret_cast<void**>(0);
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi30) + 96) < 0xff)
                        {
                                ecx31 = edi30;
                                *reinterpret_cast<uint16_t*>(&ecx31) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx31) | 0xbb0);
                                ecx32 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v33 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi30) + 96)) << 16) + reinterpret_cast<unsigned char>(ecx31));
                                fun_10002251(ecx32, v33, v17, v15, v11, v9, v8);
                        }
                        ++edi30;
                }
                while (reinterpret_cast<signed char>(edi30) < reinterpret_cast<signed char>(16));
                edi34 = reinterpret_cast<void**>(0);
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi34) + 0x70) < 0xff)
                        {
                                ecx35 = edi34;
                                *reinterpret_cast<uint16_t*>(&ecx35) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx35) | 0x40b0);
                                ecx36 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v37 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<unsigned char>(edi34) + 0x70)) << 16) + reinterpret_cast<unsigned char>(ecx35));
                                fun_10002251(ecx36, v37, v17, v15, v11, v9, v8);
                        }
                        ++edi34;
                }
                while (reinterpret_cast<signed char>(edi34) < reinterpret_cast<signed char>(16));
                edi38 = reinterpret_cast<void**>(0);
                do
                {
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(edi38) + reinterpret_cast<unsigned char>(esi13)) < 0xff)
                        {
                                ecx39 = edi38;
                                *reinterpret_cast<unsigned char*>(&ecx39) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx39) | 0xd0);
                                ecx40 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v41 = reinterpret_cast<void**>((static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char>(edi38) + reinterpret_cast<unsigned char>(esi13))) << 8) + reinterpret_cast<unsigned char>(ecx39));
                                fun_10002251(ecx40, v41, v17, v15, v11, v9, v8);
                        }
                        ++edi38;
                }
                while (reinterpret_cast<signed char>(edi38) < reinterpret_cast<signed char>(16));
                ebx42 = reinterpret_cast<void**>(0);
                edi43 = reinterpret_cast<void***>(esi13 + 16);
                do
                {
                        if (reinterpret_cast<unsigned char>(*edi43) < reinterpret_cast<unsigned char>(0xffff))
                        {
                                ecx44 = ebx42;
                                *reinterpret_cast<unsigned char*>(&ecx44) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx44) | 0xe0);
                                ecx45 = *reinterpret_cast<void***>(esi13 + 0x80);
                                v46 = reinterpret_cast<void**>((static_cast<uint32_t>(reinterpret_cast<uint16_t>(*edi43)) << 8) + reinterpret_cast<unsigned char>(ecx44));
                                fun_10002251(ecx45, v46, v17, v15, v11, v9, v8);
                        }
                        ++ebx42;
                        edi43 = edi43 + 1 + 1;
                }
                while (reinterpret_cast<signed char>(ebx42) < reinterpret_cast<signed char>(16));
                eax47 = fun_100027c8(esi13, 0, v17, v15, v11, v9, v8, a2, a3, a4, a5, a6);
        }
        return eax47;
}

void** fun_10002d24(void** ecx, void** a2)
{
        void** ebx3;
        void** edi4;
        void** esi5;
        void** ebp6;
        uint32_t ecx7;
        void** v8;
        int32_t ebx9;
        void* v10;
        void* eax11;
        void** eax12;
        void** eax13;

        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(a2 + 29) == 81) && reinterpret_cast<int1_t>(*reinterpret_cast<void***>(a2 + 20) == 3))
        {
                fun_100025e8(a2, reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 + 8, ebx3, edi4, esi5, ebp6);
                ecx7 = 0;
                *reinterpret_cast<signed char*>(&ecx7) = *reinterpret_cast<signed char*>(&a2 + 2);
                v8 = *reinterpret_cast<void***>(ecx + 32);
                ebx9 = MulDiv;
                *reinterpret_cast<void***>(ecx + 64) = reinterpret_cast<void**>(ecx7 | (reinterpret_cast<unsigned char>(a2) & 0xff) << 16 | reinterpret_cast<unsigned char>(a2) & 0xff00);
                v10 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 16)) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 28)));
                eax11 = reinterpret_cast<void*>(ebx9(0x3e8, v10, v8, ebx3));
                *reinterpret_cast<void***>(ecx + 40) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 40)) + reinterpret_cast<uint32_t>(eax11));
                eax12 = *reinterpret_cast<void***>(a2 + 16);
                *reinterpret_cast<void***>(ecx + 28) = eax12;
                eax13 = reinterpret_cast<void**>(ebx9());
                *reinterpret_cast<void***>(ecx + 36) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(ecx + 32) = eax13;
        }
        return eax13;
}

int32_t GlobalReAlloc = 0xb8b4;

int32_t GlobalLock = 0xb87a;

void** fun_10003530(struct s5* ecx, void** a2)
{
        void** v3;
        void** ebx4;
        void** v5;
        void** ebp6;
        void** v7;
        void** esi8;
        struct s5* esi9;
        void** ebx10;
        void** eax11;
        void** eax12;
        void** ecx13;
        int32_t v14;
        void** v15;
        int32_t v16;
        int32_t v17;
        void* eax18;
        int1_t zf19;
        void** v20;
        void** edi21;
        void** eax22;
        void** eax23;
        void** eax24;
        void** eax25;

        v3 = ebx4;
        v5 = ebp6;
        v7 = esi8;
        esi9 = ecx;
        ebx10 = *reinterpret_cast<void***>(a2 + 20) + 1;
        if (reinterpret_cast<unsigned char>(esi9->f18) >= reinterpret_cast<unsigned char>(0xfffa) || esi9->f1c)
        {
                eax11 = reinterpret_cast<void**>(0xffff);
        }
        else
        {
                while (eax12 = esi9->f8, ecx13 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx10) + reinterpret_cast<unsigned char>(esi9->fc)), reinterpret_cast<unsigned char>(ecx13) > reinterpret_cast<unsigned char>(eax12))
                {
                        v14 = esi9->f0;
                        esi9->f8 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax12) + reinterpret_cast<unsigned char>(eax12));
                        GlobalUnlock(v14);
                        v15 = esi9->f8;
                        v16 = esi9->f0;
                        GlobalReAlloc(v16, v15, 0, v14);
                        v17 = esi9->f0;
                        eax18 = reinterpret_cast<void*>(GlobalLock(v17, v16, v15, 0, v14));
                        esi9->f4 = eax18;
                }
                zf19 = esi9->f10 == 0;
                v20 = edi21;
                if (zf19)
                        goto addr_100035b0_6; else
                        goto addr_1000358d_7;
        }
addr_10003601_8:
        return eax11;
addr_100035b0_6:
        eax22 = fun_10003703(ecx13, 76, v20);
        esi9->f10 = eax22;
        esi9->f14 = eax22;
addr_100035be_9:
        *reinterpret_cast<void***>(eax22 + 72) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(eax22 + 64) = esi9->fc;
        *reinterpret_cast<void***>(eax22 + 68) = esi9->f18;
        eax23 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esi9->f4) + reinterpret_cast<unsigned char>(esi9->fc));
        esi9->f18 = esi9->f18 + 1;
        fun_100025e8(a2, eax23, v20, v7, v5, v3);
        eax24 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esi9->f4) + reinterpret_cast<unsigned char>(esi9->fc));
        *reinterpret_cast<void***>(eax22 + 4) = ebx10;
        *reinterpret_cast<void***>(eax22 + 8) = ebx10;
        *reinterpret_cast<void***>(eax22 + 16) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(eax22) = eax24;
        esi9->fc = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi9->fc) + reinterpret_cast<unsigned char>(ebx10));
        eax11 = *reinterpret_cast<void***>(eax22 + 68);
        goto addr_10003601_8;
addr_1000358d_7:
        eax25 = esi9->f14;
        while (*reinterpret_cast<void***>(eax25 + 72))
        {
                eax25 = *reinterpret_cast<void***>(esi9->f14 + 72);
                esi9->f14 = eax25;
        }
        eax22 = fun_10003703(ecx13, 76, v20);
        *reinterpret_cast<void***>(esi9->f14 + 72) = eax22;
        goto addr_100035be_9;
}

void** fun_10002da0(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** eax6;
        void** eax7;
        uint32_t esi8;
        void** eax9;
        void** v10;
        void** v11;
        void** v12;
        void** ecx13;
        void** edi14;
        void** ebx15;

        eax6 = reinterpret_cast<void**>(static_cast<uint32_t>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 28))));
        if (reinterpret_cast<unsigned char>(eax6) >= reinterpret_cast<unsigned char>(0x80))
        {
                eax6 = eax6 - 0xf0;
                if (!eax6 || (eax6 = eax6 - 7, eax6 == 0))
                {
                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 20)) >= reinterpret_cast<unsigned char>(2))
                        {
                                eax7 = fun_10002612(a2, 1);
                                esi8 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax7));
                                eax9 = fun_10002612(a2, 0);
                                v10 = reinterpret_cast<void**>((esi8 << 8) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax9)));
                                v11 = *reinterpret_cast<void***>(ecx + 0x264);
                                eax6 = fun_10003607(ecx + 0x268, v11, v10);
                        }
                }
                else
                {
                        if (!(eax6 - 8))
                        {
                                eax6 = fun_10002d24(ecx, a2);
                        }
                        else
                        {
                                v12 = *reinterpret_cast<void***>(a2 + 28);
                                ecx13 = *reinterpret_cast<void***>(ecx + 0x264);
                                eax6 = fun_10002251(ecx13, v12, edi14, ebx15, __return_address(), a2, a3);
                        }
                }
        }
        return eax6;
}

void** fun_10002efa(void** ecx, void** a2)
{
        void** bl3;
        uint32_t ecx4;
        void** eax5;
        void** eax6;
        void** v7;
        void* v8;
        void* eax9;
        uint32_t eax10;
        void* eax11;
        uint32_t eax12;
        uint32_t ecx13;
        int32_t edx14;
        uint32_t ecx15;
        uint32_t ecx16;
        void** eax17;
        void** ebx18;
        void** eax19;
        int32_t ebx20;
        void** eax21;
        void** v22;
        void* v23;
        void* eax24;
        void** v25;

        bl3 = *reinterpret_cast<void***>(a2 + 28);
        ecx4 = reinterpret_cast<unsigned char>(bl3);
        eax5 = reinterpret_cast<void**>((ecx4 & 0xf0) - 0x90);
        if (!eax5)
        {
                if (reinterpret_cast<signed char>(*reinterpret_cast<void***>(ecx + 92)) < reinterpret_cast<signed char>(0))
                {
                        eax6 = *reinterpret_cast<void***>(a2 + 16);
                        v7 = *reinterpret_cast<void***>(ecx + 32);
                        v8 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax6) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 28)));
                        eax9 = reinterpret_cast<void*>(MulDiv(0x3e8, v8, v7));
                        eax5 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax9) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 40)));
                        *reinterpret_cast<void***>(ecx + 92) = eax5;
                }
                if (reinterpret_cast<int1_t>(bl3 == 0x99))
                {
                        eax10 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 29));
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + eax10 * 2) + 0x165) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + eax10 * 2) + 0x165) | 2);
                        eax5 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ecx + eax10 * 2) + 0x164);
                }
        }
        else
        {
                eax11 = reinterpret_cast<void*>(eax5 - 48);
                if (!eax11)
                {
                        eax12 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 29));
                        ecx13 = ecx4 & 15;
                        eax5 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ecx + eax12 * 2) + 100);
                        edx14 = 1 << *reinterpret_cast<unsigned char*>(&ecx13);
                        *reinterpret_cast<void***>(eax5) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax5)) | *reinterpret_cast<uint16_t*>(&edx14));
                }
                else
                {
                        eax5 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax11) - 48);
                        if (!eax5)
                        {
                                ecx15 = ecx4 - 0xf0;
                                if (!ecx15 || (ecx16 = ecx15 - 7, ecx16 == 0))
                                {
                                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 20)) >= reinterpret_cast<unsigned char>(2))
                                        {
                                                eax17 = fun_10003530(ecx + 0x268, a2);
                                                ebx18 = eax17;
                                                eax19 = fun_10002612(a2, 0);
                                                *reinterpret_cast<void***>(eax19) = ebx18;
                                                ebx20 = reinterpret_cast<signed char>(ebx18) >> 8;
                                                eax5 = fun_10002612(a2, 1);
                                                *reinterpret_cast<void***>(eax5) = *reinterpret_cast<void***>(&ebx20);
                                        }
                                }
                                else
                                {
                                        if (!(ecx16 - 8))
                                        {
                                                fun_10002d24(ecx, a2);
                                                eax21 = *reinterpret_cast<void***>(a2 + 16);
                                                v22 = *reinterpret_cast<void***>(ecx + 32);
                                                v23 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax21) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 28)));
                                                eax24 = reinterpret_cast<void*>(MulDiv(ecx, 0x3e8, v23, v22));
                                                v25 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax24) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 40)));
                                                eax5 = fun_10001c30(ecx + 4, a2, v25, 0x3e8, v23, v22);
                                        }
                                }
                        }
                }
        }
        return eax5;
}

void** fun_100027ae(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9)
{
        void** esi10;

        *reinterpret_cast<void***>(ecx + 0x80) = a2;
        fun_100027c8(ecx, 0, esi10, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9);
        return ecx;
}

void** fun_10002e1a(void** ecx, void** a2, void** a3)
{
        uint32_t esi4;
        void** eax5;
        uint32_t esi6;
        uint32_t esi7;
        void** edi8;
        void** esi9;
        void** ebx10;
        void** eax11;
        uint32_t esi12;
        void** eax13;
        void** v14;
        void** ecx15;
        void** v16;
        void** edi17;

        esi4 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 28));
        eax5 = reinterpret_cast<void**>((esi4 & 0xf0) - 0x80);
        if (!eax5)
                goto addr_10002ef4_2;
        eax5 = eax5 - 16;
        if (!eax5)
                goto addr_10002ef4_2;
        eax5 = eax5 - 16;
        if (!eax5)
                goto addr_10002ef4_2;
        eax5 = eax5 - 80;
        if (!eax5)
        {
                esi6 = esi4 - 0xf0;
                if (!esi6 || (esi7 = esi6 - 7, esi7 == 0))
                {
                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 20)) >= reinterpret_cast<unsigned char>(2))
                        {
                                if (*reinterpret_cast<int32_t*>(ecx + 96))
                                {
                                        fun_10002905(a3, edi8, esi9, ebx10, __return_address(), a2, a3);
                                }
                                eax11 = fun_10002612(a2, 1);
                                esi12 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax11));
                                eax13 = fun_10002612(a2, 0);
                                eax5 = *reinterpret_cast<void***>(ecx + 0x264);
                                if (eax5)
                                {
                                        v14 = reinterpret_cast<void**>((esi12 << 8) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax13)));
                                        eax5 = fun_10003607(ecx + 0x268, eax5, v14);
                                        goto addr_10002ef4_2;
                                }
                        }
                }
                else
                {
                        if (!(esi7 - 8))
                        {
                                eax5 = fun_10002d24(ecx, a2);
                                goto addr_10002ef4_2;
                        }
                        else
                        {
                                ecx15 = *reinterpret_cast<void***>(ecx + 0x264);
                                if (!ecx15)
                                {
addr_10002ef4_2:
                                        return eax5;
                                }
                                else
                                {
                                        v16 = *reinterpret_cast<void***>(a2 + 28);
                                }
                        }
                }
        }
        else
        {
                if (!*reinterpret_cast<int32_t*>(ecx + 96) || reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 28)) < 0xb0)
                {
                        edi17 = *reinterpret_cast<void***>(ecx + 0x264);
                        if (!edi17)
                                goto addr_10002ef4_2;
                        v16 = *reinterpret_cast<void***>(a2 + 28);
                        ecx15 = edi17;
                }
                else
                {
                        eax5 = fun_10002833(a3, a2, edi8, esi9, ebx10, __return_address(), a2, a3);
                        goto addr_10002ef4_2;
                }
        }
        eax5 = fun_10002251(ecx15, v16, edi8, esi9, ebx10, __return_address(), a2);
        goto addr_10002ef4_2;
}

signed char g10013aa8 = 1;

int32_t timeKillEvent = 0xb9de;

int32_t timeEndPeriod = 0xb9ce;

void fun_100032fb(void** ecx, void** a2, void** a3, void** a4)
{
        void** v5;
        void** v6;

        if (*reinterpret_cast<void***>(ecx + 80))
        {
                g10013aa8 = 1;
                v5 = *reinterpret_cast<void***>(ecx + 80);
                timeKillEvent(v5);
                v6 = *reinterpret_cast<void***>(ecx + 84);
                timeEndPeriod(v6, v5);
                *reinterpret_cast<void***>(ecx + 80) = reinterpret_cast<void**>(0);
        }
        return;
}

int32_t midiOutPrepareHeader = 0xb92e;

void fun_1000363d(struct s5* ecx, void** a2)
{
        struct s5* edi3;
        void** esi4;
        void** eax5;
        void** eax6;
        void** v7;

        edi3 = ecx;
        esi4 = edi3->f10;
        while (esi4)
        {
                eax5 = *reinterpret_cast<void***>(esi4 + 64);
                eax6 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax5) + reinterpret_cast<uint32_t>(edi3->f4));
                *reinterpret_cast<void***>(esi4) = eax6;
                v7 = *reinterpret_cast<void***>(a2 + 4);
                midiOutPrepareHeader(v7, esi4, 64);
                esi4 = *reinterpret_cast<void***>(esi4 + 72);
        }
        edi3->f1c = reinterpret_cast<void**>(1);
        return;
}

int32_t midiOutCachePatches = 0xb97a;

void fun_1000233c(void** ecx, void** a2, void** a3)
{
        void* ebp4;
        void** v5;
        void** esi6;
        void** v7;
        void** edi8;
        void** edi9;
        void** ecx10;
        int32_t edx11;
        int32_t esi12;
        void** v13;
        void** v14;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v5 = esi6;
        v7 = edi8;
        edi9 = ecx;
        ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - (reinterpret_cast<int32_t>(ebp4) + 0xffffff00));
        edx11 = 0x80;
        do
        {
                --edx11;
        }
        while (edx11);
        esi12 = midiOutCachePatches;
        v13 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 0xffffff00);
        v14 = *reinterpret_cast<void***>(edi9 + 4);
        esi12(v14, a2, v13, 4, v7, v5);
        fun_10003b30(ecx10, reinterpret_cast<int32_t>(ebp4) + 0xffffff00, a3, 0x100, v14, a2, v13, 4, v7, v5);
        esi12();
        return;
}

void fun_100030fc(void** ecx, void** a2);

int32_t timeBeginPeriod = 0xb9bc;

void fun_10002450();

void fun_10003280(void** ecx)
{
        void** esi2;
        void** esi3;
        void** ebx4;
        void** eax5;
        int1_t zf6;
        void** v7;
        void** v8;
        void* eax9;
        void** v10;
        void** eax11;

        esi2 = ecx;
        if (*reinterpret_cast<void***>(esi2) != 1 && (*reinterpret_cast<void***>(esi2) && (!*reinterpret_cast<void***>(esi2 + 80) && (fun_100032fb(ecx, esi3, ebx4, __return_address()), !!*reinterpret_cast<void***>(esi2 + 0x264)))))
        {
                if (!*reinterpret_cast<void***>(esi2 + 76) && (ecx = esi2, eax5 = fun_1000325b(ecx), zf6 = *reinterpret_cast<void***>(esi2 + 88) == 0, *reinterpret_cast<void***>(esi2 + 76) = eax5, !zf6))
                {
                        v7 = *reinterpret_cast<void***>(esi2 + 92);
                        ecx = esi2;
                        fun_100030fc(ecx, v7);
                }
                *reinterpret_cast<void***>(esi2 + 56) = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi2 + 76) + 12);
                g10013aa8 = 0;
                v8 = *reinterpret_cast<void***>(esi2 + 84);
                timeBeginPeriod(ecx, v8);
                eax9 = reinterpret_cast<void*>(timeGetTime(ecx, v8));
                v10 = *reinterpret_cast<void***>(esi2 + 84);
                *reinterpret_cast<void**>(esi2 + 52) = eax9;
                eax11 = reinterpret_cast<void**>(timeSetEvent(ecx, v10, 1, fun_10002450, esi2, 1, v8));
                *reinterpret_cast<void***>(esi2 + 80) = eax11;
        }
        return;
}

void** fun_1000261c(void** ecx, void** a2);

void** fun_1000325b(void** ecx)
{
        void** esi2;
        void** eax3;
        void** v4;
        void** eax5;

        if (!*reinterpret_cast<void***>(ecx + 16) || (eax3 = fun_10003703(ecx, 20, esi2), eax3 == 0))
        {
                return 0;
        }
        else
        {
                v4 = *reinterpret_cast<void***>(ecx + 16);
                eax5 = fun_1000261c(eax3, v4);
                return eax5;
        }
}

void** fun_1000261c(void** ecx, void** a2)
{
        void** v3;
        void** ebp4;
        void** v5;
        void** esi6;
        void** v7;
        void** edi8;
        void** edi9;
        void** esi10;
        void** v11;
        void** ebx12;
        void** ebx13;
        int1_t zf14;
        void** eax15;
        void** eax16;
        void** v17;
        void** eax18;
        void** v19;

        v3 = ebp4;
        v5 = esi6;
        v7 = edi8;
        edi9 = a2;
        esi10 = ecx;
        *reinterpret_cast<void***>(esi10 + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(esi10 + 16) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(esi10) = reinterpret_cast<void**>(0);
        if (edi9)
        {
                v11 = ebx12;
                ebx13 = a2;
                do
                {
                        zf14 = *reinterpret_cast<void***>(esi10) == 0;
                        if (zf14)
                        {
                                eax15 = fun_10003703(ecx, 36, v11);
                                ecx = reinterpret_cast<void**>(36);
                                if (!eax15)
                                {
                                        eax16 = reinterpret_cast<void**>(0);
                                }
                                else
                                {
                                        v17 = *reinterpret_cast<void***>(esi10 + 4);
                                        ecx = eax15;
                                        eax16 = fun_10002465(ecx, edi9, v17);
                                }
                                *reinterpret_cast<void***>(esi10) = eax16;
                        }
                        else
                        {
                                eax18 = fun_10003703(ecx, 36, v11);
                                ecx = reinterpret_cast<void**>(36);
                                if (!eax18)
                                {
                                        eax16 = reinterpret_cast<void**>(0);
                                }
                                else
                                {
                                        v19 = *reinterpret_cast<void***>(esi10 + 4);
                                        ecx = eax18;
                                        eax16 = fun_10002465(ecx, edi9, v19);
                                }
                                *reinterpret_cast<void***>(ebx13 + 12) = eax16;
                        }
                        edi9 = *reinterpret_cast<void***>(edi9 + 8);
                        *reinterpret_cast<void***>(esi10 + 4) = *reinterpret_cast<void***>(esi10 + 4) + 1;
                        ebx13 = eax16;
                }
                while (edi9);
        }
        fun_100026ad(esi10, v7, v5, v3);
        return esi10;
}

void fun_100030fc(void** ecx, void** a2)
{
        void** v3;
        void** ebx4;
        void** v5;
        void** ebp6;
        void** v7;
        void** esi8;
        void** v9;
        void** edi10;
        void** esi11;
        void** eax12;
        void** ecx13;
        void** v14;
        int32_t ebx15;
        void** eax16;
        void** v17;
        void** eax18;
        void** v19;
        void* eax20;
        void** edi21;
        void** v22;
        void** eax23;
        void** ecx24;
        void** v25;
        uint32_t eax26;
        void** eax27;

        v3 = ebx4;
        v5 = ebp6;
        v7 = esi8;
        v9 = edi10;
        esi11 = ecx;
        eax12 = fun_10003703(ecx, 0x84, v9);
        ecx13 = reinterpret_cast<void**>(0x84);
        if (eax12)
        {
                v14 = *reinterpret_cast<void***>(esi11 + 0x264);
                ecx13 = eax12;
                fun_100027ae(ecx13, v14, v9, v7, v5, v3, ecx, __return_address(), a2);
        }
        ebx15 = MulDiv;
        do
        {
                eax16 = *reinterpret_cast<void***>(esi11 + 76);
                v17 = *reinterpret_cast<void***>(esi11 + 32);
                eax18 = *reinterpret_cast<void***>(eax16 + 12);
                v19 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax18) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi11 + 28)));
                eax20 = reinterpret_cast<void*>(ebx15(ecx13));
                edi21 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax20) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi11 + 40)));
                if (reinterpret_cast<unsigned char>(edi21) >= reinterpret_cast<unsigned char>(v3))
                        break;
                v22 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi11 + 76) + 16);
                fun_10002e1a(esi11, v22, v9);
                ecx13 = *reinterpret_cast<void***>(esi11 + 76);
                eax23 = fun_100026ad(ecx13, v19, 0x3e8, v17);
        }
        while (eax23);
        if (*reinterpret_cast<int32_t*>(esi11 + 96))
        {
                ecx13 = v7;
                fun_10002905(ecx13, v19, 0x3e8, v17, v9, v7, v5);
        }
        fun_100036f8(ecx13, v9, v19, 0x3e8, v17, v9);
        ecx24 = v9;
        *reinterpret_cast<void***>(esi11 + 56) = *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi11 + 76) + 12);
        if (reinterpret_cast<unsigned char>(edi21) <= reinterpret_cast<unsigned char>(v3))
        {
                *reinterpret_cast<void***>(esi11 + 24) = *reinterpret_cast<void***>(esi11 + 56);
        }
        else
        {
                v25 = *reinterpret_cast<void***>(esi11 + 32);
                eax26 = reinterpret_cast<uint32_t>(ebx15(ecx24, reinterpret_cast<unsigned char>(edi21) - reinterpret_cast<unsigned char>(v3), v25, 0x3e8));
                ecx24 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi11 + 56)) - eax26);
                *reinterpret_cast<void***>(esi11 + 24) = ecx24;
        }
        eax27 = reinterpret_cast<void**>(ebx15(ecx24));
        *reinterpret_cast<void***>(esi11 + 36) = eax27;
        goto v17;
}

void** fun_10002177(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10003eb8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void fun_10003323(void** ecx, void** a2)
{
        void** v3;
        void** esi4;
        void** ebx5;
        void** ecx6;
        void** ecx7;
        void** eax8;
        void** eax9;
        void** edi10;
        void** ebp11;
        void** eax12;

        v3 = reinterpret_cast<void**>(0);
        if (reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(0))
        {
                a2 = reinterpret_cast<void**>(0);
        }
        if (*reinterpret_cast<void***>(ecx + 80))
        {
                v3 = reinterpret_cast<void**>(1);
                fun_100032fb(ecx, esi4, ebx5, 1);
                ecx6 = *reinterpret_cast<void***>(ecx + 0x264);
                fun_10002214(ecx6, esi4, ebx5);
        }
        ecx7 = ecx;
        eax8 = fun_10003457(ecx7);
        if ((reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(eax8) || !*reinterpret_cast<void***>(ecx + 76)) && ((fun_10002b65(ecx), ecx7 = ecx, eax9 = fun_1000325b(ecx7), *reinterpret_cast<void***>(ecx + 76) = eax9, reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(eax8)) && (ecx7 = *reinterpret_cast<void***>(ecx + 0x264), !!ecx7)))
        {
                fun_10002177(ecx7, edi10, esi4, ebx5, v3, ebp11);
        }
        __asm__("fild dword [ebp+0x8]");
        __asm__("fmul dword [esi+0x48]");
        eax12 = fun_10003eb8(ecx7, edi10, esi4, ebx5, v3, ebp11);
        if (*reinterpret_cast<void***>(ecx + 88))
        {
                eax12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax12) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 92)));
        }
        fun_100030fc(ecx, eax12);
        if (v3)
        {
                fun_10003280(ecx);
        }
        return;
}

void** fun_10002177(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** v7;
        void** v8;
        void** esi9;
        void** v10;
        void** edi11;
        void** esi12;
        void** eax13;
        void** v14;
        void** v15;
        void** v16;
        void** ecx17;
        void** v18;
        void** v19;
        void** v20;
        void** v21;
        void** ecx22;
        void** eax23;
        void** v24;

        v7 = reinterpret_cast<void**>(__return_address());
        v8 = esi9;
        v10 = edi11;
        esi12 = ecx;
        if (*reinterpret_cast<void***>(esi12 + 60))
                goto addr_10002211_2;
        fun_10002214(ecx, v10, v8);
        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(esi12 + 72) == 3))
        {
                eax13 = *reinterpret_cast<void***>(esi12 + 84);
                if (!eax13)
                {
addr_10002211_2:
                        return eax13;
                }
                else
                {
                        do
                        {
                        }
                        while (reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi12 + 68)) > reinterpret_cast<signed char>(0));
                        v14 = reinterpret_cast<void**>(64);
                        v15 = eax13;
                        v16 = *reinterpret_cast<void***>(esi12 + 4);
                        midiOutPrepareHeader(v16, v15, 64);
                        ecx17 = esi12;
                        v18 = *reinterpret_cast<void***>(esi12 + 84);
                        fun_100022d1(ecx17, v18, 64, v16, v15, 64);
                        do
                        {
                        }
                        while (reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi12 + 68)) > reinterpret_cast<signed char>(0));
                        v19 = reinterpret_cast<void**>(64);
                        v20 = *reinterpret_cast<void***>(esi12 + 84);
                        v21 = *reinterpret_cast<void***>(esi12 + 4);
                        eax13 = reinterpret_cast<void**>(midiOutUnprepareHeader(ecx17, v21, v20, 64, v16, v15, 64));
                }
        }
        else
        {
                do
                {
                }
                while (reinterpret_cast<signed char>(*reinterpret_cast<void***>(esi12 + 68)) > reinterpret_cast<signed char>(0));
                *reinterpret_cast<void***>(esi12 + 68) = *reinterpret_cast<void***>(esi12 + 68) + 1;
                if (*reinterpret_cast<void***>(esi12 + 60))
                        goto addr_100021ab_11; else
                        goto addr_100021a2_12;
        }
addr_10002205_13:
        ecx22 = *reinterpret_cast<void***>(esi12 + 92);
        if (ecx22)
        {
                eax13 = fun_1000109e(ecx22, v20, v19, v16, v15, v14, v10, v8, v7, a2, a3, a4, a5, a6);
                goto addr_10002211_2;
        }
addr_100021ab_11:
        v14 = reinterpret_cast<void**>(0x30000);
        v15 = esi12;
        v16 = reinterpret_cast<void**>(fun_1000242a);
        v19 = *reinterpret_cast<void***>(esi12);
        v20 = esi12 + 4;
        eax23 = reinterpret_cast<void**>(midiOutOpen(v20, v19, fun_1000242a, v15, 0x30000));
        *reinterpret_cast<void***>(esi12 + 60) = eax23;
        eax13 = *reinterpret_cast<void***>(esi12 + 68) - 1;
        *reinterpret_cast<void***>(esi12 + 68) = eax13;
        goto addr_10002205_13;
addr_100021a2_12:
        v24 = *reinterpret_cast<void***>(esi12 + 4);
        midiOutClose(v24);
        goto addr_100021ab_11;
}

void** fun_10003eb8(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** v7;

        __asm__("wait ");
        __asm__("fnstcw word [ebp-0x2]");
        __asm__("wait ");
        __asm__("fldcw word [ebp-0x4]");
        __asm__("fistp qword [ebp-0xc]");
        __asm__("fldcw word [ebp-0x2]");
        return v7;
}

void** fun_10003457(void** ecx)
{
        void** eax2;
        void** v3;
        void** eax4;
        void* eax5;
        void** eax6;
        void** esi7;
        void** eax8;

        eax2 = *reinterpret_cast<void***>(ecx + 24);
        v3 = *reinterpret_cast<void***>(ecx + 32);
        eax4 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax2) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 28)));
        eax5 = reinterpret_cast<void*>(MulDiv());
        eax6 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax5) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 40)));
        if (*reinterpret_cast<void***>(ecx + 88))
        {
                eax6 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax6) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 92)));
        }
        __asm__("fild qword [ebp-0x8]");
        __asm__("fdiv dword [esi+0x48]");
        eax8 = fun_10003eb8(ecx, eax4, 0x3e8, v3, esi7, eax6);
        return eax8;
}

void** fun_10007539(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10004544(void** ecx, void** a2)
{
        void** ebx3;
        void** eax4;
        uint32_t ecx5;
        void** eax6;
        void** edi7;
        void** v8;
        void** edi9;
        void** esi10;
        void** ebx11;
        void** eax12;
        void** eax13;
        void** eax14;

        ebx3 = reinterpret_cast<void**>(0);
        eax4 = *reinterpret_cast<void***>(a2 + 12);
        ecx5 = reinterpret_cast<unsigned char>(eax4) & 3;
        if (*reinterpret_cast<signed char*>(&ecx5) == 2 && (*reinterpret_cast<uint16_t*>(&eax4) & 0x108 && (eax6 = *reinterpret_cast<void***>(a2 + 8), edi7 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) - reinterpret_cast<unsigned char>(eax6)), !(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(edi7) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(edi7 == 0)))))
        {
                v8 = *reinterpret_cast<void***>(a2 + 16);
                eax12 = fun_10007539(v8, eax6, edi7, edi9, esi10, ebx11);
                if (eax12 != edi7)
                {
                        *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) | 32);
                        ebx3 = reinterpret_cast<void**>(0xffffffff);
                }
                else
                {
                        eax13 = *reinterpret_cast<void***>(a2 + 12);
                        if (*reinterpret_cast<unsigned char*>(&eax13) & 0x80)
                        {
                                *reinterpret_cast<unsigned char*>(&eax13) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax13) & 0xfd);
                                *reinterpret_cast<void***>(a2 + 12) = eax13;
                        }
                }
        }
        eax14 = *reinterpret_cast<void***>(a2 + 8);
        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(a2) = eax14;
        return ebx3;
}

void fun_100044eb(void** ecx, void** a2, void** a3)
{
        void** eax4;
        void** v5;
        void** esi6;

        eax4 = *reinterpret_cast<void***>(a2 + 12);
        if (*reinterpret_cast<unsigned char*>(&eax4) & 0x83 && *reinterpret_cast<unsigned char*>(&eax4) & 8)
        {
                v5 = *reinterpret_cast<void***>(a2 + 8);
                fun_10004088(ecx, v5, esi6, __return_address(), a2, a3);
                *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) & 0xfbf7);
                *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(a2 + 8) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(0);
        }
        return;
}

void** g10017120;

void** fun_100049da(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7);

void** fun_100049e3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9);

void fun_10007425(void** a1, void** a2);

uint32_t fun_10004468(void** ecx, void** a2, void** a3, void** a4, void** a5);

void fun_10007484(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9);

uint32_t fun_1000440b(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10)
{
        int1_t cf11;
        uint32_t eax12;
        void** esi13;
        void** eax14;
        void** eax15;
        void** edi16;
        uint32_t eax17;

        cf11 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf11 || (eax12 = reinterpret_cast<unsigned char>(a2) & 31, ecx = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), (*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + (eax12 + eax12 * 8) * 4) + 4) & 1) == 0))
        {
                eax14 = fun_100049da(ecx, esi13, __return_address(), a2, a3, a4, a5);
                *reinterpret_cast<void***>(eax14) = reinterpret_cast<void**>(9);
                eax15 = fun_100049e3(ecx, esi13, __return_address(), a2, a3, a4, a5, a6, a7);
                *reinterpret_cast<void***>(eax15) = reinterpret_cast<void**>(0);
                return 0xffffffff;
        }
        else
        {
                fun_10007425(a2, edi16);
                eax17 = fun_10004468(ecx, a2, a2, edi16, esi13);
                fun_10007484(ecx, a2, a2, a2, edi16, esi13, __return_address(), a2, a3);
                return eax17;
        }
}

void** g0;

void** g10017008;

void fun_10006da3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

struct s14
{
        struct s14* f0;
        signed char[3] pad4;
        struct s14* f4;
        signed char[3] pad8;
        void** f8;
        signed char[3] pad12;
        void** fc;
        signed char[3] pad16;
        void** f10;
        signed char[3] pad20;
        uint32_t f14;
        void** f18;
        signed char[7] pad32;
        int32_t f20;
        signed char[116] pad152;
        void** f98;
        signed char[8055] pad8208;
        void** f2010;
        signed char[7] pad8216;
        void** f2018;
};

struct s15
{
        struct s15* f0;
        signed char[12] pad16;
        void** f10;
        signed char[3] pad20;
        void** f14;
};

struct s14* fun_10006946(void** ecx, void** a2, struct s15** a3, void*** a4);

struct s16
{
        signed char[16] pad16;
        int32_t f10;
};

void fun_1000699d(void** ecx, struct s16* a2, int32_t a3, struct s14* a4);

void fun_1000414a(void** ecx);

void** fun_10005ee1(int32_t ecx, void** a2);

void fun_10005f0c(void** ecx, void** a2, void** a3);

void fun_100040f2(void** ecx);

void** g10017004;

int32_t HeapFree = 0xba18;

void fun_10004088(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void* esp7;
        void** eax8;
        void** eax9;
        void** v10;
        void** edi11;
        void** esi12;
        void** ebx13;
        void** v14;
        void** v15;
        void** v16;
        struct s14* eax17;
        struct s16* v18;
        int32_t v19;
        int1_t zf20;
        void** v21;
        void** v22;
        void** v23;
        void** eax24;
        void** v25;

        esp7 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        eax8 = g0;
        g0 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(esp7) - 4 - 4 - 4 - 4);
        if (!a2)
                goto addr_10004162_2;
        eax9 = g10017008;
        if (!reinterpret_cast<int1_t>(eax9 == 3))
        {
                if (!reinterpret_cast<int1_t>(eax9 == 2))
                {
                        v10 = a2;
                }
                else
                {
                        fun_10006da3(ecx, 9, edi11, esi12, ebx13, v14, v15, v16);
                        ecx = reinterpret_cast<void**>(9);
                        eax17 = fun_10006946(9, a2, reinterpret_cast<int32_t>(esp7) - 40, reinterpret_cast<int32_t>(esp7) - 32);
                        if (eax17)
                        {
                                fun_1000699d(9, v18, v19, eax17);
                        }
                        fun_1000414a(9);
                        zf20 = eax17 == 0;
                        goto addr_10004143_9;
                }
        }
        else
        {
                fun_10006da3(ecx, 9, edi11, esi12, ebx13, v21, v22, v23);
                eax24 = fun_10005ee1(9, a2);
                ecx = a2;
                if (eax24)
                {
                        fun_10005f0c(ecx, eax24, a2);
                        ecx = a2;
                }
                fun_100040f2(ecx);
                zf20 = eax24 == 0;
                goto addr_10004143_9;
        }
addr_10004154_13:
        v25 = g10017004;
        HeapFree(ecx, v25, 0, v10);
        goto addr_10004162_2;
addr_10004143_9:
        if (!zf20)
        {
addr_10004162_2:
                g0 = eax8;
                return;
        }
        else
        {
                v10 = a2;
                goto addr_10004154_13;
        }
}

void** fun_10004c61(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14);

void** fun_10004bfc(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        int1_t cf8;
        uint32_t eax9;
        void** esi10;
        void** eax11;
        void** eax12;
        void** edi13;
        void** eax14;

        cf8 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf8 || (eax9 = reinterpret_cast<unsigned char>(a2) & 31, ecx = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), (*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + (eax9 + eax9 * 8) * 4) + 4) & 1) == 0))
        {
                eax11 = fun_100049da(ecx, esi10, __return_address(), a2, a3, a4, a5);
                *reinterpret_cast<void***>(eax11) = reinterpret_cast<void**>(9);
                eax12 = fun_100049e3(ecx, esi10, __return_address(), a2, a3, a4, a5, a6, a7);
                *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(0);
                return 0xffffffff;
        }
        else
        {
                fun_10007425(a2, edi13);
                eax14 = fun_10004c61(ecx, a2, a2, a3, a2, edi13, esi10, __return_address(), a2, a3, a4, a5, a6, a7);
                fun_10007484(ecx, a2, a2, a2, a3, a2, edi13, esi10, __return_address());
                return eax14;
        }
}

struct s17
{
        signed char[8] pad8;
        void** f8;
        signed char[3] pad12;
        void** fc;
};

struct s17* fun_1000554e(void** ecx);

void** fun_100049da(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        struct s17* eax8;

        eax8 = fun_1000554e(ecx);
        return &eax8->f8;
}

void** fun_100038c7(void** ecx, void** a2, void** a3)
{
        void** v4;
        void** ebx5;
        void** v6;
        void** esi7;
        void** v8;
        void** edi9;
        void** edi10;
        void** esi11;
        int1_t less12;
        void** v13;
        void** eax14;
        void** v15;
        void** eax16;
        void** ecx17;
        void** eax18;
        void** edx19;
        void** v20;
        uint32_t ecx21;
        void** ecx22;
        void** ecx23;
        void** v24;
        void** ebx25;
        uint32_t eax26;
        uint32_t esi27;
        void** eax28;
        void** eax29;
        void** ecx30;
        int1_t zf31;
        void** eax32;
        void** ecx33;

        v4 = ebx5;
        v6 = esi7;
        v8 = edi9;
        edi10 = a2;
        esi11 = *reinterpret_cast<void***>(edi10 + 16);
        less12 = reinterpret_cast<signed char>(*reinterpret_cast<void***>(edi10 + 4)) < reinterpret_cast<signed char>(0);
        v13 = esi11;
        if (less12)
        {
                *reinterpret_cast<void***>(edi10 + 4) = reinterpret_cast<void**>(0);
        }
        eax14 = fun_10004bfc(ecx, esi11, 0, 1, v8, v6, v4);
        v15 = eax14;
        if (reinterpret_cast<signed char>(eax14) < reinterpret_cast<signed char>(0))
        {
addr_10003955_4:
                eax16 = reinterpret_cast<void**>(0xffffffff);
        }
        else
        {
                ecx17 = *reinterpret_cast<void***>(edi10 + 12);
                if (*reinterpret_cast<uint16_t*>(&ecx17) & 0x108)
                {
                        eax18 = *reinterpret_cast<void***>(edi10);
                        edx19 = *reinterpret_cast<void***>(edi10 + 8);
                        v20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax18) - reinterpret_cast<unsigned char>(edx19));
                        if (*reinterpret_cast<unsigned char*>(&ecx17) & 3)
                        {
                                ecx21 = reinterpret_cast<unsigned char>(esi11) & 31;
                                if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<signed char>(esi11) >> 5) * 4 + 0x10017020)) + (ecx21 + ecx21 * 8) * 4 + 4) & 0x80)
                                {
                                        ecx22 = edx19;
                                        while (reinterpret_cast<unsigned char>(ecx22) < reinterpret_cast<unsigned char>(eax18))
                                        {
                                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx22) == 10))
                                                {
                                                        ++v20;
                                                }
                                                ++ecx22;
                                        }
                                        goto addr_1000395d_13;
                                }
                        }
                        if (*reinterpret_cast<unsigned char*>(&ecx17) & 0x80)
                        {
addr_1000395d_13:
                                if (v15)
                                {
                                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi10 + 12)) & 1)
                                        {
                                                ecx23 = *reinterpret_cast<void***>(edi10 + 4);
                                                if (ecx23)
                                                {
                                                        v24 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax18) - reinterpret_cast<unsigned char>(edx19) + reinterpret_cast<unsigned char>(ecx23));
                                                        ebx25 = reinterpret_cast<void**>((reinterpret_cast<signed char>(esi11) >> 5) * 4 + 0x10017020);
                                                        eax26 = reinterpret_cast<unsigned char>(esi11) & 31;
                                                        esi27 = eax26 + eax26 * 8 << 2;
                                                        if (*reinterpret_cast<unsigned char*>(esi27 + reinterpret_cast<int32_t>(*ebx25) + 4) & 0x80)
                                                        {
                                                                eax28 = fun_10004bfc(ecx23, v13, 0, 2, v8, v6, v4);
                                                                if (eax28 != v15)
                                                                {
                                                                        fun_10004bfc(ecx23, v13, v15, 0, v8, v6, v4);
                                                                        eax29 = reinterpret_cast<void**>(0x200);
                                                                        if (reinterpret_cast<unsigned char>(v24) > reinterpret_cast<unsigned char>(0x200) || ((ecx30 = *reinterpret_cast<void***>(edi10 + 12), (*reinterpret_cast<unsigned char*>(&ecx30) & 8) == 0) || *reinterpret_cast<unsigned char*>(&ecx30 + 1) & 4))
                                                                        {
                                                                                eax29 = *reinterpret_cast<void***>(edi10 + 24);
                                                                        }
                                                                        v24 = eax29;
                                                                        zf31 = (*reinterpret_cast<unsigned char*>(esi27 + reinterpret_cast<int32_t>(*ebx25) + 4) & 4) == 0;
                                                                }
                                                                else
                                                                {
                                                                        eax32 = *reinterpret_cast<void***>(edi10 + 8);
                                                                        ecx33 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v24) + reinterpret_cast<unsigned char>(eax32));
                                                                        while (reinterpret_cast<unsigned char>(eax32) < reinterpret_cast<unsigned char>(ecx33))
                                                                        {
                                                                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax32) == 10))
                                                                                {
                                                                                        ++v24;
                                                                                }
                                                                                ++eax32;
                                                                        }
                                                                        zf31 = (*reinterpret_cast<unsigned char*>(edi10 + 13) & 32) == 0;
                                                                }
                                                                if (!zf31)
                                                                {
                                                                        ++v24;
                                                                }
                                                        }
                                                        v15 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v15) - reinterpret_cast<unsigned char>(v24));
                                                }
                                                else
                                                {
                                                        v20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v20) & reinterpret_cast<unsigned char>(ecx23));
                                                }
                                        }
                                        eax16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v20) + reinterpret_cast<unsigned char>(v15));
                                }
                                else
                                {
                                        eax16 = v20;
                                }
                        }
                        else
                        {
                                eax14 = fun_100049da(ecx17, v8, v6, v4, v13, v20, v15);
                                *reinterpret_cast<void***>(eax14) = reinterpret_cast<void**>(22);
                                goto addr_10003955_4;
                        }
                }
                else
                {
                        eax16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax14) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi10 + 4)));
                }
        }
        return eax16;
}

int32_t HeapCreate = 0xbc90;

void** fun_10005aba(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18);

struct s14* fun_100066ea(void** a1, void** a2, void** a3, void** a4);

struct s14* fun_10005e99();

int32_t HeapDestroy = 0xbc82;

int32_t fun_10005c02(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14)
{
        void** eax15;
        void** eax16;
        void** eax17;
        struct s14* eax18;
        void** v19;

        eax15 = reinterpret_cast<void**>(0);
        *reinterpret_cast<unsigned char*>(&eax15) = reinterpret_cast<uint1_t>(a2 == 0);
        eax16 = reinterpret_cast<void**>(HeapCreate());
        g10017004 = eax16;
        if (eax16)
        {
                eax17 = fun_10005aba(ecx, eax15, 0x1000, 0, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
                g10017008 = eax17;
                if (!reinterpret_cast<int1_t>(eax17 == 3))
                {
                        if (!reinterpret_cast<int1_t>(eax17 == 2))
                                goto addr_10005c5b_4;
                        eax18 = fun_100066ea(eax15, 0x1000, 0, __return_address());
                }
                else
                {
                        eax18 = fun_10005e99();
                        ecx = reinterpret_cast<void**>(0x3f8);
                }
                if (eax18)
                {
addr_10005c5b_4:
                        goto eax15;
                }
                else
                {
                        v19 = g10017004;
                        HeapDestroy(ecx, v19);
                }
        }
        goto eax15;
}

void fun_10006d0e();

int32_t TlsAlloc = 0xbb92;

uint32_t g10013eec = 0xffffffff;

void** fun_10007007(void** ecx, void** a2, uint32_t a3);

int32_t TlsSetValue = 0xbb84;

void fun_1000553b(void** ecx, void** a2, uint32_t a3, void** a4);

int32_t GetCurrentThreadId = 0xbb6e;

int32_t fun_100054c9(void** ecx)
{
        uint32_t eax2;
        void** eax3;
        uint32_t v4;
        int32_t eax5;
        void** eax6;

        fun_10006d0e();
        eax2 = reinterpret_cast<uint32_t>(TlsAlloc());
        g10013eec = eax2;
        if (eax2 == 0xffffffff || ((eax3 = fun_10007007(ecx, 1, 0x74), eax3 == 0) || (v4 = g10013eec, eax5 = reinterpret_cast<int32_t>(TlsSetValue(0x74)), eax5 == 0)))
        {
                return 0;
        }
        else
        {
                fun_1000553b(0x74, eax3, v4, eax3);
                eax6 = reinterpret_cast<void**>(GetCurrentThreadId(eax3));
                *reinterpret_cast<void***>(eax3 + 4) = reinterpret_cast<void**>(0xffffffff);
                *reinterpret_cast<void***>(eax3) = eax6;
                goto eax3;
        }
}

struct s18
{
        struct s18* f0;
        signed char[12] pad16;
        int32_t f10;
};

int32_t VirtualFree = 0xbc9e;

uint32_t g10016ff8 = 0;

void** g10016ffc = reinterpret_cast<void**>(0);

struct s19
{
        void** f0;
        signed char[3] pad4;
        int32_t f4;
};

void fun_10005c5f()
{
        void** eax1;
        int32_t v2;
        int32_t esi3;
        struct s18* esi4;
        int32_t eax5;
        int32_t v6;
        int32_t ebx7;
        uint32_t ebx8;
        int1_t less_or_equal9;
        int32_t v10;
        int32_t ebp11;
        int32_t ebp12;
        void** eax13;
        int32_t edi14;
        struct s19* esi15;
        void** v16;
        void** v17;
        int32_t v18;
        void** v19;
        int1_t less20;

        eax1 = g10017008;
        v2 = esi3;
        if (!reinterpret_cast<int1_t>(eax1 == 3))
        {
                if (reinterpret_cast<int1_t>(eax1 == 2))
                {
                        esi4 = reinterpret_cast<struct s18*>(0x10013f88);
                        do
                        {
                                eax5 = esi4->f10;
                                if (eax5)
                                {
                                        VirtualFree(eax5, 0, 0x8000);
                                }
                                esi4 = esi4->f0;
                        }
                        while (!reinterpret_cast<int1_t>(esi4 == 0x10013f88));
                }
        }
        else
        {
                v6 = ebx7;
                ebx8 = 0;
                less_or_equal9 = reinterpret_cast<int32_t>(g10016ff8) <= reinterpret_cast<int32_t>(0);
                v10 = ebp11;
                ebp12 = HeapFree;
                if (!less_or_equal9)
                {
                        eax13 = g10016ffc;
                        edi14 = VirtualFree;
                        esi15 = reinterpret_cast<struct s19*>(eax13 + 12);
                        do
                        {
                                v16 = esi15->f0;
                                edi14(v16, 0x100000, 0x4000, v10, v6);
                                v17 = esi15->f0;
                                edi14(v17, 0, 0x8000, v16, 0x100000, 0x4000, v10, v6);
                                v18 = esi15->f4;
                                v19 = g10017004;
                                ebp12(v19, 0, v18, v17, 0, 0x8000, v16, 0x100000, 0x4000, v10, v6);
                                esi15 = reinterpret_cast<struct s19*>(reinterpret_cast<uint32_t>(esi15) + 20);
                                ++ebx8;
                                less20 = reinterpret_cast<int32_t>(ebx8) < reinterpret_cast<int32_t>(g10016ff8);
                        }
                        while (less20);
                }
                ebp12();
        }
        HeapDestroy();
        goto v2;
}

void fun_100053f8(void** ecx, void** a2, void** a3, void** a4);

void fun_100053e9(void** ecx)
{
        fun_100053f8(ecx, 0, 0, 1);
        return;
}

int32_t TlsGetValue = 0xbbb8;

void fun_100055b5(void** ecx, void** a2, void** a3)
{
        uint32_t eax4;
        void** esi5;
        void** esi6;
        void** eax7;
        void** v8;
        void** v9;
        void** v10;
        void** v11;
        void** v12;
        void** v13;
        void** v14;

        eax4 = g10013eec;
        if (eax4 != 0xffffffff)
        {
                esi5 = a2;
                if (esi5 || (eax7 = reinterpret_cast<void**>(TlsGetValue(eax4, esi6)), esi5 = eax7, !!esi5))
                {
                        if (*reinterpret_cast<void***>(esi5 + 36))
                        {
                                v8 = *reinterpret_cast<void***>(esi5 + 36);
                                fun_10004088(ecx, v8, esi6, __return_address(), a2, a3);
                                ecx = v8;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 40))
                        {
                                v9 = *reinterpret_cast<void***>(esi5 + 40);
                                fun_10004088(ecx, v9, esi6, __return_address(), a2, a3);
                                ecx = v9;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 48))
                        {
                                v10 = *reinterpret_cast<void***>(esi5 + 48);
                                fun_10004088(ecx, v10, esi6, __return_address(), a2, a3);
                                ecx = v10;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 56))
                        {
                                v11 = *reinterpret_cast<void***>(esi5 + 56);
                                fun_10004088(ecx, v11, esi6, __return_address(), a2, a3);
                                ecx = v11;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 64))
                        {
                                v12 = *reinterpret_cast<void***>(esi5 + 64);
                                fun_10004088(ecx, v12, esi6, __return_address(), a2, a3);
                                ecx = v12;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 68))
                        {
                                v13 = *reinterpret_cast<void***>(esi5 + 68);
                                fun_10004088(ecx, v13, esi6, __return_address(), a2, a3);
                                ecx = v13;
                        }
                        if (*reinterpret_cast<void***>(esi5 + 80) != 0x100162d0)
                        {
                                v14 = *reinterpret_cast<void***>(esi5 + 80);
                                fun_10004088(ecx, v14, esi6, __return_address(), a2, a3);
                                ecx = v14;
                        }
                        fun_10004088(ecx, esi5, esi6, __return_address(), a2, a3);
                        ecx = esi5;
                }
                TlsSetValue(ecx);
        }
        return;
}

void** g10016a40 = reinterpret_cast<void**>(0);

void** g10016a94 = reinterpret_cast<void**>(0);

void fun_10004ba8();

void fun_1000551d();

int32_t GetVersion = 0xba0a;

uint32_t g10016a5c = 0;

uint32_t g10016a64 = 0;

void** g10016a68 = reinterpret_cast<void**>(0);

void*** g10016a60 = reinterpret_cast<void***>(0);

int32_t GetCommandLineA = 0xb9f8;

void** g10018144;

void** fun_1000595b(void** ecx, void** a2, void** a3, void** a4, void** a5);

void** g10016a44 = reinterpret_cast<void**>(0);

void fun_100049ec(void** ecx);

void fun_1000570e(void** ecx);

void fun_10005655(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

void fun_100053ab(void** ecx, void** a2);

uint32_t fun_10003edf(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        int1_t less_or_equal13;
        uint32_t eax14;
        int1_t zf15;
        uint32_t eax16;
        int32_t eax17;
        uint32_t eax18;
        void** ecx19;
        uint32_t eax20;
        int32_t eax21;
        void** eax22;
        void** eax23;

        if (!reinterpret_cast<int1_t>(a3 == 1))
        {
                if (a3)
                {
                        if (reinterpret_cast<int1_t>(a3 == 3))
                        {
                                fun_100055b5(0, 0, __return_address());
                        }
                }
                else
                {
                        less_or_equal13 = reinterpret_cast<signed char>(g10016a40) <= reinterpret_cast<signed char>(0);
                        if (less_or_equal13)
                        {
addr_10003f3f_6:
                                eax14 = 0;
                                goto addr_10003fb5_7;
                        }
                        else
                        {
                                --g10016a40;
                                zf15 = g10016a94 == 0;
                                if (zf15)
                                {
                                        fun_100053e9(0);
                                }
                                fun_10004ba8();
                                fun_1000551d();
                                fun_10005c5f();
                        }
                }
        }
        else
        {
                eax16 = reinterpret_cast<uint32_t>(GetVersion());
                g10016a5c = eax16;
                eax17 = fun_10005c02(ecx, 1, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
                if (!eax17)
                        goto addr_10003f3f_6;
                eax18 = g10016a5c;
                ecx19 = reinterpret_cast<void**>(0);
                *reinterpret_cast<signed char*>(&ecx19) = *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&g10016a5c) + 1);
                eax20 = eax18 & 0xff;
                g10016a5c = g10016a5c >> 16;
                g10016a64 = eax20;
                g10016a68 = ecx19;
                g10016a60 = reinterpret_cast<void***>((eax20 << 8) + reinterpret_cast<unsigned char>(ecx19));
                eax21 = fun_100054c9(ecx19);
                if (eax21)
                        goto addr_10003f43_13; else
                        goto addr_10003f3a_14;
        }
addr_10003fb2_15:
        eax14 = 1;
addr_10003fb5_7:
        return eax14;
addr_10003f43_13:
        eax22 = reinterpret_cast<void**>(GetCommandLineA());
        g10018144 = eax22;
        eax23 = fun_1000595b(ecx19, __return_address(), a2, a3, a4);
        g10016a44 = eax23;
        fun_100049ec(ecx19);
        fun_1000570e(ecx19);
        fun_10005655(ecx19, __return_address(), a2, a3, a4, a5, a6, a7);
        fun_100053ab(ecx19, __return_address());
        ++g10016a40;
        goto addr_10003fb2_15;
addr_10003f3a_14:
        fun_10005c5f();
        goto addr_10003f3f_6;
}

int32_t g10016a4c = 0;

int32_t g10016a50 = 0;

void fun_10005d46(void** ecx, int32_t a2);

int32_t g10016ba4 = 0;

void fun_10005d0d(void** ecx)
{
        int32_t eax2;
        int1_t zf3;
        int32_t eax4;

        eax2 = g10016a4c;
        if (eax2 == 1 || !eax2 && (zf3 = g10016a50 == 1, zf3))
        {
                fun_10005d46(ecx, 0xfc);
                eax4 = g10016ba4;
                if (eax4)
                {
                        eax4(0xfc);
                }
                fun_10005d46(0xfc, 0xff);
        }
        return;
}

void** fun_10004171(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13);

void fun_10004055(void** ecx);

int32_t InitializeCriticalSection = 0xbaf6;

void fun_10006e04(void** ecx, void** a2);

int32_t EnterCriticalSection = 0xba30;

void fun_10006da3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void*** esi9;
        void** edi10;
        void** esi11;
        void** ebp12;
        void** eax13;
        void** ecx14;
        int1_t zf15;
        void** ecx16;

        esi9 = reinterpret_cast<void***>(reinterpret_cast<unsigned char>(a2) * 4 + 0x10015fb0);
        if (!*reinterpret_cast<int32_t*>(reinterpret_cast<unsigned char>(a2) * 4 + 0x10015fb0))
        {
                eax13 = fun_10004171(ecx, 24, edi10, esi11, ebp12, __return_address(), a2, a3, a4, a5, a6, a7, a8);
                ecx14 = reinterpret_cast<void**>(24);
                if (!eax13)
                {
                        fun_10004055(24);
                        ecx14 = reinterpret_cast<void**>(17);
                }
                fun_10006da3(ecx14, 17, edi10, esi11, ebp12, __return_address(), a2, a3);
                zf15 = *esi9 == 0;
                ecx16 = reinterpret_cast<void**>(17);
                if (!zf15)
                {
                        fun_10004088(17, eax13, edi10, esi11, ebp12, __return_address());
                        ecx16 = eax13;
                }
                else
                {
                        InitializeCriticalSection(17);
                        *esi9 = eax13;
                }
                fun_10006e04(ecx16, 17);
                ecx = reinterpret_cast<void**>(17);
        }
        EnterCriticalSection(ecx);
        goto ebp12;
}

void** fun_10005ee1(int32_t ecx, void** a2)
{
        uint32_t eax3;
        void** eax4;
        void** ecx5;

        eax3 = g10016ff8;
        eax4 = g10016ffc;
        ecx5 = eax4 + (eax3 + eax3 * 4) * 4;
        while (reinterpret_cast<unsigned char>(eax4) < reinterpret_cast<unsigned char>(ecx5))
        {
                if (reinterpret_cast<unsigned char>(a2) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax4 + 12)) < 0x100000)
                        goto addr_10005f0b_4;
                eax4 = eax4 + 20;
        }
        eax4 = reinterpret_cast<void**>(0);
addr_10005f0b_4:
        return eax4;
}

struct s21
{
        signed char[4] pad4;
        struct s21* f4;
        struct s21* f8;
};

struct s20
{
        signed char[4] pad4;
        struct s21* f4;
        struct s21* f8;
};

void** g10016ff4 = reinterpret_cast<void**>(0);

void** g10016fec = reinterpret_cast<void**>(0);

void** fun_100083c0(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12);

void** g10016ff0 = reinterpret_cast<void**>(0);

void fun_10005f0c(void** ecx, void** a2, void** a3)
{
        void** eax4;
        void** esi5;
        void** edi6;
        void*** v7;
        void** ecx8;
        void** v9;
        struct s20* ebx10;
        void* v11;
        void** v12;
        void* edx13;
        struct s20* v14;
        void* edx15;
        void** ecx16;
        uint32_t ecx17;
        signed char* ecx18;
        uint32_t ebx19;
        void* ecx20;
        signed char* ecx21;
        uint32_t ebx22;
        void** edx23;
        uint32_t ebx24;
        void** ebx25;
        void** v26;
        void** ecx27;
        uint32_t ecx28;
        uint32_t esi29;
        void** ecx30;
        uint32_t esi31;
        void** ecx32;
        signed char cl33;
        uint32_t ecx34;
        uint32_t ecx35;
        uint32_t* eax36;
        void** ecx37;
        void** ecx38;
        uint32_t* eax39;
        void** eax40;
        void** ecx41;
        int32_t esi42;
        void** ecx43;
        void** ecx44;
        void** eax45;
        void** eax46;
        void** ecx47;
        void** eax48;
        void** eax49;
        void** v50;
        void** eax51;
        void** v52;
        void** v53;
        uint32_t eax54;
        void** edx55;
        void** eax56;
        int1_t below_or_equal57;
        void** eax58;

        eax4 = *reinterpret_cast<void***>(a2 + 16);
        esi5 = a3 + 0xfffffffc;
        edi6 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) >> 15);
        v7 = reinterpret_cast<void***>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 0x204) + 0x144);
        ecx8 = *reinterpret_cast<void***>(esi5) - 1;
        v9 = ecx8;
        if (!(*reinterpret_cast<unsigned char*>(&ecx8) & 1))
        {
                ebx10 = reinterpret_cast<struct s20*>(reinterpret_cast<unsigned char>(ecx8) + reinterpret_cast<unsigned char>(esi5));
                v11 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx8) + reinterpret_cast<unsigned char>(esi5));
                v12 = *reinterpret_cast<void***>(esi5 + 0xfffffffc);
                edx13 = v11;
                v14 = ebx10;
                if (!(*reinterpret_cast<unsigned char*>(&edx13) & 1))
                {
                        edx15 = reinterpret_cast<void*>((reinterpret_cast<int32_t>(edx13) >> 4) - 1);
                        if (reinterpret_cast<uint32_t>(edx15) > 63)
                        {
                                edx15 = reinterpret_cast<void*>(63);
                        }
                        if (ebx10->f4 != ebx10->f8)
                        {
                                ecx16 = v9;
                        }
                        else
                        {
                                if (reinterpret_cast<uint32_t>(edx15) >= 32)
                                {
                                        ecx17 = reinterpret_cast<uint32_t>(edx15) - 32;
                                        ecx18 = reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edx15) + reinterpret_cast<unsigned char>(eax4) + 4);
                                        ebx19 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx17));
                                        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 0xc4) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 0xc4) & ebx19;
                                        *ecx18 = reinterpret_cast<signed char>(*ecx18 - 1);
                                        if (!*ecx18)
                                        {
                                                *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) & ebx19);
                                        }
                                }
                                else
                                {
                                        ecx20 = edx15;
                                        ecx21 = reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edx15) + reinterpret_cast<unsigned char>(eax4) + 4);
                                        ebx22 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx20));
                                        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 68) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 68) & ebx22;
                                        *ecx21 = reinterpret_cast<signed char>(*ecx21 - 1);
                                        if (!*ecx21)
                                        {
                                                *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) & ebx22);
                                        }
                                }
                                ecx16 = v9;
                                ebx10 = v14;
                        }
                        ecx8 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx16) + reinterpret_cast<uint32_t>(v11));
                        ebx10->f8->f4 = ebx10->f4;
                        v9 = ecx8;
                        v14->f4->f8 = v14->f8;
                }
                edx23 = reinterpret_cast<void**>((reinterpret_cast<signed char>(ecx8) >> 4) - 1);
                if (reinterpret_cast<unsigned char>(edx23) > reinterpret_cast<unsigned char>(63))
                {
                        edx23 = reinterpret_cast<void**>(63);
                }
                ebx24 = reinterpret_cast<unsigned char>(v12) & 1;
                if (ebx24)
                {
                        ebx25 = a2;
                }
                else
                {
                        v26 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi5) - reinterpret_cast<unsigned char>(v12));
                        ebx25 = reinterpret_cast<void**>((reinterpret_cast<signed char>(v12) >> 4) - 1);
                        if (reinterpret_cast<unsigned char>(ebx25) > reinterpret_cast<unsigned char>(63))
                        {
                                ebx25 = reinterpret_cast<void**>(63);
                        }
                        ecx27 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx8) + reinterpret_cast<unsigned char>(v12));
                        v9 = ecx27;
                        edx23 = reinterpret_cast<void**>((reinterpret_cast<signed char>(ecx27) >> 4) - 1);
                        if (reinterpret_cast<unsigned char>(edx23) > reinterpret_cast<unsigned char>(63))
                        {
                                edx23 = reinterpret_cast<void**>(63);
                        }
                        if (ebx25 != edx23)
                        {
                                if (*reinterpret_cast<void***>(v26 + 4) == *reinterpret_cast<void***>(v26 + 8))
                                {
                                        if (reinterpret_cast<unsigned char>(ebx25) >= reinterpret_cast<unsigned char>(32))
                                        {
                                                ecx28 = reinterpret_cast<uint32_t>(ebx25 + 0xffffffe0);
                                                esi29 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx28));
                                                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 0xc4) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 0xc4) & esi29;
                                                *reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4) = reinterpret_cast<signed char>(*reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4) - 1);
                                                if (!*reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4))
                                                {
                                                        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) & esi29);
                                                }
                                        }
                                        else
                                        {
                                                ecx30 = ebx25;
                                                esi31 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx30));
                                                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 68) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 68) & esi31;
                                                *reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4) = reinterpret_cast<signed char>(*reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4) - 1);
                                                if (!*reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(ebx25) + reinterpret_cast<unsigned char>(eax4) + 4))
                                                {
                                                        *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) & esi31);
                                                }
                                        }
                                }
                                *reinterpret_cast<void***>(*reinterpret_cast<void***>(v26 + 8) + 4) = *reinterpret_cast<void***>(v26 + 4);
                                *reinterpret_cast<void***>(*reinterpret_cast<void***>(v26 + 4) + 8) = *reinterpret_cast<void***>(v26 + 8);
                        }
                        esi5 = v26;
                }
                if ((ebx24 || ebx25 != edx23) && (ecx32 = reinterpret_cast<void**>(v7 + reinterpret_cast<unsigned char>(edx23) * 8), *reinterpret_cast<void***>(esi5 + 4) = (v7 + reinterpret_cast<unsigned char>(edx23) * 8)[4], *reinterpret_cast<void***>(esi5 + 8) = ecx32, *reinterpret_cast<void***>(ecx32 + 4) = esi5, *reinterpret_cast<void***>(*reinterpret_cast<void***>(esi5 + 4) + 8) = esi5, *reinterpret_cast<void***>(esi5 + 4) == *reinterpret_cast<void***>(esi5 + 8)))
                {
                        cl33 = *reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(edx23) + reinterpret_cast<unsigned char>(eax4) + 4);
                        *reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(edx23) + reinterpret_cast<unsigned char>(eax4) + 4) = reinterpret_cast<signed char>(cl33 + 1);
                        if (reinterpret_cast<unsigned char>(edx23) >= reinterpret_cast<unsigned char>(32))
                        {
                                if (!cl33)
                                {
                                        ecx34 = reinterpret_cast<uint32_t>(edx23 + 0xffffffe0);
                                        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx34));
                                }
                                ecx35 = reinterpret_cast<uint32_t>(edx23 + 0xffffffe0);
                                eax36 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 0xc4);
                                *eax36 = *eax36 | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx35);
                        }
                        else
                        {
                                if (!cl33)
                                {
                                        ecx37 = edx23;
                                        *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx37));
                                }
                                ecx38 = edx23;
                                eax39 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax4 + reinterpret_cast<unsigned char>(edi6) * 4) + 68);
                                *eax39 = *eax39 | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx38);
                        }
                }
                *reinterpret_cast<void***>(esi5) = v9;
                *reinterpret_cast<void***>(reinterpret_cast<unsigned char>(v9) + reinterpret_cast<unsigned char>(esi5) + 0xfffffffc) = v9;
                *v7 = *v7 - 1;
                if (!*v7)
                {
                        eax40 = g10016ff4;
                        if (eax40)
                        {
                                ecx41 = g10016fec;
                                esi42 = VirtualFree;
                                ecx43 = reinterpret_cast<void**>((reinterpret_cast<unsigned char>(ecx41) << 15) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax40 + 12)));
                                esi42(ecx43, 0x8000, 0x4000);
                                ecx44 = g10016fec;
                                eax45 = g10016ff4;
                                *reinterpret_cast<void***>(eax45 + 8) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax45 + 8)) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx44));
                                eax46 = g10016ff4;
                                ecx47 = g10016fec;
                                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(eax46 + 16) + reinterpret_cast<unsigned char>(ecx47) * 4) + 0xc4) = 0;
                                eax48 = g10016ff4;
                                *reinterpret_cast<signed char*>(*reinterpret_cast<void***>(eax48 + 16) + 67) = reinterpret_cast<signed char>(*reinterpret_cast<signed char*>(*reinterpret_cast<void***>(eax48 + 16) + 67) - 1);
                                eax49 = g10016ff4;
                                if (!*reinterpret_cast<signed char*>(*reinterpret_cast<void***>(eax49 + 16) + 67))
                                {
                                        *reinterpret_cast<void***>(eax49 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax49 + 4)) & 0xfffffffe);
                                        eax49 = g10016ff4;
                                }
                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax49 + 8) == 0xffffffff))
                                {
                                        v50 = *reinterpret_cast<void***>(eax49 + 12);
                                        esi42(v50, 0, 0x8000, ecx43, 0x8000, 0x4000);
                                        eax51 = g10016ff4;
                                        v52 = *reinterpret_cast<void***>(eax51 + 16);
                                        v53 = g10017004;
                                        HeapFree(v53, 0, v52, v50, 0, 0x8000, ecx43, 0x8000, 0x4000);
                                        eax54 = g10016ff8;
                                        edx55 = g10016ffc;
                                        eax56 = g10016ff4;
                                        fun_100083c0(eax56, eax56 + 20, (eax54 + eax54 * 4 << 2) - reinterpret_cast<unsigned char>(eax56) + reinterpret_cast<unsigned char>(edx55) + 0xffffffec, v53, 0, v52, v50, 0, 0x8000, ecx43, 0x8000, 0x4000);
                                        --g10016ff8;
                                        below_or_equal57 = reinterpret_cast<unsigned char>(a2) <= reinterpret_cast<unsigned char>(g10016ff4);
                                        if (!below_or_equal57)
                                        {
                                                a2 = a2 - 20;
                                        }
                                        eax58 = g10016ffc;
                                        g10016ff0 = eax58;
                                }
                        }
                        g10016fec = edi6;
                        g10016ff4 = a2;
                }
        }
        return;
}

struct s14* fun_10006946(void** ecx, void** a2, struct s15** a3, void*** a4)
{
        void** eax5;
        struct s15* ecx6;
        void** ecx7;

        eax5 = a2;
        ecx6 = reinterpret_cast<struct s15*>(0x10013f88);
        while (reinterpret_cast<unsigned char>(eax5) <= reinterpret_cast<unsigned char>(ecx6->f10) || reinterpret_cast<unsigned char>(eax5) >= reinterpret_cast<unsigned char>(ecx6->f14))
        {
                ecx6 = ecx6->f0;
                if (ecx6 == 0x10013f88)
                        goto addr_10006999_4;
        }
        if (!(*reinterpret_cast<unsigned char*>(&eax5) & 15) && (reinterpret_cast<unsigned char>(eax5) & 0xfff) >= 0x100)
        {
                *a3 = ecx6;
                ecx7 = eax5;
                *reinterpret_cast<uint16_t*>(&ecx7) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&ecx7) & 0xf000);
                *a4 = ecx7;
                return (reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(eax5) - reinterpret_cast<unsigned char>(ecx7) - 0x100) >> 4) + reinterpret_cast<unsigned char>(ecx7) + 8;
        }
addr_10006999_4:
        return 0;
}

struct s22
{
        uint32_t f0;
        int32_t f4;
};

int32_t g10016ba8 = 0;

void fun_10006884(struct s14* ecx);

void fun_1000699d(void** ecx, struct s16* a2, int32_t a3, struct s14* a4)
{
        struct s22* eax5;
        int1_t zf6;
        int1_t zf7;

        eax5 = reinterpret_cast<struct s22*>(reinterpret_cast<int32_t>(a2) + (a3 - a2->f10 >> 12) * 8 + 24);
        eax5->f0 = eax5->f0 + reinterpret_cast<unsigned char>(*reinterpret_cast<struct s14**>(&a4->f0));
        *reinterpret_cast<struct s14**>(&a4->f0) = reinterpret_cast<struct s14*>(0);
        zf6 = eax5->f0 == 0xf0;
        eax5->f4 = 0xf1;
        if (zf6 && (++g10016ba8, zf7 = g10016ba8 == 32, zf7))
        {
                fun_10006884(a4);
        }
        return;
}

void fun_1000414a(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

void** g10015fac = reinterpret_cast<void**>(0xe0);

void** fun_100069e2(void** ecx, void** a2, void** a3, void** a4, void** a5);

void fun_10004275(void** ecx);

void** g10017000;

void** fun_10006235(int32_t ecx, void** a2);

void fun_10004216(void** ecx);

int32_t HeapAlloc = 0xba24;

void** fun_100041af(void** ecx, void** a2)
{
        void** eax3;
        void** eax4;
        void** eax5;
        void** esi6;
        int1_t below_or_equal7;
        void** edi8;
        void** esi9;
        void** ebx10;
        void** v11;
        void** v12;
        void** v13;
        void** v14;
        void** eax15;
        void** eax16;
        int1_t below_or_equal17;
        void** v18;
        void** v19;
        void** v20;
        void** eax21;
        void** eax22;
        void** v23;
        void** v24;

        eax3 = g0;
        g0 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 - 4 - 4 - 4 - 4);
        eax4 = g10017008;
        if (!reinterpret_cast<int1_t>(eax4 == 3))
        {
                if (!reinterpret_cast<int1_t>(eax4 == 2))
                {
addr_1000427e_3:
                        eax5 = a2;
                        if (!eax5)
                        {
                                eax5 = reinterpret_cast<void**>(1);
                        }
                }
                else
                {
                        if (!a2)
                        {
                                esi6 = reinterpret_cast<void**>(16);
                        }
                        else
                        {
                                esi6 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a2 + 15) & 0xfffffff0);
                        }
                        below_or_equal7 = reinterpret_cast<unsigned char>(esi6) <= reinterpret_cast<unsigned char>(g10015fac);
                        if (!below_or_equal7)
                                goto addr_1000426f_9;
                        fun_10006da3(ecx, 9, edi8, esi9, ebx10, v11, v12, v13);
                        v14 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi6) >> 4);
                        eax15 = fun_100069e2(9, v14, edi8, esi9, ebx10);
                        ecx = v14;
                        fun_10004275(ecx);
                        eax16 = eax15;
                        if (eax16)
                                goto addr_1000429c_11; else
                                goto addr_1000426f_9;
                }
        }
        else
        {
                below_or_equal17 = reinterpret_cast<unsigned char>(a2) <= reinterpret_cast<unsigned char>(g10017000);
                if (!below_or_equal17)
                        goto addr_1000427e_3;
                fun_10006da3(ecx, 9, edi8, esi9, ebx10, v18, v19, v20);
                eax21 = fun_10006235(9, a2);
                ecx = a2;
                fun_10004216(ecx);
                eax16 = eax21;
                if (!eax16)
                        goto addr_1000427e_3;
                goto addr_1000429c_11;
        }
        eax22 = eax5 + 15;
        *reinterpret_cast<unsigned char*>(&eax22) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax22) & 0xf0);
        v23 = eax22;
addr_1000428e_16:
        v24 = g10017004;
        eax16 = reinterpret_cast<void**>(HeapAlloc(ecx, v24, 0, v23));
addr_1000429c_11:
        g0 = eax3;
        return eax16;
addr_1000426f_9:
        v23 = esi6;
        goto addr_1000428e_16;
}

int32_t g10016c14 = 0;

void** fun_10006fec(void** ecx)
{
        int32_t eax2;
        int32_t eax3;

        eax2 = g10016c14;
        if (!eax2 || (eax3 = reinterpret_cast<int32_t>(eax2()), eax3 == 0))
        {
                return 0;
        }
        else
        {
                return 1;
        }
}

void** fun_100065ef(uint32_t ecx, void** a2);

struct s23
{
        void** f0;
        signed char[131] pad132;
        uint32_t f84;
};

struct s24
{
        void* f0;
        struct s24* f4;
        struct s24* f8;
};

struct s25
{
        uint32_t f0;
        void** f4;
};

void** fun_1000653e();

void** fun_10006235(int32_t ecx, void** a2)
{
        uint32_t eax3;
        void** edx4;
        void** edi5;
        void** v6;
        void* ecx7;
        void* v8;
        uint32_t ecx9;
        uint32_t esi10;
        uint32_t v11;
        uint32_t v12;
        void** eax13;
        void** ebx14;
        void** v15;
        int1_t zf16;
        int1_t zf17;
        void** eax18;
        void** eax19;
        void** edx20;
        void** v21;
        uint32_t edx22;
        uint32_t esi23;
        struct s23* ecx24;
        uint32_t edx25;
        void** eax26;
        int1_t zf27;
        void* edi28;
        void** v29;
        uint32_t ecx30;
        uint32_t ecx31;
        struct s24* edx32;
        void* ecx33;
        void* esi34;
        uint32_t ecx35;
        signed char* edi36;
        uint32_t* ecx37;
        uint32_t ebx38;
        int1_t zf39;
        void* ecx40;
        signed char* edi41;
        uint32_t ebx42;
        struct s24* ecx43;
        signed char cl44;
        uint32_t ecx45;
        uint32_t* edi46;
        uint32_t ecx47;
        void* ecx48;
        void* ecx49;
        struct s25* edx50;
        uint32_t ecx51;
        int1_t zf52;
        int1_t zf53;
        int1_t zf54;
        void** eax55;

        eax3 = g10016ff8;
        edx4 = g10016ffc;
        edi5 = edx4 + (eax3 + eax3 * 4) * 4;
        v6 = edi5;
        ecx7 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(a2 + 23) & 0xfffffff0);
        v8 = ecx7;
        ecx9 = (reinterpret_cast<int32_t>(ecx7) >> 4) - 1;
        if (reinterpret_cast<int32_t>(ecx9) >= reinterpret_cast<int32_t>(32))
        {
                ecx9 = ecx9 + 0xffffffe0;
                esi10 = 0;
                v11 = 0;
                v12 = 0xffffffff >> *reinterpret_cast<signed char*>(&ecx9);
        }
        else
        {
                esi10 = 0xffffffff >> *reinterpret_cast<signed char*>(&ecx9);
                v12 = 0xffffffff;
                v11 = esi10;
        }
        eax13 = g10016ff0;
        ebx14 = eax13;
        v15 = ebx14;
        if (reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(edi5))
        {
                do
                {
                        ecx9 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14 + 4)) & v12 | reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14)) & esi10;
                        if (ecx9)
                                break;
                        ebx14 = ebx14 + 20;
                        v15 = ebx14;
                }
                while (reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(v6));
        }
        if (ebx14 != v6)
                goto addr_1000632a_8;
        ebx14 = edx4;
        while (zf16 = ebx14 == eax13, v15 = ebx14, reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(eax13))
        {
                ecx9 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14 + 4)) & v12 | reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14)) & esi10;
                if (ecx9)
                        goto addr_100062cd_12;
                ebx14 = ebx14 + 20;
        }
addr_100062cf_14:
        if (!zf16)
                goto addr_1000632a_8;
        while (zf17 = ebx14 == v6, reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(v6))
        {
                if (*reinterpret_cast<void***>(ebx14 + 8))
                        goto addr_100062e4_17;
                ebx14 = ebx14 + 20;
                v15 = ebx14;
        }
addr_100062e7_19:
        if (!zf17)
        {
addr_1000630f_20:
                eax18 = fun_100065ef(ecx9, ebx14);
                *reinterpret_cast<void***>(*reinterpret_cast<void***>(ebx14 + 16)) = eax18;
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(ebx14 + 16)) == 0xffffffff))
                {
addr_1000632a_8:
                        g10016ff0 = ebx14;
                        eax19 = *reinterpret_cast<void***>(ebx14 + 16);
                        edx20 = *reinterpret_cast<void***>(eax19);
                        v21 = edx20;
                        if (edx20 == 0xffffffff || !(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(edx20) * 4) + 0xc4) & v12 | *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(edx20) * 4) + 68) & esi10))
                        {
                                edx22 = *reinterpret_cast<uint32_t*>(eax19 + 0xc4) & v12;
                                esi23 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax19 + 68)) & v11;
                                v21 = reinterpret_cast<void**>(0);
                                ecx24 = reinterpret_cast<struct s23*>(eax19 + 68);
                                esi10 = v11;
                                if (!(edx22 | esi23))
                                {
                                        do
                                        {
                                                edx25 = ecx24->f84;
                                                ++v21;
                                                ecx24 = reinterpret_cast<struct s23*>(reinterpret_cast<uint32_t>(ecx24) + 4);
                                        }
                                        while (!(edx25 & v12 | esi10 & reinterpret_cast<unsigned char>(ecx24->f0)));
                                }
                                edx20 = v21;
                        }
                }
                else
                {
addr_10006323_24:
                        eax26 = reinterpret_cast<void**>(0);
                        goto addr_10006539_25;
                }
        }
        else
        {
                ebx14 = edx4;
                while (zf27 = ebx14 == eax13, v15 = ebx14, reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(eax13))
                {
                        if (*reinterpret_cast<void***>(ebx14 + 8))
                                goto addr_100062fd_29;
                        ebx14 = ebx14 + 20;
                }
                goto addr_100062ff_31;
        }
        edi28 = reinterpret_cast<void*>(0);
        v29 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(edx20) * 0x204) + 0x144);
        ecx30 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(edx20) * 4) + 68) & esi10;
        if (!ecx30)
        {
                ecx31 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(edx20) * 4) + 0xc4);
                ecx30 = ecx31 & v12;
                edi28 = reinterpret_cast<void*>(32);
        }
        while (reinterpret_cast<int32_t>(ecx30) >= reinterpret_cast<int32_t>(0))
        {
                ecx30 = ecx30 << 1;
                edi28 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(edi28) + 1);
        }
        edx32 = *reinterpret_cast<struct s24**>(v29 + reinterpret_cast<uint32_t>(edi28) * 2 + 1);
        ecx33 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(edx32->f0) - reinterpret_cast<uint32_t>(v8));
        esi34 = reinterpret_cast<void*>((reinterpret_cast<int32_t>(ecx33) >> 4) - 1);
        if (reinterpret_cast<int32_t>(esi34) > reinterpret_cast<int32_t>(63))
        {
                esi34 = reinterpret_cast<void*>(63);
        }
        if (esi34 == edi28)
        {
addr_100064ec_39:
                if (ecx33)
                {
                        edx32->f0 = ecx33;
                        *reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ecx33) + reinterpret_cast<uint32_t>(edx32) + 0xfffffffc) = ecx33;
                }
        }
        else
        {
                if (edx32->f4 == edx32->f8)
                {
                        if (reinterpret_cast<int32_t>(edi28) >= reinterpret_cast<int32_t>(32))
                        {
                                ecx35 = reinterpret_cast<uint32_t>(edi28) + 0xffffffe0;
                                edi36 = reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(eax19) + reinterpret_cast<uint32_t>(edi28) + 4);
                                ecx37 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 0xc4);
                                ebx38 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx35));
                                *ecx37 = *ecx37 & ebx38;
                                *edi36 = reinterpret_cast<signed char>(*edi36 - 1);
                                zf39 = *edi36 == 0;
                                if (!zf39)
                                {
addr_10006445_44:
                                        ebx14 = v15;
                                }
                                else
                                {
                                        ebx14 = v15;
                                        *reinterpret_cast<void***>(ebx14 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14 + 4)) & ebx38);
                                }
                        }
                        else
                        {
                                ecx40 = edi28;
                                edi41 = reinterpret_cast<signed char*>(reinterpret_cast<unsigned char>(eax19) + reinterpret_cast<uint32_t>(edi28) + 4);
                                ebx42 = ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx40));
                                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 68) = ebx42 & *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 68);
                                *edi41 = reinterpret_cast<signed char>(*edi41 - 1);
                                if (*edi41)
                                        goto addr_10006445_44;
                                ebx14 = v15;
                                *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14)) & ebx42);
                        }
                }
                edx32->f8->f4 = edx32->f4;
                edx32->f4->f8 = edx32->f8;
                if (!ecx33)
                {
                        ecx33 = ecx33;
                }
                else
                {
                        ecx43 = reinterpret_cast<struct s24*>(v29 + reinterpret_cast<uint32_t>(esi34) * 2);
                        edx32->f4 = *reinterpret_cast<struct s24**>(v29 + reinterpret_cast<uint32_t>(esi34) * 2 + 1);
                        edx32->f8 = ecx43;
                        ecx43->f4 = edx32;
                        edx32->f4->f8 = edx32;
                        if (edx32->f4 == edx32->f8)
                        {
                                cl44 = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi34) + reinterpret_cast<unsigned char>(eax19) + 4);
                                if (reinterpret_cast<int32_t>(esi34) >= reinterpret_cast<int32_t>(32))
                                {
                                        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi34) + reinterpret_cast<unsigned char>(eax19) + 4) = reinterpret_cast<signed char>(cl44 + 1);
                                        if (!cl44)
                                        {
                                                ecx45 = reinterpret_cast<uint32_t>(esi34) + 0xffffffe0;
                                                *reinterpret_cast<void***>(ebx14 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14 + 4)) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx45));
                                        }
                                        edi46 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 0xc4);
                                        ecx47 = reinterpret_cast<uint32_t>(esi34) + 0xffffffe0;
                                        *edi46 = *edi46 | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx47);
                                }
                                else
                                {
                                        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi34) + reinterpret_cast<unsigned char>(eax19) + 4) = reinterpret_cast<signed char>(cl44 + 1);
                                        if (!cl44)
                                        {
                                                ecx48 = esi34;
                                                *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx14)) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx48));
                                        }
                                        ecx49 = esi34;
                                        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 68) = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax19 + reinterpret_cast<unsigned char>(v21) * 4) + 68) | 0x80000000 >> *reinterpret_cast<signed char*>(&ecx49);
                                }
                        }
                        ecx33 = ecx33;
                        goto addr_100064ec_39;
                }
        }
        edx50 = reinterpret_cast<struct s25*>(reinterpret_cast<uint32_t>(edx32) + reinterpret_cast<uint32_t>(ecx33));
        ecx51 = reinterpret_cast<uint32_t>(v8) + 1;
        edx50->f0 = ecx51;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(edx50) + reinterpret_cast<uint32_t>(v8) + 0xfffffffc) = ecx51;
        zf52 = *v29 == 0;
        *v29 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(*v29) + 1);
        if (zf52 && ((zf53 = ebx14 == g10016ff4, zf53) && (zf54 = v21 == g10016fec, zf54)))
        {
                g10016ff4 = reinterpret_cast<void**>(0);
        }
        *reinterpret_cast<void***>(eax19) = v21;
        eax26 = reinterpret_cast<void**>(&edx50->f4);
addr_10006539_25:
        return eax26;
addr_100062ff_31:
        if (!zf27)
                goto addr_1000630f_20;
        eax55 = fun_1000653e();
        ebx14 = eax55;
        v15 = ebx14;
        if (!ebx14)
                goto addr_10006323_24; else
                goto addr_1000630f_20;
addr_100062fd_29:
        zf27 = ebx14 == eax13;
        goto addr_100062ff_31;
addr_100062e4_17:
        zf17 = ebx14 == v6;
        goto addr_100062e7_19;
addr_100062cd_12:
        zf16 = ebx14 == eax13;
        goto addr_100062cf_14;
}

void fun_10004216(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

/* (image base) */
struct s14* image_base_ = reinterpret_cast<struct s14*>(0x88);

void** fun_10006bea(void** ecx, void** a2, void** a3, void** a4);

int32_t VirtualAlloc = 0xbcb8;

void** fun_100069e2(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** v6;
        void** v7;
        void** ebp8;
        void** v9;
        void** v10;
        void** ebx11;
        void** v12;
        void** esi13;
        struct s14* esi14;
        void** v15;
        void** edi16;
        void** ebx17;
        void** edi18;
        void** eax19;
        void** v20;
        void** ecx21;
        void** eax22;
        void** eax23;
        void** v24;
        void** eax25;
        int1_t zf26;
        struct s14* edi27;
        void** ebx28;
        void** v29;
        void** eax30;
        void** esi31;
        void** eax32;
        void** eax33;
        void** ecx34;
        void** eax35;
        void** v36;
        void** eax37;
        uint1_t cf38;
        void** eax39;
        struct s14* eax40;
        void** ecx41;

        v6 = reinterpret_cast<void**>(__return_address());
        v7 = ebp8;
        v9 = ecx;
        v10 = ebx11;
        v12 = esi13;
        esi14 = image_base_;
        v15 = edi16;
        while (1)
        {
                if (esi14->f10 == 0xffffffff)
                {
                        ebx17 = a2;
                }
                else
                {
                        edi18 = esi14->f8;
                        eax19 = reinterpret_cast<void**>((reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(edi18) - reinterpret_cast<unsigned char>(esi14) - 24) >> 3 << 12) + reinterpret_cast<unsigned char>(esi14->f10));
                        v20 = eax19;
                        if (reinterpret_cast<unsigned char>(edi18) >= reinterpret_cast<unsigned char>(&esi14->f2018))
                        {
                                ebx17 = a2;
                        }
                        else
                        {
                                do
                                {
                                        ecx21 = *reinterpret_cast<void***>(edi18);
                                        ebx17 = a2;
                                        if (reinterpret_cast<signed char>(ecx21) >= reinterpret_cast<signed char>(ebx17) && reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi18 + 4)) > reinterpret_cast<unsigned char>(ebx17))
                                        {
                                                eax22 = fun_10006bea(ecx21, eax19, ecx21, ebx17);
                                                if (eax22)
                                                        goto addr_10006aad_8;
                                                eax19 = v20;
                                                *reinterpret_cast<void***>(edi18 + 4) = ebx17;
                                        }
                                        edi18 = edi18 + 8;
                                        eax19 = eax19 + 0x1000;
                                        v20 = eax19;
                                }
                                while (reinterpret_cast<unsigned char>(edi18) < reinterpret_cast<unsigned char>(&esi14->f2018));
                        }
                        eax23 = esi14->f8;
                        ecx = esi14->f10;
                        edi18 = reinterpret_cast<void**>(&esi14->f18);
                        v9 = eax23;
                        v24 = ecx;
                        if (reinterpret_cast<unsigned char>(edi18) < reinterpret_cast<unsigned char>(eax23))
                        {
                                do
                                {
                                        eax25 = *reinterpret_cast<void***>(edi18);
                                        if (reinterpret_cast<signed char>(eax25) >= reinterpret_cast<signed char>(ebx17) && reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi18 + 4)) > reinterpret_cast<unsigned char>(ebx17))
                                        {
                                                eax22 = fun_10006bea(ecx, v24, eax25, ebx17);
                                                if (eax22)
                                                        goto addr_10006aad_8;
                                                *reinterpret_cast<void***>(edi18 + 4) = ebx17;
                                        }
                                        v24 = v24 + 0x1000;
                                        edi18 = edi18 + 8;
                                }
                                while (reinterpret_cast<unsigned char>(edi18) < reinterpret_cast<unsigned char>(v9));
                        }
                }
                esi14 = *reinterpret_cast<struct s14**>(&esi14->f0);
                zf26 = esi14 == image_base_;
                if (zf26)
                        break;
        }
        edi27 = reinterpret_cast<struct s14*>(0x10013f88);
        while (edi27->f10 == 0xffffffff || !edi27->fc)
        {
                edi27 = *reinterpret_cast<struct s14**>(&edi27->f0);
                if (edi27 == 0x10013f88)
                        goto addr_10006bb1_23;
        }
        ebx28 = edi27->fc;
        v29 = reinterpret_cast<void**>(0);
        eax30 = ebx28;
        esi31 = reinterpret_cast<void**>((reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(ebx28) - reinterpret_cast<unsigned char>(edi27) - 24) >> 3 << 12) + reinterpret_cast<unsigned char>(edi27->f10));
        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ebx28) == 0xffffffff))
        {
                do
                {
                        if (reinterpret_cast<signed char>(v29) >= reinterpret_cast<signed char>(16))
                                break;
                        eax30 = eax30 + 8;
                        ++v29;
                }
                while (*reinterpret_cast<void***>(eax30) == 0xffffffff);
        }
        eax32 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v29) << 12);
        eax33 = reinterpret_cast<void**>(VirtualAlloc(esi31, eax32, 0x1000, 4));
        if (eax33 != esi31)
        {
addr_10006be3_29:
                eax22 = reinterpret_cast<void**>(0);
        }
        else
        {
                fun_100036a0(ecx, esi31, 0, 0, esi31, eax32, 0x1000, 4, v15, v12, v10, eax32, v29, v7, v6, a2, a3, a4, a5);
                ecx34 = ebx28;
                if (!(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(v29) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(v29 == 0)))
                {
                        eax35 = esi31 + 4;
                        v36 = v29;
                        do
                        {
                                *reinterpret_cast<unsigned char*>(eax35 + 0xf4) = 0xff;
                                *reinterpret_cast<void***>(eax35 + 0xfffffffc) = eax35 + 4;
                                *reinterpret_cast<void***>(eax35) = reinterpret_cast<void**>(0xf0);
                                *reinterpret_cast<void***>(ecx34) = reinterpret_cast<void**>(0xf0);
                                *reinterpret_cast<void***>(ecx34 + 4) = reinterpret_cast<void**>(0xf1);
                                eax35 = eax35 + 0x1000;
                                ecx34 = ecx34 + 8;
                                --v36;
                        }
                        while (v36);
                }
                image_base_ = edi27;
                eax37 = reinterpret_cast<void**>(&edi27->f2018);
                while (cf38 = reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(ecx34) < reinterpret_cast<unsigned char>(eax37)), cf38)
                {
                        if (*reinterpret_cast<void***>(ecx34) == 0xffffffff)
                                goto addr_10006b8c_36;
                        ecx34 = ecx34 + 8;
                }
                goto addr_10006b8e_38;
        }
addr_10006be5_39:
        return eax22;
addr_10006b8e_38:
        edi27->fc = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax37) - (reinterpret_cast<unsigned char>(eax37) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(eax37) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(eax37) + cf38))) & reinterpret_cast<unsigned char>(ecx34));
        eax39 = a2;
        *reinterpret_cast<void***>(esi31 + 8) = eax39;
        edi27->f8 = ebx28;
        *reinterpret_cast<void***>(ebx28) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx28)) - reinterpret_cast<unsigned char>(eax39));
        *reinterpret_cast<void***>(esi31 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi31 + 4)) - reinterpret_cast<unsigned char>(eax39));
        eax22 = esi31 + 0x100;
        *reinterpret_cast<void***>(esi31) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi31) + reinterpret_cast<unsigned char>(eax39) + 8);
        goto addr_10006be5_39;
addr_10006b8c_36:
        cf38 = reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(ecx34) < reinterpret_cast<unsigned char>(eax37));
        goto addr_10006b8e_38;
addr_10006bb1_23:
        eax40 = fun_100066ea(v15, v12, v10, v9);
        if (!eax40)
                goto addr_10006be3_29;
        ecx41 = eax40->f10;
        *reinterpret_cast<void***>(ecx41 + 8) = ebx17;
        image_base_ = eax40;
        *reinterpret_cast<void***>(ecx41) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx41) + reinterpret_cast<unsigned char>(ebx17) + 8);
        *reinterpret_cast<void***>(ecx41 + 4) = reinterpret_cast<void**>(0xf0 - reinterpret_cast<unsigned char>(ebx17));
        *reinterpret_cast<void***>(&eax40->f18) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(&eax40->f18)) - reinterpret_cast<unsigned char>(ebx17));
        eax22 = ecx41 + 0x100;
        goto addr_10006be5_39;
addr_10006aad_8:
        image_base_ = esi14;
        *reinterpret_cast<void***>(edi18) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi18)) - reinterpret_cast<unsigned char>(ebx17));
        esi14->f8 = edi18;
        goto addr_10006be5_39;
}

void fun_10004275(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

void** g10016c10 = reinterpret_cast<void**>(0);

void fun_10007129(void** ecx);

void fun_100070a0(void** ecx);

void** fun_10007007(void** ecx, void** a2, uint32_t a3)
{
        void** v4;
        void** v5;
        void** ebp6;
        void** eax7;
        void** v8;
        void** v9;
        void** ebx10;
        void** v11;
        void** esi12;
        void** v13;
        void** edi14;
        void** esi15;
        void** v16;
        void** v17;
        int1_t zf18;
        void** eax19;
        int1_t below_or_equal20;
        void** v21;
        void** v22;
        void** v23;
        void** eax24;
        void** v25;
        void** eax26;
        void** v27;
        int1_t below_or_equal28;
        void** v29;
        void** v30;
        void** eax31;
        void** v32;
        void** v33;
        void** v34;
        void** v35;
        void** eax36;

        v4 = reinterpret_cast<void**>(__return_address());
        v5 = ebp6;
        eax7 = g0;
        v8 = eax7;
        g0 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 - 4 - 4 - 4 - 4);
        v9 = ebx10;
        v11 = esi12;
        v13 = edi14;
        esi15 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a2) * a3);
        v16 = esi15;
        if (reinterpret_cast<unsigned char>(esi15) <= reinterpret_cast<unsigned char>(0xffffffe0))
        {
                if (!esi15)
                {
                        esi15 = reinterpret_cast<void**>(1);
                }
                esi15 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi15 + 15) & 0xfffffff0);
        }
        do
        {
                v17 = reinterpret_cast<void**>(0);
                if (reinterpret_cast<unsigned char>(esi15) > reinterpret_cast<unsigned char>(0xffffffe0))
                {
addr_10007106_7:
                        if (v17)
                                break;
                        zf18 = g10016c10 == 0;
                        if (zf18)
                                break; else
                                continue;
                }
                else
                {
                        eax19 = g10017008;
                        if (!reinterpret_cast<int1_t>(eax19 == 3))
                        {
                                if (!reinterpret_cast<int1_t>(eax19 == 2) || (below_or_equal20 = reinterpret_cast<unsigned char>(esi15) <= reinterpret_cast<unsigned char>(g10015fac), !below_or_equal20))
                                {
addr_100070ef_11:
                                        if (v17)
                                                break; else
                                                goto addr_100070f4_12;
                                }
                                else
                                {
                                        fun_10006da3(ecx, 9, v13, v11, v9, v21, v22, 0);
                                        v23 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi15) >> 4);
                                        eax24 = fun_100069e2(9, v23, v13, v11, v9);
                                        ecx = v23;
                                        v17 = eax24;
                                        fun_10007129(ecx);
                                        if (!v17)
                                        {
addr_100070f4_12:
                                                v25 = g10017004;
                                                eax26 = reinterpret_cast<void**>(HeapAlloc(ecx, v25, 8, esi15));
                                                v17 = eax26;
                                                goto addr_10007106_7;
                                        }
                                        else
                                        {
                                                v27 = esi15;
                                        }
                                }
                        }
                        else
                        {
                                below_or_equal28 = reinterpret_cast<unsigned char>(v16) <= reinterpret_cast<unsigned char>(g10017000);
                                if (!below_or_equal28)
                                        goto addr_100070ef_11;
                                fun_10006da3(ecx, 9, v13, v11, v9, v29, v30, 0);
                                eax31 = fun_10006235(9, v16);
                                ecx = v16;
                                v17 = eax31;
                                fun_100070a0(ecx);
                                if (!v17)
                                        goto addr_100070f4_12;
                                v27 = v16;
                        }
                }
                fun_100036a0(ecx, v17, 0, v27, v13, v11, v9, v32, v33, v17, v16, v34, v35, v8, 0x10006f14, 0x1000b4e8, 0xffffffff, v5, v4);
                goto addr_100070ef_11;
                eax36 = fun_10006fec(ecx);
                ecx = esi15;
        }
        while (eax36);
        goto addr_10007122_20;
        eax36 = v17;
addr_10007135_22:
        g0 = v8;
        return eax36;
addr_10007122_20:
        goto addr_10007135_22;
}

/* (image base) */
int32_t image_base_ = 0x100053d8;

void fun_10004055(void** ecx)
{
        int32_t eax2;
        int1_t zf3;

        eax2 = g10016a4c;
        if (eax2 == 1 || !eax2 && (zf3 = g10016a50 == 1, zf3))
        {
                fun_10005d0d(ecx);
        }
        fun_10005d46(ecx, __return_address());
        image_base_();
        return;
}

int32_t LeaveCriticalSection = 0xba48;

void fun_10006e04(void** ecx, void** a2)
{
        int32_t ebp3;

        LeaveCriticalSection();
        goto ebp3;
}

struct s26
{
        signed char[8] pad8;
        int32_t f8;
};

void fun_10007425(void** a1, void** a2)
{
        uint32_t eax3;
        void** ecx4;
        struct s26* esi5;
        void** edi6;
        void** esi7;
        void** ebx8;

        eax3 = reinterpret_cast<unsigned char>(a1) & 31;
        ecx4 = reinterpret_cast<void**>(reinterpret_cast<signed char>(a1) >> 5);
        esi5 = reinterpret_cast<struct s26*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx4) * 4 + 0x10017020)) + (eax3 + eax3 * 8 << 2));
        if (!esi5->f8)
        {
                fun_10006da3(ecx4, 17, edi6, esi7, ebx8, __return_address(), a1, a2);
                if (!esi5->f8)
                {
                        InitializeCriticalSection(17, esi5 + 1);
                        esi5->f8 = esi5->f8 + 1;
                }
                fun_10006e04(17, 17);
                ecx4 = reinterpret_cast<void**>(17);
        }
        EnterCriticalSection(ecx4);
        goto ebx8;
}

void** fun_100073e3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

int32_t CloseHandle = 0xba70;

int32_t GetLastError = 0xba60;

uint32_t fun_10007364(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10004967(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9);

uint32_t fun_10004468(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** edi6;
        void** esi7;
        void** eax8;
        void** ecx9;
        void** eax10;
        void** eax11;
        void** eax12;
        int32_t eax13;
        void** edi14;
        void** eax15;
        void*** esi16;
        void** ecx17;
        uint32_t eax18;

        eax8 = fun_100073e3(ecx, a2, edi6, esi7, __return_address(), a2, a3, a4);
        ecx9 = a2;
        if (eax8 == 0xffffffff || ((a2 == 1 || reinterpret_cast<int1_t>(a2 == 2)) && (eax10 = fun_100073e3(ecx9, 2, edi6, esi7, __return_address(), a2, a3, a4), eax11 = fun_100073e3(ecx9, 1, 2, edi6, esi7, __return_address(), a2, a3), ecx9 = reinterpret_cast<void**>(2), eax11 == eax10) || (eax12 = fun_100073e3(ecx9, a2, edi6, esi7, __return_address(), a2, a3, a4), ecx9 = a2, eax13 = reinterpret_cast<int32_t>(CloseHandle(ecx9, eax12)), !!eax13)))
        {
                edi14 = reinterpret_cast<void**>(0);
        }
        else
        {
                eax15 = reinterpret_cast<void**>(GetLastError(ecx9, eax12));
                edi14 = eax15;
        }
        fun_10007364(ecx9, a2, edi6, esi7, __return_address(), a2);
        esi16 = reinterpret_cast<void***>(reinterpret_cast<unsigned char>(a2) & 31);
        ecx17 = reinterpret_cast<void**>(esi16 + reinterpret_cast<uint32_t>(esi16) * 8);
        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020)) + reinterpret_cast<unsigned char>(ecx17) * 4 + 4) = 0;
        if (!edi14)
        {
                eax18 = 0;
        }
        else
        {
                fun_10004967(ecx17, edi14, edi6, esi7, __return_address(), a2, a3, a4, a5);
                eax18 = 0xffffffff;
        }
        return eax18;
}

void fun_10007484(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9)
{
        uint32_t eax10;
        uint32_t v11;

        eax10 = reinterpret_cast<unsigned char>(a2) & 31;
        v11 = *reinterpret_cast<int32_t*>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020) + (eax10 + eax10 * 8) * 4 + 12;
        LeaveCriticalSection();
        goto v11;
}

void** fun_100073e3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        int1_t cf9;
        uint32_t eax10;
        uint32_t eax11;
        void** eax12;
        void** eax13;

        cf9 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf9 || (eax10 = reinterpret_cast<unsigned char>(a2) & 31, eax11 = eax10 + eax10 * 8, ecx = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), (*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + eax11 * 4) + 4) & 1) == 0))
        {
                eax12 = fun_100049da(ecx, __return_address(), a2, a3, a4, a5, a6);
                *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(9);
                eax13 = fun_100049e3(ecx, __return_address(), a2, a3, a4, a5, a6, a7, a8);
                *reinterpret_cast<void***>(eax13) = reinterpret_cast<void**>(0);
                return 0xffffffff;
        }
        else
        {
                return *reinterpret_cast<void***>(ecx + eax11 * 4);
        }
}

void** fun_10004967(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9)
{
        void** v10;
        void** v11;
        void** esi12;
        void** eax13;
        void** ecx14;
        int32_t esi15;
        void*** eax16;
        void** eax17;
        void** eax18;
        void** eax19;
        void** eax20;

        v10 = reinterpret_cast<void**>(__return_address());
        v11 = esi12;
        eax13 = fun_100049e3(ecx, v11, v10, a2, a3, a4, a5, a6, a7);
        ecx14 = a2;
        esi15 = 0;
        *reinterpret_cast<void***>(eax13) = ecx14;
        eax16 = reinterpret_cast<void***>(0x10013d48);
        do
        {
                if (ecx14 == *eax16)
                        break;
                eax16 = eax16 + 8;
                ++esi15;
        }
        while (reinterpret_cast<int32_t>(eax16) < 0x10013eb0);
        goto addr_10004989_4;
        eax17 = fun_100049da(ecx14, v11, v10, a2, a3, a4, a5);
        *reinterpret_cast<void***>(eax17) = *reinterpret_cast<void***>(esi15 * 8 + 0x10013d4c);
        return eax17;
addr_10004989_4:
        if (reinterpret_cast<unsigned char>(ecx14) < reinterpret_cast<unsigned char>(19) || reinterpret_cast<unsigned char>(ecx14) > reinterpret_cast<unsigned char>(36))
        {
                if (reinterpret_cast<unsigned char>(ecx14) < reinterpret_cast<unsigned char>(0xbc) || reinterpret_cast<unsigned char>(ecx14) > reinterpret_cast<unsigned char>(0xca))
                {
                        eax18 = fun_100049da(ecx14, v11, v10, a2, a3, a4, a5);
                        *reinterpret_cast<void***>(eax18) = reinterpret_cast<void**>(22);
                        return eax18;
                }
                else
                {
                        eax19 = fun_100049da(ecx14, v11, v10, a2, a3, a4, a5);
                        *reinterpret_cast<void***>(eax19) = reinterpret_cast<void**>(8);
                        return eax19;
                }
        }
        else
        {
                eax20 = fun_100049da(ecx14, v11, v10, a2, a3, a4, a5);
                *reinterpret_cast<void***>(eax20) = reinterpret_cast<void**>(13);
                return eax20;
        }
}

int32_t FlushFileBuffers = 0xbcf2;

void** fun_100074a6(void** ecx, void** a2, void** a3, void** a4)
{
        int1_t cf5;
        void** edi6;
        uint32_t eax7;
        void** esi8;
        void** edi9;
        void** esi10;
        void** ebx11;
        void** eax12;
        void** eax13;
        void** ecx14;
        void** eax15;
        void** eax16;
        int32_t eax17;
        void** eax18;
        void** eax19;

        cf5 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf5 || (edi6 = reinterpret_cast<void**>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), eax7 = reinterpret_cast<unsigned char>(a2) & 31, esi8 = reinterpret_cast<void**>(eax7 + eax7 * 8 << 2), (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi6) + reinterpret_cast<unsigned char>(esi8) + 4) & 1) == 0))
        {
                eax12 = fun_100049da(ecx, edi9, esi10, ebx11, __return_address(), a2, a3);
                *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(9);
                eax13 = reinterpret_cast<void**>(0xffffffff);
        }
        else
        {
                fun_10007425(a2, edi9);
                ecx14 = a2;
                if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi6) + reinterpret_cast<unsigned char>(esi8) + 4) & 1))
                {
addr_1000750e_4:
                        eax15 = fun_100049da(ecx14, edi9, esi10, ebx11, __return_address(), a2, a3);
                        *reinterpret_cast<void***>(eax15) = reinterpret_cast<void**>(9);
                        esi8 = reinterpret_cast<void**>(0xffffffff);
                        goto addr_1000751c_5;
                }
                else
                {
                        eax16 = fun_100073e3(ecx14, a2, edi9, esi10, ebx11, __return_address(), a2, a3);
                        ecx14 = a2;
                        eax17 = reinterpret_cast<int32_t>(FlushFileBuffers(ecx14, eax16));
                        if (eax17)
                        {
                                esi8 = reinterpret_cast<void**>(0);
                        }
                        else
                        {
                                eax18 = reinterpret_cast<void**>(GetLastError(ecx14, eax16));
                                esi8 = eax18;
                        }
                        if (!esi8)
                                goto addr_1000751c_5; else
                                goto addr_10007507_10;
                }
        }
addr_10007535_11:
        return eax13;
addr_1000751c_5:
        fun_10007484(ecx14, a2, edi9, esi10, ebx11, __return_address(), a2, a3, a4);
        eax13 = esi8;
        goto addr_10007535_11;
addr_10007507_10:
        eax19 = fun_100049e3(ecx14, eax16, edi9, esi10, ebx11, __return_address(), a2, a3, a4);
        *reinterpret_cast<void***>(eax19) = esi8;
        goto addr_1000750e_4;
}

void** fun_1000759e(void** ecx, void** a2, void** a3, void** a4, void** a5);

void** fun_10007539(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        int1_t cf7;
        uint32_t eax8;
        void** ecx9;
        void** esi10;
        void** eax11;
        void** eax12;
        void** edi13;
        void** eax14;

        cf7 = reinterpret_cast<unsigned char>(a1) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf7 || (eax8 = reinterpret_cast<unsigned char>(a1) & 31, ecx9 = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a1) >> 5) * 4 + 0x10017020), (*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx9 + (eax8 + eax8 * 8) * 4) + 4) & 1) == 0))
        {
                eax11 = fun_100049da(ecx9, esi10, __return_address(), a1, a2, a3, a4);
                *reinterpret_cast<void***>(eax11) = reinterpret_cast<void**>(9);
                eax12 = fun_100049e3(ecx9, esi10, __return_address(), a1, a2, a3, a4, a5, a6);
                *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(0);
                return 0xffffffff;
        }
        else
        {
                fun_10007425(a1, edi13);
                eax14 = fun_1000759e(ecx9, a1, a1, a2, a1);
                fun_10007484(ecx9, a1, a1, a1, a2, a1, edi13, esi10, __return_address());
                return eax14;
        }
}

void fun_10004396(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        if (reinterpret_cast<signed char>(a2) >= reinterpret_cast<signed char>(20))
        {
                EnterCriticalSection();
                goto a3 + 32;
        }
        else
        {
                fun_10006da3(ecx, a2 + 28, __return_address(), a2, a3, a4, a5, a6);
                return;
        }
}

uint32_t fun_10004516(void** ecx, void** a2)
{
        void** eax3;
        void** v4;
        void** esi5;
        void** eax6;
        uint32_t eax7;

        eax3 = fun_10004544(ecx, a2);
        if (!eax3)
        {
                if (!(*reinterpret_cast<unsigned char*>(a2 + 13) & 64))
                {
                        return 0;
                }
                else
                {
                        v4 = *reinterpret_cast<void***>(a2 + 16);
                        eax6 = fun_100074a6(a2, v4, esi5, __return_address());
                        eax7 = -reinterpret_cast<unsigned char>(eax6);
                        return eax7 - (eax7 + reinterpret_cast<uint1_t>(eax7 < eax7 + reinterpret_cast<uint1_t>(!!eax6)));
                }
        }
        else
        {
                return 0xffffffff;
        }
}

int32_t g10016a54 = 0;

void fun_10007729(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11)
{
        void** eax12;
        void** eax13;

        ++g10016a54;
        eax12 = fun_10004171(ecx, 0x1000, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
        *reinterpret_cast<void***>(a2 + 8) = eax12;
        if (!eax12)
        {
                *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) | 4);
                *reinterpret_cast<void***>(a2 + 8) = a2 + 20;
                *reinterpret_cast<void***>(a2 + 24) = reinterpret_cast<void**>(2);
        }
        else
        {
                *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) | 8);
                *reinterpret_cast<void***>(a2 + 24) = reinterpret_cast<void**>(0x1000);
        }
        eax13 = *reinterpret_cast<void***>(a2 + 8);
        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(a2) = eax13;
        return;
}

struct s27
{
        signed char[4] pad4;
        unsigned char f4;
        void** f5;
};

int32_t ReadFile = 0xba7e;

void** fun_1000478e(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11)
{
        void* ebp12;
        void* v13;
        void** ebx14;
        void** edx15;
        uint32_t eax16;
        void** ecx17;
        void**** edi18;
        uint32_t esi19;
        struct s27* eax20;
        void** al21;
        void*** eax22;
        void** v23;
        void*** eax24;
        void** v25;
        void** v26;
        void** v27;
        int32_t eax28;
        void*** eax29;
        void** v30;
        void* v31;
        void** eax32;
        unsigned char al33;
        void** v34;
        void** ecx35;
        void** v36;
        void** ecx37;
        void** eax38;
        void** v39;
        void** v40;
        void** v41;
        int32_t eax42;
        int32_t eax43;
        int32_t v44;
        signed char v45;
        signed char v46;
        signed char v47;
        unsigned char* esi48;
        void** eax49;
        void** edi50;
        void** esi51;
        void** eax52;
        void** ebx53;
        void** eax54;

        ebp12 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v13 = reinterpret_cast<void*>(0);
        ebx14 = a2;
        edx15 = ebx14;
        if (!a3)
                goto addr_10004960_2;
        eax16 = reinterpret_cast<unsigned char>(a1) & 31;
        ecx17 = reinterpret_cast<void**>(reinterpret_cast<signed char>(a1) >> 5);
        edi18 = reinterpret_cast<void****>(reinterpret_cast<unsigned char>(ecx17) * 4 + 0x10017020);
        esi19 = eax16 + eax16 * 8 << 2;
        eax20 = reinterpret_cast<struct s27*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx17) * 4 + 0x10017020)) + esi19);
        *reinterpret_cast<unsigned char*>(&ecx17) = eax20->f4;
        if (*reinterpret_cast<unsigned char*>(&ecx17) & 2)
                goto addr_10004960_2;
        if (*reinterpret_cast<unsigned char*>(&ecx17) & 72 && (al21 = eax20->f5, al21 != 10))
        {
                --a3;
                *reinterpret_cast<void***>(ebx14) = al21;
                eax22 = *edi18;
                edx15 = ebx14 + 1;
                v13 = reinterpret_cast<void*>(1);
                *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(eax22) + esi19 + 5) = 10;
        }
        v23 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp12) + 0xfffffff4);
        eax24 = *edi18;
        v25 = a3;
        v26 = edx15;
        v27 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(eax24) + esi19);
        eax28 = reinterpret_cast<int32_t>(ReadFile(v27, v26, v25, v23, 0));
        if (!eax28)
                goto addr_10004812_7;
        eax29 = *edi18;
        v30 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(v13) + reinterpret_cast<uint32_t>(v31));
        if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(eax29) + esi19 + 4) & 0x80))
        {
addr_1000495b_9:
                eax32 = v30;
        }
        else
        {
                if (!v31 || !reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ebx14) == 10))
                {
                        al33 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(eax29) + esi19 + 4) & 0xfb);
                }
                else
                {
                        al33 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(eax29) + esi19 + 4) | 4);
                }
                *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(eax29) + esi19 + 4) = al33;
                v34 = a2;
                ecx35 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v30) + reinterpret_cast<unsigned char>(a2));
                v36 = ecx35;
                if (reinterpret_cast<unsigned char>(a2) >= reinterpret_cast<unsigned char>(ecx35))
                        goto addr_10004955_14; else
                        goto addr_1000488a_15;
        }
addr_10004962_16:
        return eax32;
addr_10004955_14:
        v30 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx14) - reinterpret_cast<unsigned char>(a2));
        goto addr_1000495b_9;
addr_1000488a_15:
        while (*reinterpret_cast<void***>(v34) != 26)
        {
                if (*reinterpret_cast<void***>(v34) != 13)
                {
                        *reinterpret_cast<void***>(ebx14) = *reinterpret_cast<void***>(v34);
                        ++ebx14;
                        ++v34;
                        goto addr_10004937_19;
                }
                ecx37 = ecx35 - 1;
                if (reinterpret_cast<unsigned char>(v34) < reinterpret_cast<unsigned char>(ecx37))
                {
                        eax38 = v34 + 1;
                        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax38) == 10))
                        {
                                *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(13);
                                ++ebx14;
                                v34 = eax38;
                                goto addr_10004937_19;
                        }
                        else
                        {
                                v34 = v34 + 2;
                                goto addr_10004919_24;
                        }
                }
                v39 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp12) + 0xfffffff4);
                ++v34;
                v40 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp12) + 0xffffffff);
                v41 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(*edi18) + esi19);
                eax42 = reinterpret_cast<int32_t>(ReadFile(v41, v40, 1, v39, 0, v27, v26, v25, v23, 0));
                if (eax42)
                        goto addr_100048ec_26;
                eax43 = reinterpret_cast<int32_t>(GetLastError(v41, v40, 1, v39, 0, v27, v26, v25, v23, 0));
                if (eax43)
                        goto addr_10004933_28;
addr_100048ec_26:
                if (!v44)
                        goto addr_10004933_28;
                if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi18) + esi19 + 4) & 72)
                        goto addr_100048fb_30;
                if (ebx14 != a2 || v45 != 10)
                {
                        fun_10004c61(ecx37, a1, 0xff, 1, v41, v40, 1, v39, 0, v27, v26, v25, v23, 0);
                        if (v46 == 10)
                        {
addr_10004937_19:
                                ecx35 = v36;
                                if (reinterpret_cast<unsigned char>(v34) < reinterpret_cast<unsigned char>(ecx35))
                                        continue; else
                                        goto addr_10004943_33;
                        }
                        else
                        {
addr_10004933_28:
                                *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(13);
                        }
                }
                else
                {
addr_10004919_24:
                        *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(10);
                }
                ++ebx14;
                goto addr_10004937_19;
addr_100048fb_30:
                if (v47 != 10)
                {
                        *reinterpret_cast<void***>(ebx14) = reinterpret_cast<void**>(13);
                        ++ebx14;
                        *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(*edi18) + esi19 + 5) = v47;
                        goto addr_10004937_19;
                }
        }
        esi48 = reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi18) + esi19 + 4);
        if (!(*esi48 & 64))
        {
                *esi48 = reinterpret_cast<unsigned char>(*esi48 | 2);
                goto addr_10004955_14;
        }
addr_10004943_33:
        goto addr_10004955_14;
addr_10004812_7:
        eax49 = reinterpret_cast<void**>(GetLastError(v27, v26, v25, v23, 0));
        if (!reinterpret_cast<int1_t>(eax49 == 5))
        {
                if (eax49 == 0x6d)
                {
addr_10004960_2:
                        eax32 = reinterpret_cast<void**>(0);
                        goto addr_10004962_16;
                }
                else
                {
                        fun_10004967(ecx17, eax49, v27, v26, v25, v23, 0, edi50, esi51);
                }
        }
        else
        {
                eax52 = fun_100049da(ecx17, v27, v26, v25, v23, 0, edi50);
                *reinterpret_cast<void***>(eax52) = reinterpret_cast<void**>(9);
                eax54 = fun_100049e3(ecx17, v27, v26, v25, v23, 0, edi50, esi51, ebx53);
                *reinterpret_cast<void***>(eax54) = reinterpret_cast<void**>(5);
        }
        eax32 = reinterpret_cast<void**>(0xffffffff);
        goto addr_10004962_16;
}

void** fun_100049e3(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9)
{
        struct s17* eax10;

        eax10 = fun_1000554e(ecx);
        return &eax10->fc;
}

void** fun_10004171(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13)
{
        void** v14;
        void** eax15;

        v14 = g10016c10;
        eax15 = fun_10004183(__return_address(), v14);
        return eax15;
}

int32_t DeleteCriticalSection = 0xbacc;

void fun_10004ba8()
{
        void** v1;
        void** v2;
        void** ebx3;
        void** v4;
        void** esi5;
        void** v6;
        void** edi7;
        void*** esi8;
        void** edi9;
        struct s19* ebx10;
        void** ecx11;
        void** v12;

        v1 = reinterpret_cast<void**>(__return_address());
        v2 = ebx3;
        v4 = esi5;
        v6 = edi7;
        esi8 = reinterpret_cast<void***>(0x10017020);
        do
        {
                if (*esi8)
                {
                        edi9 = *esi8;
                        if (reinterpret_cast<unsigned char>(edi9) < reinterpret_cast<unsigned char>(*esi8 + 0x480))
                        {
                                ebx10 = reinterpret_cast<struct s19*>(edi9 + 12);
                                do
                                {
                                        if (*reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(ebx10) - 4))
                                        {
                                                DeleteCriticalSection(ecx11, ebx10);
                                        }
                                        edi9 = edi9 + 36;
                                        ebx10 = reinterpret_cast<struct s19*>(reinterpret_cast<uint32_t>(ebx10) + 36);
                                }
                                while (reinterpret_cast<unsigned char>(edi9) < reinterpret_cast<unsigned char>(*esi8 + 0x480));
                        }
                        v12 = *esi8;
                        fun_10004088(ecx11, v12, v6, v4, v2, v1);
                        *esi8 = reinterpret_cast<void**>(0);
                        ecx11 = v12;
                }
                esi8 = esi8 + 4;
        }
        while (reinterpret_cast<int32_t>(esi8) < 0x10017120);
        return;
}

int32_t SetFilePointer = 0xbae4;

void** fun_10004c61(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14)
{
        void** edi15;
        void** esi16;
        void** eax17;
        int32_t eax18;
        void** eax19;
        void** eax20;
        uint32_t eax21;
        uint32_t eax22;

        eax17 = fun_100073e3(ecx, a2, edi15, esi16, __return_address(), a2, a3, a4);
        if (!reinterpret_cast<int1_t>(eax17 == 0xffffffff))
        {
                eax18 = reinterpret_cast<int32_t>(SetFilePointer(a2, eax17, a2, 0, a3));
                if (eax18 != -1)
                {
                        eax19 = reinterpret_cast<void**>(0);
                }
                else
                {
                        eax19 = reinterpret_cast<void**>(GetLastError(a2, eax17, a2, 0, a3));
                }
                if (eax19)
                        goto addr_10004ca6_6;
        }
        else
        {
                eax20 = fun_100049da(a2, edi15, esi16, __return_address(), a2, a3, a4);
                *reinterpret_cast<void***>(eax20) = reinterpret_cast<void**>(9);
                goto addr_10004cad_8;
        }
        eax21 = reinterpret_cast<unsigned char>(a2) & 31;
        eax22 = eax21 + eax21 * 8;
        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020)) + eax22 * 4 + 4) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020)) + eax22 * 4 + 4) & 0xfd);
addr_10004cd1_10:
        goto __return_address();
addr_10004ca6_6:
        fun_10004967(a2, eax19, eax17, a2, 0, a3, edi15, esi16, __return_address());
addr_10004cad_8:
        goto addr_10004cd1_10;
}

void fun_100043e8(void** ecx, void** a2, void** a3)
{
        if (reinterpret_cast<signed char>(a2) >= reinterpret_cast<signed char>(20))
        {
                LeaveCriticalSection();
                goto a3 + 32;
        }
        else
        {
                fun_10006e04(ecx, a2 + 28);
                return;
        }
}

/* (image base) */
void** image_base_ = reinterpret_cast<void**>(0x96);

void* fun_10009213(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, int32_t a8, int16_t a9, void* a10, int32_t a11);

void* fun_10007ba2(void** ecx, void** a2, void** a3)
{
        void** ebp4;
        void** eax5;
        void** esi6;
        int32_t ecx7;
        int16_t v8;
        void** v9;
        void** ecx10;
        void* ebp11;
        void* eax12;
        uint32_t eax13;
        void** ecx14;

        ebp4 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        eax5 = a2;
        if (reinterpret_cast<unsigned char>(eax5 + 1) > reinterpret_cast<unsigned char>(0x100))
        {
                esi6 = image_base_;
                ecx7 = reinterpret_cast<signed char>(eax5) >> 8;
                if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(esi6 + *reinterpret_cast<unsigned char*>(&ecx7) * 2) + 1) & 0x80))
                {
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v8) + 1) = 0;
                        *reinterpret_cast<unsigned char*>(&v8) = *reinterpret_cast<unsigned char*>(&eax5);
                        v9 = reinterpret_cast<void**>(1);
                }
                else
                {
                        *reinterpret_cast<unsigned char*>(&v8) = *reinterpret_cast<unsigned char*>(&ecx7);
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v8) + 1) = *reinterpret_cast<unsigned char*>(&eax5);
                        v9 = reinterpret_cast<void**>(2);
                }
                ecx10 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 10);
                eax12 = fun_10009213(ecx10, 1, ebp4 + 0xffffffff, v9, ecx10, 0, 0, 1, v8, ebp11, __return_address());
                if (eax12)
                {
                        eax13 = *reinterpret_cast<uint16_t*>(&a2 + 2);
                }
                else
                {
                        return eax12;
                }
        }
        else
        {
                ecx14 = image_base_;
                eax13 = reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(ecx14 + reinterpret_cast<unsigned char>(eax5) * 2));
        }
        return eax13 & reinterpret_cast<unsigned char>(a3);
}

struct s28
{
        int16_t f0;
        void** f2;
        signed char[3] pad6;
        void** f6;
        signed char[3] pad10;
        int16_t fa;
};

void** fun_1000974c(struct s28* a1, void*** a2, void** a3, void* a4, void* a5, uint32_t a6, int32_t a7);

struct s29
{
        int32_t* f0;
        int32_t* f4;
};

int32_t fun_100080b7(struct s29* a1, void* a2, struct s28* a3, void*** a4, void** a5, void* a6, void* a7, uint32_t a8, int32_t a9);

int32_t fun_100080e3(void* a1, void** a2)
{
        void* ebp3;
        void*** v4;
        struct s28* v5;
        int32_t eax6;

        ebp3 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v4 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp3) + 12);
        v5 = reinterpret_cast<struct s28*>(reinterpret_cast<int32_t>(ebp3) - 12);
        fun_1000974c(v5, v4, a2, 0, 0, 0, 0);
        eax6 = fun_100080b7(reinterpret_cast<int32_t>(ebp3) - 12, a1, v5, v4, a2, 0, 0, 0, 0);
        return eax6;
}

struct s30
{
        signed char[1] pad1;
        void** f1;
};

struct s30* fun_10008700(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_10005386(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** esi7;
        void** edi8;
        struct s30* eax9;
        void** eax10;

        if (a3)
        {
                eax9 = fun_10008700(ecx, a2, esi7, edi8, __return_address(), a2);
                eax10 = fun_100083c0(reinterpret_cast<unsigned char>(a2) + reinterpret_cast<unsigned char>(a3), a2, &eax9->f1, a2, esi7, edi8, __return_address(), a2, a3, a4, a5, a6);
        }
        return eax10;
}

void** fun_100082d0(void** ecx, void** a2, void** a3, void** a4, void** a5, ...)
{
        void** edi6;
        void** ecx7;
        void** edx8;

        edi6 = a2;
        ecx7 = a3;
        if (!(reinterpret_cast<unsigned char>(ecx7) & 3))
        {
                while (1)
                {
addr_10008366_3:
                        edx8 = *reinterpret_cast<void***>(ecx7);
                        ecx7 = ecx7 + 4;
                        if ((reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx7)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(ecx7) + 0x7efefeff)) & 0x81010100)
                        {
                                if (!edx8)
                                        break;
                                if (!*reinterpret_cast<signed char*>(&edx8 + 1))
                                        goto addr_100083af_6;
                                if (!(reinterpret_cast<unsigned char>(edx8) & 0xff0000))
                                        goto addr_100083a2_8;
                                if (!(reinterpret_cast<unsigned char>(edx8) & 0xff000000))
                                        goto addr_1000839a_10;
                        }
                        *reinterpret_cast<void***>(edi6) = edx8;
                        edi6 = edi6 + 4;
                }
        }
        else
        {
                do
                {
                        edx8 = *reinterpret_cast<void***>(ecx7);
                        ++ecx7;
                        if (!edx8)
                                break;
                        *reinterpret_cast<void***>(edi6) = edx8;
                        ++edi6;
                }
                while (reinterpret_cast<unsigned char>(ecx7) & 3);
                goto addr_1000835f_15;
        }
        *reinterpret_cast<void***>(edi6) = edx8;
        return a2;
addr_100083af_6:
        *reinterpret_cast<void***>(edi6) = edx8;
        return a2;
addr_100083a2_8:
        *reinterpret_cast<void***>(edi6) = edx8;
        *reinterpret_cast<void***>(edi6 + 2) = reinterpret_cast<void**>(0);
        return a2;
addr_1000839a_10:
        *reinterpret_cast<void***>(edi6) = edx8;
        return a2;
addr_1000835f_15:
        goto addr_10008366_3;
}

struct s31
{
        int32_t f0;
        int32_t f4;
        void** f8;
        signed char[3] pad12;
        void** fc;
};

struct s31* fun_100081b4(void** ecx, void** a2, void** a3, struct s31* a4, void** a5);

void** fun_1000813d(void** a1, void** a2, void** a3, void** a4, void** a5, struct s31* a6, void** a7);

void** fun_100051fb(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, struct s31* a10, void** a11);

void** fun_100051a6(void** ecx, int32_t a2, void** a3, void** a4)
{
        void* ebp5;
        void** v6;
        struct s31* v7;
        void** v8;
        void* eax9;
        int32_t v10;
        void* v11;

        ebp5 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v6 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp5) + 0xffffffd8);
        v7 = reinterpret_cast<struct s31*>(reinterpret_cast<int32_t>(ebp5) - 16);
        __asm__("fld qword [eax]");
        __asm__("fstp qword [esp]");
        fun_100081b4(ecx, ecx, ecx, v7, v6);
        v8 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp5) + 0xfffffff0);
        eax9 = reinterpret_cast<void*>(0);
        *reinterpret_cast<unsigned char*>(&eax9) = reinterpret_cast<uint1_t>(v10 == 45);
        fun_1000813d(reinterpret_cast<int32_t>(eax9) + reinterpret_cast<unsigned char>(a3), reinterpret_cast<int32_t>(v11) + reinterpret_cast<unsigned char>(a4), v8, ecx, ecx, v7, v6);
        fun_100051fb(a3, a4, reinterpret_cast<int32_t>(ebp5) + 0xfffffff0, 0, reinterpret_cast<int32_t>(eax9) + reinterpret_cast<unsigned char>(a3), reinterpret_cast<int32_t>(v11) + reinterpret_cast<unsigned char>(a4), v8, ecx, ecx, v7, v6);
        return a3;
}

struct s30* fun_10008700(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** ecx7;
        void** eax8;

        ecx7 = a2;
        if (!(reinterpret_cast<unsigned char>(ecx7) & 3))
        {
                while (1)
                {
addr_10008720_2:
                        ecx7 = ecx7 + 4;
                        if (!((reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx7)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(ecx7) + 0x7efefeff)) & 0x81010100))
                                continue;
                        eax8 = *reinterpret_cast<void***>(ecx7 + 0xfffffffc);
                        if (!*reinterpret_cast<signed char*>(&eax8))
                                break;
                        if (!*reinterpret_cast<signed char*>(&eax8 + 1))
                                goto addr_10008767_5;
                        if (!(reinterpret_cast<unsigned char>(eax8) & 0xff0000))
                                goto addr_1000875d_7;
                        if (!(reinterpret_cast<unsigned char>(eax8) & 0xff000000))
                                goto addr_10008753_9;
                }
        }
        else
        {
                do
                {
                        ++ecx7;
                        if (!*reinterpret_cast<void***>(ecx7))
                                goto addr_10008753_9;
                }
                while (reinterpret_cast<unsigned char>(ecx7) & 3);
                goto addr_1000871b_13;
        }
        return reinterpret_cast<unsigned char>(ecx7 + 0xfffffffc) - reinterpret_cast<unsigned char>(a2);
addr_10008767_5:
        return reinterpret_cast<unsigned char>(ecx7 + 0xfffffffd) - reinterpret_cast<unsigned char>(a2);
addr_1000875d_7:
        return reinterpret_cast<unsigned char>(ecx7 + 0xfffffffe) - reinterpret_cast<unsigned char>(a2);
addr_10008753_9:
        return reinterpret_cast<unsigned char>(ecx7 + 0xffffffff) - reinterpret_cast<unsigned char>(a2);
addr_1000871b_13:
        goto addr_10008720_2;
}

struct s32
{
        int32_t f0;
        signed char f1;
        signed char f2;
        signed char f3;
};

struct s33
{
        int32_t f0;
        signed char f1;
        signed char f2;
        signed char f3;
};

void** fun_100083c0(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        void** esi13;
        void** edi14;
        uint32_t ecx15;
        uint32_t edx16;
        struct s32* esi17;
        struct s33* edi18;
        uint32_t ecx19;
        uint32_t edx20;
        void* eax21;

        esi13 = a2;
        edi14 = a1;
        if (reinterpret_cast<unsigned char>(edi14) <= reinterpret_cast<unsigned char>(esi13) || reinterpret_cast<unsigned char>(edi14) >= reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(a3) + reinterpret_cast<unsigned char>(esi13)))
        {
                if (reinterpret_cast<unsigned char>(edi14) & 3)
                {
                        if (reinterpret_cast<unsigned char>(a3) < reinterpret_cast<unsigned char>(4))
                        {
                                goto* reinterpret_cast<int32_t*>(reinterpret_cast<unsigned char>(a3 - 4) * 4 + 0x10008518);
                        }
                        else
                        {
                                goto* reinterpret_cast<int32_t*>((reinterpret_cast<unsigned char>(edi14) & 3) * 4 + 0x10008420);
                        }
                }
                ecx15 = reinterpret_cast<unsigned char>(a3) >> 2;
                edx16 = reinterpret_cast<unsigned char>(a3) & 3;
                if (ecx15 >= 8)
                        goto addr_100083f3_7;
        }
        else
        {
                esi17 = reinterpret_cast<struct s32*>(reinterpret_cast<unsigned char>(a3) + reinterpret_cast<unsigned char>(esi13) + 0xfffffffc);
                edi18 = reinterpret_cast<struct s33*>(reinterpret_cast<unsigned char>(a3) + reinterpret_cast<unsigned char>(edi14) + 0xfffffffc);
                if (reinterpret_cast<uint32_t>(edi18) & 3)
                {
                        if (reinterpret_cast<unsigned char>(a3) >= reinterpret_cast<unsigned char>(4))
                        {
                                goto* reinterpret_cast<int32_t*>((reinterpret_cast<uint32_t>(edi18) & 3) * 4 + 0x100085a8);
                        }
                        goto* reinterpret_cast<int32_t*>(reinterpret_cast<unsigned char>(a3) * 4 + 0x100086a0);
                }
                else
                {
                        ecx19 = reinterpret_cast<unsigned char>(a3) >> 2;
                        edx20 = reinterpret_cast<unsigned char>(a3) & 3;
                        if (ecx19 < 8)
                        {
                                goto* reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(-ecx19) * 4 + 0x10008650);
                                goto* reinterpret_cast<int32_t*>(edx20 * 4 + 0x100086a0);
                        }
                        else
                        {
                                while (ecx19)
                                {
                                        --ecx19;
                                        edi18->f0 = esi17->f0;
                                        edi18 = reinterpret_cast<struct s33*>(reinterpret_cast<uint32_t>(edi18) - 4);
                                        esi17 = reinterpret_cast<struct s32*>(reinterpret_cast<uint32_t>(esi17) - 4);
                                }
                                goto* reinterpret_cast<int32_t*>(edx20 * 4 + 0x100086a0);
                        }
                }
        }
        switch (ecx15)
        {
addr_100084ff_20:
                case 0:
                        switch (edx16)
                        {
                                case 0:
                                        return a1;
                                case 1:
                                        *reinterpret_cast<void***>(edi14) = *reinterpret_cast<void***>(esi13);
                                        return a1;
                                case 2:
                                        *reinterpret_cast<void***>(edi14) = *reinterpret_cast<void***>(esi13);
                                        *reinterpret_cast<void***>(edi14 + 1) = *reinterpret_cast<void***>(esi13 + 1);
                                        return a1;
                                case 3:
                                        *reinterpret_cast<void***>(edi14) = *reinterpret_cast<void***>(esi13);
                                        *reinterpret_cast<void***>(edi14 + 1) = *reinterpret_cast<void***>(esi13 + 1);
                                        *reinterpret_cast<void***>(edi14 + 2) = *reinterpret_cast<void***>(esi13 + 2);
                                        return a1;
                        }
addr_100084ec_25:
                case 1:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 4) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 4);
                        eax21 = reinterpret_cast<void*>(ecx15 * 4);
                        esi13 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi13) + reinterpret_cast<uint32_t>(eax21));
                        edi14 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi14) + reinterpret_cast<uint32_t>(eax21));
                        goto addr_100084ff_20;
addr_100084e4_26:
                case 2:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 8) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 8);
                        goto addr_100084ec_25;
addr_100084dc_27:
                case 3:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 12) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 12);
                        goto addr_100084e4_26;
addr_100084d4_28:
                case 4:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 16) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 16);
                        goto addr_100084dc_27;
addr_100084cc_29:
                case 5:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 20) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 20);
                        goto addr_100084d4_28;
addr_100084c4_30:
                case 6:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 24) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 24);
                        goto addr_100084cc_29;
                case 7:
                        *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(edi14 + ecx15 * 4) - 28) = *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi13 + ecx15 * 4) - 28);
                        goto addr_100084c4_30;
        }
addr_100083f3_7:
        while (ecx15)
        {
                --ecx15;
                *reinterpret_cast<void***>(edi14) = *reinterpret_cast<void***>(esi13);
                edi14 = edi14 + 4;
                esi13 = esi13 + 4;
        }
        goto* reinterpret_cast<int32_t*>(edx16 * 4 + 0x10008508);
        return a1;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 3);
        return a1;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 3);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 2) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 2);
        return a1;
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 3) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 3);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 2) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 2);
        *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(edi18) + 1) = *reinterpret_cast<signed char*>(reinterpret_cast<uint32_t>(esi17) + 1);
        return a1;
}

/* (image base) */
int32_t image_base_ = 0x10003e65;

void fun_100054af(void** ecx, void** a2, void** a3, void** a4, void** a5);

void fun_100053ab(void** ecx, void** a2)
{
        int32_t eax3;

        eax3 = image_base_;
        if (eax3)
        {
                eax3();
        }
        fun_100054af(ecx, 0x1000d008, 0x1000d014, __return_address(), a2);
        fun_100054af(ecx, 0x1000d000, 0x1000d004, 0x1000d008, 0x1000d014);
        return;
}

void fun_100054af(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** esi6;
        void** eax7;

        esi6 = a2;
        while (reinterpret_cast<unsigned char>(esi6) < reinterpret_cast<unsigned char>(a3))
        {
                eax7 = *reinterpret_cast<void***>(esi6);
                if (eax7)
                {
                        eax7();
                }
                esi6 = esi6 + 4;
        }
        return;
}

void fun_100054a6(void** ecx)
{
        fun_10006e04(ecx, 13);
        return;
}

void fun_1000553b(void** ecx, void** a2, uint32_t a3, void** a4)
{
        *reinterpret_cast<void***>(a2 + 80) = reinterpret_cast<void**>(0x100162d0);
        *reinterpret_cast<void***>(a2 + 20) = reinterpret_cast<void**>(1);
        return;
}

void** g10017010;

uint32_t fun_10008784(void** ecx, void** a2);

uint32_t fun_10008b5c(void** ecx, void** a2, void** a3, void** a4)
{
        int1_t zf5;
        uint32_t eax6;

        zf5 = g10017010 == 0;
        if (zf5)
        {
                eax6 = fun_10008784(ecx, 0xfd);
                g10017010 = reinterpret_cast<void**>(1);
        }
        return eax6;
}

void fun_100057a7(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** ecx7;
        void** esi8;
        void** edi9;
        void** eax10;
        void** dl11;
        uint32_t v12;
        uint32_t v13;
        uint32_t ebx14;
        uint32_t edx15;
        uint32_t ebx16;

        ecx7 = a6;
        *reinterpret_cast<void***>(ecx7) = reinterpret_cast<void**>(0);
        esi8 = a4;
        edi9 = a3;
        *reinterpret_cast<void***>(a5) = reinterpret_cast<void**>(1);
        eax10 = a2;
        if (edi9)
        {
                *reinterpret_cast<void***>(edi9) = esi8;
                edi9 = edi9 + 4;
                a3 = edi9;
        }
        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10) == 34))
        {
                do
                {
                        *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                        if (esi8)
                        {
                                *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                                ++esi8;
                        }
                        dl11 = *reinterpret_cast<void***>(eax10);
                        ++eax10;
                        if (*reinterpret_cast<unsigned char*>(dl11 + 0x10016ee1) & 4)
                        {
                                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                                if (esi8)
                                {
                                        *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                                        ++esi8;
                                }
                                ++eax10;
                        }
                        if (dl11 == 32)
                                break;
                        if (!dl11)
                                goto addr_10005852_12;
                }
                while (!reinterpret_cast<int1_t>(dl11 == 9));
                if (dl11)
                {
                        if (esi8)
                        {
                                *reinterpret_cast<void***>(esi8 + 0xffffffff) = reinterpret_cast<void**>(0);
                        }
                }
                else
                {
addr_10005852_12:
                        --eax10;
                }
        }
        else
        {
                while ((++eax10, *reinterpret_cast<void***>(eax10 + 1) != 34) && *reinterpret_cast<void***>(eax10 + 1))
                {
                        if (*reinterpret_cast<unsigned char*>(*reinterpret_cast<void***>(eax10 + 1) + 0x10016ee1) & 4 && (*reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1, !!esi8))
                        {
                                *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                                ++esi8;
                                ++eax10;
                        }
                        *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                        if (!esi8)
                                continue;
                        *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                        ++esi8;
                }
                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                if (!esi8)
                        goto addr_10005812_23; else
                        goto addr_1000580e_24;
        }
addr_1000585d_25:
        v12 = 0;
        while (*reinterpret_cast<void***>(eax10))
        {
                while (*reinterpret_cast<void***>(eax10) == 32 || reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10) == 9))
                {
                        ++eax10;
                }
                if (!*reinterpret_cast<void***>(eax10))
                        break;
                if (edi9)
                {
                        *reinterpret_cast<void***>(edi9) = esi8;
                        edi9 = edi9 + 4;
                        a3 = edi9;
                }
                *reinterpret_cast<void***>(a5) = *reinterpret_cast<void***>(a5) + 1;
                while (1)
                {
                        v13 = 1;
                        ebx14 = 0;
                        while (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10) == 92))
                        {
                                ++eax10;
                                ++ebx14;
                        }
                        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10) == 34))
                        {
                                if (!(*reinterpret_cast<unsigned char*>(&ebx14) & 1))
                                {
                                        if (!v12 || !reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10 + 1) == 34))
                                        {
                                                v13 = 0;
                                        }
                                        else
                                        {
                                                ++eax10;
                                        }
                                        edi9 = a3;
                                        edx15 = 0;
                                        *reinterpret_cast<unsigned char*>(&edx15) = reinterpret_cast<uint1_t>(v12 == 0);
                                        v12 = edx15;
                                }
                                ebx14 = ebx14 >> 1;
                        }
                        if (ebx14)
                        {
                                ebx16 = ebx14 - 1 + 1;
                                do
                                {
                                        if (esi8)
                                        {
                                                *reinterpret_cast<void***>(esi8) = reinterpret_cast<void**>(92);
                                                ++esi8;
                                        }
                                        *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                                        --ebx16;
                                }
                                while (ebx16);
                        }
                        if (!*reinterpret_cast<void***>(eax10))
                                break;
                        if (v12)
                                goto addr_10005901_50;
                        if (*reinterpret_cast<void***>(eax10) == 32)
                                break;
                        if (*reinterpret_cast<void***>(eax10) == 9)
                                break;
addr_10005901_50:
                        if (v13)
                        {
                                if (!esi8)
                                {
                                        if (*reinterpret_cast<unsigned char*>(*reinterpret_cast<void***>(eax10) + 0x10016ee1) & 4)
                                        {
                                                ++eax10;
                                                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                                        }
                                }
                                else
                                {
                                        if (*reinterpret_cast<unsigned char*>(*reinterpret_cast<void***>(eax10) + 0x10016ee1) & 4)
                                        {
                                                *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                                                ++esi8;
                                                ++eax10;
                                                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                                        }
                                        *reinterpret_cast<void***>(esi8) = *reinterpret_cast<void***>(eax10);
                                        ++esi8;
                                }
                                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
                        }
                        ++eax10;
                }
                if (esi8)
                {
                        *reinterpret_cast<void***>(esi8) = reinterpret_cast<void**>(0);
                        ++esi8;
                }
                *reinterpret_cast<void***>(ecx7) = *reinterpret_cast<void***>(ecx7) + 1;
        }
        if (edi9)
        {
                *reinterpret_cast<void***>(edi9) = reinterpret_cast<void**>(0);
        }
        *reinterpret_cast<void***>(a5) = *reinterpret_cast<void***>(a5) + 1;
        return;
addr_10005812_23:
        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax10) == 34))
        {
                ++eax10;
                goto addr_1000585d_25;
        }
addr_1000580e_24:
        *reinterpret_cast<void***>(esi8) = reinterpret_cast<void**>(0);
        ++esi8;
        goto addr_10005812_23;
}

void** g10016ba0 = reinterpret_cast<void**>(0);

int32_t GetEnvironmentStringsW = 0xbc3e;

int32_t GetEnvironmentStrings = 0xbc26;

int32_t FreeEnvironmentStringsA = 0xbbdc;

int32_t WideCharToMultiByte = 0xbc10;

int32_t FreeEnvironmentStringsW = 0xbbf6;

void** fun_1000595b(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** v6;
        void** v7;
        void** v8;
        void** eax9;
        void** v10;
        void** ebx11;
        void** v12;
        void** ebp13;
        int32_t ebp14;
        void** v15;
        void** esi16;
        void** v17;
        void** edi18;
        void** ebx19;
        void** esi20;
        void** edi21;
        void** eax22;
        void** eax23;
        void** eax24;
        void** eax25;
        void** eax26;
        void** ebp27;
        void** eax28;
        void** esi29;
        void** eax30;
        void** eax31;
        int32_t edi32;
        void** v33;
        void** v34;
        void** eax35;
        void** eax36;
        void** v37;
        int32_t eax38;

        v6 = reinterpret_cast<void**>(__return_address());
        v7 = ecx;
        v8 = ecx;
        eax9 = g10016ba0;
        v10 = ebx11;
        v12 = ebp13;
        ebp14 = GetEnvironmentStringsW;
        v15 = esi16;
        v17 = edi18;
        ebx19 = reinterpret_cast<void**>(0);
        esi20 = reinterpret_cast<void**>(0);
        edi21 = reinterpret_cast<void**>(0);
        if (eax9)
        {
                if (!reinterpret_cast<int1_t>(eax9 == 1))
                {
                        if (!reinterpret_cast<int1_t>(eax9 == 2))
                                goto addr_10005a84_4;
                }
                else
                {
addr_100059b2_5:
                        if (esi20)
                                goto addr_100059c2_6;
                        eax22 = reinterpret_cast<void**>(ebp14());
                        esi20 = eax22;
                        if (!esi20)
                                goto addr_10005a84_4; else
                                goto addr_100059c2_6;
                }
        }
        else
        {
                eax23 = reinterpret_cast<void**>(ebp14());
                esi20 = eax23;
                if (!esi20)
                {
                        eax24 = reinterpret_cast<void**>(GetEnvironmentStrings());
                        edi21 = eax24;
                        if (!edi21)
                                goto addr_10005a84_4;
                        g10016ba0 = reinterpret_cast<void**>(2);
                }
                else
                {
                        g10016ba0 = reinterpret_cast<void**>(1);
                        goto addr_100059b2_5;
                }
        }
        if (edi21 || (eax25 = reinterpret_cast<void**>(GetEnvironmentStrings()), edi21 = eax25, !!edi21))
        {
                eax26 = edi21;
                if (*reinterpret_cast<void***>(edi21))
                {
addr_10005a4e_14:
                        ++eax26;
                        if (*reinterpret_cast<void***>(eax26))
                                goto addr_10005a4e_14;
                        ++eax26;
                        if (*reinterpret_cast<void***>(eax26))
                                goto addr_10005a4e_14;
                }
                ebp27 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax26) - reinterpret_cast<unsigned char>(edi21) + 1);
                eax28 = fun_10004171(ecx, ebp27, v17, v15, v12, v10, v8, v7, v6, a2, a3, a4, a5);
                esi29 = eax28;
                if (esi29)
                {
                        fun_10003b30(ebp27, esi29, edi21, ebp27, v17, v15, v12, v10, v8, v7);
                }
                else
                {
                        esi29 = reinterpret_cast<void**>(0);
                }
                FreeEnvironmentStringsA(ebp27, edi21);
                eax30 = esi29;
        }
        else
        {
addr_10005a84_4:
                eax30 = reinterpret_cast<void**>(0);
        }
addr_10005a86_20:
        return eax30;
addr_100059c2_6:
        eax31 = esi20;
        if (*reinterpret_cast<void***>(esi20))
        {
addr_100059c9_21:
                eax31 = eax31 + 1 + 1;
                if (*reinterpret_cast<void***>(eax31))
                        goto addr_100059c9_21;
                eax31 = eax31 + 1 + 1;
                if (*reinterpret_cast<void***>(eax31))
                        goto addr_100059c9_21;
        }
        edi32 = WideCharToMultiByte;
        v33 = reinterpret_cast<void**>(0);
        v34 = reinterpret_cast<void**>((reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(eax31) - reinterpret_cast<unsigned char>(esi20)) >> 1) + 1);
        eax35 = reinterpret_cast<void**>(edi32(0, 0, esi20, v34, 0, 0, 0, 0));
        if (eax35 && (eax36 = fun_10004171(ecx, eax35, 0, 0, esi20, v34, 0, 0, 0, 0, v17, v15, v12), ecx = eax35, v33 = eax36, !!eax36))
        {
                v37 = eax36;
                eax38 = reinterpret_cast<int32_t>(edi32(ecx, 0, 0, esi20));
                if (!eax38)
                {
                        fun_10004088(ecx, v33, 0, 0, esi20, v33);
                        ecx = v33;
                        v37 = reinterpret_cast<void**>(0);
                }
                ebx19 = v37;
        }
        FreeEnvironmentStringsW(ecx, esi20, 0, 0, esi20, v34, v33, 0, 0, 0);
        eax30 = ebx19;
        goto addr_10005a86_20;
}

int32_t fun_10008ef0(signed char* a1, signed char* a2, int32_t a3, int32_t a4, void* a5, int32_t a6)
{
        int32_t ecx7;
        int32_t ebx8;
        signed char* edi9;
        signed char* esi10;
        int32_t ecx11;
        signed char* edi12;
        signed char* esi13;

        ecx7 = a3;
        if (ecx7)
                goto addr_10008f21_2;
        ebx8 = ecx7;
        edi9 = a1;
        esi10 = edi9;
        do
        {
                if (!ecx7)
                        break;
                --ecx7;
                ++edi9;
                ++esi10;
        }
        while (*edi9);
        ecx11 = -ecx7 + ebx8;
        edi12 = esi10;
        esi13 = a2;
        do
        {
                if (!ecx11)
                        break;
                --ecx11;
                ++edi12;
                ++esi13;
        }
        while (*esi13 == *edi12);
        ecx7 = 0;
        if (*reinterpret_cast<unsigned char*>(esi13 - 1) <= *reinterpret_cast<unsigned char*>(edi12 - 1))
                goto addr_10008f1b_10;
addr_10008f1f_11:
        ecx7 = ~ecx7;
        goto addr_10008f21_2;
addr_10008f1b_10:
        if (*reinterpret_cast<unsigned char*>(esi13 - 1) == *reinterpret_cast<unsigned char*>(edi12 - 1))
        {
addr_10008f21_2:
                return ecx7;
        }
        else
        {
                ecx7 = -2;
                goto addr_10008f1f_11;
        }
}

void** fun_10008e70(void** a1, void** a2, int32_t a3, void* a4, int32_t a5, int32_t a6, void* a7, int32_t a8)
{
        void** dl9;
        void** edi10;
        void** dh11;
        uint32_t eax12;
        uint32_t ebx13;
        uint32_t eax14;
        void** edx15;
        uint32_t ebx16;
        uint32_t ebx17;
        uint32_t ecx18;
        void* esi19;
        void** eax20;
        uint32_t eax21;
        uint32_t eax22;
        void** al23;
        void** esi24;
        void** ecx25;

        dl9 = *reinterpret_cast<void***>(a2);
        edi10 = a1;
        if (!dl9)
        {
                return edi10;
        }
        dh11 = *reinterpret_cast<void***>(a2 + 1);
        if (dh11)
                goto addr_10008e88_4;
        eax12 = 0;
        *reinterpret_cast<void***>(&eax12) = dl9;
        ebx13 = eax12;
        eax14 = eax12 << 8;
        edx15 = a1;
        if (reinterpret_cast<unsigned char>(edx15) & 3)
                goto addr_10008dc8_7;
addr_10008ddb_8:
        ebx16 = ebx13 | eax14;
        ebx17 = ebx16 << 16 | ebx16;
        while (1)
        {
                ecx18 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edx15)) ^ ebx17;
                esi19 = reinterpret_cast<void*>(*reinterpret_cast<void***>(edx15) + 0x7efefeff);
                edx15 = edx15 + 4;
                if ((ecx18 ^ 0xffffffff ^ 0x7efefeff + ecx18) & 0x81010100)
                {
                        eax20 = *reinterpret_cast<void***>(edx15 + 0xfffffffc);
                        if (*reinterpret_cast<signed char*>(&eax20) == *reinterpret_cast<signed char*>(&ebx17))
                                break;
                        if (!*reinterpret_cast<signed char*>(&eax20))
                                goto addr_10008e22_12;
                        if (*reinterpret_cast<signed char*>(&eax20 + 1) == *reinterpret_cast<signed char*>(&ebx17))
                                goto addr_10008e5e_14;
                        if (!*reinterpret_cast<signed char*>(&eax20 + 1))
                                goto addr_10008e22_12;
                        eax21 = reinterpret_cast<unsigned char>(eax20) >> 16;
                        if (*reinterpret_cast<signed char*>(&eax21) == *reinterpret_cast<signed char*>(&ebx17))
                                goto addr_10008e57_17;
                        if (!*reinterpret_cast<signed char*>(&eax21))
                                goto addr_10008e22_12;
                        if (*reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&eax21) + 1) == *reinterpret_cast<signed char*>(&ebx17))
                                goto addr_10008e50_20;
                        if (!*reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&eax21) + 1))
                                goto addr_10008e22_12;
                }
                else
                {
                        eax22 = (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edx15)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(esi19)) & 0x81010100;
                        if (!eax22)
                                continue;
                        if (eax22 & 0x1010100)
                                goto addr_10008e22_12;
                        if (!(reinterpret_cast<uint32_t>(esi19) & 0x80000000))
                                goto addr_10008e22_12;
                }
        }
        return edx15 + 0xfffffffc;
addr_10008e22_12:
addr_10008e24_27:
        return 0;
addr_10008e5e_14:
        return edx15 + 0xfffffffd;
addr_10008e57_17:
        return edx15 + 0xfffffffe;
addr_10008e50_20:
        return edx15 + 0xffffffff;
        do
        {
addr_10008dc8_7:
                ++edx15;
                if (*reinterpret_cast<void***>(edx15) == *reinterpret_cast<void***>(&ebx13))
                        break;
                if (!*reinterpret_cast<void***>(edx15))
                        goto addr_10008e24_27;
        }
        while (reinterpret_cast<unsigned char>(edx15) & 3);
        goto addr_10008ddb_8;
        return edx15 + 0xffffffff;
addr_10008ea4_31:
        return 0;
addr_10008ee3_32:
        return edi10 + 0xffffffff;
        while (1)
        {
addr_10008e9c_33:
                if (al23 == dl9)
                {
                        do
                        {
                                al23 = *reinterpret_cast<void***>(esi24);
                                ++esi24;
                                if (al23 != dh11)
                                        goto addr_10008e9c_33;
                                edi10 = esi24 + 0xffffffff;
                                do
                                {
                                        if (!*reinterpret_cast<void***>(ecx25 + 2))
                                                goto addr_10008ee3_32;
                                        esi24 = esi24 + 2;
                                        if (*reinterpret_cast<void***>(esi24) != *reinterpret_cast<void***>(ecx25 + 2))
                                                goto addr_10008e88_4;
                                        if (!*reinterpret_cast<void***>(ecx25 + 3))
                                                goto addr_10008ee3_32;
                                        ecx25 = ecx25 + 2;
                                }
                                while (*reinterpret_cast<void***>(ecx25 + 3) == *reinterpret_cast<void***>(esi24 + 0xffffffff));
addr_10008e88_4:
                                ecx25 = a2;
                                esi24 = edi10 + 1;
                        }
                        while (*reinterpret_cast<void***>(edi10) == dl9);
                        if (!*reinterpret_cast<void***>(edi10))
                                goto addr_10008ea4_31;
                }
                else
                {
                        if (!al23)
                                goto addr_10008ea4_31;
                }
                al23 = *reinterpret_cast<void***>(esi24);
                ++esi24;
        }
}

void** fun_10008db0(void** ecx, void** a2, signed char a3, int32_t a4, void* a5, int32_t a6)
{
        uint32_t eax7;
        uint32_t ebx8;
        uint32_t eax9;
        void** edx10;
        uint32_t ebx11;
        uint32_t ebx12;
        uint32_t ecx13;
        void* esi14;
        void** eax15;
        uint32_t eax16;
        uint32_t eax17;

        eax7 = 0;
        *reinterpret_cast<signed char*>(&eax7) = a3;
        ebx8 = eax7;
        eax9 = eax7 << 8;
        edx10 = a2;
        if (!(reinterpret_cast<unsigned char>(edx10) & 3))
        {
addr_10008ddb_3:
                ebx11 = ebx8 | eax9;
                ebx12 = ebx11 << 16 | ebx11;
        }
        else
        {
                do
                {
                        ++edx10;
                        if (*reinterpret_cast<void***>(edx10) == *reinterpret_cast<void***>(&ebx8))
                                goto addr_10008da0_5;
                        if (!*reinterpret_cast<void***>(edx10))
                                goto addr_10008e24_7;
                }
                while (reinterpret_cast<unsigned char>(edx10) & 3);
                goto addr_10008ddb_3;
        }
        while (1)
        {
                ecx13 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edx10)) ^ ebx12;
                esi14 = reinterpret_cast<void*>(*reinterpret_cast<void***>(edx10) + 0x7efefeff);
                edx10 = edx10 + 4;
                if ((ecx13 ^ 0xffffffff ^ 0x7efefeff + ecx13) & 0x81010100)
                {
                        eax15 = *reinterpret_cast<void***>(edx10 + 0xfffffffc);
                        if (*reinterpret_cast<signed char*>(&eax15) == *reinterpret_cast<signed char*>(&ebx12))
                                break;
                        if (!*reinterpret_cast<signed char*>(&eax15))
                                goto addr_10008e22_12;
                        if (*reinterpret_cast<signed char*>(&eax15 + 1) == *reinterpret_cast<signed char*>(&ebx12))
                                goto addr_10008e5e_14;
                        if (!*reinterpret_cast<signed char*>(&eax15 + 1))
                                goto addr_10008e22_12;
                        eax16 = reinterpret_cast<unsigned char>(eax15) >> 16;
                        if (*reinterpret_cast<signed char*>(&eax16) == *reinterpret_cast<signed char*>(&ebx12))
                                goto addr_10008e57_17;
                        if (!*reinterpret_cast<signed char*>(&eax16))
                                goto addr_10008e22_12;
                        if (*reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&eax16) + 1) == *reinterpret_cast<signed char*>(&ebx12))
                                goto addr_10008e50_20;
                        if (!*reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(&eax16) + 1))
                                goto addr_10008e22_12;
                }
                else
                {
                        eax17 = (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edx10)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(esi14)) & 0x81010100;
                        if (!eax17)
                                continue;
                        if (eax17 & 0x1010100)
                                goto addr_10008e22_12;
                        if (!(reinterpret_cast<uint32_t>(esi14) & 0x80000000))
                                goto addr_10008e22_12;
                }
        }
        return edx10 + 0xfffffffc;
addr_10008e22_12:
addr_10008e24_7:
        return 0;
addr_10008e5e_14:
        return edx10 + 0xfffffffd;
addr_10008e57_17:
        return edx10 + 0xfffffffe;
addr_10008e50_20:
        return edx10 + 0xffffffff;
addr_10008da0_5:
        return edx10 + 0xffffffff;
}

void** fun_10008b8f(void** a1, void** a2, void** a3, uint32_t a4);

void** fun_10008b78(void** a1, void** a2, int32_t a3, int32_t a4, void* a5, int32_t a6)
{
        void** eax7;

        eax7 = fun_10008b8f(__return_address(), a1, a2, 0);
        return eax7;
}

struct s34
{
        unsigned char f0;
        signed char f1;
};

int32_t GetModuleHandleA = 0xbb24;

struct s35
{
        int16_t f0;
        signed char[58] pad60;
        int32_t f3c;
};

struct s36
{
        signed char[26] pad26;
        unsigned char f1a;
        signed char f1b;
};

void* fun_10005a8d(void** ecx, struct s34* a2, int32_t a3, void* a4, int32_t a5)
{
        struct s35* eax6;
        struct s36* eax7;
        int32_t esi8;

        a2->f0 = reinterpret_cast<unsigned char>(0);
        eax6 = reinterpret_cast<struct s35*>(GetModuleHandleA());
        if (eax6->f0 == 0x5a4d && eax6->f3c)
        {
                eax7 = reinterpret_cast<struct s36*>(reinterpret_cast<int32_t>(eax6) + eax6->f3c);
                a2->f0 = eax7->f1a;
                a2->f1 = eax7->f1b;
        }
        goto esi8;
}

void fun_10008f30(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18, void** a19, void** a20);

int32_t GetVersionExA = 0xbc72;

int32_t GetEnvironmentVariableA = 0xbc58;

int32_t GetModuleFileNameA = 0xbbc6;

void** fun_10005aba(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18)
{
        void*** ebp19;
        void** ebp20;
        int32_t v21;
        int32_t ebx22;
        int32_t eax23;
        int32_t v24;
        uint32_t v25;
        void* v26;
        int32_t eax27;
        void* eax28;
        void** eax29;
        void** v30;
        void** v31;
        void** v32;
        int32_t eax33;
        void* v34;
        void** v35;
        void** v36;
        void** v37;
        void** v38;
        void** eax39;
        void** eax40;
        void** eax41;

        ebp19 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        fun_10008f30(ecx, ebp20, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18);
        v21 = ebx22;
        eax23 = reinterpret_cast<int32_t>(GetVersionExA());
        if (!eax23 || (v24 != 2 || v25 < 5))
        {
                v26 = reinterpret_cast<void*>(ebp19 - 0x122c);
                eax27 = reinterpret_cast<int32_t>(GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT", v26, 0x1090));
                if (!eax27)
                {
addr_10005bec_3:
                        eax28 = fun_10005a8d(ecx, ebp19 - 4, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
                        eax29 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax28) - (reinterpret_cast<uint32_t>(eax28) + reinterpret_cast<uint1_t>(reinterpret_cast<uint32_t>(eax28) < reinterpret_cast<uint32_t>(eax28) + reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(&v21) < 6))) + 3);
                }
                else
                {
                        ecx = reinterpret_cast<void**>(ebp19 + 0xffffedd4);
                        if (v30)
                        {
                                do
                                {
                                        if (reinterpret_cast<signed char>(v31) >= reinterpret_cast<signed char>(97) && reinterpret_cast<signed char>(v31) <= reinterpret_cast<signed char>(0x7a))
                                        {
                                        }
                                        ++ecx;
                                }
                                while (v32);
                        }
                        eax33 = fun_10008ef0("__GLOBAL_HEAP_SELECTED", ebp19 - 0x122c, 22, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
                        if (eax33)
                        {
                                v34 = reinterpret_cast<void*>(ebp19 - 0x19c);
                                GetModuleFileNameA(0, v34, 0x104, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
                                if (v35)
                                {
                                        do
                                        {
                                                if (reinterpret_cast<signed char>(v36) >= reinterpret_cast<signed char>(97) && reinterpret_cast<signed char>(v36) <= reinterpret_cast<signed char>(0x7a))
                                                {
                                                }
                                        }
                                        while (v37);
                                }
                                v38 = reinterpret_cast<void**>(ebp19 + 0xfffffe64);
                                eax39 = fun_10008e70(ebp19 + 0xffffedd4, v38, 0, v34, 0x104, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
                                ecx = v38;
                        }
                        else
                        {
                                eax39 = reinterpret_cast<void**>(ebp19 + 0xffffedd4);
                        }
                        if (!eax39)
                                goto addr_10005bec_3;
                        eax40 = fun_10008db0(ecx, eax39, 44, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
                        ecx = reinterpret_cast<void**>(44);
                        if (!eax40)
                                goto addr_10005bec_3; else
                                goto addr_10005bbc_17;
                }
        }
        else
        {
                eax29 = reinterpret_cast<void**>(1);
        }
addr_10005bff_19:
        return eax29;
addr_10005bbc_17:
        eax41 = eax40 + 1;
        ecx = eax41;
        if (*reinterpret_cast<void***>(eax41))
        {
                do
                {
                        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx) == 59))
                        {
                                ++ecx;
                        }
                        else
                        {
                                *reinterpret_cast<void***>(ecx) = reinterpret_cast<void**>(0);
                        }
                }
                while (*reinterpret_cast<void***>(ecx));
        }
        eax29 = fun_10008b78(eax41, 0, 10, "__MSVCRT_HEAP_SELECT", v26, 0x1090);
        if (eax29 == 2)
                goto addr_10005bff_19;
        if (eax29 == 3)
                goto addr_10005bff_19;
        if (eax29 == 1)
                goto addr_10005bff_19; else
                goto addr_10005bec_3;
}

uint32_t g10016fe8 = 0;

struct s14* fun_10005e99()
{
        void** v1;
        void** eax2;

        v1 = g10017004;
        eax2 = reinterpret_cast<void**>(HeapAlloc());
        g10016ffc = eax2;
        if (eax2)
        {
                g10016ff4 = reinterpret_cast<void**>(0);
                g10016ff8 = 0;
                g10016ff0 = eax2;
                g10017000 = reinterpret_cast<void**>(0);
                g10016fe8 = 16;
                goto v1;
        }
        else
        {
                goto v1;
        }
}

uint32_t g10013f98 = 0xffffffff;

/* (image base) */
struct s14* image_base_ = reinterpret_cast<struct s14*>(0x88);

/* (image base) */
struct s14* image_base_ = reinterpret_cast<struct s14*>(0x88);

struct s14* fun_100066ea(void** a1, void** a2, void** a3, void** a4)
{
        void** v5;
        int1_t zf6;
        void** v7;
        void** ebx8;
        void** v9;
        void** ebp10;
        void** v11;
        void** esi12;
        void** v13;
        void** edi14;
        void** v15;
        void** v16;
        void** v17;
        struct s14* eax18;
        struct s14* esi19;
        int32_t ebp20;
        void** eax21;
        void** edi22;
        void** v23;
        void** v24;
        int32_t eax25;
        struct s14* eax26;
        int1_t zf27;
        int1_t zf28;
        void** eax29;
        int32_t ebp30;
        int32_t edx31;

        v5 = reinterpret_cast<void**>(__return_address());
        zf6 = g10013f98 == 0xffffffff;
        v7 = ebx8;
        v9 = ebp10;
        v11 = esi12;
        v13 = edi14;
        if (!zf6)
        {
                v15 = reinterpret_cast<void**>(0x2020);
                v16 = reinterpret_cast<void**>(0);
                v17 = g10017004;
                eax18 = reinterpret_cast<struct s14*>(HeapAlloc());
                esi19 = eax18;
                if (!esi19)
                {
addr_10006827_3:
                }
                else
                {
addr_1000671b_4:
                        ebp20 = VirtualAlloc;
                        v15 = reinterpret_cast<void**>(4);
                        v16 = reinterpret_cast<void**>(0x2000);
                        v17 = reinterpret_cast<void**>(0x400000);
                        eax21 = reinterpret_cast<void**>(ebp20(0));
                        edi22 = eax21;
                        if (!edi22)
                        {
addr_10006810_5:
                                if (esi19 != 0x10013f88)
                                {
                                        v23 = g10017004;
                                        HeapFree(v23, 0, esi19, 0);
                                        goto addr_10006827_3;
                                }
                        }
                        else
                        {
                                v24 = edi22;
                                eax25 = reinterpret_cast<int32_t>(ebp20(v24, 0x10000, 0x1000, 4, 0));
                                if (!eax25)
                                {
                                        VirtualFree(edi22, 0, 0x8000, v24, 0x10000, 0x1000, 4, 0);
                                        goto addr_10006810_5;
                                }
                                else
                                {
                                        if (!reinterpret_cast<int1_t>(esi19 == 0x10013f88))
                                        {
                                                *reinterpret_cast<struct s14**>(&esi19->f0) = reinterpret_cast<struct s14*>(0x10013f88);
                                                eax26 = image_base_;
                                                esi19->f4 = eax26;
                                                image_base_ = esi19;
                                                *reinterpret_cast<struct s14**>(&esi19->f4->f0) = esi19;
                                        }
                                        else
                                        {
                                                zf27 = image_base_ == 0;
                                                if (zf27)
                                                {
                                                        image_base_ = reinterpret_cast<struct s14*>(0x10013f88);
                                                }
                                                zf28 = image_base_ == 0;
                                                if (zf28)
                                                {
                                                        image_base_ = reinterpret_cast<struct s14*>(0x10013f88);
                                                }
                                        }
                                        esi19->f14 = reinterpret_cast<uint32_t>(edi22 + 0x400000);
                                        eax29 = reinterpret_cast<void**>(&esi19->f18);
                                        esi19->fc = reinterpret_cast<void**>(&esi19->f98);
                                        esi19->f10 = edi22;
                                        esi19->f8 = eax29;
                                        ebp30 = 0;
                                        do
                                        {
                                                edx31 = 0;
                                                *reinterpret_cast<unsigned char*>(&edx31) = reinterpret_cast<uint1_t>(ebp30 >= 16);
                                                ++ebp30;
                                                *reinterpret_cast<void***>(eax29) = reinterpret_cast<void**>((reinterpret_cast<uint32_t>(edx31 - 1) & reinterpret_cast<unsigned char>(0xf1)) - 1);
                                                *reinterpret_cast<void***>(eax29 + 4) = reinterpret_cast<void**>(0xf1);
                                                eax29 = eax29 + 8;
                                        }
                                        while (ebp30 < 0x400);
                                        fun_100036a0(0xf1, edi22, 0, 0x10000, v24, 0x10000, 0x1000, 4, 0, v17, v16, v15, v13, v11, v9, v7, v5, a1, a2);
                                        while (reinterpret_cast<unsigned char>(edi22) < reinterpret_cast<unsigned char>(esi19->f10 + 0x10000))
                                        {
                                                *reinterpret_cast<void***>(edi22 + 0xf8) = reinterpret_cast<void**>(0xff);
                                                *reinterpret_cast<void***>(edi22) = edi22 + 8;
                                                *reinterpret_cast<void***>(edi22 + 4) = reinterpret_cast<void**>(0xf0);
                                                edi22 = edi22 + 0x1000;
                                        }
                                }
                        }
                }
                goto v11;
        }
        else
        {
                esi19 = reinterpret_cast<struct s14*>(0x10013f88);
                goto addr_1000671b_4;
        }
}

void** fun_10005d07(void** a1, void** a2, void** a3)
{
        return 1;
}

int32_t GetStdHandle = 0xba9c;

int32_t WriteFile = 0xbcac;

void** fun_10008ff0(void** ecx, void** a2, void*** a3, uint32_t a4, void** a5);

void** fun_100082e0(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13);

void fun_10008f5f(void** ecx, void* a2, int32_t a3, int32_t a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12);

void fun_10005d46(void** ecx, int32_t a2)
{
        void* ebp3;
        int32_t edx4;
        void** ecx5;
        int32_t* eax6;
        uint32_t esi7;
        int32_t eax8;
        int1_t zf9;
        void*** esi10;
        void** v11;
        void** v12;
        void** esi13;
        void** v14;
        struct s30* eax15;
        void** v16;
        int32_t eax17;
        void** v18;
        int32_t eax19;
        void** v20;
        void** v21;
        void** edi22;
        void** edi23;
        struct s30* eax24;
        void** v25;
        struct s30* eax26;
        void** v27;
        void** v28;
        void** v29;
        void** v30;
        void** v31;
        void** v32;
        void** v33;
        void** v34;
        void** v35;

        ebp3 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        edx4 = a2;
        ecx5 = reinterpret_cast<void**>(0);
        eax6 = reinterpret_cast<int32_t*>(0x10013ef8);
        do
        {
                if (edx4 == *eax6)
                        break;
                eax6 = eax6 + 2;
                ++ecx5;
        }
        while (reinterpret_cast<int32_t>(eax6) < 0x10013f88);
        esi7 = reinterpret_cast<unsigned char>(ecx5) << 3;
        if (edx4 == *reinterpret_cast<int32_t*>(esi7 + 0x10013ef8))
        {
                eax8 = g10016a4c;
                if (eax8 == 1 || !eax8 && (zf9 = g10016a50 == 1, zf9))
                {
                        esi10 = reinterpret_cast<void***>(esi7 + 0x10013efc);
                        v11 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 8);
                        v12 = *esi10;
                        eax15 = fun_10008700(ecx5, v12, v11, 0, esi13, v14);
                        v16 = *esi10;
                        eax17 = reinterpret_cast<int32_t>(GetStdHandle(v12, 0xf4, v16, eax15, v11, 0));
                        WriteFile(v12, eax17, 0xf4, v16, eax15, v11, 0);
                }
                else
                {
                        if (edx4 != 0xfc)
                        {
                                v18 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xfffffe5c);
                                eax19 = reinterpret_cast<int32_t>(GetModuleFileNameA(0, v18, 0x104));
                                if (!eax19)
                                {
                                        v20 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xfffffe5c);
                                        fun_100082d0(ecx5, v20, "<program name unknown>", 0, v18, ecx5, v20, "<program name unknown>", 0, v18);
                                        ecx5 = reinterpret_cast<void**>("<program name unknown>");
                                }
                                v21 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xfffffe5c);
                                edi22 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xfffffe5c);
                                eax24 = fun_10008700(ecx5, v21, edi23, 0, v18, 0x104);
                                if (reinterpret_cast<unsigned char>(&eax24->f1) > reinterpret_cast<unsigned char>(60))
                                {
                                        v25 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xfffffe5c);
                                        eax26 = fun_10008700(v21, v25, edi23, 0, v18, 0x104);
                                        edi22 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax26) + (reinterpret_cast<int32_t>(ebp3) - 0x1a4 - 59));
                                        fun_10008ff0(v21, edi22, "...", 3, v25);
                                }
                                v27 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffff60);
                                fun_100082d0(v21, v27, "Runtime Error!\n\nProgram: ", edi23, 0, v21, v27, "Runtime Error!\n\nProgram: ", edi23, 0);
                                v28 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffff60);
                                fun_100082e0(v21, v28, edi22, v27, "Runtime Error!\n\nProgram: ", edi23, 0, v18, 0x104, esi13, v29, v30, v31);
                                v32 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffff60);
                                fun_100082e0(v21, v32, "\n\n", v28, edi22, v27, "Runtime Error!\n\nProgram: ", edi23, 0, v18, 0x104, esi13, v33);
                                v34 = *reinterpret_cast<void***>(esi7 + 0x10013efc);
                                v35 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffff60);
                                fun_100082e0(v21, v35, v34, v32, "\n\n", v28, edi22, v27, "Runtime Error!\n\nProgram: ", edi23, 0, v18, 0x104);
                                fun_10008f5f(v21, reinterpret_cast<int32_t>(ebp3) - 0xa0, "Microsoft Visual C++ Runtime Library", 0x12010, v35, v34, v32, "\n\n", v28, edi22, v27, "Runtime Error!\n\nProgram: ");
                        }
                }
        }
        return;
}

void** fun_10008ff0(void** ecx, void** a2, void*** a3, uint32_t a4, void** a5)
{
        uint32_t ecx6;
        uint32_t ebx7;
        void*** esi8;
        void** edi9;
        uint32_t ecx10;
        void** eax11;
        uint32_t ecx12;
        void** edx13;

        ecx6 = a4;
        if (!ecx6)
        {
addr_10009073_2:
                return a2;
        }
        else
        {
                ebx7 = ecx6;
                esi8 = a3;
                edi9 = a2;
                if (!(reinterpret_cast<uint32_t>(esi8) & 3))
                {
                        ecx10 = ecx6 >> 2;
                        if (!ecx10)
                        {
                                goto addr_10009035_6;
                        }
                }
                do
                {
                        eax11 = *esi8;
                        ++esi8;
                        *reinterpret_cast<void***>(edi9) = eax11;
                        ++edi9;
                        --ecx6;
                        if (!ecx6)
                                goto addr_10009042_8;
                        if (!eax11)
                                break;
                }
                while (reinterpret_cast<uint32_t>(esi8) & 3);
                goto addr_10009029_11;
        }
        if (reinterpret_cast<unsigned char>(edi9) & 3)
        {
                do
                {
                        *reinterpret_cast<void***>(edi9) = eax11;
                        ++edi9;
                        --ecx6;
                        if (!ecx6)
                                goto addr_100090e6_14;
                }
                while (reinterpret_cast<unsigned char>(edi9) & 3);
        }
        ebx7 = ecx6;
        ecx12 = ecx6 >> 2;
        if (ecx12)
                goto addr_100090d7_17; else
                goto addr_1000906b_18;
addr_10009029_11:
        ebx7 = ecx6;
        ecx10 = ecx6 >> 2;
        if (ecx10)
        {
                do
                {
                        edx13 = *esi8;
                        esi8 = esi8 + 4;
                        if ((reinterpret_cast<unsigned char>(*esi8) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(*esi8 + 0x7efefeff)) & 0x81010100)
                        {
                                if (!*reinterpret_cast<signed char*>(&edx13))
                                        break;
                                if (!*reinterpret_cast<signed char*>(&edx13 + 1))
                                        goto addr_100090c1_22;
                                if (!(reinterpret_cast<unsigned char>(edx13) & 0xff0000))
                                        goto addr_100090b7_24;
                                if (!(reinterpret_cast<unsigned char>(edx13) & 0xff000000))
                                        goto addr_100090b3_26;
                        }
                        *reinterpret_cast<void***>(edi9) = edx13;
                        edi9 = edi9 + 4;
                        --ecx10;
                }
                while (ecx10);
                goto addr_10009030_28;
        }
        else
        {
addr_10009030_28:
                ebx7 = ebx7 & 3;
                if (!ebx7)
                {
addr_10009042_8:
                        return a2;
                }
                else
                {
                        do
                        {
addr_10009035_6:
                                eax11 = *esi8;
                                ++esi8;
                                *reinterpret_cast<void***>(edi9) = eax11;
                                ++edi9;
                                if (!eax11)
                                        goto addr_1000906e_29;
                                --ebx7;
                        }
                        while (ebx7);
                        goto addr_10009042_8;
                }
        }
        *reinterpret_cast<void***>(edi9) = reinterpret_cast<void**>(0);
addr_100090cf_32:
        edi9 = edi9 + 4;
        eax11 = reinterpret_cast<void**>(0);
        ecx12 = ecx10 - 1;
        if (!ecx12)
        {
addr_100090e1_33:
                ebx7 = ebx7 & 3;
                if (ebx7)
                {
                        do
                        {
addr_1000906b_18:
                                *reinterpret_cast<void***>(edi9) = eax11;
                                ++edi9;
addr_1000906e_29:
                                --ebx7;
                        }
                        while (ebx7);
                }
                else
                {
addr_100090e6_14:
                        return a2;
                }
        }
        else
        {
addr_100090d7_17:
                eax11 = reinterpret_cast<void**>(0);
                goto addr_100090d9_34;
        }
        goto addr_10009073_2;
        do
        {
addr_100090d9_34:
                *reinterpret_cast<void***>(edi9) = reinterpret_cast<void**>(0);
                edi9 = edi9 + 4;
                --ecx12;
        }
        while (ecx12);
        goto addr_100090e1_33;
addr_100090c1_22:
        *reinterpret_cast<void***>(edi9) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx13) & 0xff);
        goto addr_100090cf_32;
addr_100090b7_24:
        *reinterpret_cast<void***>(edi9) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx13) & 0xffff);
        goto addr_100090cf_32;
addr_100090b3_26:
        *reinterpret_cast<void***>(edi9) = edx13;
        goto addr_100090cf_32;
}

void** fun_100082e0(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13)
{
        void** ecx14;
        void** eax15;
        void** edi16;
        void** ecx17;
        void** edx18;

        ecx14 = a2;
        if (!(reinterpret_cast<unsigned char>(ecx14) & 3))
        {
                while (1)
                {
addr_100082fc_2:
                        ecx14 = ecx14 + 4;
                        if (!((reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx14)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(ecx14) + 0x7efefeff)) & 0x81010100))
                                continue;
                        eax15 = *reinterpret_cast<void***>(ecx14 + 0xfffffffc);
                        if (!*reinterpret_cast<signed char*>(&eax15))
                                break;
                        if (!*reinterpret_cast<signed char*>(&eax15 + 1))
                                goto addr_10008339_5;
                        if (!(reinterpret_cast<unsigned char>(eax15) & 0xff0000))
                                goto addr_10008334_7;
                        if (!(reinterpret_cast<unsigned char>(eax15) & 0xff000000))
                                goto addr_1000832f_9;
                }
        }
        else
        {
                do
                {
                        ++ecx14;
                        if (!*reinterpret_cast<void***>(ecx14))
                                goto addr_1000832f_9;
                }
                while (reinterpret_cast<unsigned char>(ecx14) & 3);
                goto addr_100082fc_2;
        }
        edi16 = ecx14 + 0xfffffffc;
addr_10008341_14:
        ecx17 = a3;
        if (!(reinterpret_cast<unsigned char>(ecx17) & 3))
        {
                while (1)
                {
addr_10008366_15:
                        edx18 = *reinterpret_cast<void***>(ecx17);
                        ecx17 = ecx17 + 4;
                        if ((reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx17)) ^ 0xffffffff ^ reinterpret_cast<uint32_t>(*reinterpret_cast<void***>(ecx17) + 0x7efefeff)) & 0x81010100)
                        {
                                if (!edx18)
                                        break;
                                if (!*reinterpret_cast<signed char*>(&edx18 + 1))
                                        goto addr_100083af_18;
                                if (!(reinterpret_cast<unsigned char>(edx18) & 0xff0000))
                                        goto addr_100083a2_20;
                                if (!(reinterpret_cast<unsigned char>(edx18) & 0xff000000))
                                        goto addr_1000839a_22;
                        }
                        *reinterpret_cast<void***>(edi16) = edx18;
                        edi16 = edi16 + 4;
                }
        }
        else
        {
                do
                {
                        edx18 = *reinterpret_cast<void***>(ecx17);
                        ++ecx17;
                        if (!edx18)
                                break;
                        *reinterpret_cast<void***>(edi16) = edx18;
                        ++edi16;
                }
                while (reinterpret_cast<unsigned char>(ecx17) & 3);
                goto addr_1000835f_27;
        }
        *reinterpret_cast<void***>(edi16) = edx18;
        return a2;
addr_100083af_18:
        *reinterpret_cast<void***>(edi16) = edx18;
        return a2;
addr_100083a2_20:
        *reinterpret_cast<void***>(edi16) = edx18;
        *reinterpret_cast<void***>(edi16 + 2) = reinterpret_cast<void**>(0);
        return a2;
addr_1000839a_22:
        *reinterpret_cast<void***>(edi16) = edx18;
        return a2;
addr_1000835f_27:
        goto addr_10008366_15;
addr_10008339_5:
        edi16 = ecx14 + 0xfffffffd;
        goto addr_10008341_14;
addr_10008334_7:
        edi16 = ecx14 + 0xfffffffe;
        goto addr_10008341_14;
addr_1000832f_9:
        edi16 = ecx14 + 0xffffffff;
        goto addr_10008341_14;
}

int32_t g10016c20 = 0;

int32_t g10016c24 = 0;

int32_t g10016c28 = 0;

int32_t LoadLibraryA = 0xbd66;

int32_t GetProcAddress = 0xbb12;

void fun_10008f5f(void** ecx, void* a2, int32_t a3, int32_t a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        int32_t ebx13;
        int1_t zf14;
        int32_t eax15;
        int32_t eax16;
        int32_t eax17;
        int32_t eax18;
        int32_t eax19;
        int32_t esi20;
        int32_t eax21;
        int32_t eax22;
        int32_t eax23;
        int32_t ebx24;

        ebx13 = 0;
        zf14 = g10016c20 == 0;
        if (!zf14)
        {
addr_10008fae_2:
                eax15 = g10016c24;
                if (eax15 && ((eax16 = reinterpret_cast<int32_t>(eax15()), ebx13 = eax16, !!ebx13) && (eax17 = g10016c28, !!eax17)))
                {
                        eax18 = reinterpret_cast<int32_t>(eax17(ebx13));
                        ebx13 = eax18;
                }
        }
        else
        {
                eax19 = reinterpret_cast<int32_t>(LoadLibraryA());
                if (!eax19 || (esi20 = GetProcAddress, eax21 = reinterpret_cast<int32_t>(esi20(eax19, "MessageBoxA")), g10016c20 = eax21, eax21 == 0))
                {
                        goto addr_10008fe0_6;
                }
                else
                {
                        eax22 = reinterpret_cast<int32_t>(esi20(eax19, "GetActiveWindow", eax19, "MessageBoxA"));
                        g10016c24 = eax22;
                        eax23 = reinterpret_cast<int32_t>(esi20(eax19, "GetLastActivePopup", eax19, "GetActiveWindow", eax19, "MessageBoxA"));
                        g10016c28 = eax23;
                        goto addr_10008fae_2;
                }
        }
        g10016c20(ebx13, __return_address(), a2);
addr_10008fe0_6:
        goto ebx24;
}

int32_t HeapReAlloc = 0xbcc8;

struct s37
{
        void** f0;
        signed char[3] pad4;
        void** f4;
        signed char[3] pad8;
        uint32_t f8;
        void** fc;
        signed char[3] pad16;
        void** f10;
};

void** fun_1000653e()
{
        uint32_t eax1;
        uint32_t ecx2;
        uint32_t v3;
        void** v4;
        void** eax5;
        uint32_t tmp32_6;
        void** ecx7;
        struct s37* esi8;
        void** eax9;
        void** eax10;
        void** v11;
        void** v12;

        eax1 = g10016ff8;
        ecx2 = g10016fe8;
        if (eax1 == ecx2)
        {
                v3 = ecx2 + ecx2 * 4 + 80 << 2;
                v4 = g10017004;
                eax5 = reinterpret_cast<void**>(HeapReAlloc(v4));
                if (!eax5)
                        goto addr_100065d1_3;
                tmp32_6 = g10016fe8 + 16;
                g10016fe8 = tmp32_6;
                g10016ffc = eax5;
                eax1 = g10016ff8;
        }
        ecx7 = g10016ffc;
        v3 = 0x41c4;
        esi8 = reinterpret_cast<struct s37*>(ecx7 + (eax1 + eax1 * 4) * 4);
        eax9 = reinterpret_cast<void**>(HeapAlloc());
        esi8->f10 = eax9;
        if (!eax9)
        {
addr_100065d1_3:
        }
        else
        {
                eax10 = reinterpret_cast<void**>(VirtualAlloc(0, 0x100000, 0x2000, 4));
                esi8->fc = eax10;
                if (eax10)
                {
                        esi8->f8 = 0xffffffff;
                        esi8->f0 = reinterpret_cast<void**>(0);
                        esi8->f4 = reinterpret_cast<void**>(0);
                        ++g10016ff8;
                        *reinterpret_cast<void***>(esi8->f10) = reinterpret_cast<void**>(0xffffffff);
                }
                else
                {
                        v11 = esi8->f10;
                        v12 = g10017004;
                        HeapFree(v12, 0, v11, 0, 0x100000, 0x2000, 4);
                        goto addr_100065d1_3;
                }
        }
        goto v3;
}

struct s38
{
        signed char[4] pad4;
        struct s38* f4;
        struct s38* f8;
};

struct s39
{
        void** f0;
        signed char[15] pad16;
        uint32_t f10;
};

struct s40
{
        uint32_t f0;
        uint32_t f4;
        signed char[4064] pad4072;
        int32_t ffe8;
        uint32_t ffec;
};

struct s42
{
        signed char[4] pad4;
        struct s41* f4;
        struct s41* f8;
};

struct s41
{
        signed char[4] pad4;
        struct s42* f4;
        struct s42* f8;
};

void** fun_100065ef(uint32_t ecx, void** a2)
{
        void** ecx3;
        void** esi4;
        void** eax5;
        void** ebx6;
        int32_t edx7;
        struct s38* eax8;
        struct s38* v9;
        struct s39* edi10;
        uint32_t eax11;
        struct s39* edx12;
        struct s40* eax13;
        struct s41* ecx14;
        struct s42* eax15;
        struct s41* ecx16;
        int1_t zf17;
        void** ecx18;
        void** eax19;

        ecx3 = a2;
        esi4 = *reinterpret_cast<void***>(ecx3 + 16);
        eax5 = *reinterpret_cast<void***>(ecx3 + 8);
        ebx6 = reinterpret_cast<void**>(0);
        while (reinterpret_cast<signed char>(eax5) >= reinterpret_cast<signed char>(0))
        {
                eax5 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax5) << 1);
                ++ebx6;
        }
        edx7 = 63;
        eax8 = reinterpret_cast<struct s38*>(reinterpret_cast<uint32_t>(esi4 + reinterpret_cast<unsigned char>(ebx6) * 0x204) + 0x144);
        v9 = eax8;
        do
        {
                eax8->f8 = eax8;
                eax8->f4 = eax8;
                eax8 = reinterpret_cast<struct s38*>(&eax8->f8);
                --edx7;
        }
        while (edx7);
        edi10 = reinterpret_cast<struct s39*>((reinterpret_cast<unsigned char>(ebx6) << 15) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx3 + 12)));
        eax11 = reinterpret_cast<uint32_t>(VirtualAlloc());
        if (eax11)
        {
                edx12 = reinterpret_cast<struct s39*>(reinterpret_cast<uint32_t>(edi10) + 0x7000);
                if (reinterpret_cast<uint32_t>(edi10) <= reinterpret_cast<uint32_t>(edx12))
                {
                        eax13 = reinterpret_cast<struct s40*>(&edi10->f10);
                        do
                        {
                                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(eax13) + 0xfffffff8) = 0xffffffff;
                                eax13->ffec = 0xffffffff;
                                *reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(eax13) + 0xfffffffc) = 0xff0;
                                eax13->f0 = reinterpret_cast<uint32_t>(eax13) + 0xffc;
                                eax13->f4 = reinterpret_cast<uint32_t>(eax13) + 0xffffeffc;
                                eax13->ffe8 = 0xff0;
                                eax13 = reinterpret_cast<struct s40*>(reinterpret_cast<uint32_t>(eax13) + 0x1000);
                        }
                        while (reinterpret_cast<uint32_t>(eax13) + 0xfffffff0 <= reinterpret_cast<uint32_t>(edx12));
                }
                ecx14 = reinterpret_cast<struct s41*>(reinterpret_cast<uint32_t>(edi10) + 12);
                eax15 = reinterpret_cast<struct s42*>(v9 + 42);
                eax15->f4 = ecx14;
                ecx14->f8 = eax15;
                ecx16 = reinterpret_cast<struct s41*>(reinterpret_cast<uint32_t>(edx12) + 12);
                eax15->f8 = ecx16;
                ecx16->f4 = eax15;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(esi4 + reinterpret_cast<unsigned char>(ebx6) * 4) + 68) = 0;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint32_t>(esi4 + reinterpret_cast<unsigned char>(ebx6) * 4) + 0xc4) = 1;
                zf17 = *reinterpret_cast<signed char*>(esi4 + 67) == 0;
                *reinterpret_cast<signed char*>(esi4 + 67) = reinterpret_cast<signed char>(*reinterpret_cast<signed char*>(esi4 + 67) + 1);
                if (zf17)
                {
                        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) | 1);
                }
                ecx18 = ebx6;
                *reinterpret_cast<void***>(a2 + 8) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 8)) & ~(0x80000000 >> *reinterpret_cast<signed char*>(&ecx18)));
                eax19 = ebx6;
        }
        else
        {
                eax19 = reinterpret_cast<void**>(0xffffffff);
        }
        return eax19;
}

void fun_1000682e(struct s14* a1)
{
        int1_t zf2;
        struct s14* eax3;
        struct s14* ecx4;

        VirtualFree();
        zf2 = image_base_ == a1;
        if (zf2)
        {
                image_base_ = a1->f4;
        }
        if (a1 == 0x10013f88)
        {
                g10013f98 = 0xffffffff;
                goto 0;
        }
        else
        {
                eax3 = a1->f4;
                ecx4 = *reinterpret_cast<struct s14**>(&a1->f0);
                *reinterpret_cast<struct s14**>(&eax3->f0) = ecx4;
                (*reinterpret_cast<struct s14**>(&a1->f0))->f4 = a1->f4;
                HeapFree();
                goto 0;
        }
}

void fun_10006884(struct s14* ecx)
{
        struct s14* esi2;
        int1_t zf3;
        int32_t v4;
        uint32_t v5;
        void** edi6;
        int32_t ebx7;
        uint32_t eax8;
        int32_t eax9;
        int32_t* eax10;
        int32_t edx11;

        esi2 = image_base_;
        while (1)
        {
                if (esi2->f10 == 0xffffffff)
                {
addr_1000692f_3:
                        zf3 = esi2 == image_base_;
                        if (zf3)
                                break;
                        if (v4 > 0)
                                continue; else
                                break;
                }
                else
                {
                        v5 = 0;
                        edi6 = reinterpret_cast<void**>(&esi2->f2010);
                        ebx7 = 0x3ff000;
                        do
                        {
                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(edi6) == 0xf0) && (eax8 = ebx7 + reinterpret_cast<unsigned char>(esi2->f10), eax9 = reinterpret_cast<int32_t>(VirtualFree(ecx, eax8, 0x1000, 0x4000)), !!eax9))
                                {
                                        *reinterpret_cast<void***>(edi6) = reinterpret_cast<void**>(0xffffffff);
                                        --g10016ba8;
                                        if (!esi2->fc || reinterpret_cast<unsigned char>(esi2->fc) > reinterpret_cast<unsigned char>(edi6))
                                        {
                                                esi2->fc = edi6;
                                        }
                                        ++v5;
                                        --v4;
                                        if (!v4)
                                                break;
                                }
                                ebx7 = ebx7 - 0x1000;
                                edi6 = edi6 - 8;
                        }
                        while (ebx7 >= 0);
                        ecx = esi2;
                        esi2 = esi2->f4;
                        if (!v5)
                                goto addr_1000692f_3;
                        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(&ecx->f18) == 0xffffffff))
                                goto addr_1000692f_3;
                }
                eax10 = &ecx->f20;
                edx11 = 1;
                do
                {
                        if (*eax10 != -1)
                                break;
                        ++edx11;
                        eax10 = eax10 + 2;
                }
                while (edx11 < 0x400);
                if (edx11 != 0x400)
                        goto addr_1000692f_3;
                fun_1000682e(ecx);
                ecx = ecx;
                goto addr_1000692f_3;
        }
        return;
}

void** fun_10006bea(void** ecx, void** a2, void** a3, void** a4)
{
        void** ecx5;
        void** edx6;
        void** esi7;
        void** edi8;
        void** ebx9;
        void** v10;
        void** eax11;
        void** v12;
        void** esi13;
        void*** eax14;
        void** esi15;
        void** ebx16;
        void** eax17;
        void** eax18;
        void** ebx19;
        void** ebx20;
        void** esi21;
        void** ebx22;

        ecx5 = a2;
        edx6 = a4;
        esi7 = *reinterpret_cast<void***>(ecx5 + 4);
        edi8 = *reinterpret_cast<void***>(ecx5);
        ebx9 = ecx5 + 0xf8;
        v10 = edi8;
        eax11 = edi8;
        v12 = ebx9;
        if (reinterpret_cast<unsigned char>(esi7) < reinterpret_cast<unsigned char>(edx6))
        {
                esi13 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi7) + reinterpret_cast<unsigned char>(edi8));
                if (*reinterpret_cast<void***>(esi13))
                {
                        eax11 = esi13;
                }
                if (reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(eax11) + reinterpret_cast<unsigned char>(edx6)) < reinterpret_cast<unsigned char>(ebx9))
                        goto addr_10006c3f_5;
        }
        else
        {
                *reinterpret_cast<void***>(edi8) = edx6;
                if (reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(edi8) + reinterpret_cast<unsigned char>(edx6)) >= reinterpret_cast<unsigned char>(ebx9))
                {
                        *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(0);
                        *reinterpret_cast<void***>(ecx5) = ecx5 + 8;
                }
                else
                {
                        *reinterpret_cast<void***>(ecx5) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx5)) + reinterpret_cast<unsigned char>(edx6));
                        *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx5 + 4)) - reinterpret_cast<unsigned char>(edx6));
                }
                eax14 = reinterpret_cast<void***>(edi8 + 8);
                goto addr_10006cfd_10;
        }
addr_10006c82_11:
        esi15 = ecx5 + 8;
        while (reinterpret_cast<unsigned char>(esi15) < reinterpret_cast<unsigned char>(edi8) && reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(esi15) + reinterpret_cast<unsigned char>(edx6)) < reinterpret_cast<unsigned char>(v12))
        {
                if (*reinterpret_cast<void***>(esi15))
                {
                        esi15 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi15) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi15)));
                }
                else
                {
                        ebx16 = esi15 + 1;
                        eax17 = reinterpret_cast<void**>(1);
                        while (!*reinterpret_cast<void***>(ebx16))
                        {
                                ++ebx16;
                                ++eax17;
                        }
                        if (reinterpret_cast<unsigned char>(eax17) >= reinterpret_cast<unsigned char>(edx6))
                                goto addr_10006cde_19;
                        a3 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - reinterpret_cast<unsigned char>(eax17));
                        if (reinterpret_cast<unsigned char>(a3) < reinterpret_cast<unsigned char>(edx6))
                                break;
                        esi15 = ebx16;
                }
        }
addr_10006d07_22:
        eax18 = reinterpret_cast<void**>(0);
addr_10006d09_23:
        return eax18;
addr_10006cde_19:
        ebx19 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi15) + reinterpret_cast<unsigned char>(edx6));
        if (reinterpret_cast<unsigned char>(ebx19) >= reinterpret_cast<unsigned char>(v12))
        {
                *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(ecx5) = ecx5 + 8;
        }
        else
        {
                *reinterpret_cast<void***>(ecx5) = ebx19;
                *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax17) - reinterpret_cast<unsigned char>(edx6));
        }
        *reinterpret_cast<void***>(esi15) = edx6;
        eax14 = reinterpret_cast<void***>(esi15 + 8);
addr_10006cfd_10:
        eax18 = reinterpret_cast<void**>((reinterpret_cast<uint32_t>(eax14) << 4) - reinterpret_cast<unsigned char>(ecx5) * 15);
        goto addr_10006d09_23;
        do
        {
addr_10006c3f_5:
                if (*reinterpret_cast<void***>(eax11))
                {
                        eax11 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax11) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(eax11)));
                        continue;
                }
                else
                {
                        ebx20 = eax11 + 1;
                        esi21 = reinterpret_cast<void**>(1);
                        while (!*reinterpret_cast<void***>(ebx20))
                        {
                                ++ebx20;
                                ++esi21;
                        }
                        if (reinterpret_cast<unsigned char>(esi21) >= reinterpret_cast<unsigned char>(edx6))
                                break;
                        if (eax11 == v10)
                                goto addr_10006c5d_33;
                }
                a3 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - reinterpret_cast<unsigned char>(esi21));
                if (reinterpret_cast<unsigned char>(a3) < reinterpret_cast<unsigned char>(edx6))
                        goto addr_10006d07_22;
addr_10006c6e_35:
                edi8 = v10;
                eax11 = ebx20;
                continue;
addr_10006c5d_33:
                *reinterpret_cast<void***>(ecx5 + 4) = esi21;
                goto addr_10006c6e_35;
        }
        while (reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(eax11) + reinterpret_cast<unsigned char>(edx6)) < reinterpret_cast<unsigned char>(v12));
        goto addr_10006c82_11;
        ebx22 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax11) + reinterpret_cast<unsigned char>(edx6));
        if (reinterpret_cast<unsigned char>(ebx22) >= reinterpret_cast<unsigned char>(v12))
        {
                *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(ecx5) = ecx5 + 8;
        }
        else
        {
                *reinterpret_cast<void***>(ecx5) = ebx22;
                *reinterpret_cast<void***>(ecx5 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi21) - reinterpret_cast<unsigned char>(edx6));
        }
        *reinterpret_cast<void***>(eax11) = edx6;
        eax14 = reinterpret_cast<void***>(eax11 + 8);
        goto addr_10006cfd_10;
}

struct s43
{
        signed char[4] pad4;
        int32_t f4;
        int32_t* f8;
        int32_t fc;
};

void fun_10006ef2(int32_t ecx, int32_t a2);

void fun_10006e5e(struct s43* a1, int32_t a2)
{
        void** v3;
        int32_t* ebx4;
        int32_t esi5;
        int32_t ecx6;

        v3 = g0;
        g0 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 - 4 - 4 - 4 - 4 - 4 - 4);
        while ((ebx4 = a1->f8, a1->fc != -1) && a1->fc != a2)
        {
                esi5 = a1->fc + a1->fc * 2;
                ecx6 = ebx4[esi5];
                a1->fc = ecx6;
                if (!(ebx4 + esi5)[1])
                {
                        fun_10006ef2(ecx6, 0x101);
                        (ebx4 + esi5)[2]();
                }
        }
        g0 = v3;
        return;
}

int32_t g10016078 = 0;

struct s44
{
        signed char[8] pad8;
        int32_t f8;
};

int32_t g10016074 = 0;

int32_t g1001607c = 0;

void fun_10006ef2(int32_t ecx, int32_t a2)
{
        struct s44* ebp3;
        int32_t eax4;
        int32_t ebp5;

        g10016078 = ebp3->f8;
        g10016074 = eax4;
        g1001607c = ebp5;
        return;
}

void fun_1000a704();

void fun_10006e1c(struct s43* a1)
{
        fun_1000a704();
        goto a1->f4;
}

void fun_100070a0(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

void fun_10007129(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

void** fun_10003742(void** ecx, void** a2, void** a3, void** a4);

void** fun_10003711(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** edi9;
        void** edi10;
        void** esi11;
        void** eax12;

        edi9 = reinterpret_cast<void**>(0xffffffff);
        if (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) & 64))
        {
                fun_10004367(a2, edi10, esi11, __return_address(), a2);
                eax12 = fun_10003742(ecx, a2, a2, edi10);
                edi9 = eax12;
                fun_100043b9(a2, a2, a2, edi10, esi11, __return_address());
        }
        else
        {
                *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(0);
        }
        return edi9;
}

struct s45
{
        uint32_t f0;
        unsigned char f4;
        signed char[3] pad8;
        int32_t f8;
};

void** fun_100071c5(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        void** v8;
        void** v9;
        void** ebx10;
        void** v11;
        void** ebp12;
        void** v13;
        void** esi14;
        void** v15;
        void** edi16;
        void** edi17;
        void** ebx18;
        void** ecx19;
        void** v20;
        void** v21;
        struct s45** ebp22;
        struct s45* esi23;
        struct s45* eax24;
        uint32_t ebx25;
        uint32_t eax26;
        void** eax27;
        void** tmp32_28;
        void*** ecx29;
        void** edx30;

        v8 = reinterpret_cast<void**>(__return_address());
        v9 = ebx10;
        v11 = ebp12;
        v13 = esi14;
        v15 = edi16;
        edi17 = reinterpret_cast<void**>(0xffffffff);
        fun_10006da3(ecx, 18, v15, v13, v11, v9, ecx, ecx);
        ebx18 = reinterpret_cast<void**>(0);
        ecx19 = reinterpret_cast<void**>(18);
        v20 = reinterpret_cast<void**>(0);
        v21 = reinterpret_cast<void**>(0);
        ebp22 = reinterpret_cast<struct s45**>(0x10017020);
        do
        {
                esi23 = *ebp22;
                if (!esi23)
                        break;
                eax24 = esi23 + 96;
                while (reinterpret_cast<uint32_t>(esi23) < reinterpret_cast<uint32_t>(eax24))
                {
                        if (!(esi23->f4 & 1))
                        {
                                if (!esi23->f8)
                                {
                                        fun_10006da3(ecx19, 17, v15, v13, v11, v9, v20, v21);
                                        if (!esi23->f8)
                                        {
                                                InitializeCriticalSection(17, esi23 + 1);
                                                esi23->f8 = esi23->f8 + 1;
                                        }
                                        fun_10006e04(17, 17);
                                        ecx19 = reinterpret_cast<void**>(17);
                                }
                                ebx25 = reinterpret_cast<uint32_t>(esi23 + 1);
                                EnterCriticalSection(ecx19, ebx25);
                                if (!(esi23->f4 & 1))
                                        goto addr_10007251_11;
                                LeaveCriticalSection(ecx19, ebx25, ebx25);
                                ebx18 = v11;
                        }
                        esi23 = esi23 + 3;
                        eax24 = *ebp22 + 96;
                }
                continue;
addr_10007251_11:
                esi23->f0 = 0xffffffff;
                eax26 = reinterpret_cast<uint32_t>(esi23) - reinterpret_cast<uint32_t>(*ebp22);
                ecx19 = reinterpret_cast<void**>(36);
                __asm__("cdq ");
                edi17 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax26) / reinterpret_cast<signed char>(36) + reinterpret_cast<unsigned char>(v20));
                if (!reinterpret_cast<int1_t>(edi17 == 0xffffffff))
                        goto addr_100072d7_14;
                ebx18 = v9;
                v21 = v21 + 32;
                ++ebp22;
                ++ebx18;
                v20 = ebx18;
        }
        while (reinterpret_cast<int32_t>(ebp22) < 0x10017120);
        goto addr_10007287_17;
        eax27 = fun_10004171(ecx19, 0x480, v15, v13, v11, v9, v20, v21, v8, a2, a3, a4, a5);
        ecx19 = reinterpret_cast<void**>(0x480);
        if (eax27)
        {
                tmp32_28 = g10017120 + 32;
                g10017120 = tmp32_28;
                ecx29 = reinterpret_cast<void***>(reinterpret_cast<unsigned char>(ebx18) * 4 + 0x10017020);
                edx30 = eax27 + 0x480;
                *ecx29 = eax27;
                while (reinterpret_cast<unsigned char>(eax27) < reinterpret_cast<unsigned char>(edx30))
                {
                        *reinterpret_cast<void***>(eax27 + 4) = reinterpret_cast<void**>(0);
                        *reinterpret_cast<void***>(eax27) = reinterpret_cast<void**>(0xffffffff);
                        *reinterpret_cast<void***>(eax27 + 8) = reinterpret_cast<void**>(0);
                        *reinterpret_cast<unsigned char*>(eax27 + 5) = 10;
                        eax27 = eax27 + 36;
                        edx30 = *ecx29 + 0x480;
                }
                edi17 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx18) << 5);
                fun_10007425(edi17, v15);
                ecx19 = edi17;
        }
addr_100072d7_14:
        fun_10006e04(ecx19, 18);
        return edi17;
addr_10007287_17:
        goto addr_100072d7_14;
}

struct s46
{
        void** f0;
        signed char[3] pad4;
        unsigned char f4;
};

void** fun_1000759e(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void* ebp6;
        void** v7;
        void** ebx8;
        void** v9;
        void** esi10;
        void** v11;
        void** edi12;
        void** v13;
        void** v14;
        void**** ebx15;
        uint32_t eax16;
        uint32_t esi17;
        void** v18;
        void** v19;
        void** v20;
        void** v21;
        void** v22;
        void** v23;
        void** v24;
        struct s46* eax25;
        void** v26;
        void** v27;
        void** v28;
        void** v29;
        int32_t eax30;
        void** eax31;
        void** v32;
        void** v33;
        void** eax34;
        void** v35;
        void** v36;
        void** eax37;
        void** v38;
        void** v39;
        void** v40;
        void** v41;
        void** eax42;
        void** eax43;
        void** v44;
        void* eax45;
        void** ecx46;
        void** edi47;
        int32_t eax48;
        void** v49;
        void** eax50;

        ebp6 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v7 = ebx8;
        v9 = esi10;
        v11 = edi12;
        v13 = reinterpret_cast<void**>(0);
        v14 = reinterpret_cast<void**>(0);
        if (!a4)
                goto addr_100075b7_2;
        ebx15 = reinterpret_cast<void****>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020);
        eax16 = reinterpret_cast<unsigned char>(a2) & 31;
        esi17 = eax16 + eax16 * 8 << 2;
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*ebx15) + esi17 + 4) & 32)
        {
                fun_10004c61(ecx, a2, 0, 2, v11, v9, v7, v18, v19, v20, v21, v22, v23, v24);
        }
        eax25 = reinterpret_cast<struct s46*>(reinterpret_cast<int32_t>(*ebx15) + esi17);
        if (eax25->f4 & 0x80)
                goto addr_100075fc_6;
        ecx = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xfffffff4);
        v26 = ecx;
        v27 = a4;
        v28 = a3;
        v29 = eax25->f0;
        eax30 = reinterpret_cast<int32_t>(WriteFile(v29, v28, v27, v26, 0));
        if (!eax30)
        {
                eax31 = reinterpret_cast<void**>(GetLastError(v29, v28, v27, v26, 0));
                v32 = eax31;
        }
        else
        {
                v32 = reinterpret_cast<void**>(0);
                v13 = v33;
        }
addr_10007686_10:
        if (v13)
        {
                eax34 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v13) - reinterpret_cast<unsigned char>(v14));
        }
        else
        {
                if (!v32)
                {
addr_100076f8_13:
                        if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*ebx15) + esi17 + 4) & 64) || *reinterpret_cast<void***>(a3) != 26)
                        {
                                eax37 = fun_100049da(ecx, v11, v9, v7, v35, 0, v36);
                                *reinterpret_cast<void***>(eax37) = reinterpret_cast<void**>(28);
                                eax42 = fun_100049e3(ecx, v11, v9, v7, v38, 0, v39, v40, v41);
                                *reinterpret_cast<void***>(eax42) = reinterpret_cast<void**>(0);
                                goto addr_100076f3_15;
                        }
                        else
                        {
addr_100075b7_2:
                                eax34 = reinterpret_cast<void**>(0);
                        }
                }
                else
                {
                        if (!reinterpret_cast<int1_t>(v32 == 5))
                        {
                                fun_10004967(ecx, v32, v29, v28, v27, v26, 0, v11, v9);
                                goto addr_100076f3_15;
                        }
                        else
                        {
                                eax43 = fun_100049da(ecx, v29, v28, v27, v26, 0, v11);
                                *reinterpret_cast<void***>(eax43) = reinterpret_cast<void**>(9);
                                eax42 = fun_100049e3(ecx, v29, v28, v27, v26, 0, v11, v9, v7);
                                *reinterpret_cast<void***>(eax42) = reinterpret_cast<void**>(5);
                                goto addr_100076f3_15;
                        }
                }
        }
addr_10007724_19:
        return eax34;
addr_100076f3_15:
        eax34 = reinterpret_cast<void**>(0xffffffff);
        goto addr_10007724_19;
addr_100075fc_6:
        v44 = a3;
        v32 = reinterpret_cast<void**>(0);
        if (reinterpret_cast<unsigned char>(a4) <= reinterpret_cast<unsigned char>(0))
                goto addr_100076f8_13;
        do
        {
                eax45 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ebp6) - 0x414);
                do
                {
                        ecx = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v44) - reinterpret_cast<unsigned char>(a3));
                        if (reinterpret_cast<unsigned char>(ecx) >= reinterpret_cast<unsigned char>(a4))
                                break;
                        ecx46 = v44;
                        ++v44;
                        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx46) == 10))
                        {
                                ++v14;
                                eax45 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(eax45) + 1);
                        }
                        eax45 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(eax45) + 1);
                        ecx = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax45) - (reinterpret_cast<int32_t>(ebp6) + 0xfffffbec));
                }
                while (reinterpret_cast<signed char>(ecx) < reinterpret_cast<signed char>(0x400));
                edi47 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax45) - (reinterpret_cast<int32_t>(ebp6) + 0xfffffbec));
                v26 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xfffffff4);
                v27 = edi47;
                v28 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xfffffbec);
                v29 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(*ebx15) + esi17);
                eax48 = reinterpret_cast<int32_t>(WriteFile(v29, v28, v27, v26, 0));
                if (!eax48)
                        break;
                v13 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v13) + reinterpret_cast<unsigned char>(v49));
        }
        while (reinterpret_cast<signed char>(v49) >= reinterpret_cast<signed char>(edi47) && reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(v44) - reinterpret_cast<unsigned char>(a3)) < reinterpret_cast<unsigned char>(a4));
        goto addr_10007684_27;
        eax50 = reinterpret_cast<void**>(GetLastError(v29, v28, v27, v26, 0));
        v32 = eax50;
addr_10007684_27:
        goto addr_10007686_10;
}

int32_t SetEndOfFile = 0xbd76;

void** fun_10009feb(void** a1, void** a2, void** a3, void** a4, void** a5);

void** fun_100090ee(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18)
{
        void** v19;
        void** v20;
        void** ebp21;
        void*** ebp22;
        void** v23;
        void** esi24;
        void** esi25;
        void** ebx26;
        void** eax27;
        void** v28;
        void** eax29;
        void** eax30;
        void** v31;
        void** edi32;
        void** edi33;
        uint1_t less34;
        void** eax35;
        int32_t eax36;
        uint32_t esi37;
        void** eax38;
        void** eax39;
        void** eax40;
        void** v41;
        void** eax42;
        void** eax43;
        void** eax44;
        void** eax45;
        void** eax46;

        v19 = reinterpret_cast<void**>(__return_address());
        v20 = ebp21;
        ebp22 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        fun_10008f30(ecx, v20, v19, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18);
        v23 = esi24;
        esi25 = reinterpret_cast<void**>(0);
        eax27 = fun_10004c61(ecx, a2, 0, 1, v23, ebx26, v20, v19, a2, a3, a4, a5, a6, a7);
        v28 = eax27;
        if (eax27 == 0xffffffff || (eax29 = fun_10004c61(ecx, a2, 0, 2, v23, v28, v20, v19, a2, a3, a4, a5, a6, a7), eax29 == 0xffffffff))
        {
                eax30 = reinterpret_cast<void**>(0xffffffff);
        }
        else
        {
                v31 = edi32;
                edi33 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) - reinterpret_cast<unsigned char>(eax29));
                less34 = reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(edi33) < reinterpret_cast<signed char>(0));
                if (less34 | reinterpret_cast<uint1_t>(edi33 == 0))
                {
                        if (less34 && (fun_10004c61(ecx, a2, a3, 0, v31, v23, v28, v20, v19, a2, a3, a4, a5, a6), eax35 = fun_100073e3(ecx, a2, a2, a3, 0, v31, v23, v28), eax36 = reinterpret_cast<int32_t>(SetEndOfFile(eax35)), esi37 = reinterpret_cast<uint32_t>(-eax36), esi25 = reinterpret_cast<void**>(-(esi37 - (esi37 + reinterpret_cast<uint1_t>(esi37 < esi37 + reinterpret_cast<uint1_t>(!!eax36)))) - 1), reinterpret_cast<int1_t>(esi25 == 0xffffffff)))
                        {
                                eax38 = fun_100049da(ecx, eax35, v31, v23, v28, v20, v19);
                                *reinterpret_cast<void***>(eax38) = reinterpret_cast<void**>(13);
                                eax39 = reinterpret_cast<void**>(GetLastError(eax35));
                                eax40 = fun_100049e3(ecx, eax35, v31, v23, v28, v20, v19, a2, a3);
                                *reinterpret_cast<void***>(eax40) = eax39;
                                goto addr_100091f8_6;
                        }
                }
                else
                {
                        v41 = reinterpret_cast<void**>(ebp22 + 0xffffeffc);
                        fun_100036a0(ecx, v41, 0, 0x1000, v31, v23, v28, v20, v19, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
                        eax42 = fun_10009feb(a2, 0x8000, v41, 0, 0x1000);
                        a3 = eax42;
                        while (1)
                        {
                                eax43 = reinterpret_cast<void**>(0x1000);
                                if (reinterpret_cast<signed char>(edi33) < reinterpret_cast<signed char>(0x1000))
                                {
                                        eax43 = edi33;
                                }
                                eax44 = fun_1000759e(ecx, a2, ebp22 + 0xffffeffc, eax43, v31);
                                if (eax44 == 0xffffffff)
                                        goto addr_10009189_11;
                                edi33 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi33) - reinterpret_cast<unsigned char>(eax44));
                                if (reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(edi33) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(edi33 == 0))
                                        goto addr_100091a1_13;
                        }
                }
        }
addr_1000920f_15:
        return eax30;
addr_100091f8_6:
        fun_10004c61(ecx, a2, v28, 0, v31, v23, v28, v20, v19, a2, a3, a4, a5, a6);
        eax30 = esi25;
        goto addr_1000920f_15;
addr_10009189_11:
        eax45 = fun_100049e3(ecx, v31, v23, v28, v20, v19, a2, a3, a4);
        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax45) == 5))
        {
                eax46 = fun_100049da(ecx, v31, v23, v28, v20, v19, a2);
                *reinterpret_cast<void***>(eax46) = reinterpret_cast<void**>(13);
        }
        esi25 = reinterpret_cast<void**>(0xffffffff);
addr_100091a1_13:
        fun_10009feb(a2, a3, v31, v23, v28);
        ecx = a3;
        goto addr_100091f8_6;
}

uint32_t fun_10007b19(uint32_t a1)
{
        uint32_t ebx2;
        uint32_t eax3;
        uint32_t ecx4;
        uint32_t ecx5;

        ebx2 = a1;
        eax3 = 0;
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 16)
        {
                eax3 = 1;
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 8)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 4);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 4)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 8);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 2)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 16);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 1)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 32);
        }
        if (ebx2 & 0x80000)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 2);
        }
        ecx4 = ebx2 & 0x300;
        if (ecx4)
        {
                if (ecx4 == 0x100)
                {
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) | 4);
                }
                else
                {
                        if (ecx4 == 0x200)
                        {
                                *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) | 8);
                        }
                        else
                        {
                                if (ecx4 == 0x300)
                                {
                                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) | 12);
                                }
                        }
                }
        }
        ecx5 = ebx2 & 0x30000;
        if (!ecx5)
        {
                eax3 = eax3 | 0x300;
        }
        else
        {
                if (ecx5 == 0x10000)
                {
                        eax3 = eax3 | 0x200;
                }
        }
        if (ebx2 & 0x40000)
        {
                *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) | 16);
        }
        return eax3;
}

void** g10016c5c = reinterpret_cast<void**>(0);

void** g10016080 = reinterpret_cast<void**>(1);

void** fun_1000935c(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, int32_t a8, void** a9, void** a10, void** a11, void** a12, ...);

void** fun_10007c86(void** ecx, void** a2, void** a3)
{
        void* ebp4;
        void** v5;
        int1_t zf6;
        int1_t less_or_equal7;
        void** eax8;
        void* eax9;
        void** edx10;
        int32_t eax11;
        void** eax12;
        void** v13;
        void** v14;
        void** v15;
        void** edi16;
        void** esi17;
        void** ebx18;
        void** eax19;
        void** eax20;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v5 = ecx;
        zf6 = g10016c5c == 0;
        if (!zf6)
        {
                if (reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(0x100))
                {
                        less_or_equal7 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                        if (less_or_equal7)
                        {
                                eax8 = image_base_;
                                eax8 = *reinterpret_cast<void***>(eax8 + reinterpret_cast<unsigned char>(a2) * 2);
                                eax9 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax8) & reinterpret_cast<unsigned char>(1));
                        }
                        else
                        {
                                eax9 = fun_10007ba2(ecx, a2, 1);
                        }
                        if (!eax9)
                                goto addr_10007ce3_7;
                }
                edx10 = image_base_;
                eax11 = reinterpret_cast<signed char>(a2) >> 8;
                if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edx10 + *reinterpret_cast<unsigned char*>(&eax11) * 2) + 1) & 0x80))
                {
                        eax12 = reinterpret_cast<void**>(1);
                }
                else
                {
                        eax12 = reinterpret_cast<void**>(2);
                }
                v13 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 0xfffffffc);
                v14 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 8);
                v15 = g10016c5c;
                eax19 = fun_1000935c(v15, 0x100, v14, eax12, v13, 3, 0, 1, edi16, esi17, ebx18, v5, v15, 0x100, v14, eax12, v13, 3, 0, 1, edi16, esi17, ebx18, v5);
                if (!eax19)
                {
addr_10007ce3_7:
                        eax20 = a2;
                }
                else
                {
                        if (!reinterpret_cast<int1_t>(eax19 == 1))
                        {
                                eax20 = reinterpret_cast<void**>(static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v5 + 1)) << 8 | static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v5)));
                        }
                        else
                        {
                                eax20 = reinterpret_cast<void**>(static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v5)));
                        }
                }
        }
        else
        {
                eax20 = a2;
                if (reinterpret_cast<signed char>(eax20) >= reinterpret_cast<signed char>(65) && reinterpret_cast<signed char>(eax20) <= reinterpret_cast<signed char>(90))
                {
                        eax20 = eax20 + 32;
                }
        }
        return eax20;
}

uint32_t fun_100095ab(void** a1, void** a2, void** a3)
{
        uint32_t eax4;
        void** ecx5;

        eax4 = 0;
        ecx5 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a1) + reinterpret_cast<unsigned char>(a2));
        if (reinterpret_cast<unsigned char>(ecx5) < reinterpret_cast<unsigned char>(a1) || reinterpret_cast<unsigned char>(ecx5) < reinterpret_cast<unsigned char>(a2))
        {
                eax4 = 1;
        }
        *reinterpret_cast<void***>(a3) = ecx5;
        return eax4;
}

int32_t fun_10007d51(void*** a1, void* a2);

uint32_t fun_10007d9a(void* ecx, void*** a2, void* a3);

uint32_t fun_10007df0(int32_t* ecx, void*** a2, void*** a3, void*** a4, void*** a5, void*** a6, void*** a7)
{
        void* edi8;
        uint32_t v9;
        void* ebx10;
        int32_t ecx11;
        void*** eax12;
        int32_t esi13;
        int32_t ecx14;
        void* v15;
        int32_t eax16;
        uint32_t eax17;
        int32_t ecx18;
        int32_t eax19;
        int32_t ecx20;
        void*** edi21;

        edi8 = reinterpret_cast<void*>(a3 + 0xffffffff);
        v9 = 0;
        ebx10 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(edi8) + 1);
        __asm__("cdq ");
        ecx11 = reinterpret_cast<int32_t>(ebx10) / 32;
        __asm__("cdq ");
        eax12 = a2 + ecx11 * 4;
        esi13 = 31 - reinterpret_cast<int32_t>(ebx10) % 32;
        ecx14 = esi13;
        if (reinterpret_cast<unsigned char>(*eax12) & 1 << *reinterpret_cast<unsigned char*>(&ecx14))
        {
                v15 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(ebx10) + 1);
                eax16 = fun_10007d51(a2, v15);
                if (!eax16)
                {
                        eax17 = fun_10007d9a(v15, a2, edi8);
                        v9 = eax17;
                }
                eax12 = eax12;
        }
        ecx18 = esi13;
        *eax12 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*eax12) & 0xffffffff << *reinterpret_cast<unsigned char*>(&ecx18));
        eax19 = ecx11 + 1;
        if (eax19 < 3)
        {
                ecx20 = 3 - eax19;
                edi21 = a2 + eax19 * 4;
                while (ecx20)
                {
                        --ecx20;
                        *edi21 = reinterpret_cast<void**>(0);
                        edi21 = edi21 + 4;
                }
        }
        return v9;
}

int32_t fun_10007d51(void*** a1, void* a2)
{
        int32_t esi3;
        int32_t ecx4;
        int32_t esi5;
        void*** eax6;

        __asm__("cdq ");
        esi3 = reinterpret_cast<int32_t>(a2) / 32;
        __asm__("cdq ");
        ecx4 = 31 - reinterpret_cast<int32_t>(a2) % 32;
        if (!(reinterpret_cast<unsigned char>(a1[esi3 * 4]) & reinterpret_cast<uint32_t>(~(-1 << *reinterpret_cast<unsigned char*>(&ecx4)))))
        {
                esi5 = esi3 + 1;
                if (esi5 >= 3)
                {
addr_10007d91_3:
                        return 1;
                }
                else
                {
                        eax6 = a1 + esi5 * 4;
                        do
                        {
                                if (*eax6)
                                        break;
                                ++esi5;
                                eax6 = eax6 + 4;
                        }
                        while (esi5 < 3);
                        goto addr_10007d91_3;
                }
        }
        return 0;
}

uint32_t fun_10007d9a(void* ecx, void*** a2, void* a3)
{
        int32_t esi4;
        void** edi5;
        int32_t ecx6;
        void** v7;
        uint32_t eax8;
        int32_t esi9;
        void** edi10;
        void** v11;

        __asm__("cdq ");
        esi4 = reinterpret_cast<int32_t>(a3) / 32;
        __asm__("cdq ");
        edi5 = reinterpret_cast<void**>(a2 + esi4 * 4);
        ecx6 = 31 - reinterpret_cast<int32_t>(a3) % 32;
        v7 = *reinterpret_cast<void***>(edi5);
        eax8 = fun_100095ab(v7, 1 << *reinterpret_cast<unsigned char*>(&ecx6), edi5);
        esi9 = esi4 - 1;
        if (esi9 >= 0)
        {
                edi10 = reinterpret_cast<void**>(a2 + esi9 * 4);
                do
                {
                        if (!eax8)
                                break;
                        v11 = *reinterpret_cast<void***>(edi10);
                        eax8 = fun_100095ab(v11, 1, edi10);
                        --esi9;
                        edi10 = edi10 - 4;
                }
                while (esi9 >= 0);
        }
        return eax8;
}

void fun_10007e7c(void*** a1, void*** a2)
{
        void*** eax3;
        void* ecx4;
        int32_t edx5;

        eax3 = a2;
        ecx4 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(a1) - reinterpret_cast<uint32_t>(eax3));
        edx5 = 3;
        do
        {
                *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(ecx4) + reinterpret_cast<uint32_t>(eax3)) = *eax3;
                eax3 = eax3 + 4;
                --edx5;
        }
        while (edx5);
        return;
}

struct s47
{
        void** f0;
        signed char[3] pad4;
        void** f4;
};

void fun_10007e97(int32_t* ecx, void*** a2)
{
        struct s47* edi3;

        *a2 = reinterpret_cast<void**>(0);
        edi3 = reinterpret_cast<struct s47*>(a2 + 4);
        edi3->f0 = reinterpret_cast<void**>(0);
        edi3->f4 = reinterpret_cast<void**>(0);
        return;
}

int32_t fun_10007ea3(int32_t* a1)
{
        int32_t* eax2;
        int32_t ecx3;

        eax2 = a1;
        ecx3 = 0;
        do
        {
                if (*eax2)
                        break;
                ++ecx3;
                ++eax2;
        }
        while (ecx3 < 3);
        goto addr_10007eb7_4;
        return 0;
addr_10007eb7_4:
        return 1;
}

struct s48
{
        signed char[2] pad2;
        int32_t* f2;
        uint32_t f6;
        uint16_t fa;
};

struct s49
{
        int32_t* f0;
        int32_t* f4;
        void*** f8;
        void*** fc;
        int32_t f10;
        void* f14;
};

void fun_10007ebe(void*** a1, void*** a2, void*** a3, void*** a4, void*** a5, void*** a6, void*** a7, void*** a8);

int32_t fun_10007f4b(struct s48* a1, struct s29* a2, struct s49* a3)
{
        void* ebp4;
        uint32_t ecx5;
        uint32_t v6;
        int32_t* ecx7;
        int32_t* ebx8;
        void*** v9;
        void*** v10;
        void*** v11;
        void*** edi12;
        void*** esi13;
        uint32_t eax14;
        int32_t* ecx15;
        void* esi16;
        int32_t* v17;
        int32_t eax18;
        int32_t eax19;
        void*** v20;
        void* esi21;
        void*** ebx22;
        void*** v23;
        void*** v24;
        void*** v25;
        void*** v26;
        void*** v27;
        void*** v28;
        void*** v29;
        int32_t v30;
        void*** esi31;
        void*** v32;
        void*** v33;
        void*** v34;
        void*** v35;
        void*** v36;
        void*** v37;
        void*** v38;
        uint32_t ecx39;
        uint32_t ecx40;
        int32_t* esi41;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        ecx5 = a1->fa;
        v6 = a1->f6;
        ecx7 = a1->f2;
        ebx8 = reinterpret_cast<int32_t*>((ecx5 & 0x7fff) - 0x3fff);
        if (!reinterpret_cast<int1_t>(ebx8 == 0xffffc001))
        {
                v9 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                v10 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xffffffe8);
                fun_10007e7c(v10, v9);
                v11 = a3->f8;
                eax14 = fun_10007df0(ecx7, reinterpret_cast<int32_t>(ebp4) + 0xfffffff4, v11, v10, v9, edi12, esi13);
                if (eax14)
                {
                        ebx8 = reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(ebx8) + 1);
                }
                ecx15 = reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(a3->f4) - reinterpret_cast<uint32_t>(a3->f8));
                if (reinterpret_cast<int32_t>(ebx8) < reinterpret_cast<int32_t>(ecx15))
                        goto addr_10007fe5_5;
        }
        else
        {
                esi16 = reinterpret_cast<void*>(0);
                v17 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                eax18 = fun_10007ea3(v17);
                if (eax18)
                {
addr_10008077_7:
                        eax19 = 0;
                        goto addr_10008079_8;
                }
                else
                {
                        fun_10007e97(v17, reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                        goto addr_10007fb0_10;
                }
        }
        if (reinterpret_cast<int32_t>(ebx8) > reinterpret_cast<int32_t>(a3->f4))
        {
                if (reinterpret_cast<int32_t>(ebx8) < reinterpret_cast<int32_t>(a3->f0))
                {
                        v20 = a3->fc;
                        esi21 = a3->f14;
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v6) + 3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v6) + 3) & 0x7f);
                        esi16 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(esi21) + reinterpret_cast<uint32_t>(ebx8));
                        fun_10007ebe(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4, v20, edi12, esi13, ebx22, v23, v24, v25);
                        goto addr_10008077_7;
                }
                else
                {
                        v26 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                        fun_10007e97(ecx15, v26);
                        v27 = a3->fc;
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v6) + 3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v6) + 3) | 0x80);
                        fun_10007ebe(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4, v27, v26, edi12, esi13, ebx22, v28, v29);
                        esi16 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(a3->f14) + reinterpret_cast<uint32_t>(a3->f0));
                        v30 = 1;
                }
        }
        else
        {
                esi31 = reinterpret_cast<void***>(reinterpret_cast<uint32_t>(a3->f4) - reinterpret_cast<uint32_t>(ebx8));
                v32 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xffffffe8);
                v33 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                fun_10007e7c(v33, v32);
                v34 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                fun_10007ebe(v34, esi31, v33, v32, edi12, esi13, ebx22, v35);
                v36 = a3->f8;
                v37 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                fun_10007df0(ecx15, v37, v36, v34, esi31, v33, v32);
                v38 = a3->fc + 1;
                fun_10007ebe(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4, v38, v37, v36, v34, esi31, v33, v32);
                goto addr_1000802d_16;
        }
addr_10007fb2_17:
        eax19 = v30;
addr_10008079_8:
        ecx39 = 31 - reinterpret_cast<uint32_t>(a3->fc);
        ecx40 = -(ecx5 & 0x8000);
        esi41 = reinterpret_cast<int32_t*>(reinterpret_cast<uint32_t>(esi16) << *reinterpret_cast<unsigned char*>(&ecx39) | ecx40 - (ecx40 + reinterpret_cast<uint1_t>(ecx40 < ecx40 + reinterpret_cast<uint1_t>(!!(ecx5 & 0x8000)))) & 0x80000000 | v6);
        if (a3->f10 != 64)
        {
                if (a3->f10 == 32)
                {
                        a2->f0 = esi41;
                }
        }
        else
        {
                a2->f4 = esi41;
                a2->f0 = ecx7;
        }
        return eax19;
addr_1000802d_16:
        esi16 = reinterpret_cast<void*>(0);
addr_10007fb0_10:
        v30 = 2;
        goto addr_10007fb2_17;
addr_10007fe5_5:
        fun_10007e97(ecx15, reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
        goto addr_1000802d_16;
}

void fun_10007ebe(void*** a1, void*** a2, void*** a3, void*** a4, void*** a5, void*** a6, void*** a7, void*** a8)
{
        void*** edi9;
        int32_t v10;
        int32_t v11;
        int32_t edx12;
        uint32_t v13;
        int32_t ecx14;
        int32_t ebx15;
        uint32_t esi16;
        void** eax17;
        int32_t ecx18;
        int32_t ecx19;
        int32_t edi20;
        int32_t ebx21;
        void* ecx22;
        int32_t esi23;

        edi9 = a1;
        __asm__("cdq ");
        v10 = 3;
        v11 = reinterpret_cast<int32_t>(a2) / 32;
        __asm__("cdq ");
        edx12 = reinterpret_cast<int32_t>(a2) % 32;
        v13 = 0;
        ecx14 = edx12;
        ebx15 = 32 - edx12;
        esi16 = reinterpret_cast<uint32_t>(~(-1 << *reinterpret_cast<unsigned char*>(&ecx14)));
        do
        {
                eax17 = *edi9;
                ecx18 = edx12;
                *edi9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax17) >> *reinterpret_cast<signed char*>(&ecx18) | v13);
                ecx19 = ebx15;
                edi9 = edi9 + 4;
                --v10;
                v13 = (reinterpret_cast<unsigned char>(eax17) & esi16) << *reinterpret_cast<unsigned char*>(&ecx19);
        }
        while (v10);
        edi20 = v11;
        ebx21 = 2;
        ecx22 = reinterpret_cast<void*>(8);
        esi23 = edi20 << 2;
        do
        {
                if (ebx21 < edi20)
                {
                        *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(ecx22) + reinterpret_cast<uint32_t>(a1)) = 0;
                }
                else
                {
                        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ecx22) + reinterpret_cast<uint32_t>(a1)) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ecx22) - esi23 + reinterpret_cast<uint32_t>(a1));
                }
                --ebx21;
                ecx22 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ecx22) - 4);
        }
        while (reinterpret_cast<int32_t>(ecx22) >= 0);
        return;
}

struct s50
{
        void** f0;
        signed char[3] pad4;
        void** f4;
        signed char[3] pad8;
        int16_t f8;
};

void fun_10008210(void** ecx, struct s50* a2, void** a3)
{
        uint32_t eax4;
        uint32_t ecx5;
        uint32_t v6;
        void** edx7;
        uint32_t ebx8;
        void** eax9;
        void** v10;
        uint32_t edi11;
        struct s50* eax12;
        void** ecx13;
        void** ebx14;
        uint32_t ecx15;

        *reinterpret_cast<unsigned char*>(&eax4) = *reinterpret_cast<unsigned char*>(a3 + 6);
        ecx5 = eax4 >> 4 & 0x7ff;
        v6 = eax4 & 0x8000;
        edx7 = *reinterpret_cast<void***>(a3);
        ebx8 = *reinterpret_cast<uint16_t*>(&ecx5);
        eax9 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a3 + 4)) & 0xfffff);
        v10 = reinterpret_cast<void**>(0x80000000);
        if (!ebx8)
        {
                if (eax9 || edx7)
                {
                        edi11 = ecx5 + 0x3c01;
                        v10 = reinterpret_cast<void**>(0);
                }
                else
                {
                        a2->f4 = reinterpret_cast<void**>(0);
                        a2->f0 = reinterpret_cast<void**>(0);
                        a2->f8 = 0;
                        goto addr_100082c1_5;
                }
        }
        else
        {
                if (ebx8 == 0x7ff)
                {
                        edi11 = 0x7fff;
                }
                else
                {
                        edi11 = ecx5 + 0x3c00;
                }
        }
        eax12 = a2;
        ecx13 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx7) >> 21 | reinterpret_cast<unsigned char>(eax9) << 11 | reinterpret_cast<unsigned char>(v10));
        eax12->f4 = ecx13;
        eax12->f0 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx7) << 11);
        while (!(reinterpret_cast<unsigned char>(0x80000000) & reinterpret_cast<unsigned char>(ecx13)))
        {
                ebx14 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax12->f0) >> 31 | reinterpret_cast<unsigned char>(ecx13) + reinterpret_cast<unsigned char>(ecx13));
                eax12->f0 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax12->f0) + reinterpret_cast<unsigned char>(eax12->f0));
                eax12->f4 = ebx14;
                edi11 = edi11 + 0xffff;
                ecx13 = ebx14;
        }
        ecx15 = v6 | edi11;
        eax12->f8 = *reinterpret_cast<int16_t*>(&ecx15);
addr_100082c1_5:
        return;
}

void** fun_1000897b(void** a1, void** a2, void** a3)
{
        uint32_t eax4;
        uint32_t eax5;
        uint32_t eax6;

        eax4 = reinterpret_cast<uint32_t>(a1 - 0x3a4);
        if (!eax4)
        {
                return 0x411;
        }
        else
        {
                eax5 = eax4 - 4;
                if (!eax5)
                {
                        return 0x804;
                }
                else
                {
                        eax6 = eax5 - 13;
                        if (!eax6)
                        {
                                return 0x412;
                        }
                        else
                        {
                                if (!(eax6 - 1))
                                {
                                        return 0x404;
                                }
                                else
                                {
                                        return 0;
                                }
                        }
                }
        }
}

void** g10016dc0 = reinterpret_cast<void**>(0);

void** g10016ddc = reinterpret_cast<void**>(0);

void** g10016fe4 = reinterpret_cast<void**>(0);

void** g10016dd0 = reinterpret_cast<void**>(0);

void** g10016dd4 = reinterpret_cast<void**>(0);

void** g10016dd8 = reinterpret_cast<void**>(0);

void fun_100089ae(void** ecx)
{
        int32_t ecx2;
        signed char* edi3;

        ecx2 = 64;
        edi3 = reinterpret_cast<signed char*>(0x10016ee0);
        while (ecx2)
        {
                --ecx2;
                *edi3 = reinterpret_cast<signed char>(0);
                edi3 = edi3 + 4;
        }
        *edi3 = 0;
        g10016dc0 = reinterpret_cast<void**>(0);
        g10016ddc = reinterpret_cast<void**>(0);
        g10016fe4 = reinterpret_cast<void**>(0);
        g10016dd0 = reinterpret_cast<void**>(0);
        g10016dd4 = reinterpret_cast<void**>(0);
        g10016dd8 = reinterpret_cast<void**>(0);
        return;
}

int32_t GetCPInfo = 0xbd44;

void fun_100089d7(void** ecx)
{
        int32_t v2;
        int32_t ebp3;
        int32_t* ebp4;
        int32_t v5;
        int32_t esi6;
        void* v7;
        void** v8;
        int32_t eax9;
        uint32_t eax10;
        unsigned char cl11;
        void** eax12;
        void** esi13;
        unsigned char al14;
        unsigned char v15;
        void** v16;
        void** v17;
        void** v18;
        void** v19;
        void** v20;
        void** v21;
        void** v22;
        void** v23;
        void** v24;
        void** v25;
        void** v26;
        void** v27;
        void** eax28;
        int16_t dx29;
        int16_t v30;
        unsigned char dl31;
        unsigned char v32;
        void** eax33;
        signed char* edi34;
        void* ecx35;
        void* ebx36;
        uint32_t ecx37;

        v2 = ebp3;
        ebp4 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v5 = esi6;
        v7 = reinterpret_cast<void*>(ebp4 - 5);
        v8 = g10016dc0;
        eax9 = reinterpret_cast<int32_t>(GetCPInfo());
        if (eax9 != 1)
        {
                eax10 = 0;
                do
                {
                        if (eax10 < 65 || eax10 > 90)
                        {
                                if (eax10 < 97 || eax10 > 0x7a)
                                {
                                        *reinterpret_cast<unsigned char*>(eax10 + 0x10016de0) = 0;
                                        continue;
                                }
                                else
                                {
                                        *reinterpret_cast<unsigned char*>(eax10 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax10 + 0x10016ee1) | 32);
                                        cl11 = reinterpret_cast<unsigned char>(*reinterpret_cast<signed char*>(&eax10) - 32);
                                }
                        }
                        else
                        {
                                *reinterpret_cast<unsigned char*>(eax10 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax10 + 0x10016ee1) | 16);
                                cl11 = reinterpret_cast<unsigned char>(*reinterpret_cast<signed char*>(&eax10) + 32);
                        }
                        *reinterpret_cast<unsigned char*>(eax10 + 0x10016de0) = cl11;
                        ++eax10;
                }
                while (eax10 < 0x100);
        }
        else
        {
                eax12 = reinterpret_cast<void**>(0);
                esi13 = reinterpret_cast<void**>(0x100);
                do
                {
                        *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(ebp4) + reinterpret_cast<unsigned char>(eax12) + 0xfffffeec) = *reinterpret_cast<signed char*>(&eax12);
                        ++eax12;
                }
                while (reinterpret_cast<unsigned char>(eax12) < reinterpret_cast<unsigned char>(0x100));
                al14 = v15;
                if (!al14)
                        goto addr_10008a52_13; else
                        goto addr_10008a1b_14;
        }
addr_10008b59_15:
        return;
addr_10008a52_13:
        v16 = g10016fe4;
        v17 = g10016dc0;
        v18 = reinterpret_cast<void**>(ebp4 + 0xfffffebb);
        v19 = reinterpret_cast<void**>(ebp4 + 0xffffffbb);
        fun_10009213(ecx, 1, v19, esi13, v18, v17, v16, 0, *reinterpret_cast<int16_t*>(&v8), v7, v5);
        v20 = g10016dc0;
        v21 = reinterpret_cast<void**>(ebp4 + 0xffffff7b);
        v22 = reinterpret_cast<void**>(ebp4 + 0xffffffbb);
        v23 = g10016fe4;
        fun_1000935c(v23, esi13, v22, esi13, v21, esi13, v20, 0, 1, v19, esi13, v18, v23, esi13, v22, esi13, v21, esi13, v20, 0, 1, v19, esi13, v18);
        v24 = g10016dc0;
        v25 = reinterpret_cast<void**>(ebp4 + 0xffffff3b);
        v26 = reinterpret_cast<void**>(ebp4 + 0xffffffbb);
        v27 = g10016fe4;
        fun_1000935c(v27, 0x200, v26, esi13, v25, esi13, v24, 0, v23, esi13, v22, esi13, v27, 0x200, v26, esi13, v25, esi13, v24, 0, v23, esi13, v22, esi13);
        eax28 = reinterpret_cast<void**>(0);
        do
        {
                dx29 = v30;
                if (!(*reinterpret_cast<unsigned char*>(&dx29) & 1))
                {
                        if (!(*reinterpret_cast<unsigned char*>(&dx29) & 2))
                        {
                                *reinterpret_cast<unsigned char*>(eax28 + 0x10016de0) = 0;
                                continue;
                        }
                        else
                        {
                                *reinterpret_cast<unsigned char*>(eax28 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax28 + 0x10016ee1) | 32);
                                dl31 = *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(ebp4) + reinterpret_cast<unsigned char>(eax28) + 0xfffffcec);
                        }
                }
                else
                {
                        *reinterpret_cast<unsigned char*>(eax28 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax28 + 0x10016ee1) | 16);
                        dl31 = *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(ebp4) + reinterpret_cast<unsigned char>(eax28) + 0xfffffdec);
                }
                *reinterpret_cast<unsigned char*>(eax28 + 0x10016de0) = dl31;
                ++eax28;
        }
        while (reinterpret_cast<unsigned char>(eax28) < reinterpret_cast<unsigned char>(esi13));
        goto addr_10008b59_15;
addr_10008a1b_14:
        do
        {
                ecx = reinterpret_cast<void**>(static_cast<uint32_t>(v32));
                eax33 = reinterpret_cast<void**>(static_cast<uint32_t>(al14));
                if (reinterpret_cast<unsigned char>(eax33) <= reinterpret_cast<unsigned char>(ecx))
                {
                        edi34 = reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(ebp4) + reinterpret_cast<unsigned char>(eax33) + 0xfffffeec);
                        ecx35 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(ecx) - reinterpret_cast<unsigned char>(eax33) + 1);
                        ebx36 = ecx35;
                        ecx37 = reinterpret_cast<uint32_t>(ecx35) >> 2;
                        while (ecx37)
                        {
                                --ecx37;
                                *edi34 = reinterpret_cast<signed char>(0x20202020);
                                edi34 = edi34 + 4;
                                esi13 = esi13 + 4;
                        }
                        ecx = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ebx36) & 3);
                        while (ecx)
                        {
                                --ecx;
                                *edi34 = 32;
                                ++edi34;
                                ++esi13;
                        }
                }
                al14 = *reinterpret_cast<unsigned char*>(&v2);
        }
        while (al14);
        goto addr_10008a52_13;
}

void** fun_10008931(void** a1);

struct s51
{
        unsigned char f0;
        unsigned char f1;
};

struct s52
{
        void** f0;
        signed char[3] pad4;
        void** f4;
};

struct s53
{
        void** f0;
        signed char[3] pad4;
        void** f4;
};

struct s54
{
        signed char[1] pad1;
        void** f1;
};

uint32_t g10016c1c = 0;

uint32_t fun_10008784(void** ecx, void** a2)
{
        void* ebp3;
        void** v4;
        void** esi5;
        void** v6;
        void** edi7;
        void** ebx8;
        void** v9;
        void** v10;
        void** v11;
        void** eax12;
        void** ebx13;
        int1_t zf14;
        void** ecx15;
        void** v16;
        int32_t edx17;
        void*** eax18;
        uint32_t esi19;
        uint32_t v20;
        int32_t ecx21;
        signed char* edi22;
        int32_t esi23;
        int32_t esi24;
        struct s51* ebx25;
        struct s51* ecx26;
        uint32_t eax27;
        uint32_t edi28;
        unsigned char dl29;
        void** eax30;
        struct s52* esi31;
        struct s53* esi32;
        void** v33;
        void** v34;
        struct s54* eax35;
        struct s54* esi36;
        int1_t zf37;
        signed char* edi38;
        int1_t below_or_equal39;
        struct s54* v40;
        void** esi41;
        signed char v42;
        unsigned char v43;
        uint32_t eax44;
        unsigned char v45;
        uint32_t edx46;
        signed char v47;
        void** eax48;
        void** eax49;

        ebp3 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v4 = esi5;
        v6 = edi7;
        fun_10006da3(ecx, 25, v6, v4, ebx8, v9, v10, v11);
        eax12 = fun_10008931(a2);
        ebx13 = eax12;
        zf14 = ebx13 == g10016dc0;
        ecx15 = reinterpret_cast<void**>(25);
        v16 = ebx13;
        if (!zf14)
        {
                if (!ebx13)
                        goto addr_10008910_3;
                edx17 = 0;
                eax18 = reinterpret_cast<void***>(0x10016360);
                do
                {
                        if (*eax18 == ebx13)
                                break;
                        eax18 = eax18 + 48;
                        ++edx17;
                }
                while (reinterpret_cast<int32_t>(eax18) < reinterpret_cast<int32_t>("C"));
                goto addr_100087d0_7;
        }
        else
        {
addr_100087ab_8:
                esi19 = 0;
                goto addr_10008922_9;
        }
        v20 = 0;
        ecx21 = 64;
        edi22 = reinterpret_cast<signed char*>(0x10016ee0);
        esi23 = edx17 + edx17 * 2;
        while (ecx21)
        {
                --ecx21;
                *edi22 = reinterpret_cast<signed char>(0);
                edi22 = edi22 + 4;
                esi23 = esi23 + 4;
        }
        *edi22 = 0;
        esi24 = (esi23 << 4) + 1;
        ebx25 = reinterpret_cast<struct s51*>(esi24 + 0x10016370);
        do
        {
                ecx26 = ebx25;
                if (ebx25->f0)
                {
                        do
                        {
                                if (!ecx26->f1)
                                        break;
                                eax27 = ecx26->f0;
                                edi28 = ecx26->f1;
                                if (eax27 <= edi28)
                                {
                                        dl29 = *reinterpret_cast<unsigned char*>(v20 + 0x10016358);
                                        do
                                        {
                                                *reinterpret_cast<unsigned char*>(eax27 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax27 + 0x10016ee1) | dl29);
                                                ++eax27;
                                        }
                                        while (eax27 <= edi28);
                                }
                                ecx26 = reinterpret_cast<struct s51*>(&ecx26->f1 + 1);
                        }
                        while (ecx26->f0);
                }
                ++v20;
                ebx25 = ebx25 + 4;
        }
        while (v20 < 4);
        g10016ddc = reinterpret_cast<void**>(1);
        g10016dc0 = v16;
        eax30 = fun_1000897b(v16, v6, v4);
        esi31 = reinterpret_cast<struct s52*>(esi24 + 0x10016364);
        g10016dd0 = esi31->f0;
        esi32 = reinterpret_cast<struct s53*>(&esi31->f4);
        g10016dd4 = esi32->f0;
        ecx15 = v16;
        g10016fe4 = eax30;
        g10016dd8 = esi32->f4;
addr_10008915_34:
        fun_100089d7(ecx15);
        goto addr_100087ab_8;
addr_100087d0_7:
        v33 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffffe8);
        v34 = ebx13;
        eax35 = reinterpret_cast<struct s54*>(GetCPInfo(25, v34, v33));
        esi36 = reinterpret_cast<struct s54*>(1);
        if (!reinterpret_cast<int1_t>(eax35 == 1))
        {
                zf37 = g10016c1c == 0;
                if (zf37)
                {
                        esi19 = 0xffffffff;
                }
                else
                {
addr_10008910_3:
                        fun_100089ae(25);
                        goto addr_10008915_34;
                }
        }
        else
        {
                g10016fe4 = reinterpret_cast<void**>(0);
                ecx15 = reinterpret_cast<void**>(64);
                edi38 = reinterpret_cast<signed char*>(0x10016ee0);
                below_or_equal39 = reinterpret_cast<uint32_t>(v40) <= 1;
                while (ecx15)
                {
                        --ecx15;
                        *edi38 = reinterpret_cast<signed char>(0);
                        edi38 = edi38 + 4;
                        esi36 = esi36 + 2;
                }
                *edi38 = 0;
                esi41 = reinterpret_cast<void**>(&esi36->f1);
                g10016dc0 = ebx13;
                if (below_or_equal39)
                        goto addr_100088f4_44; else
                        goto addr_10008809_45;
        }
addr_10008922_9:
        fun_10006e04(ecx15, 25);
        return esi19;
addr_100088f4_44:
        g10016ddc = reinterpret_cast<void**>(0);
addr_100088fb_46:
        g10016dd0 = reinterpret_cast<void**>(0);
        g10016dd4 = reinterpret_cast<void**>(0);
        g10016dd8 = reinterpret_cast<void**>(0);
        goto addr_10008915_34;
addr_10008809_45:
        if (v42)
        {
                do
                {
                        if (!v43)
                                break;
                        eax44 = v45;
                        edx46 = v43;
                        while (eax44 <= edx46)
                        {
                                *reinterpret_cast<unsigned char*>(eax44 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax44 + 0x10016ee1) | 4);
                                ++eax44;
                        }
                }
                while (v47);
        }
        eax48 = esi41;
        do
        {
                *reinterpret_cast<unsigned char*>(eax48 + 0x10016ee1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(eax48 + 0x10016ee1) | 8);
                ++eax48;
        }
        while (reinterpret_cast<unsigned char>(eax48) < reinterpret_cast<unsigned char>(0xff));
        eax49 = fun_1000897b(ebx13, v34, v33);
        ecx15 = ebx13;
        g10016fe4 = eax49;
        g10016ddc = esi41;
        goto addr_100088fb_46;
}

int32_t InterlockedIncrement = 0xbd2c;

void** g10016db8 = reinterpret_cast<void**>(0);

int32_t InterlockedDecrement = 0xbd14;

void** fun_10009f1f(void** ecx, void** a2);

void* fun_10009eb0(void** ecx, void* a2)
{
        void** v3;
        void** ebx4;
        int1_t zf5;
        int1_t zf6;
        int32_t edi7;
        void** edi8;
        void** esi9;
        void** ebx10;
        void** eax11;

        v3 = reinterpret_cast<void**>(__return_address());
        ebx4 = reinterpret_cast<void**>(0);
        zf5 = g10016c5c == 0;
        if (!zf5)
        {
                InterlockedIncrement();
                zf6 = g10016db8 == 0;
                edi7 = InterlockedDecrement;
                if (!zf6)
                {
                        edi7(0x10016dbc);
                        fun_10006da3(ecx, 19, 0x10016dbc, 0x10016dbc, edi8, esi9, ebx10, v3);
                        ecx = reinterpret_cast<void**>(19);
                        ebx4 = reinterpret_cast<void**>(1);
                }
                eax11 = fun_10009f1f(ecx, ebx10);
                v3 = eax11;
                if (!ebx4)
                {
                        edi7(ebx10, 0x10016dbc);
                }
                else
                {
                        fun_10006e04(ebx10, 19);
                }
        }
        else
        {
                if (reinterpret_cast<int32_t>(a2) >= 97 && reinterpret_cast<int32_t>(a2) <= 0x7a)
                {
                        return reinterpret_cast<int32_t>(a2) - 32;
                }
        }
        goto v3;
}

struct s55
{
        signed char[32768] pad32768;
        void** f8000;
};

void** fun_10009feb(void** a1, void** a2, void** a3, void** a4, void** a5)
{
        uint32_t eax6;
        uint32_t eax7;
        void** ecx8;
        unsigned char* edx9;
        uint32_t eax10;
        void** esi11;
        void** eax12;
        unsigned char cl13;
        void* eax14;
        struct s55* eax15;

        eax6 = reinterpret_cast<unsigned char>(a1) & 31;
        eax7 = eax6 + eax6 * 8;
        ecx8 = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a1) >> 5) * 4 + 0x10017020);
        edx9 = reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx8 + eax7 * 4) + 4);
        *reinterpret_cast<unsigned char*>(&ecx8) = *reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx8 + eax7 * 4) + 4);
        *reinterpret_cast<unsigned char*>(&eax7) = *reinterpret_cast<unsigned char*>(&ecx8);
        eax10 = eax7 & 0x80;
        if (!reinterpret_cast<int1_t>(a2 == 0x8000))
        {
                if (!reinterpret_cast<int1_t>(a2 == 0x4000))
                {
                        eax12 = fun_100049da(ecx8, esi11, __return_address(), a1, a2, a3, a4);
                        *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(22);
                        return 0xffffffff;
                }
                else
                {
                        cl13 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx8) | 0x80);
                }
        }
        else
        {
                cl13 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx8) & 0x7f);
        }
        eax14 = reinterpret_cast<void*>(-eax10);
        eax15 = reinterpret_cast<struct s55*>(reinterpret_cast<uint32_t>(eax14) - (reinterpret_cast<uint32_t>(eax14) + reinterpret_cast<uint1_t>(reinterpret_cast<uint32_t>(eax14) < reinterpret_cast<uint32_t>(eax14) + reinterpret_cast<uint1_t>(!!eax10))));
        *edx9 = cl13;
        *reinterpret_cast<uint16_t*>(&eax15) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax15) & 0xc000);
        return reinterpret_cast<uint32_t>(eax15) + reinterpret_cast<unsigned char>(0x8000);
}

void fun_10008f30(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13, void** a14, void** a15, void** a16, void** a17, void** a18, void** a19, void** a20)
{
        int32_t v21;
        void* ecx22;
        uint32_t eax23;
        uint32_t eax24;
        int32_t* esp25;

        v21 = reinterpret_cast<int32_t>(__return_address());
        ecx22 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 + 8);
        if (eax23 >= 0x1000)
        {
                do
                {
                        ecx22 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ecx22) - 0x1000);
                        eax24 = eax24 - 0x1000;
                }
                while (eax24 >= 0x1000);
        }
        esp25 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ecx22) - eax24 - 4);
        *esp25 = v21;
        goto* esp25;
}

void** fun_10009580(void** a1, void** a2)
{
        void** edx3;
        void** eax4;
        void** ecx5;
        void** esi6;

        edx3 = a2;
        eax4 = a1;
        ecx5 = edx3 + 0xffffffff;
        if (edx3)
        {
                do
                {
                        if (!*reinterpret_cast<void***>(eax4))
                                break;
                        ++eax4;
                        esi6 = ecx5;
                        --ecx5;
                }
                while (esi6);
        }
        if (*reinterpret_cast<void***>(eax4))
        {
                return edx3;
        }
        else
        {
                return reinterpret_cast<unsigned char>(eax4) - reinterpret_cast<unsigned char>(a1);
        }
}

void fun_1000962a(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12)
{
        void** edi13;
        void** ecx14;
        void** ecx15;

        edi13 = *reinterpret_cast<void***>(a2 + 4);
        ecx14 = *reinterpret_cast<void***>(a2);
        *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)));
        ecx15 = *reinterpret_cast<void***>(a2 + 8);
        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi13) + reinterpret_cast<unsigned char>(edi13) | reinterpret_cast<unsigned char>(ecx14) >> 31);
        *reinterpret_cast<void***>(a2 + 8) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx15) << 1 | reinterpret_cast<unsigned char>(edi13) >> 31);
        return;
}

uint32_t fun_100095cc(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11)
{
        void** v12;
        void** v13;
        uint32_t eax14;
        void** eax15;
        void** v16;
        uint32_t eax17;
        void** eax18;
        void** v19;
        void** v20;
        uint32_t eax21;
        void** eax22;
        void** v23;
        void** v24;
        uint32_t eax25;

        v12 = *reinterpret_cast<void***>(a2);
        v13 = *reinterpret_cast<void***>(a1);
        eax14 = fun_100095ab(v13, v12, a1);
        if (eax14 && (eax15 = a1 + 4, v16 = *reinterpret_cast<void***>(eax15), eax17 = fun_100095ab(v16, 1, eax15), !!eax17))
        {
                *reinterpret_cast<void***>(a1 + 8) = *reinterpret_cast<void***>(a1 + 8) + 1;
        }
        eax18 = a1 + 4;
        v19 = *reinterpret_cast<void***>(a2 + 4);
        v20 = *reinterpret_cast<void***>(eax18);
        eax21 = fun_100095ab(v20, v19, eax18);
        if (eax21)
        {
                *reinterpret_cast<void***>(a1 + 8) = *reinterpret_cast<void***>(a1 + 8) + 1;
        }
        eax22 = a1 + 8;
        v23 = *reinterpret_cast<void***>(a2 + 8);
        v24 = *reinterpret_cast<void***>(eax22);
        eax25 = fun_100095ab(v24, v23, eax22);
        return eax25;
}

void fun_1000a15a(struct s2* a1, void** a2)
{
        void* ebp3;
        void** v4;
        void** ebx5;
        void** ebx6;
        void** v7;
        void** esi8;
        struct s2* esi9;
        uint32_t ecx10;
        void** eax11;
        void** v12;
        void** edi13;
        void** v14;
        uint96_t v15;
        void* eax16;
        void** ecx17;
        uint32_t edi18;
        void* edx19;
        void* v20;
        void** eax21;
        void** v22;
        void* v23;
        void** v24;
        uint16_t* v25;
        void** v26;
        void** v27;
        void** eax28;
        void** v29;
        uint32_t eax30;
        void* v31;
        void* eax32;
        void* ebx33;
        void** v34;
        void* eax35;
        uint1_t cf36;
        void** v37;

        ebp3 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v4 = ebx5;
        ebx6 = a2;
        v7 = esi8;
        esi9 = a1;
        *reinterpret_cast<signed char*>(&ecx10) = *reinterpret_cast<signed char*>(ebx6 + 10);
        eax11 = reinterpret_cast<void**>(0);
        v12 = edi13;
        v14 = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(&v15) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v15) + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v15) + 8) = reinterpret_cast<void**>(0);
        *reinterpret_cast<uint16_t*>(&eax11) = esi9->fa;
        eax16 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax11) & 0x7fff);
        ecx17 = reinterpret_cast<void**>(ecx10 & 0x7fff);
        edi18 = (ecx10 ^ reinterpret_cast<unsigned char>(eax11)) & 0x8000;
        edx19 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(ecx17) + reinterpret_cast<uint32_t>(eax16));
        v20 = edx19;
        if (*reinterpret_cast<uint16_t*>(&eax16) >= 0x7fff)
                goto addr_1000a35a_2;
        if (*reinterpret_cast<uint16_t*>(&ecx17) >= 0x7fff)
                goto addr_1000a35a_2;
        if (*reinterpret_cast<uint16_t*>(&edx19) > 0xbffd)
                goto addr_1000a35a_2;
        if (*reinterpret_cast<uint16_t*>(&edx19) <= 0x3fbf)
        {
                goto addr_1000a1fd_7;
        }
        if (*reinterpret_cast<uint16_t*>(&eax16) || (v20 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v20) + 1), !!(reinterpret_cast<unsigned char>(esi9->f8) & 0x7fffffff)))
        {
                goto addr_1000a1e7_10;
        }
        eax21 = reinterpret_cast<void**>(0);
        if (esi9->f4 || esi9->f0)
        {
addr_1000a1e7_10:
                if (*reinterpret_cast<uint16_t*>(&ecx17) || ((v20 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v20) + 1), !!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx6 + 8)) & 0x7fffffff)) || (*reinterpret_cast<void***>(ebx6 + 4) || *reinterpret_cast<void***>(ebx6))))
                {
                        v22 = reinterpret_cast<void**>(0);
                        v23 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ebp3) - 32);
                        v24 = reinterpret_cast<void**>(5);
                        do
                        {
                                if (reinterpret_cast<signed char>(v24) > reinterpret_cast<signed char>(0))
                                {
                                        v25 = reinterpret_cast<uint16_t*>(reinterpret_cast<unsigned char>(v22) + reinterpret_cast<unsigned char>(v22) + reinterpret_cast<uint32_t>(esi9));
                                        v26 = ebx6 + 8;
                                        v27 = v24;
                                        do
                                        {
                                                eax28 = reinterpret_cast<void**>(*v25 * reinterpret_cast<uint16_t>(*reinterpret_cast<void***>(v26)));
                                                ecx17 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(v23) + 0xfffffffc);
                                                eax30 = fun_100095ab(v29, eax28, ecx17);
                                                if (eax30)
                                                {
                                                }
                                                ++v25;
                                                v26 = v26 - 2;
                                                --v27;
                                        }
                                        while (v27);
                                }
                                v23 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(v23) + 2);
                                ++v22;
                                --v24;
                        }
                        while (reinterpret_cast<signed char>(v24) > reinterpret_cast<signed char>(0));
                        v31 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v20) + 0xc002);
                        if (*reinterpret_cast<int16_t*>(&v31) > 0)
                                goto addr_1000a28c_20;
                }
                else
                {
addr_1000a1fd_7:
                        esi9->f8 = reinterpret_cast<void**>(0);
                        esi9->f4 = reinterpret_cast<void**>(0);
                        esi9->f0 = reinterpret_cast<void**>(0);
                        goto addr_1000a375_21;
                }
        }
        else
        {
                goto addr_1000a354_23;
        }
addr_1000a2b1_24:
        v31 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v31) + 0xffff);
        if (*reinterpret_cast<int16_t*>(&v31) >= 0)
        {
addr_1000a2ea_25:
                if (*reinterpret_cast<uint16_t*>(&v15) > 0x8000 || !1)
                {
                        if (1)
                        {
                                *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 2) = *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 2) + 1;
                        }
                        else
                        {
                                *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 2) = 0;
                                if (1)
                                {
                                        *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 6) = *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 6) + 1;
                                }
                                else
                                {
                                        *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(&v15) + 6) = 0;
                                        if (*reinterpret_cast<int16_t*>(reinterpret_cast<int32_t>(&v15) + 10) != -1)
                                        {
                                                *reinterpret_cast<int16_t*>(reinterpret_cast<int32_t>(&v15) + 10) = reinterpret_cast<int16_t>(*reinterpret_cast<int16_t*>(reinterpret_cast<int32_t>(&v15) + 10) + 1);
                                        }
                                        else
                                        {
                                                v31 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v31) + 1);
                                                *reinterpret_cast<int16_t*>(reinterpret_cast<int32_t>(&v15) + 10) = 0x8000;
                                        }
                                }
                        }
                }
        }
        else
        {
                eax32 = reinterpret_cast<void*>(-static_cast<int32_t>(*reinterpret_cast<int16_t*>(&v31)));
                v31 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v31) + reinterpret_cast<uint32_t>(eax32));
                ebx33 = eax32;
                do
                {
                        if (!1)
                        {
                                ++v14;
                        }
                        v34 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffffdc);
                        fun_10009658(ecx17, v34);
                        ebx33 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(ebx33) - 1);
                        ecx17 = v34;
                }
                while (ebx33);
                if (!v14)
                        goto addr_1000a2ea_25; else
                        goto addr_1000a2e6_38;
        }
        eax35 = v31;
        if (*reinterpret_cast<uint16_t*>(&eax35) >= 0x7fff)
        {
addr_1000a35a_2:
                cf36 = reinterpret_cast<uint1_t>(!!*reinterpret_cast<int16_t*>(&edi18));
                *reinterpret_cast<int16_t*>(&edi18) = -*reinterpret_cast<int16_t*>(&edi18);
                esi9->f4 = reinterpret_cast<void**>(0);
                esi9->f0 = reinterpret_cast<void**>(0);
                esi9->f8 = reinterpret_cast<void**>((edi18 - (edi18 + reinterpret_cast<uint1_t>(edi18 < edi18 + cf36)) & 0x80000000) + 0x7fff8000);
        }
        else
        {
                eax21 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax35) | edi18);
                esi9->f0 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v15) + 2);
                esi9->f2 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v15) + 4);
                esi9->f6 = *reinterpret_cast<void***>(reinterpret_cast<int32_t>(&v15) + 8);
                goto addr_1000a354_23;
        }
addr_1000a375_21:
        return;
addr_1000a354_23:
        esi9->fa = *reinterpret_cast<uint16_t*>(&eax21);
        goto addr_1000a375_21;
addr_1000a2e6_38:
        *reinterpret_cast<unsigned char*>(&v15) = 1;
        goto addr_1000a2ea_25;
        do
        {
addr_1000a28c_20:
                if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&v15) + 11) & 0x80)
                        break;
                v37 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp3) + 0xffffffdc);
                fun_1000962a(ecx17, v37, v12, v7, v4, 0, 0, 0, v27, 0, v22, v26);
                v31 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(v31) + 0xffff);
                ecx17 = v37;
        }
        while (*reinterpret_cast<int16_t*>(&v31) > 0);
        if (*reinterpret_cast<int16_t*>(&v31) > 0)
                goto addr_1000a2ea_25; else
                goto addr_1000a2b1_24;
}

void fun_10009658(void** ecx, void** a2)
{
        void** edx3;
        void** edi4;
        void** ecx5;

        edx3 = *reinterpret_cast<void***>(a2 + 8);
        edi4 = *reinterpret_cast<void***>(a2 + 4);
        *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 4)) >> 1 | reinterpret_cast<unsigned char>(edx3) << 31);
        ecx5 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2)) >> 1 | reinterpret_cast<unsigned char>(edi4) << 31);
        *reinterpret_cast<void***>(a2 + 8) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edx3) >> 1);
        *reinterpret_cast<void***>(a2) = ecx5;
        return;
}

void** fun_10009f1f(void** ecx, void** a2)
{
        void*** ebp3;
        void** v4;
        int1_t zf5;
        int1_t less_or_equal6;
        void** eax7;
        void* eax8;
        void** edx9;
        int32_t eax10;
        void** v11;
        void** v12;
        void** v13;
        void** v14;
        void** ebx15;
        void** ebp16;
        void** eax17;
        void** eax18;

        ebp3 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v4 = ecx;
        zf5 = g10016c5c == 0;
        if (!zf5)
        {
                if (reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(0x100))
                {
                        less_or_equal6 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                        if (less_or_equal6)
                        {
                                eax7 = image_base_;
                                eax7 = *reinterpret_cast<void***>(eax7 + reinterpret_cast<unsigned char>(a2) * 2);
                                eax8 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax7) & 2);
                        }
                        else
                        {
                                eax8 = fun_10007ba2(ecx, a2, 2);
                        }
                        if (!eax8)
                                goto addr_10009f79_7;
                }
                edx9 = image_base_;
                eax10 = reinterpret_cast<signed char>(a2) >> 8;
                if (!(*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(edx9 + *reinterpret_cast<unsigned char*>(&eax10) * 2) + 1) & 0x80))
                {
                        v11 = reinterpret_cast<void**>(1);
                }
                else
                {
                        v11 = reinterpret_cast<void**>(2);
                }
                v12 = reinterpret_cast<void**>(ebp3 + 0xfffffffc);
                v13 = reinterpret_cast<void**>(ebp3 + 8);
                v14 = g10016c5c;
                eax17 = fun_1000935c(v14, 0x200, v13, v11, v12, 3, 0, 1, ebx15, v4, ebp16, __return_address(), v14, 0x200, v13, v11, v12, 3, 0, 1, ebx15, v4, ebp16, __return_address());
                if (!eax17)
                {
addr_10009f79_7:
                        eax18 = a2;
                }
                else
                {
                        if (!reinterpret_cast<int1_t>(eax17 == 1))
                        {
                                eax18 = reinterpret_cast<void**>(static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v4 + 1)) << 8 | static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v4)));
                        }
                        else
                        {
                                eax18 = reinterpret_cast<void**>(static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(&v4)));
                        }
                }
        }
        else
        {
                eax18 = a2;
                if (reinterpret_cast<signed char>(eax18) >= reinterpret_cast<signed char>(97) && reinterpret_cast<signed char>(eax18) <= reinterpret_cast<signed char>(0x7a))
                {
                        eax18 = eax18 - 32;
                }
        }
        return eax18;
}

void** fun_10001064(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11, void** a12, void** a13)
{
        void** v14;
        void** edi15;
        void** esi16;
        void** eax17;

        v14 = ecx + 0x800;
        fun_100036a0(ecx, v14, 0, 0x800, edi15, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
        fun_100036a0(ecx, ecx, 0, 0x800, v14, 0, 0x800, edi15, esi16, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10);
        eax17 = fun_100036a0(ecx, ecx + 0x1060, 0xff, 16, ecx, 0, 0x800, v14, 0, 0x800, edi15, esi16, __return_address(), a2, a3, a4, a5, a6, a7);
        return eax17;
}

void** fun_10001662(void** ecx, void** a2)
{
        void** v3;
        void** ebp4;
        void** v5;
        void** ebx6;
        void** bx7;
        void** v8;
        void** esi9;
        void** esi10;
        void** v11;
        void** edi12;
        void** eax13;
        void** edi14;
        int1_t zf15;
        void** v16;
        void** ecx17;
        void** eax18;
        void** ecx19;
        void** eax20;

        v3 = ebp4;
        v5 = ebx6;
        bx7 = a2;
        v8 = esi9;
        esi10 = ecx;
        ecx = *reinterpret_cast<void***>(esi10 + 0x1290);
        v11 = edi12;
        eax13 = esi10 + 0x1290;
        edi14 = reinterpret_cast<void**>(0);
        zf15 = *reinterpret_cast<void***>(esi10 + 0x12a0) == 0;
        v16 = ecx;
        *reinterpret_cast<void***>(eax13) = bx7;
        if (!zf15)
        {
                do
                {
                        if (*reinterpret_cast<unsigned char*>(&bx7) & 1 && !(*reinterpret_cast<unsigned char*>(&v16) & 1))
                        {
                                ecx17 = *reinterpret_cast<void***>(esi10 + 0x12a0);
                                eax18 = edi14;
                                *reinterpret_cast<uint16_t*>(&eax18) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax18) | 0x7bb0);
                                fun_10002251(ecx17, eax18, v11, v8, v5, v16, v3);
                                ecx19 = *reinterpret_cast<void***>(esi10 + 0x12a0);
                                eax20 = edi14;
                                *reinterpret_cast<uint16_t*>(&eax20) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&eax20) | 0x78b0);
                                eax13 = fun_10002251(ecx19, eax20, v11, v8, v5, v16, v3);
                        }
                        *reinterpret_cast<uint16_t*>(&v16) = reinterpret_cast<uint16_t>(*reinterpret_cast<uint16_t*>(&v16) >> 1);
                        ++edi14;
                        bx7 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(bx7) >> 1);
                }
                while (reinterpret_cast<signed char>(edi14) < reinterpret_cast<signed char>(16));
        }
        return eax13;
}

void* fun_1000181e(unsigned char* ecx, void* a2, int32_t a3, void* a4)
{
        int32_t ecx5;
        unsigned char* esi6;
        uint32_t eax7;
        int32_t ecx8;
        unsigned char* edi9;
        unsigned char v10;
        unsigned char* v11;
        int32_t v12;
        void* edx13;
        void* v14;
        int32_t ecx15;
        int32_t ebx16;
        int32_t ecx17;

        ecx5 = a3 + a3;
        esi6 = reinterpret_cast<unsigned char*>((reinterpret_cast<int32_t>(a2) << 7) + reinterpret_cast<int32_t>(ecx));
        eax7 = 3 << *reinterpret_cast<unsigned char*>(&ecx5);
        ecx8 = a3;
        edi9 = reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(a2) + reinterpret_cast<int32_t>(ecx) + 0x1060);
        v10 = reinterpret_cast<unsigned char>(1 << *reinterpret_cast<unsigned char*>(&ecx8));
        v11 = ecx;
        v12 = 0x80;
        *edi9 = reinterpret_cast<unsigned char>(*edi9 & reinterpret_cast<unsigned char>(~v10));
        edx13 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(a4) - reinterpret_cast<int32_t>(esi6));
        v14 = edx13;
        do
        {
                ecx15 = a3 + a3;
                ebx16 = reinterpret_cast<int32_t>(static_cast<uint32_t>(*esi6) & eax7) >> *reinterpret_cast<signed char*>(&ecx15);
                if (*reinterpret_cast<unsigned char*>(&ebx16))
                {
                        if (*reinterpret_cast<unsigned char*>(&ebx16) != 2)
                        {
                                if (*reinterpret_cast<unsigned char*>(&ebx16) != 3)
                                {
                                        if (v11[(a3 + reinterpret_cast<int32_t>(a2) * 4 + 0x464) * 4] <= reinterpret_cast<unsigned char>(0xc8))
                                        {
                                                *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) = 3;
                                                *esi6 = reinterpret_cast<unsigned char>(*esi6 & reinterpret_cast<unsigned char>(~*reinterpret_cast<signed char*>(&eax7)));
                                                *edi9 = reinterpret_cast<unsigned char>(*edi9 | v10);
                                        }
                                        else
                                        {
                                                *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) = 0;
                                                *esi6 = reinterpret_cast<unsigned char>(*esi6 & reinterpret_cast<unsigned char>(~*reinterpret_cast<signed char*>(&eax7)));
                                        }
                                }
                                else
                                {
                                        ecx17 = ecx15;
                                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) = *reinterpret_cast<unsigned char*>(&ebx16);
                                        *esi6 = reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(~*reinterpret_cast<signed char*>(&eax7)) & *esi6) | reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ebx16) - 1) << *reinterpret_cast<unsigned char*>(&ecx17)));
                                        edx13 = v14;
                                }
                        }
                        else
                        {
                                *reinterpret_cast<signed char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) = 3;
                        }
                }
                else
                {
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(edx13) + reinterpret_cast<int32_t>(esi6)) & *reinterpret_cast<unsigned char*>(&ebx16));
                }
                ++esi6;
                --v12;
        }
        while (v12);
        return a4;
}

uint32_t fun_10001a23(int32_t ecx, int32_t a2, int32_t a3)
{
        unsigned char* edx4;
        int32_t ecx5;
        uint32_t eax6;
        int32_t ecx7;

        edx4 = reinterpret_cast<unsigned char*>(a2 + ecx + 0x1070);
        ecx5 = a3;
        eax6 = 1 << *reinterpret_cast<unsigned char*>(&ecx5) & static_cast<uint32_t>(*reinterpret_cast<unsigned char*>(a2 + ecx + 0x1070));
        ecx7 = a3;
        *edx4 = reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(~reinterpret_cast<signed char>(1 << *reinterpret_cast<unsigned char*>(&ecx7))) & *edx4);
        return eax6;
}

uint32_t fun_10001a85(int32_t ecx, int32_t a2, uint16_t* a3)
{
        int32_t esi4;
        uint32_t eax5;
        int32_t ebx6;
        int32_t v7;
        uint16_t* ecx8;
        uint16_t* v9;
        uint32_t v10;
        int32_t ecx11;
        uint32_t edi12;
        int32_t v13;
        int32_t v14;
        uint32_t v15;
        int32_t v16;
        struct s4* v17;
        int32_t v18;
        int32_t ecx19;
        int32_t ecx20;
        uint32_t eax21;
        uint32_t eax22;
        int32_t ecx23;

        esi4 = ecx;
        eax5 = 0;
        ebx6 = a2 + esi4;
        *reinterpret_cast<unsigned char*>(&v7) = *reinterpret_cast<unsigned char*>(a2 + esi4 + 0x1020);
        ecx8 = reinterpret_cast<uint16_t*>(esi4 + a2 * 2 + 0x1030);
        v9 = ecx8;
        *reinterpret_cast<uint16_t*>(&v10) = *ecx8;
        while (*reinterpret_cast<unsigned char*>(&v7) < 0x80)
        {
                ecx11 = a2;
                if (!(1 << *reinterpret_cast<unsigned char*>(&ecx11) & static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(esi4 + 0x1294))))
                {
                        edi12 = *reinterpret_cast<uint16_t*>(&v10);
                        v13 = v7;
                        eax5 = fun_10001a56(0x1000d030, *reinterpret_cast<signed char*>(&v13), edi12);
                        if (*reinterpret_cast<signed char*>(esi4 + 0x1296) != 67)
                        {
                                if (eax5)
                                        break;
                                v14 = v7;
                                eax5 = fun_10001a56(0x1000d640, *reinterpret_cast<signed char*>(&v14), edi12);
                                if (eax5)
                                        break;
                                v15 = edi12;
                                v16 = v7;
                                v17 = reinterpret_cast<struct s4*>(0x1000e9e8);
                        }
                        else
                        {
                                if (eax5)
                                        break;
                                v18 = v7;
                                eax5 = fun_10001a56(0x1000e9e8, *reinterpret_cast<signed char*>(&v18), edi12);
                                if (eax5)
                                        break;
                                v15 = edi12;
                                v16 = v7;
                                v17 = reinterpret_cast<struct s4*>(0x1000d640);
                        }
                }
                else
                {
                        v15 = *reinterpret_cast<uint16_t*>(&v10);
                        v16 = v7;
                        v17 = reinterpret_cast<struct s4*>(0x1000fd80);
                }
                eax5 = fun_10001a56(v17, *reinterpret_cast<signed char*>(&v16), v15);
                if (eax5)
                        break;
                if (*reinterpret_cast<signed char*>(&v10) == *reinterpret_cast<signed char*>(&eax5))
                {
                        if (!*reinterpret_cast<uint16_t*>(&v10))
                                goto addr_10001b78_15;
                        v10 = 0;
                }
                else
                {
                        v10 = v10 & 0xff00;
                }
        }
        if (*reinterpret_cast<signed char*>(ebx6 + 0x1050))
        {
                if (*reinterpret_cast<uint16_t*>(&v10) == *v9 || *reinterpret_cast<uint16_t*>(&v10) == (*v9 & 0xff00) && *reinterpret_cast<signed char*>(esi4 + 0x1296) == 65)
                {
                        *a3 = 1;
                }
                else
                {
                        ecx19 = 0;
                        *reinterpret_cast<unsigned char*>(&ecx19) = reinterpret_cast<uint1_t>(*reinterpret_cast<signed char*>(esi4 + 0x1296) != 0x7e);
                        ecx20 = ecx19 + 1;
                        *a3 = *reinterpret_cast<uint16_t*>(&ecx20);
                }
        }
        else
        {
                *a3 = 0;
        }
addr_10001bfb_23:
        return eax5;
addr_10001b78_15:
        *reinterpret_cast<signed char*>(&eax5) = -*reinterpret_cast<signed char*>(ebx6 + 0x1050);
        eax21 = eax5 - (eax5 + reinterpret_cast<uint1_t>(eax5 < eax5 + reinterpret_cast<uint1_t>(!!*reinterpret_cast<signed char*>(ebx6 + 0x1050))));
        eax22 = eax21 & 2;
        *a3 = *reinterpret_cast<uint16_t*>(&eax22);
        ecx23 = a2;
        if (!(1 << *reinterpret_cast<unsigned char*>(&ecx23) & static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(esi4 + 0x1294))))
        {
                eax5 = reinterpret_cast<uint32_t>("(unknown)");
                goto addr_10001bfb_23;
        }
        else
        {
                eax5 = reinterpret_cast<uint32_t>("(unknown drum)");
                goto addr_10001bfb_23;
        }
}

void fun_10001c02(void** ecx, void** a2, void** a3)
{
        *reinterpret_cast<void***>(ecx + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx) = reinterpret_cast<void**>(0);
        return;
}

struct s56
{
        int16_t f0;
        signed char f2;
        signed char[1] pad4;
        int32_t f4;
        struct s56* f8;
        struct s56* fc;
};

struct s56* fun_10001c9e(struct s56** ecx, struct s56** a2, int32_t* a3, signed char* a4, int16_t* a5)
{
        struct s56* eax6;

        if (*a2)
        {
                eax6 = (*a2)->fc;
        }
        else
        {
                eax6 = *ecx;
        }
        if (eax6)
        {
                *a2 = eax6;
                *a3 = eax6->f4;
                *a4 = eax6->f2;
                *a5 = eax6->f0;
                eax6 = eax6->f8;
        }
        return eax6;
}

void** fun_10004183(uint32_t a1, void** a2)
{
        void** v3;
        void** eax4;
        void** ecx5;
        void** eax6;

        v3 = reinterpret_cast<void**>(__return_address());
        if (a1 > 0xffffffe0)
        {
addr_100041ac_2:
                eax4 = reinterpret_cast<void**>(0);
        }
        else
        {
                do
                {
                        eax4 = fun_100041af(ecx5, v3);
                        if (eax4)
                                break;
                        if (a2 == eax4)
                                break;
                        eax6 = fun_10006fec(v3);
                        ecx5 = v3;
                }
                while (eax6);
                goto addr_100041ac_2;
        }
        return eax4;
}

int32_t GlobalAlloc = 0xb888;

void fun_100034ca(struct s5* ecx, void** a2, void** a3)
{
        int32_t eax4;
        void* eax5;

        ecx->f8 = reinterpret_cast<void**>(0xffdc);
        eax4 = reinterpret_cast<int32_t>(GlobalAlloc());
        ecx->f0 = eax4;
        eax5 = reinterpret_cast<void*>(GlobalLock());
        ecx->f4 = eax5;
        ecx->f14 = reinterpret_cast<void**>(0);
        ecx->f10 = reinterpret_cast<void**>(0);
        ecx->f18 = reinterpret_cast<void**>(0);
        ecx->f1c = reinterpret_cast<void**>(0);
        ecx->fc = reinterpret_cast<void**>(0);
        goto 0x2002;
}

void fun_100031ca(void** ecx, void** a2)
{
        void** ebx3;
        void** edi4;
        void** esi5;
        void** ebx6;
        void** v7;
        void** ecx8;
        void** ecx9;

        if (a2 != *reinterpret_cast<void***>(ecx + 0x264))
        {
                ebx3 = reinterpret_cast<void**>(0);
                if (*reinterpret_cast<void***>(ecx + 80))
                {
                        fun_100032fb(ecx, edi4, esi5, ebx6);
                        ebx3 = reinterpret_cast<void**>(1);
                }
                if (*reinterpret_cast<int32_t*>(ecx + 0x284) && *reinterpret_cast<void***>(ecx + 0x264))
                {
                        v7 = *reinterpret_cast<void***>(ecx + 0x264);
                        fun_10003671(ecx + 0x268, v7);
                }
                *reinterpret_cast<void***>(ecx + 0x264) = a2;
                if (a2)
                {
                        fun_1000363d(ecx + 0x268, a2);
                        ecx8 = *reinterpret_cast<void***>(ecx + 0x264);
                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx8 + 56)) & 4)
                        {
                                fun_1000233c(ecx8, 0, ecx + 100);
                                ecx9 = *reinterpret_cast<void***>(ecx + 0x264);
                                fun_100023b3(ecx9, 0, ecx + 0x164);
                        }
                        if (ebx3)
                        {
                                fun_10003280(ecx);
                        }
                }
        }
        return;
}

void** fun_10004e44(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8);

void** fun_10004cd4(void** ecx, void** a2, void** a3, void** a4, void** a5);

void** fun_10003ae1(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** esi7;
        void** eax8;
        void** eax9;
        void** edi10;

        eax8 = fun_10004e44(ecx, esi7, __return_address(), a2, a3, a4, a5, a6);
        if (eax8)
        {
                eax9 = fun_10004cd4(ecx, __return_address(), a2, a3, eax8);
                fun_100043b9(eax8, __return_address(), a2, a3, eax8, edi10);
                return eax9;
        }
        else
        {
                return eax8;
        }
}

void fun_10004367(void** a1, void** a2, void** a3, void** a4, void** a5)
{
        if (reinterpret_cast<unsigned char>(a1) < reinterpret_cast<unsigned char>(0x10013ac8) || reinterpret_cast<unsigned char>(a1) > reinterpret_cast<unsigned char>(0x10013d28))
        {
                EnterCriticalSection();
                goto a1 + 32;
        }
        else
        {
                fun_10006da3(0x10013ac8, (reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(a1) - reinterpret_cast<unsigned char>(0x10013ac8)) >> 5) + 28, __return_address(), a1, a2, a3, a4, a5);
                return;
        }
}

uint32_t fun_10003a54(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        void** eax6;
        void** edi7;
        void** edi8;
        void** esi9;
        void** eax10;
        uint32_t eax11;
        void** eax12;
        void** v13;
        void** eax14;
        int32_t ecx15;

        eax6 = *reinterpret_cast<void***>(a2 + 12);
        if (!(*reinterpret_cast<unsigned char*>(&eax6) & 0x83) || (edi7 = a4, !!edi7) && (edi7 != 1 && !reinterpret_cast<int1_t>(edi7 == 2)))
        {
                eax10 = fun_100049da(ecx, edi8, esi9, __return_address(), a2, a3, a4);
                *reinterpret_cast<void***>(eax10) = reinterpret_cast<void**>(22);
                eax11 = 0xffffffff;
        }
        else
        {
                *reinterpret_cast<unsigned char*>(&eax6) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax6) & 0xef);
                *reinterpret_cast<void***>(a2 + 12) = eax6;
                if (reinterpret_cast<int1_t>(edi7 == 1))
                {
                        fun_100038c7(ecx, a2, edi8);
                        ecx = a2;
                        edi7 = reinterpret_cast<void**>(0);
                }
                fun_10004544(ecx, a2);
                eax12 = *reinterpret_cast<void***>(a2 + 12);
                if (!(*reinterpret_cast<unsigned char*>(&eax12) & 0x80))
                {
                        if (*reinterpret_cast<unsigned char*>(&eax12) & 1 && (*reinterpret_cast<unsigned char*>(&eax12) & 8 && !(*reinterpret_cast<unsigned char*>(&eax12 + 1) & 4)))
                        {
                                *reinterpret_cast<void***>(a2 + 24) = reinterpret_cast<void**>(0x200);
                        }
                }
                else
                {
                        *reinterpret_cast<unsigned char*>(&eax12) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax12) & 0xfc);
                        *reinterpret_cast<void***>(a2 + 12) = eax12;
                }
                v13 = *reinterpret_cast<void***>(a2 + 16);
                eax14 = fun_10004bfc(a2, v13, a2, edi7, edi8, esi9, __return_address());
                ecx15 = 0;
                *reinterpret_cast<unsigned char*>(&ecx15) = reinterpret_cast<uint1_t>(!reinterpret_cast<int1_t>(eax14 == 0xffffffff));
                eax11 = reinterpret_cast<uint32_t>(ecx15 - 1);
        }
        return eax11;
}

void fun_100043b9(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        if (reinterpret_cast<unsigned char>(a1) < reinterpret_cast<unsigned char>(0x10013ac8) || reinterpret_cast<unsigned char>(a1) > reinterpret_cast<unsigned char>(0x10013d28))
        {
                LeaveCriticalSection();
                goto a1 + 32;
        }
        else
        {
                fun_10006e04(0x10013ac8, (reinterpret_cast<int32_t>(reinterpret_cast<unsigned char>(a1) - reinterpret_cast<unsigned char>(0x10013ac8)) >> 5) + 28);
                return;
        }
}

void** fun_100037bd(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** fun_1000378e(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        void** esi8;
        void** ebp9;
        void** eax10;

        fun_10004367(a5, esi8, ebp9, __return_address(), a2);
        eax10 = fun_100037bd(ecx, a2, a3, a4, a5, a5);
        fun_100043b9(a5, a2, a3, a4, a5, a5);
        return eax10;
}

int32_t fun_10002482(void** ecx, void** a2)
{
        int32_t eax3;

        *reinterpret_cast<void***>(ecx) = a2;
        *reinterpret_cast<void***>(ecx + 4) = *reinterpret_cast<void***>(a2 + 4);
        *reinterpret_cast<void***>(ecx + 8) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 20) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 16) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ecx + 32) = reinterpret_cast<void**>(0);
        eax3 = fun_100024c2(ecx);
        return eax3;
}

uint32_t fun_10002700(void** ecx, void*** a2, void*** a3)
{
        void** ecx4;
        int1_t zf5;
        uint32_t eax6;
        void** eax7;
        uint32_t v8;
        void** ecx9;
        void** eax10;
        void** esi11;
        void** edi12;
        void** eax13;
        void** v14;
        void** esi15;
        void** ebx16;
        void** ebp17;

        if (reinterpret_cast<signed char>(*a3) < reinterpret_cast<signed char>(8) || (ecx4 = *a2 + 4, zf5 = reinterpret_cast<int1_t>(*reinterpret_cast<void***>(*a2) == 0x6b72544d), *a2 = ecx4, !zf5))
        {
addr_1000277b_2:
                eax6 = 1;
        }
        else
        {
                eax7 = *reinterpret_cast<void***>(ecx4);
                v8 = 0;
                ecx9 = ecx4 + 4;
                *a2 = ecx9;
                *a3 = *a3 + 0xfffffff8;
                eax10 = *a3;
                esi11 = reinterpret_cast<void**>((reinterpret_cast<unsigned char>(eax7) & 0xff0000 | reinterpret_cast<unsigned char>(eax7) >> 16) >> 8 | (reinterpret_cast<unsigned char>(eax7) & 0xff00 | reinterpret_cast<unsigned char>(eax7) << 16) << 8);
                if (reinterpret_cast<unsigned char>(esi11) > reinterpret_cast<unsigned char>(eax10))
                {
                        v8 = 2;
                        esi11 = eax10;
                }
                eax13 = fun_10003703(ecx9, esi11 + 4, edi12);
                *reinterpret_cast<void***>(ecx + 4) = eax13;
                if (eax13)
                        goto addr_10002780_6; else
                        goto addr_1000277b_2;
        }
addr_1000279d_7:
        return eax6;
addr_10002780_6:
        v14 = *a2;
        fun_10003b30(ecx, eax13, v14, esi11, edi12, esi15, ebx16, ecx, ebp17, __return_address());
        *a2 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*a2) + reinterpret_cast<unsigned char>(esi11));
        *a3 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*a3) - reinterpret_cast<unsigned char>(esi11));
        *reinterpret_cast<void***>(ecx) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx + 4)) + reinterpret_cast<unsigned char>(esi11));
        eax6 = v8;
        goto addr_1000279d_7;
}

void fun_100033bd(void** ecx, void** a2)
{
        void** esi3;
        void** ebp4;
        void** eax5;
        void** eax6;

        __asm__("fild qword [ebp-0x8]");
        __asm__("fmul dword [0x1000b144]");
        *reinterpret_cast<void***>(ecx + 68) = a2;
        __asm__("fst dword [esi+0x48]");
        __asm__("fld dword [0x1000b140]");
        __asm__("fdiv st0, st1");
        eax5 = fun_10003eb8(ecx, esi3, a2, 0, ebp4, __return_address());
        *reinterpret_cast<void***>(ecx + 44) = eax5;
        __asm__("fstp st0");
        eax6 = reinterpret_cast<void**>(MulDiv());
        *reinterpret_cast<void***>(ecx + 36) = eax6;
        return;
}

void** fun_10003742(void** ecx, void** a2, void** a3, void** a4)
{
        void** edi5;
        void** eax6;
        void** v7;
        void** edi8;
        void** esi9;
        uint32_t eax10;
        void** v11;

        edi5 = reinterpret_cast<void**>(0xffffffff);
        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) & 0x83)
        {
                eax6 = fun_10004544(ecx, a2);
                edi5 = eax6;
                fun_100044eb(ecx, a2, a2);
                v7 = *reinterpret_cast<void***>(a2 + 16);
                eax10 = fun_1000440b(ecx, v7, a2, a2, edi8, esi9, __return_address(), a2, a3, a4);
                if (reinterpret_cast<int32_t>(eax10) >= reinterpret_cast<int32_t>(0))
                {
                        if (*reinterpret_cast<void***>(a2 + 28))
                        {
                                v11 = *reinterpret_cast<void***>(a2 + 28);
                                fun_10004088(ecx, v11, edi8, esi9, __return_address(), a2);
                                *reinterpret_cast<void***>(a2 + 28) = reinterpret_cast<void**>(0);
                        }
                }
                else
                {
                        edi5 = reinterpret_cast<void**>(0xffffffff);
                }
        }
        *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(0);
        return edi5;
}

void** fun_10004729(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7)
{
        int1_t cf8;
        uint32_t eax9;
        void** esi10;
        void** eax11;
        void** eax12;
        void** edi13;
        void** eax14;

        cf8 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf8 || (eax9 = reinterpret_cast<unsigned char>(a2) & 31, ecx = *reinterpret_cast<void***>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), (*reinterpret_cast<unsigned char*>(reinterpret_cast<uint32_t>(ecx + (eax9 + eax9 * 8) * 4) + 4) & 1) == 0))
        {
                eax11 = fun_100049da(ecx, esi10, __return_address(), a2, a3, a4, a5);
                *reinterpret_cast<void***>(eax11) = reinterpret_cast<void**>(9);
                eax12 = fun_100049e3(ecx, esi10, __return_address(), a2, a3, a4, a5, a6, a7);
                *reinterpret_cast<void***>(eax12) = reinterpret_cast<void**>(0);
                return 0xffffffff;
        }
        else
        {
                fun_10007425(a2, edi13);
                eax14 = fun_1000478e(a2, a2, a3, a2, edi13, esi10, __return_address(), a2, a3, a4, a5);
                fun_10007484(ecx, a2, a2, a2, a3, a2, edi13, esi10, __return_address());
                return eax14;
        }
}

struct s57
{
        signed char[4] pad4;
        unsigned char f4;
};

uint32_t fun_1000464d(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** eax9;
        void** esi10;
        void** v11;
        void** v12;
        void** v13;
        void** eax14;
        uint32_t eax15;
        void** edx16;
        void** ecx17;
        struct s57* edi18;
        uint32_t ecx19;
        void** ecx20;
        void** ecx21;
        uint32_t eax22;

        eax9 = *reinterpret_cast<void***>(a2 + 12);
        if (*reinterpret_cast<unsigned char*>(&eax9) & 0x83 && !(*reinterpret_cast<unsigned char*>(&eax9) & 64))
        {
                if (!(*reinterpret_cast<unsigned char*>(&eax9) & 2))
                {
                        *reinterpret_cast<unsigned char*>(&eax9) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax9) | 1);
                        *reinterpret_cast<void***>(a2 + 12) = eax9;
                        if (*reinterpret_cast<uint16_t*>(&eax9) & 0x10c)
                        {
                                *reinterpret_cast<void***>(a2) = *reinterpret_cast<void***>(a2 + 8);
                        }
                        else
                        {
                                fun_10007729(ecx, a2, esi10, __return_address(), a2, a3, a4, a5, a6, a7, a8);
                                ecx = a2;
                        }
                        v11 = *reinterpret_cast<void***>(a2 + 24);
                        v12 = *reinterpret_cast<void***>(a2 + 8);
                        v13 = *reinterpret_cast<void***>(a2 + 16);
                        eax14 = fun_10004729(ecx, v13, v12, v11, esi10, __return_address(), a2);
                        *reinterpret_cast<void***>(a2 + 4) = eax14;
                        if (!eax14 || eax14 == 0xffffffff)
                        {
                                eax15 = -reinterpret_cast<unsigned char>(eax14);
                                *reinterpret_cast<void***>(a2 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a2 + 12)) | reinterpret_cast<unsigned char>((eax15 - (eax15 + reinterpret_cast<uint1_t>(eax15 < eax15 + reinterpret_cast<uint1_t>(!!eax14))) & 16) + 16));
                                *reinterpret_cast<void***>(a2 + 4) = reinterpret_cast<void**>(0);
                        }
                        else
                        {
                                edx16 = *reinterpret_cast<void***>(a2 + 12);
                                if (!(*reinterpret_cast<unsigned char*>(&edx16) & 0x82))
                                {
                                        ecx17 = *reinterpret_cast<void***>(a2 + 16);
                                        if (ecx17 == 0xffffffff)
                                        {
                                                edi18 = reinterpret_cast<struct s57*>(0x10013eb0);
                                        }
                                        else
                                        {
                                                ecx19 = reinterpret_cast<unsigned char>(ecx17) & 31;
                                                edi18 = reinterpret_cast<struct s57*>(reinterpret_cast<int32_t>(*reinterpret_cast<void**>((reinterpret_cast<signed char>(ecx17) >> 5) * 4 + 0x10017020)) + (ecx19 + ecx19 * 8) * 4);
                                        }
                                        if ((edi18->f4 & 0x82) == 0x82)
                                        {
                                                *reinterpret_cast<unsigned char*>(&edx16 + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&edx16 + 1) | 32);
                                                *reinterpret_cast<void***>(a2 + 12) = edx16;
                                        }
                                }
                                if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(a2 + 24) == 0x200) && ((ecx20 = *reinterpret_cast<void***>(a2 + 12), !!(*reinterpret_cast<unsigned char*>(&ecx20) & 8)) && !(*reinterpret_cast<unsigned char*>(&ecx20 + 1) & 4)))
                                {
                                        *reinterpret_cast<void***>(a2 + 24) = reinterpret_cast<void**>(0x1000);
                                }
                                ecx21 = *reinterpret_cast<void***>(a2);
                                *reinterpret_cast<void***>(a2 + 4) = eax14 - 1;
                                eax22 = reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx21));
                                *reinterpret_cast<void***>(a2) = ecx21 + 1;
                                return eax22;
                        }
                }
                else
                {
                        *reinterpret_cast<unsigned char*>(&eax9) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax9) | 32);
                        *reinterpret_cast<void***>(a2 + 12) = eax9;
                }
        }
        return 0xffffffff;
}

int32_t SetLastError = 0xbba8;

struct s17* fun_1000554e(void** ecx)
{
        void** eax2;
        void** eax3;
        uint32_t v4;
        int32_t eax5;
        void** eax6;
        int32_t edi7;

        GetLastError();
        eax2 = reinterpret_cast<void**>(TlsGetValue());
        if (!eax2)
        {
                eax3 = fun_10007007(ecx, 1, 0x74);
                if (!eax3 || (v4 = g10013eec, eax5 = reinterpret_cast<int32_t>(TlsSetValue(0x74, v4, eax3)), eax5 == 0))
                {
                        fun_10004055(0x74);
                        ecx = reinterpret_cast<void**>(16);
                }
                else
                {
                        fun_1000553b(0x74, eax3, v4, eax3);
                        ecx = eax3;
                        eax6 = reinterpret_cast<void**>(GetCurrentThreadId(ecx, v4, eax3));
                        *reinterpret_cast<void***>(eax3 + 4) = reinterpret_cast<void**>(0xffffffff);
                        *reinterpret_cast<void***>(eax3) = eax6;
                }
        }
        SetLastError(ecx);
        goto edi7;
}

uint32_t g10016c18 = 0;

void** fun_1000776d(void** a1, void** a2, void** a3, uint32_t a4);

void** fun_10004cd4(void** ecx, void** a2, void** a3, void** a4, void** a5)
{
        uint32_t esi6;
        void** edi7;
        void** v8;
        void** v9;
        void** ecx10;
        void** esi11;
        void** edx12;
        int32_t eax13;
        int32_t eax14;
        int32_t eax15;
        int32_t eax16;
        int32_t eax17;
        int32_t eax18;
        int32_t eax19;
        void** eax20;
        void** eax21;

        esi6 = g10016c18;
        edi7 = a3;
        v8 = reinterpret_cast<void**>(0);
        v9 = reinterpret_cast<void**>(0);
        if (*reinterpret_cast<void***>(edi7) == 97)
        {
                ecx10 = reinterpret_cast<void**>(0x109);
        }
        else
        {
                if (*reinterpret_cast<void***>(edi7) == 0x72)
                {
                        ecx10 = reinterpret_cast<void**>(0);
                        esi11 = reinterpret_cast<void**>(esi6 | 1);
                        goto addr_10004d15_5;
                }
                else
                {
                        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(edi7) == 0x77))
                                goto addr_10004e21_7;
                        ecx10 = reinterpret_cast<void**>(0x301);
                }
        }
        esi11 = reinterpret_cast<void**>(esi6 | 2);
addr_10004d15_5:
        edx12 = reinterpret_cast<void**>(1);
        while ((++edi7, !!*reinterpret_cast<void***>(edi7 + 1)) && edx12)
        {
                eax13 = reinterpret_cast<signed char>(*reinterpret_cast<void***>(edi7 + 1));
                if (eax13 > 84)
                {
                        eax14 = eax13 - 98;
                        if (!eax14)
                        {
                                if (0)
                                {
                                        *reinterpret_cast<unsigned char*>(&ecx10 + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx10 + 1) | 0x80);
                                        continue;
                                }
                        }
                        else
                        {
                                eax15 = eax14 - 1;
                                if (!eax15)
                                {
                                        if (!v8)
                                        {
                                                v8 = reinterpret_cast<void**>(1);
                                                esi11 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi11) | 0x4000);
                                                continue;
                                        }
                                }
                                else
                                {
                                        eax16 = eax15 - 11;
                                        if (!eax16)
                                        {
                                                if (!v8)
                                                {
                                                        v8 = reinterpret_cast<void**>(1);
                                                        esi11 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi11) & 0xffffbfff);
                                                        continue;
                                                }
                                        }
                                        else
                                        {
                                                if (!(eax16 - 6) && !1)
                                                {
                                                        *reinterpret_cast<unsigned char*>(&ecx10 + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx10 + 1) | 64);
                                                        continue;
                                                }
                                        }
                                }
                        }
                }
                else
                {
                        if (eax13 == 84)
                        {
                                if (!(0x1000 & reinterpret_cast<unsigned char>(ecx10)))
                                {
                                        ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx10) | 0x1000);
                                        continue;
                                }
                        }
                        else
                        {
                                eax17 = eax13 - 43;
                                if (!eax17)
                                {
                                        if (!(*reinterpret_cast<unsigned char*>(&ecx10) & 2))
                                        {
                                                ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx10) & 0xfffffffe | 2);
                                                esi11 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi11) & 0xfffffffc | 0x80);
                                                continue;
                                        }
                                }
                                else
                                {
                                        eax18 = eax17 - 25;
                                        if (!eax18)
                                        {
                                                if (!(*reinterpret_cast<unsigned char*>(&ecx10) & 64))
                                                {
                                                        ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx10) | 64);
                                                        continue;
                                                }
                                        }
                                        else
                                        {
                                                eax19 = eax18 - 14;
                                                if (!eax19)
                                                {
                                                        if (!v9)
                                                        {
                                                                v9 = reinterpret_cast<void**>(1);
                                                                ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx10) | 16);
                                                                continue;
                                                        }
                                                }
                                                else
                                                {
                                                        if (!(eax19 - 1) && !v9)
                                                        {
                                                                v9 = reinterpret_cast<void**>(1);
                                                                ecx10 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx10) | 32);
                                                                continue;
                                                        }
                                                }
                                        }
                                }
                        }
                }
                edx12 = reinterpret_cast<void**>(0);
        }
        eax20 = fun_1000776d(a2, ecx10, a4, 0x1a4);
        if (reinterpret_cast<signed char>(eax20) >= reinterpret_cast<signed char>(0))
        {
                eax21 = a5;
                ++g10016a54;
                *reinterpret_cast<void***>(eax21 + 12) = esi11;
                *reinterpret_cast<void***>(eax21 + 4) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(eax21) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(eax21 + 8) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(eax21 + 28) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(eax21 + 16) = eax20;
        }
        else
        {
addr_10004e21_7:
                eax21 = reinterpret_cast<void**>(0);
        }
        return eax21;
}

/* (image base) */
int32_t image_base_ = 0x10016bc8;

/* (image base) */
int32_t image_base_ = 0x10016bf8;

/* (image base) */
int32_t image_base_ = 0x10016be0;

void fun_10006d0e()
{
        int32_t esi1;
        int32_t v2;
        int32_t esi3;
        int32_t v4;
        int32_t v5;

        esi1 = InitializeCriticalSection;
        v2 = image_base_;
        esi1(v2, esi3, __return_address());
        v4 = image_base_;
        esi1(v4, v2, esi3, __return_address());
        v5 = image_base_;
        esi1();
        esi1();
        goto v5;
}

void** g10017020;

int32_t GetStartupInfoA = 0xbaba;

struct s58
{
        void** f0;
        signed char[3] pad4;
        unsigned char f4;
};

struct s59
{
        void** f0;
        signed char[3] pad4;
        unsigned char f4;
};

int32_t GetFileType = 0xbaac;

int32_t SetHandleCount = 0xba8a;

struct s60
{
        int32_t f0;
        unsigned char f4;
};

void fun_100049ec(void** ecx)
{
        void* ebp2;
        void** v3;
        void** ebx4;
        void** v5;
        void** esi6;
        void** v7;
        void** edi8;
        void** v9;
        void** v10;
        void** v11;
        void** v12;
        void** v13;
        void** v14;
        void** v15;
        void** v16;
        void** eax17;
        void** esi18;
        void** ecx19;
        void** eax20;
        void** eax21;
        void** v22;
        int16_t v23;
        struct s58* v24;
        int32_t ebx25;
        void** edi26;
        unsigned char* ebx27;
        int32_t* v28;
        int1_t less29;
        void** ecx30;
        int32_t eax31;
        struct s59* esi32;
        int32_t eax33;
        uint32_t eax34;
        uint32_t eax35;
        void** eax36;
        uint32_t eax37;
        uint32_t eax38;
        void** esi39;
        int32_t v40;
        int32_t eax41;
        uint32_t eax42;
        struct s60* eax43;
        void*** esi44;
        void** v45;
        void** v46;
        void** v47;
        void** v48;
        void** v49;
        void** v50;
        void** v51;
        void** eax52;
        void** tmp32_53;
        int1_t less54;

        ebp2 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v3 = ebx4;
        v5 = esi6;
        v7 = edi8;
        eax17 = fun_10004171(ecx, 0x480, v7, v5, v3, v9, v10, v11, v12, v13, v14, v15, v16);
        esi18 = eax17;
        ecx19 = reinterpret_cast<void**>(0x480);
        if (!esi18)
        {
                fun_10004055(0x480);
                ecx19 = reinterpret_cast<void**>(27);
        }
        g10017020 = esi18;
        g10017120 = reinterpret_cast<void**>(32);
        eax20 = esi18 + 0x480;
        while (reinterpret_cast<unsigned char>(esi18) < reinterpret_cast<unsigned char>(eax20))
        {
                *reinterpret_cast<void***>(esi18 + 4) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(esi18) = reinterpret_cast<void**>(0xffffffff);
                *reinterpret_cast<void***>(esi18 + 8) = reinterpret_cast<void**>(0);
                *reinterpret_cast<unsigned char*>(esi18 + 5) = 10;
                eax21 = g10017020;
                esi18 = esi18 + 36;
                eax20 = eax21 + 0x480;
        }
        v22 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp2) + 0xffffffb8);
        GetStartupInfoA(ecx19);
        if (!v23 || !v24)
        {
addr_10004b2c_7:
                ebx25 = 0;
        }
        else
        {
                edi26 = v24->f0;
                ebx27 = &v24->f4;
                v28 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ebx27) + reinterpret_cast<unsigned char>(edi26));
                if (reinterpret_cast<signed char>(edi26) >= reinterpret_cast<signed char>(0x800))
                {
                        edi26 = reinterpret_cast<void**>(0x800);
                }
                less29 = reinterpret_cast<signed char>(g10017120) < reinterpret_cast<signed char>(edi26);
                if (!less29)
                        goto addr_10004ada_11; else
                        goto addr_10004a84_12;
        }
        do
        {
                ecx30 = g10017020;
                eax31 = ebx25 + ebx25 * 8;
                esi32 = reinterpret_cast<struct s59*>(ecx30 + eax31 * 4);
                if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx30 + eax31 * 4) == 0xffffffff))
                {
                        esi32->f4 = reinterpret_cast<unsigned char>(esi32->f4 | 0x80);
                }
                else
                {
                        esi32->f4 = 0x81;
                        if (ebx25)
                        {
                                eax33 = ebx25 - 1;
                                eax34 = reinterpret_cast<uint32_t>(-eax33);
                                eax35 = eax34 - (eax34 + reinterpret_cast<uint1_t>(eax34 < eax34 + reinterpret_cast<uint1_t>(!!eax33))) - 11;
                        }
                        else
                        {
                                eax35 = 0xf6;
                        }
                        eax36 = reinterpret_cast<void**>(GetStdHandle(eax35));
                        if (eax36 == 0xffffffff || ((eax37 = reinterpret_cast<uint32_t>(GetFileType(eax36, eax35)), eax37 == 0) || (eax38 = eax37 & 0xff, esi32->f0 = eax36, eax38 == 2)))
                        {
                                esi32->f4 = reinterpret_cast<unsigned char>(esi32->f4 | 64);
                        }
                        else
                        {
                                if (eax38 == 3)
                                {
                                        esi32->f4 = reinterpret_cast<unsigned char>(esi32->f4 | 8);
                                }
                        }
                }
                ++ebx25;
        }
        while (ebx25 < 3);
        SetHandleCount();
        return;
addr_10004ada_11:
        esi39 = reinterpret_cast<void**>(0);
        if (!(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(edi26) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(edi26 == 0)))
        {
                do
                {
                        if (*v28 != -1 && (*ebx27 & 1 && (*ebx27 & 8 || (v40 = *v28, eax41 = reinterpret_cast<int32_t>(GetFileType(v40)), !!eax41))))
                        {
                                eax42 = reinterpret_cast<unsigned char>(esi39) & 31;
                                eax43 = reinterpret_cast<struct s60*>(*reinterpret_cast<int32_t**>((reinterpret_cast<signed char>(esi39) >> 5) * 4 + 0x10017020) + (eax42 + eax42 * 8));
                                eax43->f0 = *v28;
                                eax43->f4 = *ebx27;
                        }
                        ++v28;
                        ++esi39;
                        ++ebx27;
                }
                while (reinterpret_cast<signed char>(esi39) < reinterpret_cast<signed char>(edi26));
                goto addr_10004b2c_7;
        }
addr_10004a84_12:
        esi44 = reinterpret_cast<void***>(0x10017024);
        do
        {
                eax52 = fun_10004171(ecx19, 0x480, v22, v7, v5, v3, v45, v46, v47, v48, v49, v50, v51);
                if (!eax52)
                        break;
                tmp32_53 = g10017120 + 32;
                g10017120 = tmp32_53;
                *esi44 = eax52;
                ecx19 = eax52 + 0x480;
                while (reinterpret_cast<unsigned char>(eax52) < reinterpret_cast<unsigned char>(ecx19))
                {
                        *reinterpret_cast<void***>(eax52 + 4) = reinterpret_cast<void**>(0);
                        *reinterpret_cast<void***>(eax52) = reinterpret_cast<void**>(0xffffffff);
                        *reinterpret_cast<void***>(eax52 + 8) = reinterpret_cast<void**>(0);
                        *reinterpret_cast<unsigned char*>(eax52 + 5) = 10;
                        eax52 = eax52 + 36;
                        ecx19 = *esi44 + 0x480;
                }
                esi44 = esi44 + 4;
                less54 = reinterpret_cast<signed char>(g10017120) < reinterpret_cast<signed char>(edi26);
        }
        while (less54);
        goto addr_10004ad2_32;
        edi26 = g10017120;
        goto addr_10004ada_11;
addr_10004ad2_32:
        goto addr_10004ada_11;
}

void** g10016a88 = reinterpret_cast<void**>(0);

void** g10016a70 = reinterpret_cast<void**>(0);

void** g10016a6c = reinterpret_cast<void**>(0);

void fun_1000570e(void** ecx)
{
        void* ebp2;
        int1_t zf3;
        void** edi4;
        void** esi5;
        void** ebx6;
        void** eax7;
        void** edi8;
        void** v9;
        void** v10;
        void** ecx11;
        void** eax12;

        ebp2 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        zf3 = g10017010 == 0;
        if (zf3)
        {
                fun_10008b5c(ecx, edi4, esi5, ebx6);
        }
        GetModuleFileNameA();
        eax7 = g10018144;
        g10016a88 = reinterpret_cast<void**>(0x10016a9c);
        edi8 = reinterpret_cast<void**>(0x10016a9c);
        if (*reinterpret_cast<void***>(eax7))
        {
                edi8 = eax7;
        }
        v9 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp2) + 0xfffffff8);
        v10 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp2) + 0xfffffffc);
        fun_100057a7(ecx, edi8, 0, 0, v10, v9);
        ecx11 = ecx;
        eax12 = fun_10004171(ecx11, ecx + reinterpret_cast<unsigned char>(ecx11) * 4, edi8, 0, 0, v10, v9, 0, 0x10016a9c, 0x104, edi4, esi5, ebx6);
        if (!eax12)
        {
                fun_10004055(ecx11);
                ecx11 = reinterpret_cast<void**>(8);
        }
        fun_100057a7(ecx11, edi8, eax12, eax12 + reinterpret_cast<unsigned char>(ecx) * 4, reinterpret_cast<int32_t>(ebp2) + 0xfffffffc, reinterpret_cast<int32_t>(ebp2) + 0xfffffff8);
        g10016a70 = eax12;
        g10016a6c = ecx - 1;
        return;
}

void** g10016a78 = reinterpret_cast<void**>(0);

int32_t g1001700c;

void fun_10005655(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** v9;
        void** v10;
        void** ebx11;
        int1_t zf12;
        void** v13;
        void** esi14;
        void** v15;
        void** edi16;
        void** esi17;
        int32_t edi18;
        struct s30* eax19;
        void** v20;
        void** eax21;
        void** esi22;
        void** ecx23;
        void** edi24;
        void** v25;
        void** ebp26;
        struct s30* eax27;
        void** ebp28;
        void** eax29;
        void** ecx30;
        void** v31;
        void** v32;

        v9 = reinterpret_cast<void**>(__return_address());
        v10 = ebx11;
        zf12 = g10017010 == 0;
        v13 = esi14;
        v15 = edi16;
        if (zf12)
        {
                fun_10008b5c(ecx, v15, v13, v10);
        }
        esi17 = g10016a44;
        edi18 = 0;
        while (*reinterpret_cast<void***>(esi17))
        {
                if (*reinterpret_cast<void***>(esi17) != 61)
                {
                        ++edi18;
                }
                eax19 = fun_10008700(ecx, esi17, v15, v13, v10, v9);
                ecx = esi17;
                esi17 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi17) + reinterpret_cast<uint32_t>(eax19) + 1);
        }
        v20 = reinterpret_cast<void**>(edi18 * 4 + 4);
        eax21 = fun_10004171(ecx, v20, v15, v13, v10, v9, a2, a3, a4, a5, a6, a7, a8);
        esi22 = eax21;
        ecx23 = v20;
        g10016a78 = esi22;
        if (!esi22)
        {
                fun_10004055(ecx23);
                ecx23 = reinterpret_cast<void**>(9);
        }
        edi24 = g10016a44;
        if (*reinterpret_cast<void***>(edi24))
        {
                v25 = ebp26;
                do
                {
                        eax27 = fun_10008700(ecx23, edi24, v25, v15, v13, v10);
                        ecx23 = edi24;
                        ebp28 = reinterpret_cast<void**>(&eax27->f1);
                        if (*reinterpret_cast<void***>(edi24) != 61)
                        {
                                eax29 = fun_10004171(ecx23, ebp28, v25, v15, v13, v10, v9, a2, a3, a4, a5, a6, a7);
                                ecx30 = ebp28;
                                *reinterpret_cast<void***>(esi22) = eax29;
                                if (!eax29)
                                {
                                        fun_10004055(ecx30);
                                        ecx30 = reinterpret_cast<void**>(9);
                                }
                                v31 = *reinterpret_cast<void***>(esi22);
                                fun_100082d0(ecx30, v31, edi24, v25, v15);
                                esi22 = esi22 + 4;
                                ecx23 = edi24;
                        }
                        edi24 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi24) + reinterpret_cast<unsigned char>(ebp28));
                }
                while (*reinterpret_cast<void***>(edi24));
        }
        v32 = g10016a44;
        fun_10004088(ecx23, v32, v15, v13, v10, v9);
        g10016a44 = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(esi22) = reinterpret_cast<void**>(0);
        g1001700c = 1;
        return;
}

void fun_10006d37();

int32_t TlsFree = 0xbb9e;

void fun_1000551d()
{
        uint32_t eax1;

        fun_10006d37();
        eax1 = g10013eec;
        if (eax1 != 0xffffffff)
        {
                TlsFree(eax1);
                g10013eec = 0xffffffff;
        }
        return;
}

void fun_1000549d(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6);

void** g10016a98 = reinterpret_cast<void**>(0);

int32_t GetCurrentProcess = 0xbb5a;

int32_t TerminateProcess = 0xbb46;

signed char g10016a90 = 0;

void** g10017018;

void** g10017014;

int32_t ExitProcess = 0xbb38;

void fun_100053f8(void** ecx, void** a2, void** a3, void** a4)
{
        void** v5;
        void** edi6;
        int1_t zf7;
        int32_t eax8;
        void** v9;
        void** ebx10;
        void** ebx11;
        void** eax12;
        void** esi13;
        void** eax14;
        int1_t cf15;

        v5 = edi6;
        fun_1000549d(ecx, v5, __return_address(), a2, a3, a4);
        zf7 = reinterpret_cast<int1_t>(g10016a98 == 1);
        if (zf7)
        {
                eax8 = reinterpret_cast<int32_t>(GetCurrentProcess(__return_address()));
                TerminateProcess(eax8, __return_address());
        }
        v9 = ebx10;
        ebx11 = a4;
        g10016a94 = reinterpret_cast<void**>(1);
        g10016a90 = *reinterpret_cast<signed char*>(&ebx11);
        if (!a3)
        {
                eax12 = g10017018;
                if (eax12)
                {
                        ecx = g10017014;
                        esi13 = ecx + 0xfffffffc;
                        if (reinterpret_cast<unsigned char>(esi13) >= reinterpret_cast<unsigned char>(eax12))
                        {
                                do
                                {
                                        eax14 = *reinterpret_cast<void***>(esi13);
                                        if (eax14)
                                        {
                                                eax14();
                                        }
                                        esi13 = esi13 - 4;
                                        cf15 = reinterpret_cast<unsigned char>(esi13) < reinterpret_cast<unsigned char>(g10017018);
                                }
                                while (!cf15);
                        }
                }
                fun_100054af(ecx, 0x1000d018, 0x1000d020, v9, v5);
                ecx = reinterpret_cast<void**>(0x1000d020);
        }
        fun_100054af(ecx, 0x1000d024, 0x1000d028, v9, v5);
        if (!ebx11)
        {
                g10016a98 = reinterpret_cast<void**>(1);
                ExitProcess(0x1000d028);
                goto v5;
        }
        else
        {
                fun_100054a6(0x1000d028);
                return;
        }
}

void fun_100040f2(void** ecx)
{
        fun_10006e04(ecx, 9);
        return;
}

uint32_t fun_100045a9(void** ecx, void** a2, void** a3);

uint32_t fun_100045a0(void** ecx)
{
        uint32_t eax2;

        eax2 = fun_100045a9(ecx, 1, __return_address());
        return eax2;
}

struct s61
{
        uint32_t f0;
        unsigned char f4;
};

int32_t SetStdHandle = 0xbce2;

uint32_t fun_10007364(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        int1_t cf7;
        uint32_t** edi8;
        uint32_t eax9;
        uint32_t esi10;
        struct s61* eax11;
        void** edi12;
        void** esi13;
        void** eax14;
        void** eax15;
        uint32_t eax16;
        int1_t zf17;
        void** ecx18;
        int32_t v19;
        void** ecx20;

        cf7 = reinterpret_cast<unsigned char>(a2) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf7 || ((edi8 = reinterpret_cast<uint32_t**>((reinterpret_cast<signed char>(a2) >> 5) * 4 + 0x10017020), eax9 = reinterpret_cast<unsigned char>(a2) & 31, esi10 = eax9 + eax9 * 8 << 2, eax11 = reinterpret_cast<struct s61*>(reinterpret_cast<int32_t>(*edi8) + esi10), (eax11->f4 & 1) == 0) || eax11->f0 == 0xffffffff))
        {
                eax14 = fun_100049da(a2, edi12, esi13, __return_address(), a2, a3, a4);
                *reinterpret_cast<void***>(eax14) = reinterpret_cast<void**>(9);
                eax15 = fun_100049e3(a2, edi12, esi13, __return_address(), a2, a3, a4, a5, a6);
                *reinterpret_cast<void***>(eax15) = reinterpret_cast<void**>(0);
                eax16 = 0xffffffff;
        }
        else
        {
                zf17 = g10016a50 == 1;
                if (!zf17)
                        goto addr_100073c0_4;
                ecx18 = a2;
                if (!ecx18)
                        goto addr_100073b7_6; else
                        goto addr_100073a7_7;
        }
addr_100073e0_8:
        return eax16;
addr_100073b7_6:
        v19 = 0xf6;
addr_100073ba_9:
        SetStdHandle(v19, 0);
        goto addr_100073c0_4;
addr_100073a7_7:
        ecx20 = ecx18 - 1;
        if (!ecx20)
        {
                v19 = 0xf5;
                goto addr_100073ba_9;
        }
        else
        {
                if (ecx20 - 1)
                {
addr_100073c0_4:
                        *reinterpret_cast<uint32_t*>(reinterpret_cast<int32_t>(*edi8) + esi10) = 0xffffffff;
                        eax16 = 0;
                        goto addr_100073e0_8;
                }
                else
                {
                        v19 = 0xf4;
                        goto addr_100073ba_9;
                }
        }
}

uint32_t g10016c2c = 0;

int32_t g10016a58 = 0;

int32_t CreateFileA = 0xbd06;

uint32_t fun_100072e8(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10);

void** fun_1000776d(void** a1, void** a2, void** a3, uint32_t a4)
{
        void* ebp5;
        void** ecx6;
        unsigned char v7;
        void** v8;
        int1_t zf9;
        uint32_t eax10;
        void** v11;
        uint32_t eax12;
        void** v13;
        void** v14;
        void** edi15;
        void** esi16;
        void** ebx17;
        void** eax18;
        void** eax19;
        void** eax20;
        void** eax21;
        void** esi22;
        int32_t ecx23;
        void** eax24;
        void** v25;
        void** eax26;
        int32_t eax27;
        void** ecx28;
        void** edi29;
        uint32_t eax30;
        void* eax31;
        uint32_t esi32;
        unsigned char v33;
        void** eax34;
        void** eax35;
        void** esi36;
        void** eax37;
        void** eax38;
        void** eax39;
        void** eax40;
        void** eax41;
        void** eax42;

        ebp5 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        ecx6 = a2;
        if (!(*reinterpret_cast<unsigned char*>(&ecx6) & 0x80))
        {
                v7 = 0;
                v8 = reinterpret_cast<void**>(1);
        }
        else
        {
                v8 = reinterpret_cast<void**>(0);
                v7 = 16;
        }
        if (!(0x8000 & reinterpret_cast<unsigned char>(ecx6)) && (*reinterpret_cast<unsigned char*>(&ecx6 + 1) & 64 || (zf9 = g10016c2c == 0x8000, !zf9)))
        {
                v7 = reinterpret_cast<unsigned char>(v7 | 0x80);
        }
        eax10 = reinterpret_cast<unsigned char>(ecx6) & reinterpret_cast<unsigned char>(3);
        if (!eax10)
        {
                v11 = reinterpret_cast<void**>(0x80000000);
        }
        else
        {
                eax12 = eax10 - 1;
                if (!eax12)
                {
                        v11 = reinterpret_cast<void**>(0x40000000);
                }
                else
                {
                        if (eax12 - 1)
                                goto addr_10007871_11;
                        v11 = reinterpret_cast<void**>(0xc0000000);
                }
        }
        if (a3 == 16)
        {
                v13 = reinterpret_cast<void**>(0);
        }
        else
        {
                if (a3 == 32)
                {
                        v13 = reinterpret_cast<void**>(1);
                }
                else
                {
                        if (a3 == 48)
                        {
                                v13 = reinterpret_cast<void**>(2);
                        }
                        else
                        {
                                if (!reinterpret_cast<int1_t>(a3 == 64))
                                        goto addr_10007871_11;
                                v13 = reinterpret_cast<void**>(3);
                        }
                }
        }
        ecx6 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx6) & reinterpret_cast<unsigned char>(0x700));
        if (reinterpret_cast<signed char>(ecx6) > reinterpret_cast<signed char>(0x400))
        {
                if (ecx6 == 0x500)
                        goto addr_10007894_23;
                if (ecx6 == 0x600)
                        goto addr_1000788b_25;
                if (ecx6 == 0x700)
                {
addr_10007894_23:
                        v14 = reinterpret_cast<void**>(1);
                }
                else
                {
addr_10007871_11:
                        eax18 = fun_100049da(ecx6, edi15, esi16, ebx17, 12, 0, v8);
                        *reinterpret_cast<void***>(eax18) = reinterpret_cast<void**>(22);
                        eax19 = fun_100049e3(ecx6, edi15, esi16, ebx17, 12, 0, v8, v13, v11);
                        *reinterpret_cast<void***>(eax19) = reinterpret_cast<void**>(0);
                        eax20 = reinterpret_cast<void**>(0xffffffff);
                        goto addr_10007a37_27;
                }
        }
        else
        {
                if (ecx6 == 0x400 || !ecx6)
                {
                        v14 = reinterpret_cast<void**>(3);
                }
                else
                {
                        if (ecx6 == 0x100)
                        {
                                v14 = reinterpret_cast<void**>(4);
                        }
                        else
                        {
                                if (ecx6 == 0x200)
                                {
addr_1000788b_25:
                                        v14 = reinterpret_cast<void**>(5);
                                }
                                else
                                {
                                        if (!reinterpret_cast<int1_t>(ecx6 == 0x300))
                                                goto addr_10007871_11;
                                        v14 = reinterpret_cast<void**>(2);
                                }
                        }
                }
        }
        eax21 = a2;
        esi22 = reinterpret_cast<void**>(0x80);
        if (reinterpret_cast<unsigned char>(0x100) & reinterpret_cast<unsigned char>(eax21) && (ecx23 = g10016a58, ecx6 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(~ecx23) & a4), !(*reinterpret_cast<unsigned char*>(&ecx6) & 0x80)))
        {
                esi22 = reinterpret_cast<void**>(1);
        }
        if (*reinterpret_cast<unsigned char*>(&eax21) & 64)
        {
                esi22 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi22) | 0x4000000);
                *reinterpret_cast<unsigned char*>(&v11 + 2) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&v11 + 2) | 1);
        }
        if (*reinterpret_cast<unsigned char*>(&eax21 + 1) & 16)
        {
                esi22 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi22) | reinterpret_cast<unsigned char>(0x100));
        }
        if (!(*reinterpret_cast<unsigned char*>(&eax21) & 32))
        {
                if (*reinterpret_cast<unsigned char*>(&eax21) & 16)
                {
                        esi22 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi22) | 0x10000000);
                }
        }
        else
        {
                esi22 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(esi22) | 0x8000000);
        }
        eax24 = fun_100071c5(ecx6, edi15, esi16, ebx17, 12, 0, v8);
        if (!reinterpret_cast<int1_t>(eax24 == 0xffffffff))
        {
                v25 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp5) + 0xffffffe4);
                eax26 = reinterpret_cast<void**>(CreateFileA(a1, v11, v13, v25, v14, esi22, 0));
                if (!reinterpret_cast<int1_t>(eax26 == 0xffffffff))
                {
                        eax27 = reinterpret_cast<int32_t>(GetFileType(eax26, a1, v11, v13, v25, v14, esi22, 0));
                        if (eax27)
                        {
                                if (eax27 != 2)
                                {
                                        if (eax27 == 3)
                                        {
                                                v7 = reinterpret_cast<unsigned char>(v7 | 8);
                                        }
                                }
                                else
                                {
                                        v7 = reinterpret_cast<unsigned char>(v7 | 64);
                                }
                                fun_100072e8(eax24, eax26, eax26, a1, v11, v13, v25, v14, esi22, 0);
                                ecx28 = eax26;
                                edi29 = reinterpret_cast<void**>((reinterpret_cast<signed char>(eax24) >> 5) * 4 + 0x10017020);
                                *reinterpret_cast<unsigned char*>(&ecx28) = reinterpret_cast<unsigned char>(v7 | 1);
                                eax30 = reinterpret_cast<unsigned char>(eax24) & 31;
                                eax31 = *edi29;
                                esi32 = eax30 + eax30 * 8 << 2;
                                v33 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&ecx28) & 72);
                                *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(eax31) + esi32 + 4) = *reinterpret_cast<unsigned char*>(&ecx28);
                                if (v33)
                                        goto addr_10007a15_53;
                                if (!(*reinterpret_cast<unsigned char*>(&ecx28) & 0x80))
                                        goto addr_10007a15_53;
                                if (!(*reinterpret_cast<unsigned char*>(&a2) & 2))
                                        goto addr_10007a15_53;
                                eax34 = fun_10004c61(ecx28, eax24, 0xff, 2, eax26, a1, v11, v13, v25, v14, esi22, 0, edi15, esi16);
                                if (reinterpret_cast<int1_t>(eax34 == 0xffffffff))
                                        goto addr_100079bd_57;
                        }
                        else
                        {
                                CloseHandle(eax26, eax26, a1, v11, v13, v25, v14, esi22, 0);
                                goto addr_1000792c_59;
                        }
                }
                else
                {
addr_1000792c_59:
                        eax35 = reinterpret_cast<void**>(GetLastError(a1, v11, v13, v25, v14, esi22, 0));
                        fun_10004967(ecx6, eax35, a1, v11, v13, v25, v14, esi22, 0);
                        ecx28 = eax35;
                        esi36 = reinterpret_cast<void**>(0xffffffff);
                        goto addr_10007a2e_60;
                }
        }
        else
        {
                eax37 = fun_100049da(ecx6, edi15, esi16, ebx17, 12, 0, v8);
                *reinterpret_cast<void***>(eax37) = reinterpret_cast<void**>(24);
                eax38 = fun_100049e3(ecx6, edi15, esi16, ebx17, 12, 0, v8, v13, v11);
                *reinterpret_cast<void***>(eax38) = reinterpret_cast<void**>(0);
                eax20 = reinterpret_cast<void**>(0xffffffff);
                goto addr_10007a37_27;
        }
        eax39 = fun_1000478e(eax24, reinterpret_cast<int32_t>(ebp5) + 19, 1, eax26, a1, v11, v13, v25, v14, esi22, 0);
        if (!eax39 && (!1 && (eax40 = fun_100090ee(ecx28, eax24, eax34, eax26, a1, v11, v13, v25, v14, esi22, 0, edi15, esi16, ebx17, 12, 0, v8, eax34), ecx28 = eax34, eax40 == 0xffffffff)) || (eax41 = fun_10004c61(ecx28, eax24, 0, 0, eax26, a1, v11, v13, v25, v14, esi22, 0, edi15, esi16), eax41 == 0xffffffff))
        {
addr_100079ca_63:
                fun_1000440b(ecx28, eax24, eax26, a1, v11, v13, v25, v14, esi22, 0);
                ecx28 = eax24;
                esi36 = reinterpret_cast<void**>(0xffffffff);
        }
        else
        {
addr_10007a15_53:
                if (!v33 && *reinterpret_cast<unsigned char*>(&a2) & 8)
                {
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi29) + esi32 + 4) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(*edi29) + esi32 + 4) | 32);
                        goto addr_10007a2c_65;
                }
        }
addr_10007a2e_60:
        fun_10007484(ecx28, eax24, a1, v11, v13, v25, v14, esi22, 0);
        eax20 = esi36;
addr_10007a37_27:
        return eax20;
addr_10007a2c_65:
        esi36 = eax24;
        goto addr_10007a2e_60;
addr_100079bd_57:
        eax42 = fun_100049e3(ecx28, eax26, a1, v11, v13, v25, v14, esi22, 0);
        if (*reinterpret_cast<void***>(eax42) == 0x83)
                goto addr_10007a15_53; else
                goto addr_100079ca_63;
}

void** g10018140;

void** g10017124;

void** fun_10004e44(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8)
{
        void** v9;
        void** v10;
        void** ebx11;
        void** v12;
        void** esi13;
        void** v14;
        void** edi15;
        void** edi16;
        void** esi17;
        int1_t less_or_equal18;
        void** ecx19;
        void** eax20;
        void** v21;
        void** v22;
        int1_t less23;
        void* esi24;
        void** eax25;
        void** eax26;
        void** v27;
        void** eax28;
        void** v29;
        void** eax30;

        v9 = reinterpret_cast<void**>(__return_address());
        v10 = ebx11;
        v12 = esi13;
        v14 = edi15;
        edi16 = reinterpret_cast<void**>(0);
        fun_10006da3(ecx, 2, v14, v12, v10, v9, a2, a3);
        esi17 = reinterpret_cast<void**>(0);
        less_or_equal18 = reinterpret_cast<signed char>(g10018140) <= reinterpret_cast<signed char>(0);
        ecx19 = reinterpret_cast<void**>(2);
        if (less_or_equal18)
                goto addr_10004efe_2;
        do
        {
                eax20 = g10017124;
                if (!*reinterpret_cast<void***>(eax20 + reinterpret_cast<unsigned char>(esi17) * 4))
                        break;
                if (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(eax20 + reinterpret_cast<unsigned char>(esi17) * 4) + 12)) & 0x83))
                {
                        v21 = *reinterpret_cast<void***>(eax20 + reinterpret_cast<unsigned char>(esi17) * 4);
                        fun_10004396(ecx19, esi17, v21, v14, v12, v10);
                        ecx19 = g10017124;
                        if (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(ecx19 + reinterpret_cast<unsigned char>(esi17) * 4) + 12)) & 0x83))
                                goto addr_10004e9f_6;
                        v22 = *reinterpret_cast<void***>(ecx19 + reinterpret_cast<unsigned char>(esi17) * 4);
                        fun_100043e8(ecx19, esi17, v22);
                        ecx19 = v22;
                }
                ++esi17;
                less23 = reinterpret_cast<signed char>(esi17) < reinterpret_cast<signed char>(g10018140);
        }
        while (less23);
        goto addr_10004e9d_9;
        esi24 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(esi17) << 2);
        eax25 = fun_10004171(ecx19, 56, v14, v12, v10, v9, a2, a3, a4, a5, a6, a7, a8);
        ecx19 = g10017124;
        *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi24) + reinterpret_cast<unsigned char>(ecx19)) = eax25;
        eax26 = g10017124;
        if (!*reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi24) + reinterpret_cast<unsigned char>(eax26)))
        {
addr_10004efe_2:
                fun_10006e04(ecx19, 2);
                return edi16;
        }
        else
        {
                v27 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi24) + reinterpret_cast<unsigned char>(eax26)) + 32;
                InitializeCriticalSection(v27);
                eax28 = g10017124;
                v29 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi24) + reinterpret_cast<unsigned char>(eax28)) + 32;
                EnterCriticalSection(v29, v27);
                eax30 = g10017124;
                edi16 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi24) + reinterpret_cast<unsigned char>(eax30));
        }
addr_10004ee8_12:
        if (edi16)
        {
                *reinterpret_cast<void***>(edi16 + 16) = reinterpret_cast<void**>(0xffffffff);
                *reinterpret_cast<void***>(edi16 + 4) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(edi16 + 12) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(edi16 + 8) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(edi16) = reinterpret_cast<void**>(0);
                *reinterpret_cast<void***>(edi16 + 28) = reinterpret_cast<void**>(0);
                goto addr_10004efe_2;
        }
addr_10004e9d_9:
        goto addr_10004efe_2;
addr_10004e9f_6:
        edi16 = *reinterpret_cast<void***>(ecx19 + reinterpret_cast<unsigned char>(esi17) * 4);
        goto addr_10004ee8_12;
}

uint32_t fun_10007a71(int32_t ecx);

uint32_t fun_10004f0c(int32_t ecx)
{
        uint32_t eax2;

        eax2 = fun_10007a71(ecx);
        return eax2;
}

int32_t fun_10004f5c()
{
        int32_t eax1;
        int32_t eax2;
        int16_t ax3;
        int16_t fpu_status_word4;

        eax1 = reinterpret_cast<int32_t>(GetModuleHandleA());
        if (eax1 && (eax2 = reinterpret_cast<int32_t>(GetProcAddress(eax1, "IsProcessorFeaturePresent")), !!eax2))
        {
                eax2();
                goto 0;
        }
        __asm__("fld qword [0x1000b188]");
        __asm__("fstp qword [ebp-0x8]");
        __asm__("fld qword [0x1000b180]");
        __asm__("fstp qword [ebp-0x10]");
        __asm__("fld qword [ebp-0x10]");
        __asm__("fdiv qword [ebp-0x8]");
        __asm__("fmul qword [ebp-0x8]");
        __asm__("fsubr qword [ebp-0x10]");
        __asm__("fstp qword [ebp-0x18]");
        __asm__("fld qword [ebp-0x18]");
        __asm__("fcomp qword [0x1000b178]");
        ax3 = fpu_status_word4;
        if (!(*reinterpret_cast<uint1_t*>(reinterpret_cast<int32_t>(&ax3) + 1) | *reinterpret_cast<uint1_t*>(reinterpret_cast<int32_t>(&ax3) + 1)))
                goto addr_10004f53_5;
        goto "KERNEL32";
addr_10004f53_5:
        goto "KERNEL32";
}

void** g10016084 = reinterpret_cast<void**>(46);

void fun_10009685(void** ecx, void** a2, void** a3, void** a4);

void** fun_1000974c(struct s28* a1, void*** a2, void** a3, void* a4, void* a5, uint32_t a6, int32_t a7)
{
        void* ebp8;
        void** edi9;
        void** eax10;
        void** v11;
        void** v12;
        void** v13;
        void** v14;
        void** v15;
        void** v16;
        void** v17;
        void** v18;
        void** v19;
        void** v20;
        void** v21;
        void** v22;
        void** ecx23;
        void** bl24;
        int1_t zf25;
        int32_t eax26;
        int32_t eax27;
        void** v28;
        void** v29;
        int1_t zf30;
        int1_t zf31;
        int1_t less_or_equal32;
        uint32_t eax33;
        void* eax34;
        int1_t zf35;
        int1_t less_or_equal36;
        uint32_t eax37;
        void* eax38;
        int1_t less_or_equal39;
        uint32_t eax40;
        void* eax41;
        int32_t eax42;
        int32_t eax43;
        int32_t eax44;
        void** edx45;
        void** eax46;
        void** esi47;
        void** ebx48;
        signed char v49;
        uint32_t eax50;
        void** eax51;
        void* eax52;
        void** v53;
        void** v54;
        void** v55;
        void** v56;
        void** esi57;
        int1_t less_or_equal58;
        uint32_t eax59;
        void* eax60;
        int1_t less_or_equal61;
        uint32_t eax62;
        void* eax63;

        ebp8 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        edi9 = a3;
        eax10 = reinterpret_cast<void**>(0);
        v11 = reinterpret_cast<void**>(0);
        v12 = reinterpret_cast<void**>(1);
        v13 = reinterpret_cast<void**>(0);
        v14 = reinterpret_cast<void**>(0);
        v15 = reinterpret_cast<void**>(0);
        v16 = reinterpret_cast<void**>(0);
        v17 = reinterpret_cast<void**>(0);
        v18 = reinterpret_cast<void**>(0);
        v19 = reinterpret_cast<void**>(0);
        v20 = reinterpret_cast<void**>(0);
        v21 = reinterpret_cast<void**>(0);
        v22 = edi9;
        while ((ecx23 = *reinterpret_cast<void***>(edi9), ecx23 == 32) || (ecx23 == 9 || (ecx23 == 10 || reinterpret_cast<int1_t>(ecx23 == 13))))
        {
                ++edi9;
        }
        while (1)
        {
                bl24 = *reinterpret_cast<void***>(edi9);
                ++edi9;
                if (reinterpret_cast<unsigned char>(eax10) > reinterpret_cast<unsigned char>(11))
                        goto addr_10009a26_6;
                switch (eax10)
                {
                        case 0:
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49) || reinterpret_cast<signed char>(bl24) > reinterpret_cast<signed char>(57))
                                {
                                        zf25 = bl24 == g10016084;
                                        if (!zf25)
                                        {
                                                eax26 = reinterpret_cast<int32_t>(bl24 - 43);
                                                if (!eax26)
                                                {
                                                        v11 = reinterpret_cast<void**>(0);
                                                        eax10 = reinterpret_cast<void**>(2);
                                                        continue;
                                                }
                                                else
                                                {
                                                        eax27 = eax26 - 1 - 1;
                                                        if (!eax27)
                                                        {
                                                                v11 = reinterpret_cast<void**>(0x8000);
                                                                eax10 = reinterpret_cast<void**>(2);
                                                                continue;
                                                        }
                                                        else
                                                        {
                                                                if (eax27 - 3)
                                                                        goto addr_10009abf_15;
                                                                goto addr_1000987f_17;
                                                        }
                                                }
                                        }
                                        else
                                        {
addr_100097cf_18:
                                                v28 = reinterpret_cast<void**>(5);
                                                goto addr_10009a1c_19;
                                        }
                                }
                                else
                                {
addr_100097c0_20:
                                        v29 = reinterpret_cast<void**>(3);
                                        goto addr_100099e4_21;
                                }
                        case 1:
                                v14 = reinterpret_cast<void**>(1);
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49))
                                        goto addr_10009812_23;
                                if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(57))
                                        goto addr_100097c0_20;
addr_10009812_23:
                                zf30 = bl24 == g10016084;
                                if (zf30)
                                {
addr_100098da_25:
                                        eax10 = reinterpret_cast<void**>(4);
                                        continue;
                                }
                                else
                                {
                                        if (bl24 == 43 || bl24 == 45)
                                        {
                                                --edi9;
                                                v28 = reinterpret_cast<void**>(11);
                                                goto addr_10009a1c_19;
                                        }
                                        else
                                        {
                                                if (bl24 == 48)
                                                {
addr_1000987f_17:
                                                        eax10 = reinterpret_cast<void**>(1);
                                                        continue;
                                                }
                                                else
                                                {
addr_1000982d_29:
                                                        if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(67))
                                                                goto addr_10009abf_15;
                                                        if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(69))
                                                                goto addr_1000984d_31;
                                                        if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(99))
                                                                goto addr_10009abf_15;
                                                        if (reinterpret_cast<signed char>(bl24) > reinterpret_cast<signed char>(0x65))
                                                                goto addr_10009abf_15;
                                                }
addr_1000984d_31:
                                                v28 = reinterpret_cast<void**>(6);
                                                goto addr_10009a1c_19;
                                        }
                                }
                        case 2:
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49))
                                        goto addr_1000986a_35;
                                if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(57))
                                        goto addr_100097c0_20;
addr_1000986a_35:
                                zf31 = bl24 == g10016084;
                                if (zf31)
                                        goto addr_100097cf_18;
                                if (!reinterpret_cast<int1_t>(bl24 == 48))
                                        goto addr_10009a34_38; else
                                        goto addr_1000987f_17;
                        case 3:
                                v14 = reinterpret_cast<void**>(1);
                                while (1)
                                {
                                        less_or_equal32 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                                        if (less_or_equal32)
                                        {
                                                ecx23 = image_base_;
                                                eax33 = reinterpret_cast<unsigned char>(bl24);
                                                *reinterpret_cast<void***>(&eax33) = *reinterpret_cast<void***>(ecx23 + eax33 * 2);
                                                eax34 = reinterpret_cast<void*>(eax33 & reinterpret_cast<unsigned char>(4));
                                        }
                                        else
                                        {
                                                eax34 = fun_10007ba2(ecx23, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl24)), 4);
                                                ecx23 = reinterpret_cast<void**>(4);
                                        }
                                        if (!eax34)
                                                break;
                                        if (reinterpret_cast<unsigned char>(v13) >= reinterpret_cast<unsigned char>(25))
                                        {
                                                ++v20;
                                        }
                                        else
                                        {
                                                ++v13;
                                        }
                                        bl24 = *reinterpret_cast<void***>(edi9);
                                        ++edi9;
                                }
                                zf35 = bl24 == g10016084;
                                if (!zf35)
                                        goto addr_10009941_49; else
                                        goto addr_100098da_25;
                        case 4:
                                v14 = reinterpret_cast<void**>(1);
                                v15 = reinterpret_cast<void**>(1);
                                if (!v13)
                                {
                                        while (reinterpret_cast<int1_t>(bl24 == 48))
                                        {
                                                --v20;
                                                bl24 = *reinterpret_cast<void***>(edi9);
                                                ++edi9;
                                        }
                                }
                                while (1)
                                {
                                        less_or_equal36 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                                        if (less_or_equal36)
                                        {
                                                ecx23 = image_base_;
                                                eax37 = reinterpret_cast<unsigned char>(bl24);
                                                *reinterpret_cast<void***>(&eax37) = *reinterpret_cast<void***>(ecx23 + eax37 * 2);
                                                eax38 = reinterpret_cast<void*>(eax37 & reinterpret_cast<unsigned char>(4));
                                        }
                                        else
                                        {
                                                eax38 = fun_10007ba2(ecx23, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl24)), 4);
                                                ecx23 = reinterpret_cast<void**>(4);
                                        }
                                        if (!eax38)
                                                goto addr_10009941_49;
                                        if (reinterpret_cast<unsigned char>(v13) < reinterpret_cast<unsigned char>(25))
                                        {
                                                ++v13;
                                                --v20;
                                        }
                                        bl24 = *reinterpret_cast<void***>(edi9);
                                        ++edi9;
                                }
                        case 5:
                                less_or_equal39 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                                v15 = reinterpret_cast<void**>(1);
                                if (less_or_equal39)
                                {
                                        ecx23 = image_base_;
                                        eax40 = reinterpret_cast<unsigned char>(bl24);
                                        *reinterpret_cast<void***>(&eax40) = *reinterpret_cast<void***>(ecx23 + eax40 * 2);
                                        eax41 = reinterpret_cast<void*>(eax40 & reinterpret_cast<unsigned char>(4));
                                }
                                else
                                {
                                        eax41 = fun_10007ba2(ecx23, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl24)), 4);
                                        ecx23 = reinterpret_cast<void**>(4);
                                }
                                if (!eax41)
                                        goto addr_10009a34_38;
                                eax10 = reinterpret_cast<void**>(4);
                                break;
                        case 6:
                                ecx23 = edi9 + 0xfffffffe;
                                v22 = ecx23;
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49) || reinterpret_cast<signed char>(bl24) > reinterpret_cast<signed char>(57))
                                {
                                        eax42 = reinterpret_cast<int32_t>(bl24 - 43);
                                        if (!eax42)
                                        {
                                                v28 = reinterpret_cast<void**>(7);
                                                goto addr_10009a1c_19;
                                        }
                                        else
                                        {
                                                eax43 = eax42 - 1 - 1;
                                                if (!eax43)
                                                {
addr_10009a0e_69:
                                                        v12 = reinterpret_cast<void**>(0xffffffff);
                                                        eax10 = reinterpret_cast<void**>(7);
                                                        continue;
                                                }
                                                else
                                                {
                                                        if (eax43 - 3)
                                                                goto addr_10009ac2_71; else
                                                                goto addr_100099b3_72;
                                                }
                                        }
                                }
                                else
                                {
addr_100099e2_73:
                                        v29 = reinterpret_cast<void**>(9);
                                        goto addr_100099e4_21;
                                }
                        case 7:
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49))
                                        goto addr_100099eb_75;
                                if (reinterpret_cast<signed char>(bl24) <= reinterpret_cast<signed char>(57))
                                        goto addr_100099e2_73;
addr_100099eb_75:
                                if (!reinterpret_cast<int1_t>(bl24 == 48))
                                        goto addr_10009a34_38;
                                goto addr_100099b3_72;
                        case 8:
                                v16 = reinterpret_cast<void**>(1);
                                while (reinterpret_cast<int1_t>(bl24 == 48))
                                {
                                        bl24 = *reinterpret_cast<void***>(edi9);
                                        ++edi9;
                                }
                                if (reinterpret_cast<signed char>(bl24) < reinterpret_cast<signed char>(49))
                                        goto addr_10009abf_15;
                                if (reinterpret_cast<signed char>(bl24) > reinterpret_cast<signed char>(57))
                                        goto addr_10009abf_15;
                                goto addr_100099e2_73;
addr_10009a26_6:
                        case 10:
                                if (eax10 == 10)
                                        goto addr_10009ac4_84;
                                continue;
                        case 11:
                                if (!a7)
                                {
                                        --edi9;
                                        eax10 = reinterpret_cast<void**>(10);
                                        goto addr_10009a26_6;
                                }
                                else
                                {
                                        ecx23 = edi9 + 0xffffffff;
                                        eax44 = reinterpret_cast<int32_t>(bl24 - 43);
                                        v22 = ecx23;
                                        if (eax44)
                                        {
                                                if (eax44 - 1 - 1)
                                                        goto addr_10009ac2_71; else
                                                        goto addr_10009a0e_69;
                                        }
                                }
                        case 9:
                                goto 0x10009a3c;
                }
addr_100099e5_90:
                --edi9;
                continue;
addr_10009a1c_19:
                eax10 = v28;
                continue;
addr_10009941_49:
                if (bl24 != 43 && bl24 != 45)
                {
                        goto addr_1000982d_29;
                }
addr_100099b3_72:
                v28 = reinterpret_cast<void**>(8);
                goto addr_10009a1c_19;
addr_100099e4_21:
                eax10 = v29;
                goto addr_100099e5_90;
        }
addr_10009ac4_84:
        *a2 = edi9;
        if (!v14)
        {
                edx45 = reinterpret_cast<void**>(0);
                eax46 = reinterpret_cast<void**>(0);
                esi47 = reinterpret_cast<void**>(0);
                ebx48 = reinterpret_cast<void**>(0);
                v21 = reinterpret_cast<void**>(4);
        }
        else
        {
                if (reinterpret_cast<unsigned char>(v13) > reinterpret_cast<unsigned char>(24))
                {
                        if (v49 >= 5)
                        {
                        }
                        v13 = reinterpret_cast<void**>(24);
                        ++v20;
                }
                if (reinterpret_cast<unsigned char>(v13) <= reinterpret_cast<unsigned char>(0))
                        goto addr_10009ba2_99; else
                        goto addr_10009afd_100;
        }
addr_10009bd2_101:
        eax50 = reinterpret_cast<unsigned char>(eax46) | reinterpret_cast<unsigned char>(v11);
        a1->f6 = esi47;
        a1->f2 = ebx48;
        a1->fa = *reinterpret_cast<int16_t*>(&eax50);
        a1->f0 = *reinterpret_cast<int16_t*>(&edx45);
        return v21;
addr_10009ba2_99:
        edx45 = reinterpret_cast<void**>(0);
        eax46 = reinterpret_cast<void**>(0);
        esi47 = reinterpret_cast<void**>(0);
        ebx48 = reinterpret_cast<void**>(0);
addr_10009b57_102:
        if (!v17)
        {
                if (v18)
                {
                        edx45 = reinterpret_cast<void**>(0);
                        eax46 = reinterpret_cast<void**>(0);
                        esi47 = reinterpret_cast<void**>(0);
                        ebx48 = reinterpret_cast<void**>(0);
                        v21 = reinterpret_cast<void**>(1);
                        goto addr_10009bd2_101;
                }
        }
        else
        {
                ebx48 = reinterpret_cast<void**>(0);
                eax46 = reinterpret_cast<void**>(0x7fff);
                esi47 = reinterpret_cast<void**>(0x80000000);
                edx45 = reinterpret_cast<void**>(0);
                v21 = reinterpret_cast<void**>(2);
                goto addr_10009bd2_101;
        }
addr_10009afd_100:
        while (!*reinterpret_cast<signed char*>(&v17 + 3))
        {
                --v13;
                ++v20;
        }
        fun_10009685(ecx23, reinterpret_cast<int32_t>(ebp8) + 0xffffffa4, v13, reinterpret_cast<int32_t>(ebp8) + 0xffffffc0);
        eax51 = v19;
        if (reinterpret_cast<signed char>(v12) < reinterpret_cast<signed char>(0))
                goto addr_10009b28_108;
addr_10009b2a_109:
        eax52 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax51) + reinterpret_cast<unsigned char>(v20));
        if (!v16)
        {
                eax52 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(eax52) + reinterpret_cast<uint32_t>(a5));
        }
        if (!v15)
        {
                eax52 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(eax52) - a6);
        }
        if (reinterpret_cast<int32_t>(eax52) <= reinterpret_cast<int32_t>(0x1450))
        {
                if (reinterpret_cast<int32_t>(eax52) >= reinterpret_cast<int32_t>(0xffffebb0))
                {
                        fun_1000a37a(reinterpret_cast<int32_t>(ebp8) + 0xffffffc0, eax52, a4);
                        edx45 = v53;
                        ebx48 = v54;
                        esi47 = v55;
                        eax46 = v56;
                        goto addr_10009b57_102;
                }
                else
                {
                        v18 = reinterpret_cast<void**>(1);
                }
        }
        else
        {
                v17 = reinterpret_cast<void**>(1);
        }
        ebx48 = v22;
        esi47 = v22;
        eax46 = v22;
        edx45 = v22;
        goto addr_10009b57_102;
addr_10009b28_108:
        eax51 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(eax51));
        goto addr_10009b2a_109;
        v16 = reinterpret_cast<void**>(1);
        esi57 = reinterpret_cast<void**>(0);
        while (1)
        {
                less_or_equal58 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                if (less_or_equal58)
                {
                        ecx23 = image_base_;
                        eax59 = reinterpret_cast<unsigned char>(bl24);
                        *reinterpret_cast<void***>(&eax59) = *reinterpret_cast<void***>(ecx23 + eax59 * 2);
                        eax60 = reinterpret_cast<void*>(eax59 & 4);
                }
                else
                {
                        eax60 = fun_10007ba2(ecx23, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl24)), 4);
                        ecx23 = reinterpret_cast<void**>(4);
                }
                if (!eax60)
                        break;
                ecx23 = reinterpret_cast<void**>(static_cast<int32_t>(reinterpret_cast<signed char>(bl24)));
                esi57 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(ecx23 + reinterpret_cast<uint32_t>(esi57 + reinterpret_cast<unsigned char>(esi57) * 4) * 2) + 0xffffffd0);
                if (reinterpret_cast<signed char>(esi57) > reinterpret_cast<signed char>(0x1450))
                        goto addr_10009a87_125;
                bl24 = *reinterpret_cast<void***>(edi9);
                ++edi9;
        }
addr_10009a8c_127:
        v19 = esi57;
        while (1)
        {
                less_or_equal61 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                if (less_or_equal61)
                {
                        ecx23 = image_base_;
                        eax62 = reinterpret_cast<unsigned char>(bl24);
                        *reinterpret_cast<void***>(&eax62) = *reinterpret_cast<void***>(ecx23 + eax62 * 2);
                        eax63 = reinterpret_cast<void*>(eax62 & 4);
                }
                else
                {
                        eax63 = fun_10007ba2(ecx23, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl24)), 4);
                        ecx23 = reinterpret_cast<void**>(4);
                }
                if (!eax63)
                        break;
                bl24 = *reinterpret_cast<void***>(edi9);
                ++edi9;
        }
addr_10009abf_15:
        --edi9;
        goto addr_10009ac4_84;
addr_10009a87_125:
        esi57 = reinterpret_cast<void**>(0x1451);
        goto addr_10009a8c_127;
addr_10009a34_38:
        edi9 = v22;
        goto addr_10009ac4_84;
addr_10009ac2_71:
        edi9 = ecx23;
        goto addr_10009ac4_84;
}

int32_t fun_100080b7(struct s29* a1, void* a2, struct s28* a3, void*** a4, void** a5, void* a6, void* a7, uint32_t a8, int32_t a9)
{
        int32_t eax10;

        eax10 = fun_10007f4b(__return_address(), a1, 0x10016298);
        return eax10;
}

int32_t fun_100080cd(struct s29* a1, void* a2, struct s28* a3, void*** a4, void** a5, void* a6, void* a7, uint32_t a8, int32_t a9);

int32_t fun_10008110(void* a1, void** a2)
{
        void* ebp3;
        void*** v4;
        struct s28* v5;
        int32_t eax6;

        ebp3 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v4 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(ebp3) + 12);
        v5 = reinterpret_cast<struct s28*>(reinterpret_cast<int32_t>(ebp3) - 12);
        fun_1000974c(v5, v4, a2, 0, 0, 0, 0);
        eax6 = fun_100080cd(reinterpret_cast<int32_t>(ebp3) - 12, a1, v5, v4, a2, 0, 0, 0, 0);
        return eax6;
}

struct s62
{
        int32_t f0;
        int32_t f4;
        signed char[4] pad12;
        signed char* fc;
};

void** fun_100050e4(void** ecx, void** a2, void** a3, void** a4, struct s62* a5, signed char a6, void** a7, void** a8, void** a9, void** a10, void** a11, struct s31* a12, void** a13);

void** fun_10005083(void** ecx, int32_t a2, void** a3, void** a4, void** a5)
{
        void* ebp6;
        void** v7;
        struct s31* v8;
        void** v9;
        void** v10;
        void* eax11;
        int32_t v12;
        void* ecx13;
        void** ecx14;

        ebp6 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v7 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xffffffd8);
        v8 = reinterpret_cast<struct s31*>(reinterpret_cast<int32_t>(ebp6) - 16);
        __asm__("fld qword [eax]");
        __asm__("fstp qword [esp]");
        fun_100081b4(ecx, ecx, ecx, v8, v7);
        v9 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xfffffff0);
        v10 = a4 + 1;
        eax11 = reinterpret_cast<void*>(0);
        *reinterpret_cast<unsigned char*>(&eax11) = reinterpret_cast<uint1_t>(v12 == 45);
        ecx13 = reinterpret_cast<void*>(0);
        *reinterpret_cast<unsigned char*>(&ecx13) = reinterpret_cast<uint1_t>(!reinterpret_cast<uint1_t>(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(a4) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(a4 == 0)));
        ecx14 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ecx13) + (reinterpret_cast<unsigned char>(a3) + reinterpret_cast<uint32_t>(eax11)));
        fun_1000813d(ecx14, v10, v9, ecx, ecx, v8, v7);
        fun_100050e4(ecx14, a3, a4, a5, reinterpret_cast<int32_t>(ebp6) - 16, 0, ecx14, v10, v9, ecx, ecx, v8, v7);
        return a3;
}

void** fun_100052a2(void** ecx, int32_t a2, void** a3, void** a4, void** a5)
{
        void* ebp6;
        void** v7;
        void** ebx8;
        void** v9;
        void** esi10;
        void** v11;
        void** edi12;
        void** v13;
        struct s31* v14;
        void** ebx15;
        void* eax16;
        int32_t v17;
        void** edi18;
        void** eax19;
        void* v20;
        void* v21;
        void** v22;
        void** v23;
        struct s31* v24;
        void** v25;
        void** eax26;
        void** v27;
        void** v28;
        struct s31* v29;
        void** v30;

        ebp6 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v7 = ebx8;
        v9 = esi10;
        v11 = edi12;
        v13 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xffffffd8);
        v14 = reinterpret_cast<struct s31*>(reinterpret_cast<int32_t>(ebp6) - 16);
        __asm__("fld qword [eax]");
        __asm__("fstp qword [esp]");
        fun_100081b4(ecx, ecx, ecx, v14, v13);
        ebx15 = a4;
        eax16 = reinterpret_cast<void*>(0);
        *reinterpret_cast<unsigned char*>(&eax16) = reinterpret_cast<uint1_t>(v17 == 45);
        edi18 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(eax16) + reinterpret_cast<unsigned char>(a3));
        fun_1000813d(edi18, ebx15, reinterpret_cast<int32_t>(ebp6) + 0xfffffff0, ecx, ecx, v14, v13);
        eax19 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(v20) - 1);
        *reinterpret_cast<unsigned char*>(&ecx) = reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(reinterpret_cast<int32_t>(v21) + 0xffffffff) < reinterpret_cast<signed char>(eax19));
        if (reinterpret_cast<signed char>(eax19) < reinterpret_cast<signed char>(0xfffffffc) || reinterpret_cast<signed char>(eax19) >= reinterpret_cast<signed char>(ebx15))
        {
                eax26 = fun_100050e4(ecx, a3, ebx15, a5, reinterpret_cast<int32_t>(ebp6) - 16, 1, v11, v9, v7, v22, v23, v24, v25);
        }
        else
        {
                if (*reinterpret_cast<unsigned char*>(&ecx))
                {
                        do
                        {
                                ++edi18;
                        }
                        while (*reinterpret_cast<void***>(edi18));
                        *reinterpret_cast<void***>(edi18 + 0xfffffffe) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi18 + 0xfffffffe)) & reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(edi18)));
                }
                eax26 = fun_100051fb(a3, ebx15, reinterpret_cast<int32_t>(ebp6) + 0xfffffff0, 1, v11, v9, v7, v27, v28, v29, v30);
        }
        return eax26;
}

void** fun_100050e4(void** ecx, void** a2, void** a3, void** a4, struct s62* a5, signed char a6, void** a7, void** a8, void** a9, void** a10, void** a11, struct s31* a12, void** a13)
{
        void** eax14;
        void* eax15;
        void** edi16;
        void** esi17;
        void** ebx18;
        void** eax19;
        void** cl20;
        void* ecx21;
        void** ecx22;
        void** eax23;
        void** ecx24;
        int32_t ebx25;
        void** ecx26;
        int32_t eax27;
        void** ecx28;
        int32_t eax29;

        if (a6)
        {
                eax14 = reinterpret_cast<void**>(0);
                *reinterpret_cast<unsigned char*>(&eax14) = reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(a3) > reinterpret_cast<signed char>(0));
                eax15 = reinterpret_cast<void*>(0);
                *reinterpret_cast<unsigned char*>(&eax15) = reinterpret_cast<uint1_t>(a5->f0 == 45);
                fun_10005386(ecx, reinterpret_cast<int32_t>(eax15) + reinterpret_cast<unsigned char>(a2), eax14, edi16, esi17, ebx18);
        }
        eax19 = a2;
        if (a5->f0 == 45)
        {
                *reinterpret_cast<void***>(a2) = reinterpret_cast<void**>(45);
                eax19 = a2 + 1;
        }
        if (reinterpret_cast<signed char>(a3) > reinterpret_cast<signed char>(0))
        {
                *reinterpret_cast<void***>(eax19) = *reinterpret_cast<void***>(eax19 + 1);
                ++eax19;
                cl20 = g10016084;
                *reinterpret_cast<void***>(eax19) = cl20;
        }
        ecx21 = reinterpret_cast<void*>(0);
        *reinterpret_cast<unsigned char*>(&ecx21) = reinterpret_cast<uint1_t>(a6 == 0);
        ecx22 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ecx21) + reinterpret_cast<unsigned char>(eax19) + reinterpret_cast<unsigned char>(a3));
        eax23 = fun_100082d0(ecx22, ecx22, "e+000", edi16, esi17);
        if (a4)
        {
                *reinterpret_cast<void***>(eax23) = reinterpret_cast<void**>(69);
        }
        ecx24 = eax23 + 1;
        if (*a5->fc != 48)
        {
                ebx25 = a5->f4 - 1;
                if (ebx25 < 0)
                {
                        ebx25 = -ebx25;
                        *reinterpret_cast<void***>(ecx24) = reinterpret_cast<void**>(45);
                }
                ecx26 = ecx24 + 1;
                if (ebx25 >= 100)
                {
                        __asm__("cdq ");
                        eax27 = ebx25 / 100;
                        *reinterpret_cast<void***>(ecx26) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx26)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&eax27)));
                        __asm__("cdq ");
                        ebx25 = ebx25 % 100;
                }
                ecx28 = ecx26 + 1;
                if (ebx25 >= 10)
                {
                        __asm__("cdq ");
                        eax29 = ebx25 / 10;
                        *reinterpret_cast<void***>(ecx28) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx28)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&eax29)));
                        __asm__("cdq ");
                        ebx25 = ebx25 % 10;
                }
                *reinterpret_cast<void***>(ecx28 + 1) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ecx28 + 1)) + reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ebx25)));
        }
        return a2;
}

void** fun_100051fb(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, struct s31* a10, void** a11)
{
        void** eax12;
        void* ecx13;
        void** ecx14;
        void** edi15;
        void** edi16;
        void** edi17;
        void** esi18;
        void** ebx19;
        void** al20;
        void** edi21;
        void** esi22;
        void** ebp23;

        eax12 = *reinterpret_cast<void***>(a3 + 4) - 1;
        if (*reinterpret_cast<signed char*>(&a4) && eax12 == a2)
        {
                ecx13 = reinterpret_cast<void*>(0);
                *reinterpret_cast<unsigned char*>(&ecx13) = reinterpret_cast<uint1_t>(*reinterpret_cast<void***>(a3) == 45);
                ecx14 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ecx13) + reinterpret_cast<unsigned char>(eax12) + reinterpret_cast<unsigned char>(a1));
                *reinterpret_cast<void***>(ecx14) = reinterpret_cast<void**>(48);
                *reinterpret_cast<void***>(ecx14 + 1) = reinterpret_cast<void**>(0);
        }
        edi15 = a1;
        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(a3) == 45))
        {
                *reinterpret_cast<void***>(a1) = reinterpret_cast<void**>(45);
                edi15 = a1 + 1;
        }
        if (!reinterpret_cast<uint1_t>(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(*reinterpret_cast<void***>(a3 + 4)) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(*reinterpret_cast<void***>(a3 + 4) == 0)))
        {
                edi16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(edi15) + reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a3 + 4)));
        }
        else
        {
                fun_10005386(ecx14, edi15, 1, edi17, esi18, ebx19);
                *reinterpret_cast<void***>(edi15) = reinterpret_cast<void**>(48);
                ecx14 = reinterpret_cast<void**>(1);
                edi16 = edi15 + 1;
        }
        if (reinterpret_cast<signed char>(a2) > reinterpret_cast<signed char>(0) && (fun_10005386(ecx14, edi16, 1, edi17, esi18, ebx19), al20 = g10016084, *reinterpret_cast<void***>(edi16) = al20, edi21 = edi16 + 1, reinterpret_cast<signed char>(*reinterpret_cast<void***>(a3 + 4)) < reinterpret_cast<signed char>(0)))
        {
                if (!*reinterpret_cast<signed char*>(&a4))
                {
                        esi22 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a3 + 4)));
                        if (reinterpret_cast<signed char>(a2) < reinterpret_cast<signed char>(esi22))
                        {
addr_10005284_11:
                                fun_10005386(1, edi21, a2, edi17, esi18, ebx19);
                                fun_100036a0(1, edi21, 48, a2, edi21, a2, edi17, esi18, ebx19, ebp23, __return_address(), a1, a2, a3, a4, a5, a6, a7, a8);
                        }
                        else
                        {
addr_10005281_12:
                                a2 = esi22;
                                goto addr_10005284_11;
                        }
                }
                else
                {
                        esi22 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a3 + 4)));
                        goto addr_10005281_12;
                }
        }
        return a1;
}

struct s31* fun_100081b4(void** ecx, void** a2, void** a3, struct s31* a4, void** a5)
{
        void* ebp6;
        void** v7;
        uint32_t v8;
        int16_t v9;
        void** v10;
        void** v11;
        void** eax12;
        signed char v13;
        int16_t v14;
        void** v15;

        ebp6 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v7 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 8);
        fun_10008210(ecx, reinterpret_cast<int32_t>(ebp6) - 12, v7);
        *reinterpret_cast<int16_t*>(&v8) = v9;
        eax12 = fun_10009c1d(v7, v10, v11, v8, 17, 0, reinterpret_cast<int32_t>(ebp6) - 40);
        a4->f8 = eax12;
        a4->f0 = v13;
        a4->f4 = v14;
        v15 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp6) + 0xffffffdc);
        fun_100082d0(v7, a5, v15, v10, v11, v7, a5, v15, v10, v11);
        a4->fc = a5;
        return a4;
}

void** fun_1000813d(void** a1, void** a2, void** a3, void** a4, void** a5, struct s31* a6, void** a7)
{
        void** v8;
        void** v9;
        void** ebp10;
        void** edx11;
        void** v12;
        void** ebx13;
        void** ebx14;
        void** v15;
        void** esi16;
        void** esi17;
        void** ecx18;
        void** v19;
        void** edi20;
        void** edi21;
        void** eax22;
        int32_t edx23;
        struct s30* eax24;

        v8 = reinterpret_cast<void**>(__return_address());
        v9 = ebp10;
        edx11 = a3;
        v12 = ebx13;
        ebx14 = a2;
        v15 = esi16;
        esi17 = a1;
        ecx18 = *reinterpret_cast<void***>(edx11 + 12);
        v19 = edi20;
        edi21 = esi17 + 1;
        *reinterpret_cast<void***>(esi17) = reinterpret_cast<void**>(48);
        eax22 = edi21;
        if (!(reinterpret_cast<uint1_t>(reinterpret_cast<signed char>(ebx14) < reinterpret_cast<signed char>(0)) | reinterpret_cast<uint1_t>(ebx14 == 0)))
        {
                a1 = ebx14;
                ebx14 = reinterpret_cast<void**>(0);
                do
                {
                        if (!*reinterpret_cast<void***>(ecx18))
                        {
                                edx23 = 48;
                        }
                        else
                        {
                                edx23 = reinterpret_cast<signed char>(*reinterpret_cast<void***>(ecx18));
                                ++ecx18;
                        }
                        *reinterpret_cast<void***>(eax22) = *reinterpret_cast<void***>(&edx23);
                        ++eax22;
                        --a1;
                }
                while (a1);
                edx11 = a3;
        }
        *reinterpret_cast<void***>(eax22) = reinterpret_cast<void**>(0);
        if (reinterpret_cast<signed char>(ebx14) >= reinterpret_cast<signed char>(0) && reinterpret_cast<signed char>(*reinterpret_cast<void***>(ecx18)) >= reinterpret_cast<signed char>(53))
        {
                while (--eax22, reinterpret_cast<int1_t>(*reinterpret_cast<void***>(eax22) == 57))
                {
                        *reinterpret_cast<void***>(eax22) = reinterpret_cast<void**>(48);
                }
                *reinterpret_cast<void***>(eax22) = *reinterpret_cast<void***>(eax22) + 1;
        }
        if (!reinterpret_cast<int1_t>(*reinterpret_cast<void***>(esi17) == 49))
        {
                eax24 = fun_10008700(ecx18, edi21, v19, v15, v12, v9);
                eax22 = fun_100083c0(esi17, edi21, &eax24->f1, edi21, v19, v15, v12, v9, v8, a1, a2, a3);
        }
        else
        {
                *reinterpret_cast<void***>(edx11 + 4) = *reinterpret_cast<void***>(edx11 + 4) + 1;
        }
        return eax22;
}

void fun_1000549d(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        fun_10006da3(ecx, 13, __return_address(), a2, a3, a4, a5, a6);
        return;
}

void** fun_10008b8f(void** a1, void** a2, void** a3, uint32_t a4)
{
        void** v5;
        void** ebx6;
        void** v7;
        void** v8;
        void** esi9;
        void** v10;
        void** edi11;
        void** edi12;
        void** bl13;
        void** esi14;
        int1_t less_or_equal15;
        void** ecx16;
        uint32_t eax17;
        void* eax18;
        void** v19;
        void** eax20;
        void** ecx21;
        void** v22;
        int1_t less_or_equal23;
        void** esi24;
        void** eax25;
        void* eax26;
        int1_t less_or_equal27;
        void** eax28;
        void* eax29;
        void** eax30;
        uint32_t eax31;
        void** v32;
        uint32_t eax33;
        void** eax34;
        uint32_t eax35;
        unsigned char al36;

        v5 = ebx6;
        v7 = reinterpret_cast<void**>(0);
        v8 = esi9;
        v10 = edi11;
        edi12 = a1;
        bl13 = *reinterpret_cast<void***>(edi12);
        esi14 = edi12 + 1;
        while (1)
        {
                less_or_equal15 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                if (less_or_equal15)
                {
                        ecx16 = image_base_;
                        eax17 = reinterpret_cast<unsigned char>(bl13);
                        *reinterpret_cast<void***>(&eax17) = *reinterpret_cast<void***>(ecx16 + eax17 * 2);
                        eax18 = reinterpret_cast<void*>(eax17 & 8);
                }
                else
                {
                        eax18 = fun_10007ba2(ecx16, static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl13)), 8);
                        ecx16 = reinterpret_cast<void**>(8);
                }
                if (!eax18)
                        break;
                bl13 = *reinterpret_cast<void***>(esi14);
                ++esi14;
        }
        v19 = esi14;
        if (!reinterpret_cast<int1_t>(bl13 == 45))
        {
                if (!reinterpret_cast<int1_t>(bl13 == 43))
                {
addr_10008bf0_9:
                        if (reinterpret_cast<signed char>(a3) < reinterpret_cast<signed char>(0) || (a3 == 1 || reinterpret_cast<signed char>(a3) > reinterpret_cast<signed char>(36)))
                        {
                                if (a2)
                                {
                                        *reinterpret_cast<void***>(a2) = edi12;
                                }
                                eax20 = reinterpret_cast<void**>(0);
                        }
                        else
                        {
                                ecx21 = reinterpret_cast<void**>(16);
                                if (a3)
                                {
addr_10008c38_14:
                                        if (reinterpret_cast<int1_t>(a3 == 16) && (reinterpret_cast<int1_t>(bl13 == 48) && (*reinterpret_cast<void***>(esi14) == 0x78 || reinterpret_cast<int1_t>(*reinterpret_cast<void***>(esi14) == 88))))
                                        {
                                                bl13 = *reinterpret_cast<void***>(esi14 + 1);
                                                v19 = esi14 + 1 + 1;
                                        }
                                }
                                else
                                {
                                        if (bl13 == 48)
                                        {
                                                if (*reinterpret_cast<void***>(esi14) == 0x78 || *reinterpret_cast<void***>(esi14) == 88)
                                                {
                                                        a3 = reinterpret_cast<void**>(16);
                                                        goto addr_10008c38_14;
                                                }
                                                else
                                                {
                                                        a3 = reinterpret_cast<void**>(8);
                                                }
                                        }
                                        else
                                        {
                                                a3 = reinterpret_cast<void**>(10);
                                        }
                                }
                                v22 = reinterpret_cast<void**>(-1 / reinterpret_cast<unsigned char>(a3));
                                while (1)
                                {
                                        less_or_equal23 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                                        esi24 = reinterpret_cast<void**>(static_cast<uint32_t>(reinterpret_cast<unsigned char>(bl13)));
                                        if (less_or_equal23)
                                        {
                                                eax25 = image_base_;
                                                eax25 = *reinterpret_cast<void***>(eax25 + reinterpret_cast<unsigned char>(esi24) * 2);
                                                eax26 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax25) & 4);
                                        }
                                        else
                                        {
                                                eax26 = fun_10007ba2(ecx21, esi24, 4);
                                                ecx21 = reinterpret_cast<void**>(4);
                                        }
                                        if (!eax26)
                                        {
                                                less_or_equal27 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                                                if (less_or_equal27)
                                                {
                                                        eax28 = image_base_;
                                                        eax28 = *reinterpret_cast<void***>(eax28 + reinterpret_cast<unsigned char>(esi24) * 2);
                                                        eax29 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax28) & 0x103);
                                                }
                                                else
                                                {
                                                        eax29 = fun_10007ba2(ecx21, esi24, 0x103);
                                                        ecx21 = reinterpret_cast<void**>(0x103);
                                                }
                                                if (!eax29)
                                                        break;
                                                eax26 = fun_10009eb0(ecx21, static_cast<int32_t>(reinterpret_cast<signed char>(bl13)));
                                                ecx21 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax26) - 55);
                                        }
                                        else
                                        {
                                                ecx21 = bl13 - 48;
                                        }
                                        if (reinterpret_cast<unsigned char>(ecx21) >= reinterpret_cast<unsigned char>(a3))
                                                break;
                                        a4 = a4 | 8;
                                        if (reinterpret_cast<unsigned char>(v7) < reinterpret_cast<unsigned char>(v22) || v7 == v22 && reinterpret_cast<unsigned char>(ecx21) <= reinterpret_cast<unsigned char>(-1 % reinterpret_cast<unsigned char>(a3)))
                                        {
                                                v7 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v7) * reinterpret_cast<unsigned char>(a3) + reinterpret_cast<unsigned char>(ecx21));
                                        }
                                        else
                                        {
                                                a4 = a4 | 4;
                                        }
                                        eax30 = v19;
                                        ++v19;
                                        bl13 = *reinterpret_cast<void***>(eax30);
                                }
                                eax31 = a4;
                                v32 = v19 - 1;
                                if (*reinterpret_cast<unsigned char*>(&eax31) & 8)
                                {
                                        if (*reinterpret_cast<unsigned char*>(&eax31) & 4 || !(*reinterpret_cast<unsigned char*>(&eax31) & 1) && ((eax33 = eax31 & 2, !!eax33) && reinterpret_cast<unsigned char>(v7) > reinterpret_cast<unsigned char>(0x80000000) || !eax33 && reinterpret_cast<unsigned char>(v7) > reinterpret_cast<unsigned char>(0x7fffffff)))
                                        {
                                                eax34 = fun_100049da(ecx21, v10, v8, v5, v22, v7, v32);
                                                *reinterpret_cast<void***>(eax34) = reinterpret_cast<void**>(34);
                                                if (!(*reinterpret_cast<unsigned char*>(&a4) & 1))
                                                {
                                                        eax35 = a4;
                                                        al36 = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax35) & 2);
                                                        *reinterpret_cast<unsigned char*>(&eax35) = -al36;
                                                        v7 = reinterpret_cast<void**>(-(eax35 - (eax35 + reinterpret_cast<uint1_t>(eax35 < eax35 + reinterpret_cast<uint1_t>(!!al36)))) + reinterpret_cast<unsigned char>(0x7fffffff));
                                                }
                                                else
                                                {
                                                        v7 = reinterpret_cast<void**>(0xffffffff);
                                                }
                                        }
                                }
                                else
                                {
                                        if (a2)
                                        {
                                                v32 = a1;
                                        }
                                        v7 = reinterpret_cast<void**>(0);
                                }
                                if (a2)
                                {
                                        *reinterpret_cast<void***>(a2) = v32;
                                }
                                if (*reinterpret_cast<unsigned char*>(&a4) & 2)
                                {
                                        v7 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(v7));
                                }
                                eax20 = v7;
                        }
                }
                else
                {
addr_10008bea_50:
                        bl13 = *reinterpret_cast<void***>(esi14);
                        ++esi14;
                        v19 = esi14;
                        goto addr_10008bf0_9;
                }
                return eax20;
        }
        else
        {
                a4 = a4 | 2;
                goto addr_10008bea_50;
        }
}

int32_t RtlUnwind = 0xbcd6;

void fun_1000a704()
{
        goto RtlUnwind;
}

uint32_t fun_100072e8(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10)
{
        int1_t cf11;
        void**** edi12;
        uint32_t eax13;
        uint32_t esi14;
        void** edi15;
        void** esi16;
        void** eax17;
        void** eax18;
        uint32_t eax19;
        int1_t zf20;
        void** ecx21;
        void** v22;
        int32_t v23;
        void** ecx24;

        cf11 = reinterpret_cast<unsigned char>(a1) < reinterpret_cast<unsigned char>(g10017120);
        if (!cf11 || (edi12 = reinterpret_cast<void****>((reinterpret_cast<signed char>(a1) >> 5) * 4 + 0x10017020), eax13 = reinterpret_cast<unsigned char>(a1) & 31, esi14 = eax13 + eax13 * 8 << 2, !reinterpret_cast<int1_t>(*reinterpret_cast<void***>(reinterpret_cast<int32_t>(*edi12) + esi14) == 0xffffffff)))
        {
                eax17 = fun_100049da(a1, edi15, esi16, __return_address(), a1, a2, a3);
                *reinterpret_cast<void***>(eax17) = reinterpret_cast<void**>(9);
                eax18 = fun_100049e3(a1, edi15, esi16, __return_address(), a1, a2, a3, a4, a5);
                *reinterpret_cast<void***>(eax18) = reinterpret_cast<void**>(0);
                eax19 = 0xffffffff;
        }
        else
        {
                zf20 = g10016a50 == 1;
                if (!zf20)
                        goto addr_10007341_4;
                ecx21 = a1;
                if (!ecx21)
                        goto addr_10007338_6; else
                        goto addr_10007328_7;
        }
addr_10007361_8:
        return eax19;
addr_10007338_6:
        v22 = a2;
        v23 = 0xf6;
addr_1000733b_9:
        SetStdHandle(v23, v22);
        goto addr_10007341_4;
addr_10007328_7:
        ecx24 = ecx21 - 1;
        if (!ecx24)
        {
                v22 = a2;
                v23 = 0xf5;
                goto addr_1000733b_9;
        }
        else
        {
                if (ecx24 - 1)
                {
addr_10007341_4:
                        *reinterpret_cast<void***>(reinterpret_cast<int32_t>(*edi12) + esi14) = a2;
                        eax19 = 0;
                        goto addr_10007361_8;
                }
                else
                {
                        v22 = a2;
                        v23 = 0xf4;
                        goto addr_1000733b_9;
                }
        }
}

uint32_t fun_10007a87(int32_t a1);

uint32_t fun_10007a3c(int32_t ecx, uint32_t a2, uint32_t a3)
{
        uint32_t eax4;
        uint32_t esi5;

        __asm__("wait ");
        __asm__("fnstcw word [ebp-0x4]");
        eax4 = fun_10007a87(ecx);
        esi5 = eax4 & ~a3 | a2 & a3;
        fun_10007b19(esi5);
        __asm__("fldcw word [ebp+0xc]");
        return esi5;
}

void** fun_10007c17(void** ecx, void** a2)
{
        void** v3;
        void** ebx4;
        int1_t zf5;
        int1_t zf6;
        int32_t edi7;
        void** edi8;
        void** esi9;
        void** ebx10;
        void** eax11;

        v3 = reinterpret_cast<void**>(__return_address());
        ebx4 = reinterpret_cast<void**>(0);
        zf5 = g10016c5c == 0;
        if (!zf5)
        {
                InterlockedIncrement();
                zf6 = g10016db8 == 0;
                edi7 = InterlockedDecrement;
                if (!zf6)
                {
                        edi7(0x10016dbc);
                        fun_10006da3(ecx, 19, 0x10016dbc, 0x10016dbc, edi8, esi9, ebx10, v3);
                        ecx = reinterpret_cast<void**>(19);
                        ebx4 = reinterpret_cast<void**>(1);
                }
                eax11 = fun_10007c86(ecx, ebx10, 0x10016dbc);
                v3 = eax11;
                if (!ebx4)
                {
                        edi7(ebx10, 0x10016dbc);
                }
                else
                {
                        fun_10006e04(ebx10, 19);
                }
        }
        else
        {
                if (reinterpret_cast<signed char>(a2) >= reinterpret_cast<signed char>(65) && reinterpret_cast<signed char>(a2) <= reinterpret_cast<signed char>(90))
                {
                        return a2 + 32;
                }
        }
        goto v3;
}

void** g10016c44 = reinterpret_cast<void**>(0);

int32_t GetStringTypeW = 0xbdae;

int32_t GetStringTypeA = 0xbd9c;

void** g10016c6c = reinterpret_cast<void**>(0);

int32_t MultiByteToWideChar = 0xbd86;

void* fun_10009213(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, int32_t a8, int16_t a9, void* a10, int32_t a11)
{
        void* esp12;
        void** eax13;
        void** esp14;
        void** esp15;
        void** v16;
        void** eax17;
        void* v18;
        int32_t eax19;
        int32_t eax20;
        void* eax21;
        void** eax22;
        uint32_t eax23;
        void** v24;
        void** eax25;
        void** eax26;
        void** edi27;
        void** esi28;
        void** ebx29;
        void** v30;
        void** v31;
        void** v32;
        void** v33;
        void** esp34;
        void** v35;
        void** v36;
        void** v37;
        void** eax38;

        esp12 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        eax13 = g0;
        esp14 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(esp12) - 4 - 4 - 4 - 4);
        g0 = esp14;
        esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp14 - 24) - 4 - 4 - 4);
        v16 = esp15;
        eax17 = g10016c44;
        if (!eax17)
        {
                v18 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(esp12) - 28);
                eax19 = reinterpret_cast<int32_t>(GetStringTypeW(1, 0x1000b540, 1, v18));
                esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 + 4 - 4 - 4 - 4 - 4 + 4);
                if (!eax19)
                {
                        eax20 = reinterpret_cast<int32_t>(GetStringTypeA(0, 1, 0x1000b53c, 1, reinterpret_cast<int32_t>(esp12) - 28, 1, 0x1000b540, 1, v18));
                        if (!eax20)
                                goto addr_10009348_4;
                        eax17 = reinterpret_cast<void**>(2);
                        esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 - 4 - 4 - 4 + 4 - 4 + 4);
                }
                else
                {
                        eax17 = reinterpret_cast<void**>(1);
                }
                g10016c44 = eax17;
        }
        if (!reinterpret_cast<int1_t>(eax17 == 2))
        {
                if (!reinterpret_cast<int1_t>(eax17 == 1))
                {
addr_10009348_4:
                        eax21 = reinterpret_cast<void*>(0);
                }
                else
                {
                        if (!a6)
                        {
                                eax22 = g10016c6c;
                                a6 = eax22;
                        }
                        eax23 = reinterpret_cast<uint32_t>(-a8);
                        v24 = reinterpret_cast<void**>((eax23 - (eax23 + reinterpret_cast<uint1_t>(eax23 < eax23 + reinterpret_cast<uint1_t>(!!a8))) & 8) + 1);
                        eax25 = reinterpret_cast<void**>(MultiByteToWideChar(a6, v24, a3, a4, 0, 0));
                        if (!eax25)
                                goto addr_10009348_4; else
                                goto addr_100092e5_13;
                }
        }
        else
        {
                eax26 = a7;
                if (!eax26)
                {
                        eax26 = g10016c5c;
                }
                eax21 = reinterpret_cast<void*>(GetStringTypeA(eax26, a2, a3, a4, a5));
        }
addr_1000934a_17:
        g0 = eax13;
        return eax21;
addr_100092e5_13:
        fun_10008f30(ecx, a6, v24, a3, a4, 0, 0, edi27, esi28, ebx29, v30, v31, eax25, v32, v16, v33, eax13, 0x10006f14, 0x1000b548, 0);
        esp34 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 - 4 - 4 - 4 - 4 + 4 - 4 + 4);
        fun_100036a0(ecx, esp34, 0, reinterpret_cast<unsigned char>(eax25) + reinterpret_cast<unsigned char>(eax25), a6, v24, a3, a4, 0, 0, edi27, esi28, ebx29, v35, esp34, eax25, v36, esp34, v37);
        if (!esp34)
                goto addr_10009348_4;
        eax38 = reinterpret_cast<void**>(MultiByteToWideChar(a6, 1, a3, a4, esp34, eax25, a6, v24, a3, a4, 0, 0));
        if (!eax38)
                goto addr_10009348_4;
        eax21 = reinterpret_cast<void*>(GetStringTypeW(a2, esp34, eax38, a5, a6, 1, a3, a4, esp34, eax25, a6, v24, a3, a4, 0, 0));
        goto addr_1000934a_17;
}

void** g10016c74 = reinterpret_cast<void**>(0);

int32_t LCMapStringW = 0xbdd0;

int32_t LCMapStringA = 0xbdc0;

void** fun_1000935c(void** a1, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, int32_t a8, void** a9, void** a10, void** a11, void** a12, ...)
{
        void** eax13;
        void** esp14;
        void** esp15;
        void** v16;
        int1_t zf17;
        int32_t eax18;
        int32_t eax19;
        void** eax20;
        void** ecx21;
        void** eax22;
        void** eax23;
        uint32_t eax24;
        void** v25;
        void** eax26;
        void** edi27;
        void** esi28;
        void** ebx29;
        void** v30;
        void** v31;
        void** v32;
        void** v33;
        void** v34;
        void** esp35;
        int32_t eax36;
        void** eax37;
        void** esi38;
        void** eax39;
        void** ebx40;
        int32_t eax41;
        void** v42;
        void** v43;
        void** eax44;
        int32_t eax45;

        eax13 = g0;
        esp14 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 - 4 - 4 - 4 - 4);
        g0 = esp14;
        esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp14 - 28) - 4 - 4 - 4);
        v16 = esp15;
        zf17 = g10016c74 == 0;
        if (zf17)
        {
                eax18 = reinterpret_cast<int32_t>(LCMapStringW(0, 0x100, 0x1000b540, 1, 0, 0));
                esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 + 4 - 4 - 4 - 4 - 4 - 4 + 4);
                if (!eax18)
                {
                        eax19 = reinterpret_cast<int32_t>(LCMapStringA(0, 0x100, 0x1000b53c, 1, 0, 0, 0, 0x100, 0x1000b540, 1, 0, 0));
                        esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 - 4 - 4 - 4 - 4 + 4);
                        if (!eax19)
                                goto addr_100094ea_4;
                        g10016c74 = reinterpret_cast<void**>(2);
                }
                else
                {
                        g10016c74 = reinterpret_cast<void**>(1);
                }
        }
        if (reinterpret_cast<signed char>(a4) > reinterpret_cast<signed char>(0))
        {
                eax20 = fun_10009580(a3, a4);
                ecx21 = a4;
                esp15 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 + 4 + 4 + 4);
                a4 = eax20;
        }
        eax22 = g10016c74;
        if (!reinterpret_cast<int1_t>(eax22 == 2))
        {
                if (!reinterpret_cast<int1_t>(eax22 == 1))
                        goto addr_100094ea_4;
                if (!a7)
                {
                        eax23 = g10016c6c;
                        a7 = eax23;
                }
                eax24 = reinterpret_cast<uint32_t>(-a8);
                v25 = reinterpret_cast<void**>((eax24 - (eax24 + reinterpret_cast<uint1_t>(eax24 < eax24 + reinterpret_cast<uint1_t>(!!a8))) & 8) + 1);
                eax26 = reinterpret_cast<void**>(MultiByteToWideChar(ecx21, a7, v25, a3, a4, 0, 0));
                if (!eax26)
                        goto addr_100094ea_4;
                fun_10008f30(ecx21, a7, v25, a3, a4, 0, 0, edi27, esi28, ebx29, v30, v31, v32, v33, eax26, v16, v34, eax13, 0x10006f14, 0x1000b558);
                esp35 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp15 - 4) - 4 - 4 - 4 - 4 - 4 - 4 + 4 - 4 + 4);
                if (!esp35)
                        goto addr_100094ea_4;
                eax36 = reinterpret_cast<int32_t>(MultiByteToWideChar(ecx21, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0));
                if (!eax36)
                        goto addr_100094ea_4;
                eax37 = reinterpret_cast<void**>(LCMapStringW(ecx21, a1, a2, esp35, eax26, 0, 0, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0));
                esi38 = eax37;
                if (!esi38)
                        goto addr_100094ea_4;
                if (*reinterpret_cast<unsigned char*>(&a2 + 1) & 4)
                        goto addr_100094be_19;
        }
        else
        {
                eax39 = reinterpret_cast<void**>(LCMapStringA(ecx21, a1, a2, a3, a4, a5, a6));
                goto addr_100094ec_21;
        }
        fun_10008f30(ecx21, a1, a2, esp35, eax26, 0, 0, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0, edi27);
        ebx40 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(esp35 - 4) - 4 - 4 - 4 - 4 - 4 - 4 + 4 - 4 - 4 - 4 - 4 - 4 - 4 - 4 + 4 - 4 + 4);
        if (!ebx40)
                goto addr_100094ea_4;
        eax41 = reinterpret_cast<int32_t>(LCMapStringW(ecx21, a1, a2, esp35, eax26, ebx40, esi38, a1, a2, esp35, eax26, 0, 0, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0));
        if (!eax41)
                goto addr_100094ea_4;
        if (a6)
        {
                v42 = a6;
                v43 = a5;
        }
        else
        {
                v42 = reinterpret_cast<void**>(0);
                v43 = reinterpret_cast<void**>(0);
        }
        eax44 = reinterpret_cast<void**>(WideCharToMultiByte(ecx21, a7, 0x220, ebx40, esi38, v43, v42, 0, 0, a1, a2, esp35, eax26, ebx40, esi38, a1, a2, esp35, eax26, 0, 0, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0));
        esi38 = eax44;
        if (!esi38)
        {
addr_100094ea_4:
                eax39 = reinterpret_cast<void**>(0);
        }
        else
        {
addr_10009579_29:
                eax39 = esi38;
        }
addr_100094ec_21:
        g0 = eax13;
        return eax39;
addr_100094be_19:
        if (!a6)
                goto addr_10009579_29;
        if (reinterpret_cast<signed char>(esi38) > reinterpret_cast<signed char>(a6))
                goto addr_100094ea_4;
        eax45 = reinterpret_cast<int32_t>(LCMapStringW(ecx21, a1, a2, esp35, eax26, a5, a6, a1, a2, esp35, eax26, 0, 0, a7, 1, a3, a4, esp35, eax26, a7, v25, a3, a4, 0, 0));
        if (eax45)
                goto addr_10009579_29; else
                goto addr_100094ea_4;
}

int32_t GetACP = 0xbd50;

int32_t GetOEMCP = 0xbd5a;

void** fun_10008931(void** a1)
{
        void** eax2;

        eax2 = a1;
        g10016c1c = 0;
        if (!reinterpret_cast<int1_t>(eax2 == 0xfffffffe))
        {
                if (!reinterpret_cast<int1_t>(eax2 == 0xfffffffd))
                {
                        if (reinterpret_cast<int1_t>(eax2 == 0xfffffffc))
                        {
                                eax2 = g10016c6c;
                                g10016c1c = 1;
                        }
                        return eax2;
                }
                else
                {
                        g10016c1c = 1;
                        goto GetACP;
                }
        }
        else
        {
                g10016c1c = 1;
                goto GetOEMCP;
        }
}

void fun_10009685(void** ecx, void** a2, void** a3, void** a4)
{
        void** v5;
        void** v6;
        void** ebp7;
        void*** ebp8;
        void** v9;
        void** ebx10;
        void** ebx11;
        void** v12;
        void** esi13;
        void** v14;
        void** v15;
        void** edi16;
        void** v17;
        void** v18;
        void** esi19;
        void** v20;
        void** v21;
        void** v22;
        void** v23;
        void** ecx24;
        void** esi25;
        void** eax26;

        v5 = reinterpret_cast<void**>(__return_address());
        v6 = ebp7;
        ebp8 = reinterpret_cast<void***>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        v9 = ebx10;
        ebx11 = a4;
        v12 = esi13;
        v14 = reinterpret_cast<void**>(0x404e);
        *reinterpret_cast<void***>(ebx11) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ebx11 + 4) = reinterpret_cast<void**>(0);
        *reinterpret_cast<void***>(ebx11 + 8) = reinterpret_cast<void**>(0);
        if (reinterpret_cast<unsigned char>(a3) > reinterpret_cast<unsigned char>(0))
        {
                v15 = edi16;
                v17 = a3;
                do
                {
                        v18 = *reinterpret_cast<void***>(ebx11);
                        esi19 = ebx11 + 4;
                        v20 = *reinterpret_cast<void***>(esi19);
                        v21 = *reinterpret_cast<void***>(esi19 + 4);
                        fun_1000962a(ecx, ebx11, v15, v12, v9, v18, v20, v21, 0x404e, v6, v5, a2);
                        fun_1000962a(ecx, ebx11, ebx11, v15, v12, v9, v18, v20, v21, 0x404e, v6, v5);
                        v22 = reinterpret_cast<void**>(ebp8 + 0xfffffff0);
                        fun_100095cc(ebx11, v22, ebx11, ebx11, v15, v12, v9, v18, v20, v21, 0x404e);
                        fun_1000962a(ecx, ebx11, ebx11, v22, ebx11, ebx11, v15, v12, v9, v18, v20, v21);
                        v23 = reinterpret_cast<void**>(static_cast<int32_t>(reinterpret_cast<signed char>(*reinterpret_cast<void***>(a2))));
                        fun_100095cc(ebx11, ebp8 + 0xfffffff0, ebx11, ebx11, v22, ebx11, ebx11, v15, v12, v9, v23);
                        ++a2;
                        --v17;
                }
                while (v17);
        }
        while (!*reinterpret_cast<void***>(ebx11 + 8))
        {
                ecx24 = *reinterpret_cast<void***>(ebx11 + 4);
                *reinterpret_cast<void***>(ebx11 + 8) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx24) >> 16);
                ecx = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx24) << 16);
                esi25 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx11)) >> 16 | reinterpret_cast<unsigned char>(ecx));
                eax26 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx11)) << 16);
                v14 = v14 + 0xfff0;
                *reinterpret_cast<void***>(ebx11 + 4) = esi25;
                *reinterpret_cast<void***>(ebx11) = eax26;
        }
        while (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(ebx11 + 8)) & 0x8000))
        {
                fun_1000962a(ecx, ebx11, v12, v9, v23, 0, 0, v14, v6, v5, a2, a3);
                v14 = v14 + 0xffff;
                ecx = ebx11;
        }
        *reinterpret_cast<signed char*>(ebx11 + 10) = *reinterpret_cast<signed char*>(&v14);
        return;
}

void fun_1000a37a(struct s2* a1, void* a2, void* a3)
{
        void* ebp4;
        void*** ebx5;
        void* eax6;
        void* eax7;
        void* eax8;
        void** esi9;

        ebp4 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        ebx5 = reinterpret_cast<void***>(0x10016600);
        if (a2)
        {
                if (reinterpret_cast<int32_t>(a2) < reinterpret_cast<int32_t>(0))
                {
                        a2 = reinterpret_cast<void*>(-reinterpret_cast<uint32_t>(a2));
                        ebx5 = reinterpret_cast<void***>(0x10016760);
                }
                if (!a3)
                {
                        a1->f0 = reinterpret_cast<void**>(0);
                }
                if (a2)
                {
                        do
                        {
                                eax6 = a2;
                                ebx5 = ebx5 + 84;
                                a2 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(a2) >> 3);
                                eax7 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(eax6) & 7);
                                if (eax7)
                                {
                                        eax8 = reinterpret_cast<void*>(reinterpret_cast<uint32_t>(eax7) + reinterpret_cast<uint32_t>(eax7) * 2);
                                        esi9 = reinterpret_cast<void**>(ebx5 + reinterpret_cast<uint32_t>(eax8) * 4);
                                        if (reinterpret_cast<unsigned char>(ebx5[reinterpret_cast<uint32_t>(eax8) * 4]) >= reinterpret_cast<unsigned char>(0x8000))
                                        {
                                                esi9 = reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebp4) + 0xfffffff4);
                                        }
                                        fun_1000a15a(a1, esi9);
                                }
                        }
                        while (a2);
                }
        }
        return;
}

void** fun_100037bd(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6)
{
        void** v7;
        void** v8;
        void** ebp9;
        void** v10;
        void** ebx11;
        void** v12;
        void** esi13;
        void** v14;
        void** edi15;
        void** edi16;
        void** ebx17;
        void** ecx18;
        void** v19;
        void** v20;
        void** esi21;
        void** v22;
        uint32_t eax23;
        void** eax24;
        void** eax25;
        void** v26;
        void** eax27;
        void** edi28;
        void** v29;
        void** eax30;

        v7 = reinterpret_cast<void**>(__return_address());
        v8 = ebp9;
        v10 = ebx11;
        v12 = esi13;
        v14 = edi15;
        edi16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(a3) * reinterpret_cast<unsigned char>(a4));
        ebx17 = a2;
        ecx18 = edi16;
        v19 = edi16;
        v20 = ecx18;
        if (edi16)
        {
                esi21 = a5;
                if (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 12)) & 0x10c))
                {
                        v22 = reinterpret_cast<void**>(0x1000);
                }
                else
                {
                        v22 = *reinterpret_cast<void***>(esi21 + 24);
                }
                while (1)
                {
                        if (!(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 12)) & 0x10c) || !*reinterpret_cast<void***>(esi21 + 4))
                        {
                                if (reinterpret_cast<unsigned char>(ecx18) < reinterpret_cast<unsigned char>(v22))
                                {
                                        eax23 = fun_1000464d(ecx18, esi21, v14, v12, v10, v19, v8, v7);
                                        if (eax23 == 0xffffffff)
                                                break;
                                        *reinterpret_cast<void***>(ebx17) = *reinterpret_cast<void***>(&eax23);
                                        eax24 = *reinterpret_cast<void***>(esi21 + 24);
                                        ++ebx17;
                                        --v20;
                                        v22 = eax24;
                                }
                                else
                                {
                                        eax25 = ecx18;
                                        if (v22)
                                        {
                                                eax25 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ecx18) - reinterpret_cast<unsigned char>(eax25) % reinterpret_cast<unsigned char>(v22));
                                        }
                                        v26 = *reinterpret_cast<void***>(esi21 + 16);
                                        eax27 = fun_10004729(ecx18, v26, ebx17, eax25, v14, v12, v10);
                                        if (!eax27)
                                                goto addr_1000388f_12;
                                        if (eax27 == 0xffffffff)
                                                goto addr_10003895_14;
                                        v20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v20) - reinterpret_cast<unsigned char>(eax27));
                                        ebx17 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx17) + reinterpret_cast<unsigned char>(eax27));
                                }
                        }
                        else
                        {
                                edi28 = ecx18;
                                if (reinterpret_cast<unsigned char>(ecx18) >= reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 4)))
                                {
                                        edi28 = *reinterpret_cast<void***>(esi21 + 4);
                                }
                                v29 = *reinterpret_cast<void***>(esi21);
                                fun_10003b30(ecx18, ebx17, v29, edi28, v14, v12, v10, v19, v8, v7);
                                v20 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v20) - reinterpret_cast<unsigned char>(edi28));
                                *reinterpret_cast<void***>(esi21 + 4) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 4)) - reinterpret_cast<unsigned char>(edi28));
                                *reinterpret_cast<void***>(esi21) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21)) + reinterpret_cast<unsigned char>(edi28));
                                ebx17 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(ebx17) + reinterpret_cast<unsigned char>(edi28));
                                edi16 = v19;
                        }
                        if (!v20)
                                goto addr_10003887_20;
                        ecx18 = v20;
                }
        }
        else
        {
                eax30 = reinterpret_cast<void**>(0);
                goto addr_1000388a_23;
        }
addr_10003899_24:
        eax30 = reinterpret_cast<void**>((reinterpret_cast<unsigned char>(edi16) - reinterpret_cast<unsigned char>(v20)) / reinterpret_cast<unsigned char>(a3));
addr_1000388a_23:
        return eax30;
addr_10003887_20:
        eax30 = a4;
        goto addr_1000388a_23;
addr_1000388f_12:
        *reinterpret_cast<void***>(esi21 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 12)) | 16);
        goto addr_10003899_24;
addr_10003895_14:
        *reinterpret_cast<void***>(esi21 + 12) = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(esi21 + 12)) | 32);
        goto addr_10003899_24;
}

/* (image base) */
int32_t image_base_ = 0x1000877b;

struct s63
{
        void** f0;
        void** f1;
};

void fun_10004fdf(struct s63* a1);

/* (image base) */
int32_t image_base_ = 0x1000877b;

void** fun_10005335(void** ecx, int32_t a2, void** a3, int32_t a4, void** a5, void** a6);

/* (image base) */
int32_t image_base_ = 0x1000877b;

struct s64
{
        void** f0;
        signed char[3] pad4;
        void** f4;
};

void fun_10005045(void** ecx, int32_t a2, struct s64* a3, void** a4);

/* (image base) */
int32_t image_base_ = 0x1000877b;

struct s65
{
        void** f0;
        void** f1;
};

void fun_10004f85(void** ecx, struct s65* a2);

/* (image base) */
int32_t image_base_ = 0x1000877b;

int32_t fun_1000502d(int32_t a1);

/* (image base) */
int32_t image_base_ = 0x1000877b;

void fun_10003e7d()
{
        image_base_ = reinterpret_cast<int32_t>(fun_10004fdf);
        image_base_ = reinterpret_cast<int32_t>(fun_10005335);
        image_base_ = reinterpret_cast<int32_t>(fun_10005045);
        image_base_ = reinterpret_cast<int32_t>(fun_10004f85);
        image_base_ = reinterpret_cast<int32_t>(fun_1000502d);
        image_base_ = reinterpret_cast<int32_t>(fun_10005335);
        return;
}

void fun_10006d37()
{
        void** v1;
        void** v2;
        void** esi3;
        void** v4;
        void** edi5;
        int32_t edi6;
        void*** esi7;
        void** v8;
        void** ecx9;
        void** v10;
        int32_t v11;
        int32_t v12;

        v1 = reinterpret_cast<void**>(__return_address());
        v2 = esi3;
        v4 = edi5;
        edi6 = DeleteCriticalSection;
        esi7 = reinterpret_cast<void***>(0x10015fb0);
        do
        {
                if (*esi7 && (esi7 != 0x10015ff4 && (esi7 != 0x10015fe4 && (esi7 != 0x10015fd4 && esi7 != 0x10015fb4))))
                {
                        v8 = *esi7;
                        edi6(ecx9, v8, v4, v2, v1);
                        v10 = *esi7;
                        fun_10004088(ecx9, v10, v8, v4, v2, v1);
                        ecx9 = v10;
                }
                esi7 = esi7 + 4;
        }
        while (reinterpret_cast<int32_t>(esi7) < 0x10016070);
        v11 = image_base_;
        edi6(ecx9, v11, v4, v2, v1);
        v12 = image_base_;
        edi6(ecx9);
        edi6(ecx9);
        edi6(ecx9);
        goto v12;
}

uint32_t fun_100045a9(void** ecx, void** a2, void** a3)
{
        void** v4;
        void** ebx5;
        void** v6;
        void** esi7;
        void** v8;
        void** edi9;
        uint32_t ebx10;
        uint32_t edi11;
        void** esi12;
        void** ecx13;
        int1_t less_or_equal14;
        void** eax15;
        void** v16;
        void** eax17;
        void** ecx18;
        void** v19;
        uint32_t eax20;
        void** v21;
        uint32_t eax22;
        void** eax23;
        void** v24;
        int1_t less25;
        uint32_t eax26;

        v4 = ebx5;
        v6 = esi7;
        v8 = edi9;
        ebx10 = 0;
        edi11 = 0;
        fun_10006da3(ecx, 2, v8, v6, v4, __return_address(), a2, a3);
        esi12 = reinterpret_cast<void**>(0);
        ecx13 = reinterpret_cast<void**>(2);
        less_or_equal14 = reinterpret_cast<signed char>(g10018140) <= reinterpret_cast<signed char>(0);
        if (!less_or_equal14)
        {
                do
                {
                        eax15 = g10017124;
                        if (*reinterpret_cast<void***>(eax15 + reinterpret_cast<unsigned char>(esi12) * 4) && reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(eax15 + reinterpret_cast<unsigned char>(esi12) * 4) + 12)) & 0x83)
                        {
                                v16 = *reinterpret_cast<void***>(eax15 + reinterpret_cast<unsigned char>(esi12) * 4);
                                fun_10004396(ecx13, esi12, v16, v8, v6, v4);
                                eax17 = g10017124;
                                ecx18 = *reinterpret_cast<void***>(*reinterpret_cast<void***>(eax17 + reinterpret_cast<unsigned char>(esi12) * 4) + 12);
                                if (*reinterpret_cast<unsigned char*>(&ecx18) & 0x83)
                                {
                                        if (!reinterpret_cast<int1_t>(a2 == 1))
                                        {
                                                if (!a2 && (*reinterpret_cast<unsigned char*>(&ecx18) & 2 && (v19 = *reinterpret_cast<void***>(eax17 + reinterpret_cast<unsigned char>(esi12) * 4), eax20 = fun_10004516(ecx18, v19), ecx18 = v19, eax20 == 0xffffffff)))
                                                {
                                                        edi11 = edi11 | eax20;
                                                }
                                        }
                                        else
                                        {
                                                v21 = *reinterpret_cast<void***>(eax17 + reinterpret_cast<unsigned char>(esi12) * 4);
                                                eax22 = fun_10004516(ecx18, v21);
                                                ecx18 = v21;
                                                if (eax22 != 0xffffffff)
                                                {
                                                        ++ebx10;
                                                }
                                        }
                                }
                                eax23 = g10017124;
                                v24 = *reinterpret_cast<void***>(eax23 + reinterpret_cast<unsigned char>(esi12) * 4);
                                fun_100043e8(ecx18, esi12, v24);
                                ecx13 = v24;
                        }
                        ++esi12;
                        less25 = reinterpret_cast<signed char>(esi12) < reinterpret_cast<signed char>(g10018140);
                }
                while (less25);
        }
        fun_10006e04(ecx13, 2);
        eax26 = ebx10;
        if (a2 != 1)
        {
                eax26 = edi11;
        }
        return eax26;
}

uint32_t fun_10007a71(int32_t ecx)
{
        uint32_t v2;
        uint32_t eax3;

        eax3 = fun_10007a3c(ecx, __return_address(), v2 & 0xfff7ffff);
        return eax3;
}

int32_t fun_100080cd(struct s29* a1, void* a2, struct s28* a3, void*** a4, void** a5, void* a6, void* a7, uint32_t a8, int32_t a9)
{
        int32_t eax10;

        eax10 = fun_10007f4b(__return_address(), a1, 0x100162b0);
        return eax10;
}

uint32_t fun_10007a87(int32_t a1)
{
        int32_t ebx2;
        uint32_t eax3;
        uint32_t ecx4;
        uint32_t edx5;
        uint32_t ecx6;

        ebx2 = a1;
        eax3 = 0;
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 1)
        {
                eax3 = 16;
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 4)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 8);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 8)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 4);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 16)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 2);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 32)
        {
                *reinterpret_cast<unsigned char*>(&eax3) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(&eax3) | 1);
        }
        if (*reinterpret_cast<unsigned char*>(&ebx2) & 2)
        {
                eax3 = eax3 | 0x80000;
        }
        ecx4 = *reinterpret_cast<uint16_t*>(&ebx2);
        edx5 = ecx4 & 0xc00;
        if (edx5)
        {
                if (edx5 == 0x400)
                {
                        *reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) = reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) | 1);
                }
                else
                {
                        if (edx5 == 0x800)
                        {
                                eax3 = eax3 | 0x200;
                        }
                        else
                        {
                                if (edx5 == 0xc00)
                                {
                                        eax3 = eax3 | 0x300;
                                }
                        }
                }
        }
        ecx6 = ecx4 & 0x300;
        if (!ecx6)
        {
                eax3 = eax3 | 0x20000;
        }
        else
        {
                if (ecx6 == 0x200)
                {
                        eax3 = eax3 | 0x10000;
                }
        }
        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&ebx2) + 1) & 16)
        {
                eax3 = eax3 | 0x40000;
        }
        return eax3;
}

struct s66
{
        signed char[1] pad1;
        signed char f1;
};

struct s67
{
        signed char[1] pad1;
        signed char f1;
};

struct s68
{
        signed char[2] pad2;
        signed char f2;
};

struct s69
{
        signed char[2] pad2;
        signed char f2;
};

struct s70
{
        signed char[3] pad3;
        int32_t f3;
};

struct s71
{
        signed char[3] pad3;
        int32_t f3;
};

void fun_10003ba0(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        struct s66* edi6;
        struct s67* esi7;
        uint32_t ecx8;
        struct s68* edi9;
        struct s69* esi10;
        int32_t* esi11;
        struct s70* esi12;
        int32_t* edi13;
        struct s71* edi14;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        edi6->f1 = esi7->f1;
        ecx8 = ecx >> 2;
        edi9->f2 = esi10->f2;
        esi11 = &esi12->f3;
        edi13 = &edi14->f3;
        if (ecx8 < 8)
                goto 0x10003b8c;
        while (ecx8)
        {
                --ecx8;
                *edi13 = *esi11;
                ++edi13;
                ++esi11;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003cb0;
                case 2:
                        goto 0x10003c9c;
                case 1:
                        goto 0x10003c90;
                case 0:
                        goto 0x10003c88;
        }
}

struct s72
{
        signed char[3] pad3;
        signed char f3;
};

struct s73
{
        signed char[3] pad3;
        signed char f3;
};

void fun_10003d28(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s72* edi4;
        struct s73* esi5;
        int32_t* esi6;
        void* esi7;
        uint32_t ecx8;
        int32_t* edi9;
        void* edi10;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        esi6 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi7) - 1);
        ecx8 = ecx >> 2;
        edi9 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi10) - 1);
        if (ecx8 < 8)
                goto 0x10003cf0;
        while (ecx8)
        {
                --ecx8;
                *edi9 = *esi6;
                --edi9;
                --esi6;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003e4c;
                case 2:
                        goto 0x10003e38;
                case 1:
                        goto 0x10003e28;
                case 0:
                        goto 0x10003e20;
        }
}

void fun_10003dc4(int32_t ecx)
{
        void* edi2;
        void* esi3;
        void* edi4;
        void* esi5;
        void* edi6;
        void* esi7;
        void* edi8;
        void* esi9;
        void* edi10;
        void* esi11;
        void* edi12;
        void* esi13;
        void* edi14;
        void* esi15;

        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi2) + ecx * 4 + 28) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi3) + ecx * 4 + 28);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi4) + ecx * 4 + 24) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi5) + ecx * 4 + 24);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi6) + ecx * 4 + 20) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi7) + ecx * 4 + 20);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi8) + ecx * 4 + 16) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi9) + ecx * 4 + 16);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi10) + ecx * 4 + 12) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi11) + ecx * 4 + 12);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi12) + ecx * 4 + 8) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi13) + ecx * 4 + 8);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi14) + ecx * 4 + 4) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi15) + ecx * 4 + 4);
}

struct s74
{
        signed char[1] pad1;
        signed char f1;
};

struct s75
{
        signed char[1] pad1;
        signed char f1;
};

struct s76
{
        signed char[2] pad2;
        signed char f2;
};

struct s77
{
        signed char[2] pad2;
        signed char f2;
};

struct s78
{
        signed char[3] pad3;
        int32_t f3;
};

struct s79
{
        signed char[3] pad3;
        int32_t f3;
};

void fun_10008430(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        struct s74* edi6;
        struct s75* esi7;
        uint32_t ecx8;
        struct s76* edi9;
        struct s77* esi10;
        int32_t* esi11;
        struct s78* esi12;
        int32_t* edi13;
        struct s79* edi14;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        edi6->f1 = esi7->f1;
        ecx8 = ecx >> 2;
        edi9->f2 = esi10->f2;
        esi11 = &esi12->f3;
        edi13 = &edi14->f3;
        if (ecx8 < 8)
                goto 0x1000841c;
        while (ecx8)
        {
                --ecx8;
                *edi13 = *esi11;
                ++edi13;
                ++esi11;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10008540;
                case 2:
                        goto 0x1000852c;
                case 1:
                        goto 0x10008520;
                case 0:
                        goto 0x10008518;
        }
}

struct s80
{
        signed char[3] pad3;
        signed char f3;
};

struct s81
{
        signed char[3] pad3;
        signed char f3;
};

void fun_100085b8(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s80* edi4;
        struct s81* esi5;
        int32_t* esi6;
        void* esi7;
        uint32_t ecx8;
        int32_t* edi9;
        void* edi10;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        esi6 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi7) - 1);
        ecx8 = ecx >> 2;
        edi9 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi10) - 1);
        if (ecx8 < 8)
                goto 0x10008580;
        while (ecx8)
        {
                --ecx8;
                *edi9 = *esi6;
                --edi9;
                --esi6;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x100086dc;
                case 2:
                        goto 0x100086c8;
                case 1:
                        goto 0x100086b8;
                case 0:
                        goto 0x100086b0;
        }
}

void fun_10008654(int32_t ecx)
{
        void* edi2;
        void* esi3;
        void* edi4;
        void* esi5;
        void* edi6;
        void* esi7;
        void* edi8;
        void* esi9;
        void* edi10;
        void* esi11;
        void* edi12;
        void* esi13;
        void* edi14;
        void* esi15;

        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi2) + ecx * 4 + 28) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi3) + ecx * 4 + 28);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi4) + ecx * 4 + 24) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi5) + ecx * 4 + 24);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi6) + ecx * 4 + 20) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi7) + ecx * 4 + 20);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi8) + ecx * 4 + 16) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi9) + ecx * 4 + 16);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi10) + ecx * 4 + 12) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi11) + ecx * 4 + 12);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi12) + ecx * 4 + 8) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi13) + ecx * 4 + 8);
        *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi14) + ecx * 4 + 4) = *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi15) + ecx * 4 + 4);
}

void** CreateMidiPlayer(void** ecx, void** a2)
{
        void** eax3;
        void** eax4;

        eax3 = fun_10003703(ecx, 0x288, __return_address());
        if (!eax3)
        {
                return 0;
        }
        else
        {
                eax4 = fun_10002a51(eax3, __return_address(), a2, __return_address());
                return eax4;
        }
}

void MidiPlayerSetDevice(void** a1)
{
        fun_100031ca(a1, a1);
        return;
}

struct s82
{
        signed char[4] pad4;
        int32_t f4;
        signed char[52] pad60;
        int32_t f3c;
};

void MidiOutDevClose(struct s82* a1)
{
        int32_t v2;

        if (!a1->f3c)
        {
                v2 = a1->f4;
                a1->f3c = 1;
                midiOutClose(v2);
        }
        return;
}

struct s83
{
        signed char[68] pad68;
        int32_t f44;
};

void fun_1000242a()
{
        int32_t v1;
        struct s83* v2;

        if (v1 == 0x3c9)
        {
                v2->f44 = v2->f44 - 1;
        }
        return;
}

struct s84
{
        signed char[68] pad68;
        int32_t f44;
};

void fun_10002442()
{
        struct s84* v1;

        v1->f44 = v1->f44 - 1;
        return;
}

struct s85
{
        signed char[1] pad1;
        signed char f1;
};

struct s86
{
        signed char[1] pad1;
        signed char f1;
};

struct s87
{
        signed char[2] pad2;
        int32_t f2;
};

struct s88
{
        signed char[2] pad2;
        int32_t f2;
};

void fun_10003bc9(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        uint32_t ecx6;
        struct s85* edi7;
        struct s86* esi8;
        int32_t* esi9;
        struct s87* esi10;
        int32_t* edi11;
        struct s88* edi12;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        ecx6 = ecx >> 2;
        edi7->f1 = esi8->f1;
        esi9 = &esi10->f2;
        edi11 = &edi12->f2;
        if (ecx6 < 8)
                goto 0x10003b8c;
        while (ecx6)
        {
                --ecx6;
                *edi11 = *esi9;
                ++edi11;
                ++esi9;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003cb0;
                case 2:
                        goto 0x10003c9c;
                case 1:
                        goto 0x10003c90;
                case 0:
                        goto 0x10003c88;
        }
}

struct s89
{
        signed char[1] pad1;
        int32_t f1;
};

struct s90
{
        signed char[1] pad1;
        int32_t f1;
};

void fun_10003bf0(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        int32_t* esi6;
        struct s89* esi7;
        uint32_t ecx8;
        int32_t* edi9;
        struct s90* edi10;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        esi6 = &esi7->f1;
        ecx8 = ecx >> 2;
        edi9 = &edi10->f1;
        if (ecx8 < 8)
                goto 0x10003b8c;
        while (ecx8)
        {
                --ecx8;
                *edi9 = *esi6;
                ++edi9;
                ++esi6;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003cb0;
                case 2:
                        goto 0x10003c9c;
                case 1:
                        goto 0x10003c90;
                case 0:
                        goto 0x10003c88;
        }
}

void fun_10003c09(int32_t ecx)
{
}

void fun_10003c76()
{
}

void fun_10003cee()
{
}

struct s91
{
        signed char[3] pad3;
        signed char f3;
};

struct s92
{
        signed char[3] pad3;
        signed char f3;
};

struct s93
{
        signed char[2] pad2;
        signed char f2;
};

struct s94
{
        signed char[2] pad2;
        signed char f2;
};

void fun_10003d45(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s91* edi4;
        struct s92* esi5;
        uint32_t ecx6;
        struct s93* edi7;
        struct s94* esi8;
        int32_t* esi9;
        void* esi10;
        int32_t* edi11;
        void* edi12;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        ecx6 = ecx >> 2;
        edi7->f2 = esi8->f2;
        esi9 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi10) - 2);
        edi11 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi12) - 2);
        if (ecx6 < 8)
                goto 0x10003cf0;
        while (ecx6)
        {
                --ecx6;
                *edi11 = *esi9;
                --edi11;
                --esi9;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003e4c;
                case 2:
                        goto 0x10003e38;
                case 1:
                        goto 0x10003e28;
                case 0:
                        goto 0x10003e20;
        }
}

struct s95
{
        signed char[3] pad3;
        signed char f3;
};

struct s96
{
        signed char[3] pad3;
        signed char f3;
};

struct s97
{
        signed char[2] pad2;
        signed char f2;
};

struct s98
{
        signed char[2] pad2;
        signed char f2;
};

struct s99
{
        signed char[1] pad1;
        signed char f1;
};

struct s100
{
        signed char[1] pad1;
        signed char f1;
};

void fun_10003d70(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s95* edi4;
        struct s96* esi5;
        struct s97* edi6;
        struct s98* esi7;
        uint32_t ecx8;
        struct s99* edi9;
        struct s100* esi10;
        int32_t* esi11;
        void* esi12;
        int32_t* edi13;
        void* edi14;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        edi6->f2 = esi7->f2;
        ecx8 = ecx >> 2;
        edi9->f1 = esi10->f1;
        esi11 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi12) - 3);
        edi13 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi14) - 3);
        if (ecx8 < 8)
                goto 0x10003cf0;
        while (ecx8)
        {
                --ecx8;
                *edi13 = *esi11;
                --edi13;
                --esi11;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10003e4c;
                case 2:
                        goto 0x10003e38;
                case 1:
                        goto 0x10003e28;
                case 0:
                        goto 0x10003e20;
        }
}

void fun_10003da1(int32_t ecx)
{
}

void fun_10003e0e()
{
}

int32_t g10018148;

void** fun_10003fb8(void** ecx, void** a2, void** a3, void** a4)
{
        int32_t eax5;
        int32_t eax6;
        void** edi7;
        void** esi8;
        void** ebx9;
        void** ebp10;
        uint32_t eax11;
        int1_t zf12;
        void** eax13;
        void** v14;
        uint32_t eax15;
        int32_t eax16;
        void** eax17;
        void** eax18;

        if (a3)
        {
                if (a3 == 1)
                        goto addr_10003fde_3;
                if (!reinterpret_cast<int1_t>(a3 == 2))
                        goto addr_10004000_5;
addr_10003fde_3:
                eax5 = g10018148;
                if (!eax5)
                        goto addr_10003ff0_6;
                eax6 = reinterpret_cast<int32_t>(eax5(a2, a3, a4));
                if (!eax6)
                        goto addr_10003ffc_8;
addr_10003ff0_6:
                eax11 = fun_10003edf(ecx, a2, a3, a4, edi7, esi8, ebx9, ebp10, __return_address(), a2, a3, a4);
                zf12 = eax11 == 0;
        }
        else
        {
                zf12 = g10016a40 == 0;
        }
        if (!zf12)
        {
addr_10004000_5:
                eax13 = fun_10005d07(a2, a3, a4);
                v14 = eax13;
                if (!reinterpret_cast<int1_t>(a3 == 1))
                {
addr_1000401c_11:
                        if (!a3 || reinterpret_cast<int1_t>(a3 == 3))
                        {
                                eax15 = fun_10003edf(ecx, a2, a3, a4, edi7, esi8, ebx9, ebp10, __return_address(), a2, v14, a4);
                                if (!eax15)
                                {
                                        v14 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(v14) & eax15);
                                }
                                if (v14 && (eax16 = g10018148, !!eax16))
                                {
                                        eax17 = reinterpret_cast<void**>(eax16(a2, a3, a4));
                                        v14 = eax17;
                                        goto addr_1000404b_16;
                                }
                        }
                }
                else
                {
                        if (eax13)
                        {
addr_1000404b_16:
                                eax18 = v14;
                        }
                        else
                        {
                                fun_10003edf(ecx, a2, eax13, a4, edi7, esi8, ebx9, ebp10, __return_address(), a2, v14, a4);
                                goto addr_1000401c_11;
                        }
                }
        }
        else
        {
addr_10003ffc_8:
                eax18 = reinterpret_cast<void**>(0);
        }
        return eax18;
}

void fun_10004272()
{
}

uint32_t fun_10004353(void** ecx, void** a2, void** a3, void** a4)
{
        void** v5;
        uint32_t eax6;
        int1_t zf7;
        void** v8;
        void** ebx9;
        void** v10;
        void** edi11;
        uint32_t ebx12;
        void** ecx13;
        void** edi14;
        int1_t less_or_equal15;
        void** v16;
        void** esi17;
        void** eax18;
        void* esi19;
        void** v20;
        void** eax21;
        void** eax22;
        void** v23;
        void** eax24;
        void** v25;
        void** eax26;
        int1_t less27;

        v5 = reinterpret_cast<void**>(__return_address());
        eax6 = fun_100045a0(ecx);
        zf7 = g10016a90 == 0;
        if (zf7)
        {
                return eax6;
        }
        v8 = ebx9;
        v10 = edi11;
        ebx12 = 0;
        fun_10006da3(ecx, 2, v10, v8, v5, a2, a3, a4);
        ecx13 = reinterpret_cast<void**>(2);
        edi14 = reinterpret_cast<void**>(3);
        less_or_equal15 = reinterpret_cast<signed char>(g10018140) <= reinterpret_cast<signed char>(3);
        if (!less_or_equal15)
                goto addr_1000715b_5;
addr_100071b8_6:
        fun_10006e04(ecx13, 2);
        return ebx12;
addr_1000715b_5:
        v16 = esi17;
        do
        {
                eax18 = g10017124;
                esi19 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(edi14) << 2);
                if (*reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax18)))
                {
                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(*reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax18)) + 12)) & 0x83 && (v20 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax18)), eax21 = fun_10003711(ecx13, v20, v16, v10, v8, v5, a2, a3), ecx13 = v20, eax21 != 0xffffffff))
                        {
                                ++ebx12;
                        }
                        if (reinterpret_cast<signed char>(edi14) >= reinterpret_cast<signed char>(20))
                        {
                                eax22 = g10017124;
                                v23 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax22)) + 32;
                                DeleteCriticalSection(ecx13, v23);
                                eax24 = g10017124;
                                v25 = *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax24));
                                fun_10004088(ecx13, v25, v23, v16, v10, v8);
                                eax26 = g10017124;
                                ecx13 = v25;
                                *reinterpret_cast<void***>(reinterpret_cast<uint32_t>(esi19) + reinterpret_cast<unsigned char>(eax26)) = reinterpret_cast<void**>(0);
                        }
                }
                ++edi14;
                less27 = reinterpret_cast<signed char>(edi14) < reinterpret_cast<signed char>(g10018140);
        }
        while (less27);
        goto addr_100071b8_6;
}

void fun_10004fdf(struct s63* a1)
{
        struct s63* eax2;
        void** dl3;
        void** cl4;
        void*** eax5;
        void*** ecx6;
        int1_t zf7;

        eax2 = a1;
        dl3 = g10016084;
        cl4 = eax2->f0;
        if (cl4)
        {
                do
                {
                        if (cl4 == dl3)
                                break;
                        cl4 = eax2->f1;
                        eax2 = reinterpret_cast<struct s63*>(&eax2->f1);
                }
                while (cl4);
        }
        eax5 = &eax2->f1;
        if (!eax2->f0)
        {
addr_1000502c_5:
                return;
        }
        else
        {
                while (*eax5 && (*eax5 != 0x65 && *eax5 != 69))
                {
                        ++eax5;
                }
                ecx6 = eax5;
                do
                {
                        --eax5;
                }
                while (*eax5 == 48);
                if (*eax5 == dl3)
                        goto addr_10005021_11;
        }
        do
        {
addr_10005022_12:
                ++eax5;
                ++ecx6;
                zf7 = *ecx6 == 0;
                *eax5 = *ecx6;
        }
        while (!zf7);
        goto addr_1000502c_5;
addr_10005021_11:
        --eax5;
        goto addr_10005022_12;
}

int32_t fun_1000502d(int32_t a1)
{
        int16_t ax2;
        int16_t fpu_status_word3;

        __asm__("fld qword [eax]");
        __asm__("fcomp qword [0x1000b1b8]");
        ax2 = fpu_status_word3;
        if (*reinterpret_cast<int1_t*>(reinterpret_cast<int32_t>(&ax2) + 1))
        {
                return 0;
        }
        else
        {
                return 1;
        }
}

void fun_100053d8(void** ecx)
{
        fun_100053f8(ecx, __return_address(), 1, 0);
        return;
}

void fun_1000709b()
{
}

void fun_10007124()
{
}

struct s101
{
        signed char[1] pad1;
        signed char f1;
};

struct s102
{
        signed char[1] pad1;
        signed char f1;
};

struct s103
{
        signed char[2] pad2;
        int32_t f2;
};

struct s104
{
        signed char[2] pad2;
        int32_t f2;
};

void fun_10008459(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        uint32_t ecx6;
        struct s101* edi7;
        struct s102* esi8;
        int32_t* esi9;
        struct s103* esi10;
        int32_t* edi11;
        struct s104* edi12;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        ecx6 = ecx >> 2;
        edi7->f1 = esi8->f1;
        esi9 = &esi10->f2;
        edi11 = &edi12->f2;
        if (ecx6 < 8)
                goto 0x1000841c;
        while (ecx6)
        {
                --ecx6;
                *edi11 = *esi9;
                ++edi11;
                ++esi9;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10008540;
                case 2:
                        goto 0x1000852c;
                case 1:
                        goto 0x10008520;
                case 0:
                        goto 0x10008518;
        }
}

struct s105
{
        signed char[1] pad1;
        int32_t f1;
};

struct s106
{
        signed char[1] pad1;
        int32_t f1;
};

void fun_10008480(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        signed char* edi4;
        signed char* esi5;
        int32_t* esi6;
        struct s105* esi7;
        uint32_t ecx8;
        int32_t* edi9;
        struct s106* edi10;

        edx2 = edx3 & ecx;
        *edi4 = *esi5;
        esi6 = &esi7->f1;
        ecx8 = ecx >> 2;
        edi9 = &edi10->f1;
        if (ecx8 < 8)
                goto 0x1000841c;
        while (ecx8)
        {
                --ecx8;
                *edi9 = *esi6;
                ++edi9;
                ++esi6;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x10008540;
                case 2:
                        goto 0x1000852c;
                case 1:
                        goto 0x10008520;
                case 0:
                        goto 0x10008518;
        }
}

void fun_10008499(int32_t ecx)
{
}

void fun_10008506()
{
}

void fun_1000857e()
{
}

struct s107
{
        signed char[3] pad3;
        signed char f3;
};

struct s108
{
        signed char[3] pad3;
        signed char f3;
};

struct s109
{
        signed char[2] pad2;
        signed char f2;
};

struct s110
{
        signed char[2] pad2;
        signed char f2;
};

void fun_100085d5(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s107* edi4;
        struct s108* esi5;
        uint32_t ecx6;
        struct s109* edi7;
        struct s110* esi8;
        int32_t* esi9;
        void* esi10;
        int32_t* edi11;
        void* edi12;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        ecx6 = ecx >> 2;
        edi7->f2 = esi8->f2;
        esi9 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi10) - 2);
        edi11 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi12) - 2);
        if (ecx6 < 8)
                goto 0x10008580;
        while (ecx6)
        {
                --ecx6;
                *edi11 = *esi9;
                --edi11;
                --esi9;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x100086dc;
                case 2:
                        goto 0x100086c8;
                case 1:
                        goto 0x100086b8;
                case 0:
                        goto 0x100086b0;
        }
}

struct s111
{
        signed char[3] pad3;
        signed char f3;
};

struct s112
{
        signed char[3] pad3;
        signed char f3;
};

struct s113
{
        signed char[2] pad2;
        signed char f2;
};

struct s114
{
        signed char[2] pad2;
        signed char f2;
};

struct s115
{
        signed char[1] pad1;
        signed char f1;
};

struct s116
{
        signed char[1] pad1;
        signed char f1;
};

void fun_10008600(uint32_t ecx)
{
        uint32_t edx2;
        uint32_t edx3;
        struct s111* edi4;
        struct s112* esi5;
        struct s113* edi6;
        struct s114* esi7;
        uint32_t ecx8;
        struct s115* edi9;
        struct s116* esi10;
        int32_t* esi11;
        void* esi12;
        int32_t* edi13;
        void* edi14;

        edx2 = edx3 & ecx;
        edi4->f3 = esi5->f3;
        edi6->f2 = esi7->f2;
        ecx8 = ecx >> 2;
        edi9->f1 = esi10->f1;
        esi11 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(esi12) - 3);
        edi13 = reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(edi14) - 3);
        if (ecx8 < 8)
                goto 0x10008580;
        while (ecx8)
        {
                --ecx8;
                *edi13 = *esi11;
                --edi13;
                --esi11;
        }
        switch (edx2)
        {
                case 3:
                        goto 0x100086dc;
                case 2:
                        goto 0x100086c8;
                case 1:
                        goto 0x100086b8;
                case 0:
                        goto 0x100086b0;
        }
}

void fun_10008631(int32_t ecx)
{
}

void fun_1000869e()
{
}

int32_t fun_1000930c()
{
        return 1;
}

int32_t fun_1000946c()
{
        return 1;
}

uint32_t fun_1000a0e0(int32_t ecx, signed char* a2, signed char* a3)
{
        int32_t eax4;
        signed char* edx5;
        signed char* esi6;
        uint32_t ecx7;

        eax4 = 0;
        edx5 = a3;
        while (*edx5)
        {
                ++edx5;
                __asm__("bts [esp], eax");
        }
        esi6 = a2;
        ecx7 = 0xffffffff;
        do
        {
                ++ecx7;
                *reinterpret_cast<signed char*>(&eax4) = *esi6;
                if (!*reinterpret_cast<signed char*>(&eax4))
                        break;
                ++esi6;
        }
        while (!static_cast<int1_t>(0 >> eax4));
        return ecx7;
}

void* fun_1000a120(int32_t ecx, signed char* a2, signed char* a3)
{
        void* eax4;
        signed char* edx5;
        signed char* esi6;

        eax4 = reinterpret_cast<void*>(0);
        edx5 = a3;
        while (*edx5)
        {
                ++edx5;
                __asm__("bts [esp], eax");
        }
        esi6 = a2;
        do
        {
                *reinterpret_cast<signed char*>(&eax4) = *esi6;
                if (!*reinterpret_cast<signed char*>(&eax4))
                        break;
                ++esi6;
        }
        while (!static_cast<int1_t>(0 >> reinterpret_cast<int32_t>(eax4)));
        goto addr_1000a151_7;
addr_1000a154_8:
        return eax4;
addr_1000a151_7:
        eax4 = reinterpret_cast<void*>(esi6 - 1);
        goto addr_1000a154_8;
}

void DeleteMidiPlayer(void** a1, void** a2)
{
        void** esi3;

        if (a1)
        {
                fun_10002af7(a1, esi3);
                fun_100036f8(a1, a1, esi3, __return_address(), a1, a2);
        }
        return;
}

void MidiPlayerReset(int32_t a1)
{
        goto fun_10002b65;
}

void DeleteMidiOutDev(void** a1, void** a2)
{
        void** esi3;

        if (a1)
        {
                fun_10001fdf(a1, esi3, __return_address());
                fun_100036f8(a1, a1, esi3, __return_address(), a1, a2);
        }
        return;
}

void MidiOutDevSetup(void** a1, int16_t a2, void** a3, void** a4, uint16_t a5)
{
        fun_10002036(a1, static_cast<int32_t>(a2), a3);
        *reinterpret_cast<void***>(a1 + 76) = a4;
        *reinterpret_cast<void***>(a1 + 88) = reinterpret_cast<void**>(static_cast<uint32_t>(a5));
        return;
}

void DeleteMidiFilter(void** ecx, void** a2, void** a3, void** a4)
{
        fun_100036f8(ecx, __return_address(), __return_address(), a2, a3, a4);
        return;
}

void fun_10002450()
{
        int1_t zf1;
        void** v2;

        zf1 = g10013aa8 == 0;
        if (zf1)
        {
                fun_10002fec(v2);
        }
        return;
}

void fun_10003cad(int32_t ecx)
{
}

void fun_10003cf9(int32_t ecx)
{
}

void fun_10003e35(int32_t ecx)
{
}

int32_t g10016a3c = 0;

uint32_t fun_10003e65(int32_t ecx)
{
        int32_t eax2;
        uint32_t eax3;

        fun_10003e7d();
        eax2 = fun_10004f5c();
        g10016a3c = eax2;
        eax3 = fun_10004f0c(ecx);
        __asm__("fclex ");
        return eax3;
}

void fun_100042ab(void** ecx)
{
        void** eax2;
        void** eax3;
        void** eax4;
        void* ecx5;
        int32_t eax6;
        void** edx7;
        uint32_t ecx8;
        uint32_t* edx9;
        uint32_t eax10;

        eax2 = g10018140;
        if (eax2)
        {
                if (reinterpret_cast<signed char>(eax2) >= reinterpret_cast<signed char>(20))
                {
addr_100042ca_3:
                        eax3 = fun_10007007(ecx, eax2, 4);
                        g10017124 = eax3;
                        if (!eax3 && (g10018140 = reinterpret_cast<void**>(20), eax4 = fun_10007007(4, 20, 4), g10017124 = eax4, !eax4))
                        {
                                fun_10004055(4);
                        }
                }
                else
                {
                        eax2 = reinterpret_cast<void**>(20);
                        goto addr_100042c5_6;
                }
        }
        else
        {
                eax2 = reinterpret_cast<void**>(0x200);
                goto addr_100042c5_6;
        }
        ecx5 = reinterpret_cast<void*>(0);
        eax6 = 0x10013ac8;
        do
        {
                edx7 = g10017124;
                *reinterpret_cast<int32_t*>(reinterpret_cast<int32_t>(ecx5) + reinterpret_cast<unsigned char>(edx7)) = eax6;
                eax6 = eax6 + 32;
                ecx5 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ecx5) + 4);
        }
        while (eax6 < 0x10013d48);
        ecx8 = 0;
        edx9 = reinterpret_cast<uint32_t*>(0x10013ad8);
        do
        {
                eax10 = ecx8 & 31;
                if ((*reinterpret_cast<int32_t**>((reinterpret_cast<int32_t>(ecx8) >> 5) * 4 + 0x10017020))[eax10 + eax10 * 8] == -1 || !(*reinterpret_cast<int32_t**>((reinterpret_cast<int32_t>(ecx8) >> 5) * 4 + 0x10017020))[eax10 + eax10 * 8])
                {
                        *edx9 = 0xffffffff;
                }
                edx9 = edx9 + 8;
                ++ecx8;
        }
        while (reinterpret_cast<int32_t>(edx9) < 0x10013b38);
        return;
addr_100042c5_6:
        g10018140 = eax2;
        goto addr_100042ca_3;
}

void fun_10004f85(void** ecx, struct s65* a2)
{
        struct s65* esi3;
        void** v4;
        void** eax5;
        void** ecx6;
        int1_t less_or_equal7;
        uint32_t eax8;
        void* eax9;
        void** eax10;
        void** cl11;
        void** al12;
        void*** esi13;
        void** cl14;

        esi3 = a2;
        v4 = reinterpret_cast<void**>(static_cast<int32_t>(reinterpret_cast<signed char>(esi3->f0)));
        eax5 = fun_10007c17(ecx, v4);
        ecx6 = v4;
        if (eax5 != 0x65)
        {
                do
                {
                        esi3 = reinterpret_cast<struct s65*>(&esi3->f1);
                        less_or_equal7 = reinterpret_cast<signed char>(g10016080) <= reinterpret_cast<signed char>(1);
                        if (less_or_equal7)
                        {
                                eax8 = reinterpret_cast<uint32_t>(static_cast<int32_t>(reinterpret_cast<signed char>(esi3->f0)));
                                ecx6 = image_base_;
                                *reinterpret_cast<void***>(&eax8) = *reinterpret_cast<void***>(ecx6 + eax8 * 2);
                                eax9 = reinterpret_cast<void*>(eax8 & 4);
                        }
                        else
                        {
                                eax10 = reinterpret_cast<void**>(static_cast<int32_t>(reinterpret_cast<signed char>(esi3->f0)));
                                eax9 = fun_10007ba2(ecx6, eax10, 4);
                                ecx6 = reinterpret_cast<void**>(4);
                        }
                }
                while (eax9);
        }
        cl11 = g10016084;
        al12 = esi3->f0;
        esi3->f0 = cl11;
        esi13 = &esi3->f1;
        do
        {
                cl14 = *esi13;
                *esi13 = al12;
                al12 = cl14;
                ++esi13;
        }
        while (*esi13);
        return;
}

void fun_10005045(void** ecx, int32_t a2, struct s64* a3, void** a4)
{
        void* ebp5;

        ebp5 = reinterpret_cast<void*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4);
        if (!a2)
        {
                fun_10008110(reinterpret_cast<int32_t>(ebp5) + 16, a4);
                a3->f0 = a4;
                return;
        }
        else
        {
                fun_100080e3(reinterpret_cast<int32_t>(ebp5) - 8, a4);
                a3->f0 = ecx;
                a3->f4 = ecx;
                return;
        }
}

void fun_100082d7()
{
}

void** fun_10005335(void** ecx, int32_t a2, void** a3, int32_t a4, void** a5, void** a6)
{
        void** eax7;
        void** eax8;

        if (a4 == 0x65 || a4 == 69)
        {
                eax7 = fun_10005083(ecx, a2, a3, a5, a6);
        }
        else
        {
                if (a4 != 0x66)
                {
                        eax7 = fun_100052a2(ecx, a2, a3, a5, a6);
                }
                else
                {
                        eax8 = fun_100051a6(ecx, a2, a3, a5);
                        return eax8;
                }
        }
        return eax7;
}

struct s117
{
        signed char[4] pad4;
        uint32_t f4;
};

int32_t fun_10006e3c(struct s117* a1, int32_t a2);

int32_t fun_10006ec6()
{
        int32_t eax1;
        void** ecx2;

        eax1 = 0;
        ecx2 = g0;
        if (reinterpret_cast<int1_t>(*reinterpret_cast<void***>(ecx2 + 4) == fun_10006e3c) && *reinterpret_cast<void***>(ecx2 + 8) == *reinterpret_cast<void***>(*reinterpret_cast<void***>(ecx2 + 12) + 12))
        {
                eax1 = 1;
        }
        return eax1;
}

struct s118
{
        signed char[4] pad4;
        uint32_t f4;
};

struct s119
{
        signed char[12] pad12;
        struct s43* fc;
};

int32_t fun_10006f0c(struct s118* a1, struct s43* a2, int32_t a3)
{
        unsigned char* esi4;
        unsigned char dh5;
        unsigned char* eax6;
        struct s119* ebp7;
        struct s43* ebx8;
        int32_t eax9;
        int32_t esi10;
        int32_t* edi11;
        int32_t ecx12;
        int32_t eax13;
        int32_t* edi14;
        int32_t ecx15;

        *esi4 = reinterpret_cast<unsigned char>(*esi4 ^ reinterpret_cast<unsigned char>(dh5 ^ *eax6));
        ebp7 = reinterpret_cast<struct s119*>(reinterpret_cast<int32_t>(__zero_stack_offset()) - 4 + 4 - 4);
        ebx8 = a2;
        if (a1->f4 & 6)
        {
                fun_10006e5e(ebx8, 0xff);
                eax9 = 1;
        }
        else
        {
                *reinterpret_cast<void**>(reinterpret_cast<int32_t>(ebx8) - 4) = reinterpret_cast<void*>(reinterpret_cast<int32_t>(ebp7) - 8);
                esi10 = ebx8->fc;
                edi11 = ebx8->f8;
                while (esi10 != -1)
                {
                        ecx12 = esi10 + esi10 * 2;
                        if ((edi11 + ecx12)[1] && (eax13 = reinterpret_cast<int32_t>((edi11 + ecx12)[1]()), ebp7 = ebp7, esi10 = esi10, ebx8 = ebp7->fc, !!eax13))
                        {
                                if (__intrinsic())
                                        goto addr_10006fa6_7;
                                edi14 = ebx8->f8;
                                fun_10006e1c(ebx8);
                                ebp7 = reinterpret_cast<struct s119*>(ebx8 + 1);
                                fun_10006e5e(ebx8, esi10);
                                ecx15 = esi10 + esi10 * 2;
                                fun_10006ef2(ecx15, 1);
                                ebx8->fc = edi14[ecx15];
                                (edi14 + ecx15)[2]();
                        }
                        edi11 = ebx8->f8;
                        esi10 = edi11[esi10 + esi10 * 2];
                }
                goto addr_10006fad_10;
        }
addr_10006fc9_11:
        return eax9;
addr_10006fad_10:
        eax9 = 1;
        goto addr_10006fc9_11;
addr_10006fa6_7:
        eax9 = 0;
        goto addr_10006fc9_11;
}

void fun_10006ee9(int32_t ecx)
{
        goto 0x10006efc;
}

int32_t fun_10006e3c(struct s117* a1, int32_t a2)
{
        int32_t eax3;
        int32_t* v4;

        eax3 = 1;
        if (a1->f4 & 6)
        {
                *v4 = a2;
                eax3 = 3;
        }
        return eax3;
}

void fun_1000853d(int32_t ecx)
{
}

void fun_10008589(int32_t ecx)
{
}

void fun_100086c5(int32_t ecx)
{
}

void fun_1000877b(void** ecx)
{
        fun_10004055(ecx);
        return;
}

void fun_10008da5()
{
}

void fun_10009310()
{
}

void fun_10009470()
{
        int32_t ebp1;
        int32_t ebp2;

        *reinterpret_cast<int32_t*>(ebp1 - 36) = 0;
        *reinterpret_cast<uint32_t*>(ebp2 - 4) = 0xffffffff;
}

int32_t fun_10009520()
{
        return 1;
}

struct s120
{
        unsigned char f0;
        unsigned char f1;
        unsigned char f2;
        unsigned char f3;
};

struct s121
{
        signed char[1] pad1;
        uint16_t f1;
};

uint32_t fun_1000a09a(struct s120* ecx)
{
        uint32_t edx2;
        uint16_t eax3;
        uint16_t* edx4;
        uint1_t cf5;
        unsigned char* edx6;
        struct s121* edx7;

        if (!(edx2 & 1))
        {
addr_1000a0b8_3:
                eax3 = *edx4;
                ++edx4;
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(&eax3) < ecx->f0);
                if (*reinterpret_cast<unsigned char*>(&eax3) != ecx->f0)
                {
addr_1000a094_4:
                        return (eax3 - (eax3 + reinterpret_cast<uint1_t>(eax3 < reinterpret_cast<uint16_t>(eax3 + cf5))) << 1) + 1;
                }
                else
                {
                        if (!*reinterpret_cast<unsigned char*>(&eax3))
                                goto addr_1000a090_6;
                        cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) < ecx->f1);
                        if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) != ecx->f1)
                                goto addr_1000a094_4;
                }
        }
        else
        {
                *reinterpret_cast<unsigned char*>(&eax3) = *edx6;
                edx4 = &edx7->f1;
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(&eax3) < ecx->f0);
                if (*reinterpret_cast<unsigned char*>(&eax3) != ecx->f0)
                        goto addr_1000a094_4;
                ecx = reinterpret_cast<struct s120*>(&ecx->f1);
                if (!*reinterpret_cast<unsigned char*>(&eax3))
                        goto addr_1000a090_6;
                if (!(reinterpret_cast<uint32_t>(edx4) & 2))
                        goto addr_1000a060_11; else
                        goto addr_1000a0b8_3;
        }
        if (!*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1))
        {
addr_1000a090_6:
                return 0;
        }
        else
        {
                ecx = reinterpret_cast<struct s120*>(&ecx->f2);
        }
        do
        {
addr_1000a060_11:
                eax3 = *edx4;
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(&eax3) < ecx->f0);
                if (*reinterpret_cast<unsigned char*>(&eax3) != ecx->f0)
                        goto addr_1000a094_4;
                if (!*reinterpret_cast<unsigned char*>(&eax3))
                        goto addr_1000a090_6;
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) < ecx->f1);
                if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) != ecx->f1)
                        goto addr_1000a094_4;
                if (!*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1))
                        goto addr_1000a090_6;
                eax3 = reinterpret_cast<uint16_t>(eax3 >> 16);
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(&eax3) < ecx->f2);
                if (*reinterpret_cast<unsigned char*>(&eax3) != ecx->f2)
                        goto addr_1000a094_4;
                if (!*reinterpret_cast<unsigned char*>(&eax3))
                        goto addr_1000a090_6;
                cf5 = reinterpret_cast<uint1_t>(*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) < ecx->f3);
                if (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1) != ecx->f3)
                        goto addr_1000a094_4;
                ++ecx;
                edx4 = edx4 + 2;
        }
        while (*reinterpret_cast<unsigned char*>(reinterpret_cast<int32_t>(&eax3) + 1));
        goto addr_1000a090_6;
}

int32_t g10016dbc = 0;

void** fun_1000a400(void** ecx, void** a2, void*** a3)
{
        void*** esi4;
        void** edi5;
        int1_t zf6;
        int1_t less_or_equal7;
        void** ebx8;
        void** esi9;
        void** edi10;
        void** ebp11;
        void** v12;
        void** eax13;
        void** ebx14;
        void** eax15;
        void** al16;
        void** edi17;
        void* al18;
        void* cl19;
        void* al20;
        void** eax21;
        uint1_t cf22;
        void* eax23;
        uint1_t cf24;
        void* al25;

        esi4 = a3;
        edi5 = a2;
        zf6 = g10016c5c == 0;
        if (!zf6)
        {
                ++g10016dbc;
                less_or_equal7 = reinterpret_cast<signed char>(g10016db8) <= reinterpret_cast<signed char>(0);
                if (!less_or_equal7)
                {
                        --g10016dbc;
                        fun_10006da3(ecx, 19, ebx8, esi9, edi10, ebp11, __return_address(), a2);
                        v12 = reinterpret_cast<void**>(1);
                }
                else
                {
                        v12 = reinterpret_cast<void**>(0);
                }
                eax13 = reinterpret_cast<void**>(0xff);
                ebx14 = reinterpret_cast<void**>(0);
                do
                {
                        if (!eax13)
                                break;
                        eax13 = *esi4;
                        ++esi4;
                        ebx14 = *reinterpret_cast<void***>(edi5);
                        ++edi5;
                }
                while (eax13 == ebx14 || (eax15 = fun_10007c86(ecx, ebx14, eax13), ebx14 = eax15, eax13 = fun_10007c86(ecx, eax13, v12), ebx14 == eax13));
                goto addr_1000a4aa_8;
        }
        else
        {
                al16 = reinterpret_cast<void**>(0xff);
                edi17 = edi5;
                do
                {
                        if (!al16)
                                goto addr_1000a44e_11;
                        al16 = *esi4;
                        ++esi4;
                        ++edi17;
                }
                while (*reinterpret_cast<void***>(edi17) == al16 || (al18 = reinterpret_cast<void*>(al16 - 65), cl19 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ecx)) - reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ecx)) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ecx)) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ecx)) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(al18) < 26))))) & 32), al20 = reinterpret_cast<void*>(*reinterpret_cast<void***>(edi17) - 65), *reinterpret_cast<void**>(&ecx) = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(cl19) - reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(cl19) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(cl19) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(cl19) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(al20) < 26))))) & 32), al16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(al20) + reinterpret_cast<unsigned char>(*reinterpret_cast<void**>(&ecx))) + 65), al16 == reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(al18) + reinterpret_cast<unsigned char>(cl19)) + 65));
                goto addr_1000a44a_13;
        }
addr_1000a4af_14:
        if (v12)
        {
                fun_10006e04(ecx, 19);
        }
        else
        {
                --g10016dbc;
        }
        eax21 = eax13;
addr_1000a4cb_18:
        return eax21;
addr_1000a4aa_8:
        cf22 = reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(eax13) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(eax13) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(ebx14) < reinterpret_cast<unsigned char>(eax13))));
        eax23 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(eax13) - (reinterpret_cast<unsigned char>(eax13) + cf22));
        eax13 = reinterpret_cast<void**>(reinterpret_cast<uint32_t>(eax23) - (1 - reinterpret_cast<uint1_t>(reinterpret_cast<uint32_t>(eax23) < 1 - cf22)));
        goto addr_1000a4af_14;
addr_1000a44e_11:
        eax21 = reinterpret_cast<void**>(static_cast<int32_t>(reinterpret_cast<signed char>(al16)));
        goto addr_1000a4cb_18;
addr_1000a44a_13:
        cf24 = reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(al16) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(al16) + reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(al16) < reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(al18) + reinterpret_cast<unsigned char>(cl19)) + 65))));
        al25 = reinterpret_cast<void*>(reinterpret_cast<unsigned char>(al16) - reinterpret_cast<unsigned char>(reinterpret_cast<unsigned char>(al16) + cf24));
        al16 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(al25) - reinterpret_cast<unsigned char>(1 - reinterpret_cast<uint1_t>(reinterpret_cast<unsigned char>(al25) < reinterpret_cast<unsigned char>(1 - cf24))));
        goto addr_1000a44e_11;
}

uint32_t fun_1000a5e0(uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4)
{
        uint32_t ecx5;
        int32_t ebx6;
        uint32_t eax7;
        uint32_t eax8;
        uint32_t esi9;
        uint32_t tmp32_10;
        uint32_t eax11;

        if (a4)
        {
                ecx5 = a4;
                ebx6 = a3;
                eax7 = a1;
                do
                {
                        ecx5 = ecx5 >> 1;
                        __asm__("rcr ebx, 1");
                        __asm__("rcr eax, 1");
                }
                while (ecx5);
                eax8 = eax7 / ebx6;
                esi9 = eax8;
                tmp32_10 = __intrinsic() + eax8 * a4;
                if (tmp32_10 < __intrinsic())
                        goto addr_1000a63e_5;
                if (tmp32_10 > a2)
                        goto addr_1000a63e_5;
                if (tmp32_10 < a2)
                        goto addr_1000a63f_8;
                if (a3 * esi9 <= a1)
                        goto addr_1000a63f_8;
        }
        else
        {
                eax11 = a1 / a3;
                goto addr_1000a643_11;
        }
addr_1000a63e_5:
        --esi9;
addr_1000a63f_8:
        eax11 = esi9;
addr_1000a643_11:
        return eax11;
}

uint32_t fun_1000a650(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
        uint32_t ecx5;
        uint32_t ebx6;
        uint32_t eax7;
        uint32_t eax8;
        uint32_t eax9;
        uint32_t tmp32_10;
        uint32_t eax11;

        if (a4)
        {
                ecx5 = a4;
                ebx6 = a3;
                eax7 = a1;
                do
                {
                        ecx5 = ecx5 >> 1;
                        __asm__("rcr ebx, 1");
                        __asm__("rcr eax, 1");
                }
                while (ecx5);
                eax8 = eax7 / ebx6;
                eax9 = eax8 * a3;
                tmp32_10 = __intrinsic() + eax8 * a4;
                if (tmp32_10 < __intrinsic())
                        goto addr_1000a6aa_5;
                if (tmp32_10 > a2)
                        goto addr_1000a6aa_5;
                if (tmp32_10 < a2)
                        goto addr_1000a6b2_8;
                if (eax9 <= a1)
                        goto addr_1000a6b2_8;
        }
        else
        {
                eax11 = a1 % a3;
                goto addr_1000a6c1_11;
        }
addr_1000a6aa_5:
        eax9 = eax9 - a3;
addr_1000a6b2_8:
        eax11 = -(eax9 - a1);
addr_1000a6c1_11:
        return eax11;
}

int32_t fun_1000a6d0(int32_t a1, uint32_t a2, int32_t a3, uint32_t a4)
{
        if (a4 | a2)
        {
                return a1 * a3;
        }
        else
        {
                return a1 * a3;
        }
}

void MidiPlayerStart(int32_t a1)
{
        goto fun_10003280;
}

struct s122
{
        signed char[92] pad92;
        int32_t f5c;
};

void MidiOutDevSetFilter(struct s122* a1, int32_t a2)
{
        a1->f5c = a2;
        *reinterpret_cast<struct s122**>(a2 + 0x12a0) = a1;
        return;
}

void MidiFilterReset(int32_t a1)
{
        goto fun_1000109e;
}

void fun_10003e7c()
{
        return;
}

struct s123
{
        signed char[24] pad24;
        struct s43* f18;
        int32_t f1c;
};

void fun_10006fd1(struct s123* a1)
{
        int32_t v2;
        struct s43* v3;

        v2 = a1->f1c;
        v3 = a1->f18;
        fun_10006e5e(v3, v2);
        return;
}

void fun_1000a70a()
{
        signed char* eax1;
        signed char* eax2;
        signed char al3;
        signed char* eax4;
        signed char* eax5;
        signed char al6;
        signed char* eax7;
        signed char* eax8;
        signed char al9;
        signed char* eax10;
        signed char* eax11;
        signed char al12;
        signed char* eax13;
        signed char* eax14;
        signed char al15;
        signed char* eax16;
        signed char* eax17;
        signed char al18;
        signed char* eax19;
        signed char* eax20;
        signed char al21;
        signed char* eax22;
        signed char* eax23;
        signed char al24;
        signed char* eax25;
        signed char* eax26;
        signed char al27;
        signed char* eax28;
        signed char* eax29;
        signed char al30;
        signed char* eax31;
        signed char* eax32;
        signed char al33;
        signed char* eax34;
        signed char* eax35;
        signed char al36;
        signed char* eax37;
        signed char* eax38;
        signed char al39;
        signed char* eax40;
        signed char* eax41;
        signed char al42;
        signed char* eax43;
        signed char* eax44;
        signed char al45;
        signed char* eax46;
        signed char* eax47;
        signed char al48;
        signed char* eax49;
        signed char* eax50;
        signed char al51;
        signed char* eax52;
        signed char* eax53;
        signed char al54;
        signed char* eax55;
        signed char* eax56;
        signed char al57;
        signed char* eax58;
        signed char* eax59;
        signed char al60;
        signed char* eax61;
        signed char* eax62;
        signed char al63;
        signed char* eax64;
        signed char* eax65;
        signed char al66;
        signed char* eax67;
        signed char* eax68;
        signed char al69;
        signed char* eax70;
        signed char* eax71;
        signed char al72;
        signed char* eax73;
        signed char* eax74;
        signed char al75;
        signed char* eax76;
        signed char* eax77;
        signed char al78;
        signed char* eax79;
        signed char* eax80;
        signed char al81;
        signed char* eax82;
        signed char* eax83;
        signed char al84;
        signed char* eax85;
        signed char* eax86;
        signed char al87;
        signed char* eax88;
        signed char* eax89;
        signed char al90;
        signed char* eax91;
        signed char* eax92;
        signed char al93;
        signed char* eax94;
        signed char* eax95;
        signed char al96;
        signed char* eax97;
        signed char* eax98;
        signed char al99;
        signed char* eax100;
        signed char* eax101;
        signed char al102;
        signed char* eax103;
        signed char* eax104;
        signed char al105;
        signed char* eax106;
        signed char* eax107;
        signed char al108;
        signed char* eax109;
        signed char* eax110;
        signed char al111;
        signed char* eax112;
        signed char* eax113;
        signed char al114;
        signed char* eax115;
        signed char* eax116;
        signed char al117;
        signed char* eax118;
        signed char* eax119;
        signed char al120;
        signed char* eax121;
        signed char* eax122;
        signed char al123;
        signed char* eax124;
        signed char* eax125;
        signed char al126;
        signed char* eax127;
        signed char* eax128;
        signed char al129;
        signed char* eax130;
        signed char* eax131;
        signed char al132;
        signed char* eax133;
        signed char* eax134;
        signed char al135;
        signed char* eax136;
        signed char* eax137;
        signed char al138;
        signed char* eax139;
        signed char* eax140;
        signed char al141;
        signed char* eax142;
        signed char* eax143;
        signed char al144;
        signed char* eax145;
        signed char* eax146;
        signed char al147;
        signed char* eax148;
        signed char* eax149;
        signed char al150;
        signed char* eax151;
        signed char* eax152;
        signed char al153;
        signed char* eax154;
        signed char* eax155;
        signed char al156;
        signed char* eax157;
        signed char* eax158;
        signed char al159;
        signed char* eax160;
        signed char* eax161;
        signed char al162;
        signed char* eax163;
        signed char* eax164;
        signed char al165;
        signed char* eax166;
        signed char* eax167;
        signed char al168;
        signed char* eax169;
        signed char* eax170;
        signed char al171;
        signed char* eax172;
        signed char* eax173;
        signed char al174;
        signed char* eax175;
        signed char* eax176;
        signed char al177;
        signed char* eax178;
        signed char* eax179;
        signed char al180;
        signed char* eax181;
        signed char* eax182;
        signed char al183;
        signed char* eax184;
        signed char* eax185;
        signed char al186;
        signed char* eax187;
        signed char* eax188;
        signed char al189;
        signed char* eax190;
        signed char* eax191;
        signed char al192;
        signed char* eax193;
        signed char* eax194;
        signed char al195;
        signed char* eax196;
        signed char* eax197;
        signed char al198;
        signed char* eax199;
        signed char* eax200;
        signed char al201;
        signed char* eax202;
        signed char* eax203;
        signed char al204;
        signed char* eax205;
        signed char* eax206;
        signed char al207;
        signed char* eax208;
        signed char* eax209;
        signed char al210;
        signed char* eax211;
        signed char* eax212;
        signed char al213;
        signed char* eax214;
        signed char* eax215;
        signed char al216;
        signed char* eax217;
        signed char* eax218;
        signed char al219;
        signed char* eax220;
        signed char* eax221;
        signed char al222;
        signed char* eax223;
        signed char* eax224;
        signed char al225;
        signed char* eax226;
        signed char* eax227;
        signed char al228;
        signed char* eax229;
        signed char* eax230;
        signed char al231;
        signed char* eax232;
        signed char* eax233;
        signed char al234;
        signed char* eax235;
        signed char* eax236;
        signed char al237;
        signed char* eax238;
        signed char* eax239;
        signed char al240;
        signed char* eax241;
        signed char* eax242;
        signed char al243;
        signed char* eax244;
        signed char* eax245;
        signed char al246;
        signed char* eax247;
        signed char* eax248;
        signed char al249;
        signed char* eax250;
        signed char* eax251;
        signed char al252;
        signed char* eax253;
        signed char* eax254;
        signed char al255;
        signed char* eax256;
        signed char* eax257;
        signed char al258;
        signed char* eax259;
        signed char* eax260;
        signed char al261;
        signed char* eax262;
        signed char* eax263;
        signed char al264;
        signed char* eax265;
        signed char* eax266;
        signed char al267;
        signed char* eax268;
        signed char* eax269;
        signed char al270;
        signed char* eax271;
        signed char* eax272;
        signed char al273;
        signed char* eax274;
        signed char* eax275;
        signed char al276;
        signed char* eax277;
        signed char* eax278;
        signed char al279;
        signed char* eax280;
        signed char* eax281;
        signed char al282;
        signed char* eax283;
        signed char* eax284;
        signed char al285;
        signed char* eax286;
        signed char* eax287;
        signed char al288;
        signed char* eax289;
        signed char* eax290;
        signed char al291;
        signed char* eax292;
        signed char* eax293;
        signed char al294;
        signed char* eax295;
        signed char* eax296;
        signed char al297;
        signed char* eax298;
        signed char* eax299;
        signed char al300;
        signed char* eax301;
        signed char* eax302;
        signed char al303;
        signed char* eax304;
        signed char* eax305;
        signed char al306;
        signed char* eax307;
        signed char* eax308;
        signed char al309;
        signed char* eax310;
        signed char* eax311;
        signed char al312;
        signed char* eax313;
        signed char* eax314;
        signed char al315;
        signed char* eax316;
        signed char* eax317;
        signed char al318;
        signed char* eax319;
        signed char* eax320;
        signed char al321;
        signed char* eax322;
        signed char* eax323;
        signed char al324;
        signed char* eax325;
        signed char* eax326;
        signed char al327;
        signed char* eax328;
        signed char* eax329;
        signed char al330;
        signed char* eax331;
        signed char* eax332;
        signed char al333;
        signed char* eax334;
        signed char* eax335;
        signed char al336;
        signed char* eax337;
        signed char* eax338;
        signed char al339;
        signed char* eax340;
        signed char* eax341;
        signed char al342;
        signed char* eax343;
        signed char* eax344;
        signed char al345;
        signed char* eax346;
        signed char* eax347;
        signed char al348;
        signed char* eax349;
        signed char* eax350;
        signed char al351;
        signed char* eax352;
        signed char* eax353;
        signed char al354;
        signed char* eax355;
        signed char* eax356;
        signed char al357;
        signed char* eax358;
        signed char* eax359;
        signed char al360;
        signed char* eax361;
        signed char* eax362;
        signed char al363;
        signed char* eax364;
        signed char* eax365;
        signed char al366;
        signed char* eax367;
        signed char* eax368;
        signed char al369;
        signed char* eax370;
        signed char* eax371;
        signed char al372;
        signed char* eax373;
        signed char* eax374;
        signed char al375;
        signed char* eax376;
        signed char* eax377;
        signed char al378;
        signed char* eax379;
        signed char* eax380;
        signed char al381;
        signed char* eax382;
        signed char* eax383;
        signed char al384;
        signed char* eax385;
        signed char* eax386;
        signed char al387;
        signed char* eax388;
        signed char* eax389;
        signed char al390;
        signed char* eax391;
        signed char* eax392;
        signed char al393;
        signed char* eax394;
        signed char* eax395;
        signed char al396;
        signed char* eax397;
        signed char* eax398;
        signed char al399;
        signed char* eax400;
        signed char* eax401;
        signed char al402;
        signed char* eax403;
        signed char* eax404;
        signed char al405;
        signed char* eax406;
        signed char* eax407;
        signed char al408;
        signed char* eax409;
        signed char* eax410;
        signed char al411;
        signed char* eax412;
        signed char* eax413;
        signed char al414;
        signed char* eax415;
        signed char* eax416;
        signed char al417;
        signed char* eax418;
        signed char* eax419;
        signed char al420;
        signed char* eax421;
        signed char* eax422;
        signed char al423;
        signed char* eax424;
        signed char* eax425;
        signed char al426;
        signed char* eax427;
        signed char* eax428;
        signed char al429;
        signed char* eax430;
        signed char* eax431;
        signed char al432;
        signed char* eax433;
        signed char* eax434;
        signed char al435;
        signed char* eax436;
        signed char* eax437;
        signed char al438;
        signed char* eax439;
        signed char* eax440;
        signed char al441;
        signed char* eax442;
        signed char* eax443;
        signed char al444;
        signed char* eax445;
        signed char* eax446;
        signed char al447;
        signed char* eax448;
        signed char* eax449;
        signed char al450;
        signed char* eax451;
        signed char* eax452;
        signed char al453;
        signed char* eax454;
        signed char* eax455;
        signed char al456;
        signed char* eax457;
        signed char* eax458;
        signed char al459;
        signed char* eax460;
        signed char* eax461;
        signed char al462;
        signed char* eax463;
        signed char* eax464;
        signed char al465;
        signed char* eax466;
        signed char* eax467;
        signed char al468;
        signed char* eax469;
        signed char* eax470;
        signed char al471;
        signed char* eax472;
        signed char* eax473;
        signed char al474;
        signed char* eax475;
        signed char* eax476;
        signed char al477;
        signed char* eax478;
        signed char* eax479;
        signed char al480;
        signed char* eax481;
        signed char* eax482;
        signed char al483;
        signed char* eax484;
        signed char* eax485;
        signed char al486;
        signed char* eax487;
        signed char* eax488;
        signed char al489;
        signed char* eax490;
        signed char* eax491;
        signed char al492;
        signed char* eax493;
        signed char* eax494;
        signed char al495;
        signed char* eax496;
        signed char* eax497;
        signed char al498;
        signed char* eax499;
        signed char* eax500;
        signed char al501;
        signed char* eax502;
        signed char* eax503;
        signed char al504;
        signed char* eax505;
        signed char* eax506;
        signed char al507;
        signed char* eax508;
        signed char* eax509;
        signed char al510;
        signed char* eax511;
        signed char* eax512;
        signed char al513;
        signed char* eax514;
        signed char* eax515;
        signed char al516;
        signed char* eax517;
        signed char* eax518;
        signed char al519;
        signed char* eax520;
        signed char* eax521;
        signed char al522;
        signed char* eax523;
        signed char* eax524;
        signed char al525;
        signed char* eax526;
        signed char* eax527;
        signed char al528;
        signed char* eax529;
        signed char* eax530;
        signed char al531;
        signed char* eax532;
        signed char* eax533;
        signed char al534;
        signed char* eax535;
        signed char* eax536;
        signed char al537;
        signed char* eax538;
        signed char* eax539;
        signed char al540;
        signed char* eax541;
        signed char* eax542;
        signed char al543;
        signed char* eax544;
        signed char* eax545;
        signed char al546;
        signed char* eax547;
        signed char* eax548;
        signed char al549;
        signed char* eax550;
        signed char* eax551;
        signed char al552;
        signed char* eax553;
        signed char* eax554;
        signed char al555;
        signed char* eax556;
        signed char* eax557;
        signed char al558;
        signed char* eax559;
        signed char* eax560;
        signed char al561;
        signed char* eax562;
        signed char* eax563;
        signed char al564;
        signed char* eax565;
        signed char* eax566;
        signed char al567;
        signed char* eax568;
        signed char* eax569;
        signed char al570;
        signed char* eax571;
        signed char* eax572;
        signed char al573;
        signed char* eax574;
        signed char* eax575;
        signed char al576;
        signed char* eax577;
        signed char* eax578;
        signed char al579;
        signed char* eax580;
        signed char* eax581;
        signed char al582;
        signed char* eax583;
        signed char* eax584;
        signed char al585;
        signed char* eax586;
        signed char* eax587;
        signed char al588;
        signed char* eax589;
        signed char* eax590;
        signed char al591;
        signed char* eax592;
        signed char* eax593;
        signed char al594;
        signed char* eax595;
        signed char* eax596;
        signed char al597;
        signed char* eax598;
        signed char* eax599;
        signed char al600;
        signed char* eax601;
        signed char* eax602;
        signed char al603;
        signed char* eax604;
        signed char* eax605;
        signed char al606;
        signed char* eax607;
        signed char* eax608;
        signed char al609;
        signed char* eax610;
        signed char* eax611;
        signed char al612;
        signed char* eax613;
        signed char* eax614;
        signed char al615;
        signed char* eax616;
        signed char* eax617;
        signed char al618;
        signed char* eax619;
        signed char* eax620;
        signed char al621;
        signed char* eax622;
        signed char* eax623;
        signed char al624;
        signed char* eax625;
        signed char* eax626;
        signed char al627;
        signed char* eax628;
        signed char* eax629;
        signed char al630;
        signed char* eax631;
        signed char* eax632;
        signed char al633;
        signed char* eax634;
        signed char* eax635;
        signed char al636;
        signed char* eax637;
        signed char* eax638;
        signed char al639;
        signed char* eax640;
        signed char* eax641;
        signed char al642;
        signed char* eax643;
        signed char* eax644;
        signed char al645;
        signed char* eax646;
        signed char* eax647;
        signed char al648;
        signed char* eax649;
        signed char* eax650;
        signed char al651;
        signed char* eax652;
        signed char* eax653;
        signed char al654;
        signed char* eax655;
        signed char* eax656;
        signed char al657;
        signed char* eax658;
        signed char* eax659;
        signed char al660;
        signed char* eax661;
        signed char* eax662;
        signed char al663;
        signed char* eax664;
        signed char* eax665;
        signed char al666;
        signed char* eax667;
        signed char* eax668;
        signed char al669;
        signed char* eax670;
        signed char* eax671;
        signed char al672;
        signed char* eax673;
        signed char* eax674;
        signed char al675;
        signed char* eax676;
        signed char* eax677;
        signed char al678;
        signed char* eax679;
        signed char* eax680;
        signed char al681;
        signed char* eax682;
        signed char* eax683;
        signed char al684;
        signed char* eax685;
        signed char* eax686;
        signed char al687;
        signed char* eax688;
        signed char* eax689;
        signed char al690;
        signed char* eax691;
        signed char* eax692;
        signed char al693;
        signed char* eax694;
        signed char* eax695;
        signed char al696;
        signed char* eax697;
        signed char* eax698;
        signed char al699;
        signed char* eax700;
        signed char* eax701;
        signed char al702;
        signed char* eax703;
        signed char* eax704;
        signed char al705;
        signed char* eax706;
        signed char* eax707;
        signed char al708;
        signed char* eax709;
        signed char* eax710;
        signed char al711;
        signed char* eax712;
        signed char* eax713;
        signed char al714;
        signed char* eax715;
        signed char* eax716;
        signed char al717;
        signed char* eax718;
        signed char* eax719;
        signed char al720;
        signed char* eax721;
        signed char* eax722;
        signed char al723;
        signed char* eax724;
        signed char* eax725;
        signed char al726;
        signed char* eax727;
        signed char* eax728;
        signed char al729;
        signed char* eax730;
        signed char* eax731;
        signed char al732;
        signed char* eax733;
        signed char* eax734;
        signed char al735;
        signed char* eax736;
        signed char* eax737;
        signed char al738;
        signed char* eax739;
        signed char* eax740;
        signed char al741;
        signed char* eax742;
        signed char* eax743;
        signed char al744;
        signed char* eax745;
        signed char* eax746;
        signed char al747;
        signed char* eax748;
        signed char* eax749;
        signed char al750;
        signed char* eax751;
        signed char* eax752;
        signed char al753;
        signed char* eax754;
        signed char* eax755;
        signed char al756;
        signed char* eax757;
        signed char* eax758;
        signed char al759;
        signed char* eax760;
        signed char* eax761;
        signed char al762;
        signed char* eax763;
        signed char* eax764;
        signed char al765;
        signed char* eax766;
        signed char* eax767;
        signed char al768;
        signed char* eax769;
        signed char* eax770;
        signed char al771;
        signed char* eax772;
        signed char* eax773;
        signed char al774;
        signed char* eax775;
        signed char* eax776;
        signed char al777;
        signed char* eax778;
        signed char* eax779;
        signed char al780;
        signed char* eax781;
        signed char* eax782;
        signed char al783;
        signed char* eax784;
        signed char* eax785;
        signed char al786;
        signed char* eax787;
        signed char* eax788;
        signed char al789;
        signed char* eax790;
        signed char* eax791;
        signed char al792;
        signed char* eax793;
        signed char* eax794;
        signed char al795;
        signed char* eax796;
        signed char* eax797;
        signed char al798;
        signed char* eax799;
        signed char* eax800;
        signed char al801;
        signed char* eax802;
        signed char* eax803;
        signed char al804;
        signed char* eax805;
        signed char* eax806;
        signed char al807;
        signed char* eax808;
        signed char* eax809;
        signed char al810;
        signed char* eax811;
        signed char* eax812;
        signed char al813;
        signed char* eax814;
        signed char* eax815;
        signed char al816;
        signed char* eax817;
        signed char* eax818;
        signed char al819;
        signed char* eax820;
        signed char* eax821;
        signed char al822;
        signed char* eax823;
        signed char* eax824;
        signed char al825;
        signed char* eax826;
        signed char* eax827;
        signed char al828;
        signed char* eax829;
        signed char* eax830;
        signed char al831;
        signed char* eax832;
        signed char* eax833;
        signed char al834;
        signed char* eax835;
        signed char* eax836;
        signed char al837;
        signed char* eax838;
        signed char* eax839;
        signed char al840;
        signed char* eax841;
        signed char* eax842;
        signed char al843;
        signed char* eax844;
        signed char* eax845;
        signed char al846;
        signed char* eax847;
        signed char* eax848;
        signed char al849;
        signed char* eax850;
        signed char* eax851;
        signed char al852;
        signed char* eax853;
        signed char* eax854;
        signed char al855;
        signed char* eax856;
        signed char* eax857;
        signed char al858;
        signed char* eax859;
        signed char* eax860;
        signed char al861;
        signed char* eax862;
        signed char* eax863;
        signed char al864;
        signed char* eax865;
        signed char* eax866;
        signed char al867;
        signed char* eax868;
        signed char* eax869;
        signed char al870;
        signed char* eax871;
        signed char* eax872;
        signed char al873;
        signed char* eax874;
        signed char* eax875;
        signed char al876;
        signed char* eax877;
        signed char* eax878;
        signed char al879;
        signed char* eax880;
        signed char* eax881;
        signed char al882;
        signed char* eax883;
        signed char* eax884;
        signed char al885;
        signed char* eax886;
        signed char* eax887;
        signed char al888;
        signed char* eax889;
        signed char* eax890;
        signed char al891;
        signed char* eax892;
        signed char* eax893;
        signed char al894;
        signed char* eax895;
        signed char* eax896;
        signed char al897;
        signed char* eax898;
        signed char* eax899;
        signed char al900;
        signed char* eax901;
        signed char* eax902;
        signed char al903;
        signed char* eax904;
        signed char* eax905;
        signed char al906;
        signed char* eax907;
        signed char* eax908;
        signed char al909;
        signed char* eax910;
        signed char* eax911;
        signed char al912;
        signed char* eax913;
        signed char* eax914;
        signed char al915;
        signed char* eax916;
        signed char* eax917;
        signed char al918;
        signed char* eax919;
        signed char* eax920;
        signed char al921;
        signed char* eax922;
        signed char* eax923;
        signed char al924;
        signed char* eax925;
        signed char* eax926;
        signed char al927;
        signed char* eax928;
        signed char* eax929;
        signed char al930;
        signed char* eax931;
        signed char* eax932;
        signed char al933;
        signed char* eax934;
        signed char* eax935;
        signed char al936;
        signed char* eax937;
        signed char* eax938;
        signed char al939;
        signed char* eax940;
        signed char* eax941;
        signed char al942;
        signed char* eax943;
        signed char* eax944;
        signed char al945;
        signed char* eax946;
        signed char* eax947;
        signed char al948;
        signed char* eax949;
        signed char* eax950;
        signed char al951;
        signed char* eax952;
        signed char* eax953;
        signed char al954;
        signed char* eax955;
        signed char* eax956;
        signed char al957;
        signed char* eax958;
        signed char* eax959;
        signed char al960;
        signed char* eax961;
        signed char* eax962;
        signed char al963;
        signed char* eax964;
        signed char* eax965;
        signed char al966;
        signed char* eax967;
        signed char* eax968;
        signed char al969;
        signed char* eax970;
        signed char* eax971;
        signed char al972;
        signed char* eax973;
        signed char* eax974;
        signed char al975;
        signed char* eax976;
        signed char* eax977;
        signed char al978;
        signed char* eax979;
        signed char* eax980;
        signed char al981;
        signed char* eax982;
        signed char* eax983;
        signed char al984;
        signed char* eax985;
        signed char* eax986;
        signed char al987;
        signed char* eax988;
        signed char* eax989;
        signed char al990;
        signed char* eax991;
        signed char* eax992;
        signed char al993;
        signed char* eax994;
        signed char* eax995;
        signed char al996;
        signed char* eax997;
        signed char* eax998;
        signed char al999;
        signed char* eax1000;
        signed char* eax1001;
        signed char al1002;
        signed char* eax1003;
        signed char* eax1004;
        signed char al1005;
        signed char* eax1006;
        signed char* eax1007;
        signed char al1008;
        signed char* eax1009;
        signed char* eax1010;
        signed char al1011;
        signed char* eax1012;
        signed char* eax1013;
        signed char al1014;
        signed char* eax1015;
        signed char* eax1016;
        signed char al1017;
        signed char* eax1018;
        signed char* eax1019;
        signed char al1020;
        signed char* eax1021;
        signed char* eax1022;
        signed char al1023;
        signed char* eax1024;
        signed char* eax1025;
        signed char al1026;
        signed char* eax1027;
        signed char* eax1028;
        signed char al1029;
        signed char* eax1030;
        signed char* eax1031;
        signed char al1032;
        signed char* eax1033;
        signed char* eax1034;
        signed char al1035;
        signed char* eax1036;
        signed char* eax1037;
        signed char al1038;
        signed char* eax1039;
        signed char* eax1040;
        signed char al1041;
        signed char* eax1042;
        signed char* eax1043;
        signed char al1044;
        signed char* eax1045;
        signed char* eax1046;
        signed char al1047;
        signed char* eax1048;
        signed char* eax1049;
        signed char al1050;
        signed char* eax1051;
        signed char* eax1052;
        signed char al1053;
        signed char* eax1054;
        signed char* eax1055;
        signed char al1056;
        signed char* eax1057;
        signed char* eax1058;
        signed char al1059;
        signed char* eax1060;
        signed char* eax1061;
        signed char al1062;
        signed char* eax1063;
        signed char* eax1064;
        signed char al1065;
        signed char* eax1066;
        signed char* eax1067;
        signed char al1068;
        signed char* eax1069;
        signed char* eax1070;
        signed char al1071;
        signed char* eax1072;
        signed char* eax1073;
        signed char al1074;
        signed char* eax1075;
        signed char* eax1076;
        signed char al1077;
        signed char* eax1078;
        signed char* eax1079;
        signed char al1080;
        signed char* eax1081;
        signed char* eax1082;
        signed char al1083;
        signed char* eax1084;
        signed char* eax1085;
        signed char al1086;
        signed char* eax1087;
        signed char* eax1088;
        signed char al1089;
        signed char* eax1090;
        signed char* eax1091;
        signed char al1092;
        signed char* eax1093;
        signed char* eax1094;
        signed char al1095;
        signed char* eax1096;
        signed char* eax1097;
        signed char al1098;
        signed char* eax1099;
        signed char* eax1100;
        signed char al1101;
        signed char* eax1102;
        signed char* eax1103;
        signed char al1104;
        signed char* eax1105;
        signed char* eax1106;
        signed char al1107;
        signed char* eax1108;
        signed char* eax1109;
        signed char al1110;
        signed char* eax1111;
        signed char* eax1112;
        signed char al1113;
        signed char* eax1114;
        signed char* eax1115;
        signed char al1116;
        signed char* eax1117;
        signed char* eax1118;
        signed char al1119;
        signed char* eax1120;
        signed char* eax1121;
        signed char al1122;
        signed char* eax1123;
        signed char* eax1124;
        signed char al1125;
        signed char* eax1126;
        signed char* eax1127;
        signed char al1128;
        signed char* eax1129;
        signed char* eax1130;
        signed char al1131;
        signed char* eax1132;
        signed char* eax1133;
        signed char al1134;
        signed char* eax1135;
        signed char* eax1136;
        signed char al1137;
        signed char* eax1138;
        signed char* eax1139;
        signed char al1140;
        signed char* eax1141;
        signed char* eax1142;
        signed char al1143;
        signed char* eax1144;
        signed char* eax1145;
        signed char al1146;
        signed char* eax1147;
        signed char* eax1148;
        signed char al1149;
        signed char* eax1150;
        signed char* eax1151;
        signed char al1152;
        signed char* eax1153;
        signed char* eax1154;
        signed char al1155;
        signed char* eax1156;
        signed char* eax1157;
        signed char al1158;
        signed char* eax1159;
        signed char* eax1160;
        signed char al1161;
        signed char* eax1162;
        signed char* eax1163;
        signed char al1164;
        signed char* eax1165;
        signed char* eax1166;
        signed char al1167;
        signed char* eax1168;
        signed char* eax1169;
        signed char al1170;
        signed char* eax1171;
        signed char* eax1172;
        signed char al1173;
        signed char* eax1174;
        signed char* eax1175;
        signed char al1176;
        signed char* eax1177;
        signed char* eax1178;
        signed char al1179;
        signed char* eax1180;
        signed char* eax1181;
        signed char al1182;
        signed char* eax1183;
        signed char* eax1184;
        signed char al1185;
        signed char* eax1186;
        signed char* eax1187;
        signed char al1188;
        signed char* eax1189;
        signed char* eax1190;
        signed char al1191;
        signed char* eax1192;
        signed char* eax1193;
        signed char al1194;
        signed char* eax1195;
        signed char* eax1196;
        signed char al1197;
        signed char* eax1198;
        signed char* eax1199;
        signed char al1200;
        signed char* eax1201;
        signed char* eax1202;
        signed char al1203;
        signed char* eax1204;
        signed char* eax1205;
        signed char al1206;
        signed char* eax1207;
        signed char* eax1208;
        signed char al1209;
        signed char* eax1210;
        signed char* eax1211;
        signed char al1212;
        signed char* eax1213;
        signed char* eax1214;
        signed char al1215;
        signed char* eax1216;
        signed char* eax1217;
        signed char al1218;
        signed char* eax1219;
        signed char* eax1220;
        signed char al1221;
        signed char* eax1222;
        signed char* eax1223;
        signed char al1224;
        signed char* eax1225;
        signed char* eax1226;
        signed char al1227;
        signed char* eax1228;
        signed char* eax1229;
        signed char al1230;
        signed char* eax1231;
        signed char* eax1232;
        signed char al1233;
        signed char* eax1234;
        signed char* eax1235;
        signed char al1236;
        signed char* eax1237;
        signed char* eax1238;
        signed char al1239;
        signed char* eax1240;
        signed char* eax1241;
        signed char al1242;
        signed char* eax1243;
        signed char* eax1244;
        signed char al1245;
        signed char* eax1246;
        signed char* eax1247;
        signed char al1248;
        signed char* eax1249;
        signed char* eax1250;
        signed char al1251;
        signed char* eax1252;
        signed char* eax1253;
        signed char al1254;
        signed char* eax1255;
        signed char* eax1256;
        signed char al1257;
        signed char* eax1258;
        signed char* eax1259;
        signed char al1260;
        signed char* eax1261;
        signed char* eax1262;
        signed char al1263;
        signed char* eax1264;
        signed char* eax1265;
        signed char al1266;
        signed char* eax1267;
        signed char* eax1268;
        signed char al1269;
        signed char* eax1270;
        signed char* eax1271;
        signed char al1272;
        signed char* eax1273;
        signed char* eax1274;
        signed char al1275;
        signed char* eax1276;
        signed char* eax1277;
        signed char al1278;
        signed char* eax1279;
        signed char* eax1280;
        signed char al1281;
        signed char* eax1282;
        signed char* eax1283;
        signed char al1284;
        signed char* eax1285;
        signed char* eax1286;
        signed char al1287;
        signed char* eax1288;
        signed char* eax1289;
        signed char al1290;
        signed char* eax1291;
        signed char* eax1292;
        signed char al1293;
        signed char* eax1294;
        signed char* eax1295;
        signed char al1296;
        signed char* eax1297;
        signed char* eax1298;
        signed char al1299;
        signed char* eax1300;
        signed char* eax1301;
        signed char al1302;
        signed char* eax1303;
        signed char* eax1304;
        signed char al1305;
        signed char* eax1306;
        signed char* eax1307;
        signed char al1308;
        signed char* eax1309;
        signed char* eax1310;
        signed char al1311;
        signed char* eax1312;
        signed char* eax1313;
        signed char al1314;
        signed char* eax1315;
        signed char* eax1316;
        signed char al1317;
        signed char* eax1318;
        signed char* eax1319;
        signed char al1320;
        signed char* eax1321;
        signed char* eax1322;
        signed char al1323;
        signed char* eax1324;
        signed char* eax1325;
        signed char al1326;
        signed char* eax1327;
        signed char* eax1328;
        signed char al1329;
        signed char* eax1330;
        signed char* eax1331;
        signed char al1332;
        signed char* eax1333;
        signed char* eax1334;
        signed char al1335;
        signed char* eax1336;
        signed char* eax1337;
        signed char al1338;
        signed char* eax1339;
        signed char* eax1340;
        signed char al1341;
        signed char* eax1342;
        signed char* eax1343;
        signed char al1344;
        signed char* eax1345;
        signed char* eax1346;
        signed char al1347;
        signed char* eax1348;
        signed char* eax1349;
        signed char al1350;
        signed char* eax1351;
        signed char* eax1352;
        signed char al1353;
        signed char* eax1354;
        signed char* eax1355;
        signed char al1356;
        signed char* eax1357;
        signed char* eax1358;
        signed char al1359;
        signed char* eax1360;
        signed char* eax1361;
        signed char al1362;
        signed char* eax1363;
        signed char* eax1364;
        signed char al1365;
        signed char* eax1366;
        signed char* eax1367;
        signed char al1368;
        signed char* eax1369;
        signed char* eax1370;
        signed char al1371;
        signed char* eax1372;
        signed char* eax1373;
        signed char al1374;
        signed char* eax1375;
        signed char* eax1376;
        signed char al1377;
        signed char* eax1378;
        signed char* eax1379;
        signed char al1380;
        signed char* eax1381;
        signed char* eax1382;
        signed char al1383;
        signed char* eax1384;
        signed char* eax1385;
        signed char al1386;
        signed char* eax1387;
        signed char* eax1388;
        signed char al1389;
        signed char* eax1390;
        signed char* eax1391;
        signed char al1392;
        signed char* eax1393;
        signed char* eax1394;
        signed char al1395;
        signed char* eax1396;
        signed char* eax1397;
        signed char al1398;
        signed char* eax1399;
        signed char* eax1400;
        signed char al1401;
        signed char* eax1402;
        signed char* eax1403;
        signed char al1404;
        signed char* eax1405;
        signed char* eax1406;
        signed char al1407;
        signed char* eax1408;
        signed char* eax1409;
        signed char al1410;
        signed char* eax1411;
        signed char* eax1412;
        signed char al1413;
        signed char* eax1414;
        signed char* eax1415;
        signed char al1416;
        signed char* eax1417;
        signed char* eax1418;
        signed char al1419;
        signed char* eax1420;
        signed char* eax1421;
        signed char al1422;
        signed char* eax1423;
        signed char* eax1424;
        signed char al1425;
        signed char* eax1426;
        signed char* eax1427;
        signed char al1428;
        signed char* eax1429;
        signed char* eax1430;
        signed char al1431;
        signed char* eax1432;
        signed char* eax1433;
        signed char al1434;
        signed char* eax1435;
        signed char* eax1436;
        signed char al1437;
        signed char* eax1438;
        signed char* eax1439;
        signed char al1440;
        signed char* eax1441;
        signed char* eax1442;
        signed char al1443;
        signed char* eax1444;
        signed char* eax1445;
        signed char al1446;
        signed char* eax1447;
        signed char* eax1448;
        signed char al1449;
        signed char* eax1450;
        signed char* eax1451;
        signed char al1452;
        signed char* eax1453;
        signed char* eax1454;
        signed char al1455;
        signed char* eax1456;
        signed char* eax1457;
        signed char al1458;
        signed char* eax1459;
        signed char* eax1460;
        signed char al1461;
        signed char* eax1462;
        signed char* eax1463;
        signed char al1464;
        signed char* eax1465;
        signed char* eax1466;
        signed char al1467;
        signed char* eax1468;
        signed char* eax1469;
        signed char al1470;
        signed char* eax1471;
        signed char* eax1472;
        signed char al1473;
        signed char* eax1474;
        signed char* eax1475;
        signed char al1476;
        signed char* eax1477;
        signed char* eax1478;
        signed char al1479;
        signed char* eax1480;
        signed char* eax1481;
        signed char al1482;
        signed char* eax1483;
        signed char* eax1484;
        signed char al1485;
        signed char* eax1486;
        signed char* eax1487;
        signed char al1488;
        signed char* eax1489;
        signed char* eax1490;
        signed char al1491;
        signed char* eax1492;
        signed char* eax1493;
        signed char al1494;
        signed char* eax1495;
        signed char* eax1496;
        signed char al1497;
        signed char* eax1498;
        signed char* eax1499;
        signed char al1500;
        signed char* eax1501;
        signed char* eax1502;
        signed char al1503;
        signed char* eax1504;
        signed char* eax1505;
        signed char al1506;
        signed char* eax1507;
        signed char* eax1508;
        signed char al1509;
        signed char* eax1510;
        signed char* eax1511;
        signed char al1512;
        signed char* eax1513;
        signed char* eax1514;
        signed char al1515;
        signed char* eax1516;
        signed char* eax1517;
        signed char al1518;
        signed char* eax1519;
        signed char* eax1520;
        signed char al1521;
        signed char* eax1522;
        signed char* eax1523;
        signed char al1524;
        signed char* eax1525;
        signed char* eax1526;
        signed char al1527;
        signed char* eax1528;
        signed char* eax1529;
        signed char al1530;
        signed char* eax1531;
        signed char* eax1532;
        signed char al1533;
        signed char* eax1534;
        signed char* eax1535;
        signed char al1536;
        signed char* eax1537;
        signed char* eax1538;
        signed char al1539;
        signed char* eax1540;
        signed char* eax1541;
        signed char al1542;
        signed char* eax1543;
        signed char* eax1544;
        signed char al1545;
        signed char* eax1546;
        signed char* eax1547;
        signed char al1548;
        signed char* eax1549;
        signed char* eax1550;
        signed char al1551;
        signed char* eax1552;
        signed char* eax1553;
        signed char al1554;
        signed char* eax1555;
        signed char* eax1556;
        signed char al1557;
        signed char* eax1558;
        signed char* eax1559;
        signed char al1560;
        signed char* eax1561;
        signed char* eax1562;
        signed char al1563;
        signed char* eax1564;
        signed char* eax1565;
        signed char al1566;
        signed char* eax1567;
        signed char* eax1568;
        signed char al1569;
        signed char* eax1570;
        signed char* eax1571;
        signed char al1572;
        signed char* eax1573;
        signed char* eax1574;
        signed char al1575;
        signed char* eax1576;
        signed char* eax1577;
        signed char al1578;
        signed char* eax1579;
        signed char* eax1580;
        signed char al1581;
        signed char* eax1582;
        signed char* eax1583;
        signed char al1584;
        signed char* eax1585;
        signed char* eax1586;
        signed char al1587;
        signed char* eax1588;
        signed char* eax1589;
        signed char al1590;
        signed char* eax1591;
        signed char* eax1592;
        signed char al1593;
        signed char* eax1594;
        signed char* eax1595;
        signed char al1596;
        signed char* eax1597;
        signed char* eax1598;
        signed char al1599;
        signed char* eax1600;
        signed char* eax1601;
        signed char al1602;
        signed char* eax1603;
        signed char* eax1604;
        signed char al1605;
        signed char* eax1606;
        signed char* eax1607;
        signed char al1608;
        signed char* eax1609;
        signed char* eax1610;
        signed char al1611;
        signed char* eax1612;
        signed char* eax1613;
        signed char al1614;
        signed char* eax1615;
        signed char* eax1616;
        signed char al1617;
        signed char* eax1618;
        signed char* eax1619;
        signed char al1620;
        signed char* eax1621;
        signed char* eax1622;
        signed char al1623;
        signed char* eax1624;
        signed char* eax1625;
        signed char al1626;
        signed char* eax1627;
        signed char* eax1628;
        signed char al1629;
        signed char* eax1630;
        signed char* eax1631;
        signed char al1632;
        signed char* eax1633;
        signed char* eax1634;
        signed char al1635;
        signed char* eax1636;
        signed char* eax1637;
        signed char al1638;
        signed char* eax1639;
        signed char* eax1640;
        signed char al1641;
        signed char* eax1642;
        signed char* eax1643;
        signed char al1644;
        signed char* eax1645;
        signed char* eax1646;
        signed char al1647;
        signed char* eax1648;
        signed char* eax1649;
        signed char al1650;
        signed char* eax1651;
        signed char* eax1652;
        signed char al1653;
        signed char* eax1654;
        signed char* eax1655;
        signed char al1656;
        signed char* eax1657;
        signed char* eax1658;
        signed char al1659;
        signed char* eax1660;
        signed char* eax1661;
        signed char al1662;
        signed char* eax1663;
        signed char* eax1664;
        signed char al1665;
        signed char* eax1666;
        signed char* eax1667;
        signed char al1668;
        signed char* eax1669;
        signed char* eax1670;
        signed char al1671;
        signed char* eax1672;
        signed char* eax1673;
        signed char al1674;
        signed char* eax1675;
        signed char* eax1676;
        signed char al1677;
        signed char* eax1678;
        signed char* eax1679;
        signed char al1680;
        signed char* eax1681;
        signed char* eax1682;
        signed char al1683;
        signed char* eax1684;
        signed char* eax1685;
        signed char al1686;
        signed char* eax1687;
        signed char* eax1688;
        signed char al1689;
        signed char* eax1690;
        signed char* eax1691;
        signed char al1692;
        signed char* eax1693;
        signed char* eax1694;
        signed char al1695;
        signed char* eax1696;
        signed char* eax1697;
        signed char al1698;
        signed char* eax1699;
        signed char* eax1700;
        signed char al1701;
        signed char* eax1702;
        signed char* eax1703;
        signed char al1704;
        signed char* eax1705;
        signed char* eax1706;
        signed char al1707;
        signed char* eax1708;
        signed char* eax1709;
        signed char al1710;
        signed char* eax1711;
        signed char* eax1712;
        signed char al1713;
        signed char* eax1714;
        signed char* eax1715;
        signed char al1716;
        signed char* eax1717;
        signed char* eax1718;
        signed char al1719;
        signed char* eax1720;
        signed char* eax1721;
        signed char al1722;
        signed char* eax1723;
        signed char* eax1724;
        signed char al1725;
        signed char* eax1726;
        signed char* eax1727;
        signed char al1728;
        signed char* eax1729;
        signed char* eax1730;
        signed char al1731;
        signed char* eax1732;
        signed char* eax1733;
        signed char al1734;
        signed char* eax1735;
        signed char* eax1736;
        signed char al1737;
        signed char* eax1738;
        signed char* eax1739;
        signed char al1740;
        signed char* eax1741;
        signed char* eax1742;
        signed char al1743;
        signed char* eax1744;
        signed char* eax1745;
        signed char al1746;
        signed char* eax1747;
        signed char* eax1748;
        signed char al1749;
        signed char* eax1750;
        signed char* eax1751;
        signed char al1752;
        signed char* eax1753;
        signed char* eax1754;
        signed char al1755;
        signed char* eax1756;
        signed char* eax1757;
        signed char al1758;
        signed char* eax1759;
        signed char* eax1760;
        signed char al1761;
        signed char* eax1762;
        signed char* eax1763;
        signed char al1764;
        signed char* eax1765;
        signed char* eax1766;
        signed char al1767;
        signed char* eax1768;
        signed char* eax1769;
        signed char al1770;
        signed char* eax1771;
        signed char* eax1772;
        signed char al1773;
        signed char* eax1774;
        signed char* eax1775;
        signed char al1776;
        signed char* eax1777;
        signed char* eax1778;
        signed char al1779;
        signed char* eax1780;
        signed char* eax1781;
        signed char al1782;
        signed char* eax1783;
        signed char* eax1784;
        signed char al1785;
        signed char* eax1786;
        signed char* eax1787;
        signed char al1788;
        signed char* eax1789;
        signed char* eax1790;
        signed char al1791;
        signed char* eax1792;
        signed char* eax1793;
        signed char al1794;
        signed char* eax1795;
        signed char* eax1796;
        signed char al1797;
        signed char* eax1798;
        signed char* eax1799;
        signed char al1800;
        signed char* eax1801;
        signed char* eax1802;
        signed char al1803;
        signed char* eax1804;
        signed char* eax1805;
        signed char al1806;
        signed char* eax1807;
        signed char* eax1808;
        signed char al1809;
        signed char* eax1810;
        signed char* eax1811;
        signed char al1812;
        signed char* eax1813;
        signed char* eax1814;
        signed char al1815;
        signed char* eax1816;
        signed char* eax1817;
        signed char al1818;
        signed char* eax1819;
        signed char* eax1820;
        signed char al1821;
        signed char* eax1822;
        signed char* eax1823;
        signed char al1824;
        signed char* eax1825;
        signed char* eax1826;
        signed char al1827;
        signed char* eax1828;
        signed char* eax1829;
        signed char al1830;
        signed char* eax1831;
        signed char* eax1832;
        signed char al1833;
        signed char* eax1834;
        signed char* eax1835;
        signed char al1836;
        signed char* eax1837;
        signed char* eax1838;
        signed char al1839;
        signed char* eax1840;
        signed char* eax1841;
        signed char al1842;
        signed char* eax1843;
        signed char* eax1844;
        signed char al1845;
        signed char* eax1846;
        signed char* eax1847;
        signed char al1848;
        signed char* eax1849;
        signed char* eax1850;
        signed char al1851;
        signed char* eax1852;
        signed char* eax1853;
        signed char al1854;
        signed char* eax1855;
        signed char* eax1856;
        signed char al1857;
        signed char* eax1858;
        signed char* eax1859;
        signed char al1860;
        signed char* eax1861;
        signed char* eax1862;
        signed char al1863;
        signed char* eax1864;
        signed char* eax1865;
        signed char al1866;
        signed char* eax1867;
        signed char* eax1868;
        signed char al1869;
        signed char* eax1870;
        signed char* eax1871;
        signed char al1872;
        signed char* eax1873;
        signed char* eax1874;
        signed char al1875;
        signed char* eax1876;
        signed char* eax1877;
        signed char al1878;
        signed char* eax1879;
        signed char* eax1880;
        signed char al1881;
        signed char* eax1882;
        signed char* eax1883;
        signed char al1884;
        signed char* eax1885;
        signed char* eax1886;
        signed char al1887;
        signed char* eax1888;
        signed char* eax1889;
        signed char al1890;
        signed char* eax1891;
        signed char* eax1892;
        signed char al1893;
        signed char* eax1894;
        signed char* eax1895;
        signed char al1896;
        signed char* eax1897;
        signed char* eax1898;
        signed char al1899;
        signed char* eax1900;
        signed char* eax1901;
        signed char al1902;
        signed char* eax1903;
        signed char* eax1904;
        signed char al1905;
        signed char* eax1906;
        signed char* eax1907;
        signed char al1908;
        signed char* eax1909;
        signed char* eax1910;
        signed char al1911;
        signed char* eax1912;
        signed char* eax1913;
        signed char al1914;
        signed char* eax1915;
        signed char* eax1916;
        signed char al1917;
        signed char* eax1918;
        signed char* eax1919;
        signed char al1920;
        signed char* eax1921;
        signed char* eax1922;
        signed char al1923;
        signed char* eax1924;
        signed char* eax1925;
        signed char al1926;
        signed char* eax1927;
        signed char* eax1928;
        signed char al1929;
        signed char* eax1930;
        signed char* eax1931;
        signed char al1932;
        signed char* eax1933;
        signed char* eax1934;
        signed char al1935;
        signed char* eax1936;
        signed char* eax1937;
        signed char al1938;
        signed char* eax1939;
        signed char* eax1940;
        signed char al1941;
        signed char* eax1942;
        signed char* eax1943;
        signed char al1944;
        signed char* eax1945;
        signed char* eax1946;
        signed char al1947;
        signed char* eax1948;
        signed char* eax1949;
        signed char al1950;
        signed char* eax1951;
        signed char* eax1952;
        signed char al1953;
        signed char* eax1954;
        signed char* eax1955;
        signed char al1956;
        signed char* eax1957;
        signed char* eax1958;
        signed char al1959;
        signed char* eax1960;
        signed char* eax1961;
        signed char al1962;
        signed char* eax1963;
        signed char* eax1964;
        signed char al1965;
        signed char* eax1966;
        signed char* eax1967;
        signed char al1968;
        signed char* eax1969;
        signed char* eax1970;
        signed char al1971;
        signed char* eax1972;
        signed char* eax1973;
        signed char al1974;
        signed char* eax1975;
        signed char* eax1976;
        signed char al1977;
        signed char* eax1978;
        signed char* eax1979;
        signed char al1980;
        signed char* eax1981;
        signed char* eax1982;
        signed char al1983;
        signed char* eax1984;
        signed char* eax1985;
        signed char al1986;
        signed char* eax1987;
        signed char* eax1988;
        signed char al1989;
        signed char* eax1990;
        signed char* eax1991;
        signed char al1992;
        signed char* eax1993;
        signed char* eax1994;
        signed char al1995;
        signed char* eax1996;
        signed char* eax1997;
        signed char al1998;
        signed char* eax1999;
        signed char* eax2000;
        signed char al2001;
        signed char* eax2002;
        signed char* eax2003;
        signed char al2004;
        signed char* eax2005;
        signed char* eax2006;
        signed char al2007;
        signed char* eax2008;
        signed char* eax2009;
        signed char al2010;
        signed char* eax2011;
        signed char* eax2012;
        signed char al2013;
        signed char* eax2014;
        signed char* eax2015;
        signed char al2016;
        signed char* eax2017;
        signed char* eax2018;
        signed char al2019;
        signed char* eax2020;
        signed char* eax2021;
        signed char al2022;
        signed char* eax2023;
        signed char* eax2024;
        signed char al2025;
        signed char* eax2026;
        signed char* eax2027;
        signed char al2028;
        signed char* eax2029;
        signed char* eax2030;
        signed char al2031;
        signed char* eax2032;
        signed char* eax2033;
        signed char al2034;
        signed char* eax2035;
        signed char* eax2036;
        signed char al2037;
        signed char* eax2038;
        signed char* eax2039;
        signed char al2040;
        signed char* eax2041;
        signed char* eax2042;
        signed char al2043;
        signed char* eax2044;
        signed char* eax2045;
        signed char al2046;
        signed char* eax2047;
        signed char* eax2048;
        signed char al2049;
        signed char* eax2050;
        signed char* eax2051;
        signed char al2052;
        signed char* eax2053;
        signed char* eax2054;
        signed char al2055;
        signed char* eax2056;
        signed char* eax2057;
        signed char al2058;
        signed char* eax2059;
        signed char* eax2060;
        signed char al2061;
        signed char* eax2062;
        signed char* eax2063;
        signed char al2064;
        signed char* eax2065;
        signed char* eax2066;
        signed char al2067;
        signed char* eax2068;
        signed char* eax2069;
        signed char al2070;
        signed char* eax2071;
        signed char* eax2072;
        signed char al2073;
        signed char* eax2074;
        signed char* eax2075;
        signed char al2076;
        signed char* eax2077;
        signed char* eax2078;
        signed char al2079;
        signed char* eax2080;
        signed char* eax2081;
        signed char al2082;
        signed char* eax2083;
        signed char* eax2084;
        signed char al2085;
        signed char* eax2086;
        signed char* eax2087;
        signed char al2088;
        signed char* eax2089;
        signed char* eax2090;
        signed char al2091;
        signed char* eax2092;
        signed char* eax2093;
        signed char al2094;
        signed char* eax2095;
        signed char* eax2096;
        signed char al2097;
        signed char* eax2098;
        signed char* eax2099;
        signed char al2100;
        signed char* eax2101;
        signed char* eax2102;
        signed char al2103;
        signed char* eax2104;
        signed char* eax2105;
        signed char al2106;
        signed char* eax2107;
        signed char* eax2108;
        signed char al2109;
        signed char* eax2110;
        signed char* eax2111;
        signed char al2112;
        signed char* eax2113;
        signed char* eax2114;
        signed char al2115;
        signed char* eax2116;
        signed char* eax2117;
        signed char al2118;
        signed char* eax2119;
        signed char* eax2120;
        signed char al2121;
        signed char* eax2122;
        signed char* eax2123;
        signed char al2124;
        signed char* eax2125;
        signed char* eax2126;
        signed char al2127;
        signed char* eax2128;
        signed char* eax2129;
        signed char al2130;
        signed char* eax2131;
        signed char* eax2132;
        signed char al2133;
        signed char* eax2134;
        signed char* eax2135;
        signed char al2136;
        signed char* eax2137;
        signed char* eax2138;
        signed char al2139;
        signed char* eax2140;
        signed char* eax2141;
        signed char al2142;
        signed char* eax2143;
        signed char* eax2144;
        signed char al2145;
        signed char* eax2146;
        signed char* eax2147;
        signed char al2148;
        signed char* eax2149;
        signed char* eax2150;
        signed char al2151;
        signed char* eax2152;
        signed char* eax2153;
        signed char al2154;
        signed char* eax2155;
        signed char* eax2156;
        signed char al2157;
        signed char* eax2158;
        signed char* eax2159;
        signed char al2160;
        signed char* eax2161;
        signed char* eax2162;
        signed char al2163;
        signed char* eax2164;
        signed char* eax2165;
        signed char al2166;
        signed char* eax2167;
        signed char* eax2168;
        signed char al2169;
        signed char* eax2170;
        signed char* eax2171;
        signed char al2172;
        signed char* eax2173;
        signed char* eax2174;
        signed char al2175;
        signed char* eax2176;
        signed char* eax2177;
        signed char al2178;
        signed char* eax2179;
        signed char* eax2180;
        signed char al2181;
        signed char* eax2182;
        signed char* eax2183;
        signed char al2184;
        signed char* eax2185;
        signed char* eax2186;
        signed char al2187;
        signed char* eax2188;
        signed char* eax2189;
        signed char al2190;
        signed char* eax2191;
        signed char* eax2192;
        signed char al2193;
        signed char* eax2194;
        signed char* eax2195;
        signed char al2196;
        signed char* eax2197;
        signed char* eax2198;
        signed char al2199;
        signed char* eax2200;
        signed char* eax2201;
        signed char al2202;
        signed char* eax2203;
        signed char* eax2204;
        signed char al2205;
        signed char* eax2206;
        signed char* eax2207;
        signed char al2208;
        signed char* eax2209;
        signed char* eax2210;
        signed char al2211;
        signed char* eax2212;
        signed char* eax2213;
        signed char al2214;
        signed char* eax2215;
        signed char* eax2216;
        signed char al2217;
        signed char* eax2218;
        signed char* eax2219;
        signed char al2220;
        signed char* eax2221;
        signed char* eax2222;
        signed char al2223;
        signed char* eax2224;
        signed char* eax2225;
        signed char al2226;
        signed char* eax2227;
        signed char* eax2228;
        signed char al2229;
        signed char* eax2230;
        signed char* eax2231;
        signed char al2232;
        signed char* eax2233;
        signed char* eax2234;
        signed char al2235;
        signed char* eax2236;
        signed char* eax2237;
        signed char al2238;
        signed char* eax2239;
        signed char* eax2240;
        signed char al2241;
        signed char* eax2242;
        signed char* eax2243;
        signed char al2244;
        signed char* eax2245;
        signed char* eax2246;
        signed char al2247;
        signed char* eax2248;
        signed char* eax2249;
        signed char al2250;
        signed char* eax2251;
        signed char* eax2252;
        signed char al2253;
        signed char* eax2254;
        signed char* eax2255;
        signed char al2256;
        signed char* eax2257;
        signed char* eax2258;
        signed char al2259;
        signed char* eax2260;
        signed char* eax2261;
        signed char al2262;
        signed char* eax2263;
        signed char* eax2264;
        signed char al2265;
        signed char* eax2266;
        signed char* eax2267;
        signed char al2268;
        signed char* eax2269;
        signed char* eax2270;
        signed char al2271;
        signed char* eax2272;
        signed char* eax2273;
        signed char al2274;
        signed char* eax2275;
        signed char* eax2276;
        signed char al2277;
        signed char* eax2278;
        signed char* eax2279;
        signed char al2280;
        signed char* eax2281;
        signed char* eax2282;
        signed char al2283;
        signed char* eax2284;
        signed char* eax2285;
        signed char al2286;
        signed char* eax2287;
        signed char* eax2288;
        signed char al2289;
        signed char* eax2290;
        signed char* eax2291;
        signed char al2292;
        signed char* eax2293;
        signed char* eax2294;
        signed char al2295;
        signed char* eax2296;
        signed char* eax2297;
        signed char al2298;
        signed char* eax2299;
        signed char* eax2300;
        signed char al2301;
        signed char* eax2302;
        signed char* eax2303;
        signed char al2304;
        signed char* eax2305;
        signed char* eax2306;
        signed char al2307;
        signed char* eax2308;
        signed char* eax2309;
        signed char al2310;
        signed char* eax2311;
        signed char* eax2312;
        signed char al2313;
        signed char* eax2314;
        signed char* eax2315;
        signed char al2316;
        signed char* eax2317;
        signed char* eax2318;
        signed char al2319;
        signed char* eax2320;
        signed char* eax2321;
        signed char al2322;
        signed char* eax2323;
        signed char* eax2324;
        signed char al2325;
        signed char* eax2326;
        signed char* eax2327;
        signed char al2328;
        signed char* eax2329;
        signed char* eax2330;
        signed char al2331;
        signed char* eax2332;
        signed char* eax2333;
        signed char al2334;
        signed char* eax2335;
        signed char* eax2336;
        signed char al2337;
        signed char* eax2338;
        signed char* eax2339;
        signed char al2340;
        signed char* eax2341;
        signed char* eax2342;
        signed char al2343;
        signed char* eax2344;
        signed char* eax2345;
        signed char al2346;
        signed char* eax2347;
        signed char* eax2348;
        signed char al2349;
        signed char* eax2350;
        signed char* eax2351;
        signed char al2352;
        signed char* eax2353;
        signed char* eax2354;
        signed char al2355;
        signed char* eax2356;
        signed char* eax2357;
        signed char al2358;
        signed char* eax2359;
        signed char* eax2360;
        signed char al2361;
        signed char* eax2362;
        signed char* eax2363;
        signed char al2364;
        signed char* eax2365;
        signed char* eax2366;
        signed char al2367;
        signed char* eax2368;
        signed char* eax2369;
        signed char al2370;
        signed char* eax2371;
        signed char* eax2372;
        signed char al2373;
        signed char* eax2374;
        signed char* eax2375;
        signed char al2376;
        signed char* eax2377;
        signed char* eax2378;
        signed char al2379;
        signed char* eax2380;
        signed char* eax2381;
        signed char al2382;
        signed char* eax2383;
        signed char* eax2384;
        signed char al2385;
        signed char* eax2386;
        signed char* eax2387;
        signed char al2388;
        signed char* eax2389;
        signed char* eax2390;
        signed char al2391;
        signed char* eax2392;
        signed char* eax2393;
        signed char al2394;
        signed char* eax2395;
        signed char* eax2396;
        signed char al2397;
        signed char* eax2398;
        signed char* eax2399;
        signed char al2400;
        signed char* eax2401;
        signed char* eax2402;
        signed char al2403;
        signed char* eax2404;
        signed char* eax2405;
        signed char al2406;
        signed char* eax2407;
        signed char* eax2408;
        signed char al2409;
        signed char* eax2410;
        signed char* eax2411;
        signed char al2412;
        signed char* eax2413;
        signed char* eax2414;
        signed char al2415;
        signed char* eax2416;
        signed char* eax2417;
        signed char al2418;
        signed char* eax2419;
        signed char* eax2420;
        signed char al2421;
        signed char* eax2422;
        signed char* eax2423;
        signed char al2424;
        signed char* eax2425;
        signed char* eax2426;
        signed char al2427;
        signed char* eax2428;
        signed char* eax2429;
        signed char al2430;
        signed char* eax2431;
        signed char* eax2432;
        signed char al2433;
        signed char* eax2434;
        signed char* eax2435;
        signed char al2436;
        signed char* eax2437;
        signed char* eax2438;
        signed char al2439;
        signed char* eax2440;
        signed char* eax2441;
        signed char al2442;
        signed char* eax2443;
        signed char* eax2444;
        signed char al2445;
        signed char* eax2446;
        signed char* eax2447;
        signed char al2448;
        signed char* eax2449;
        signed char* eax2450;
        signed char al2451;
        signed char* eax2452;
        signed char* eax2453;
        signed char al2454;
        signed char* eax2455;
        signed char* eax2456;
        signed char al2457;
        signed char* eax2458;
        signed char* eax2459;
        signed char al2460;
        signed char* eax2461;
        signed char* eax2462;
        signed char al2463;
        signed char* eax2464;
        signed char* eax2465;
        signed char al2466;
        signed char* eax2467;
        signed char* eax2468;
        signed char al2469;
        signed char* eax2470;
        signed char* eax2471;
        signed char al2472;
        signed char* eax2473;
        signed char* eax2474;
        signed char al2475;
        signed char* eax2476;
        signed char* eax2477;
        signed char al2478;
        signed char* eax2479;
        signed char* eax2480;
        signed char al2481;
        signed char* eax2482;
        signed char* eax2483;
        signed char al2484;
        signed char* eax2485;
        signed char* eax2486;
        signed char al2487;
        signed char* eax2488;
        signed char* eax2489;
        signed char al2490;
        signed char* eax2491;
        signed char* eax2492;
        signed char al2493;
        signed char* eax2494;
        signed char* eax2495;
        signed char al2496;
        signed char* eax2497;
        signed char* eax2498;
        signed char al2499;
        signed char* eax2500;
        signed char* eax2501;
        signed char al2502;
        signed char* eax2503;
        signed char* eax2504;
        signed char al2505;
        signed char* eax2506;
        signed char* eax2507;
        signed char al2508;
        signed char* eax2509;
        signed char* eax2510;
        signed char al2511;
        signed char* eax2512;
        signed char* eax2513;
        signed char al2514;
        signed char* eax2515;
        signed char* eax2516;
        signed char al2517;
        signed char* eax2518;
        signed char* eax2519;
        signed char al2520;
        signed char* eax2521;
        signed char* eax2522;
        signed char al2523;
        signed char* eax2524;
        signed char* eax2525;
        signed char al2526;
        signed char* eax2527;
        signed char* eax2528;
        signed char al2529;
        signed char* eax2530;
        signed char* eax2531;
        signed char al2532;
        signed char* eax2533;
        signed char* eax2534;
        signed char al2535;
        signed char* eax2536;
        signed char* eax2537;
        signed char al2538;
        signed char* eax2539;
        signed char* eax2540;
        signed char al2541;
        signed char* eax2542;
        signed char* eax2543;
        signed char al2544;
        signed char* eax2545;
        signed char* eax2546;
        signed char al2547;
        signed char* eax2548;
        signed char* eax2549;
        signed char al2550;
        signed char* eax2551;
        signed char* eax2552;
        signed char al2553;
        signed char* eax2554;
        signed char* eax2555;
        signed char al2556;
        signed char* eax2557;
        signed char* eax2558;
        signed char al2559;
        signed char* eax2560;
        signed char* eax2561;
        signed char al2562;
        signed char* eax2563;
        signed char* eax2564;
        signed char al2565;
        signed char* eax2566;
        signed char* eax2567;
        signed char al2568;
        signed char* eax2569;
        signed char* eax2570;
        signed char al2571;
        signed char* eax2572;
        signed char* eax2573;
        signed char al2574;
        signed char* eax2575;
        signed char* eax2576;
        signed char al2577;
        signed char* eax2578;
        signed char* eax2579;
        signed char al2580;
        signed char* eax2581;
        signed char* eax2582;
        signed char al2583;
        signed char* eax2584;
        signed char* eax2585;
        signed char al2586;
        signed char* eax2587;
        signed char* eax2588;
        signed char al2589;
        signed char* eax2590;
        signed char* eax2591;
        signed char al2592;
        signed char* eax2593;
        signed char* eax2594;
        signed char al2595;
        signed char* eax2596;
        signed char* eax2597;
        signed char al2598;
        signed char* eax2599;
        signed char* eax2600;
        signed char al2601;
        signed char* eax2602;
        signed char* eax2603;
        signed char al2604;
        signed char* eax2605;
        signed char* eax2606;
        signed char al2607;
        signed char* eax2608;
        signed char* eax2609;
        signed char al2610;
        signed char* eax2611;
        signed char* eax2612;
        signed char al2613;
        signed char* eax2614;
        signed char* eax2615;
        signed char al2616;
        signed char* eax2617;
        signed char* eax2618;
        signed char al2619;
        signed char* eax2620;
        signed char* eax2621;
        signed char al2622;
        signed char* eax2623;
        signed char* eax2624;
        signed char al2625;
        signed char* eax2626;
        signed char* eax2627;
        signed char al2628;
        signed char* eax2629;
        signed char* eax2630;
        signed char al2631;
        signed char* eax2632;
        signed char* eax2633;
        signed char al2634;
        signed char* eax2635;
        signed char* eax2636;
        signed char al2637;
        signed char* eax2638;
        signed char* eax2639;
        signed char al2640;
        signed char* eax2641;
        signed char* eax2642;
        signed char al2643;
        signed char* eax2644;
        signed char* eax2645;
        signed char al2646;
        signed char* eax2647;
        signed char* eax2648;
        signed char al2649;
        signed char* eax2650;
        signed char* eax2651;
        signed char al2652;
        signed char* eax2653;
        signed char* eax2654;
        signed char al2655;
        signed char* eax2656;
        signed char* eax2657;
        signed char al2658;
        signed char* eax2659;
        signed char* eax2660;
        signed char al2661;
        signed char* eax2662;
        signed char* eax2663;
        signed char al2664;
        signed char* eax2665;
        signed char* eax2666;
        signed char al2667;
        signed char* eax2668;
        signed char* eax2669;
        signed char al2670;
        signed char* eax2671;
        signed char* eax2672;
        signed char al2673;
        signed char* eax2674;
        signed char* eax2675;
        signed char al2676;
        signed char* eax2677;
        signed char* eax2678;
        signed char al2679;
        signed char* eax2680;
        signed char* eax2681;
        signed char al2682;
        signed char* eax2683;
        signed char* eax2684;
        signed char al2685;
        signed char* eax2686;
        signed char* eax2687;
        signed char al2688;
        signed char* eax2689;
        signed char* eax2690;
        signed char al2691;
        signed char* eax2692;
        signed char* eax2693;
        signed char al2694;
        signed char* eax2695;
        signed char* eax2696;
        signed char al2697;
        signed char* eax2698;
        signed char* eax2699;
        signed char al2700;
        signed char* eax2701;
        signed char* eax2702;
        signed char al2703;
        signed char* eax2704;
        signed char* eax2705;
        signed char al2706;
        signed char* eax2707;
        signed char* eax2708;
        signed char al2709;
        signed char* eax2710;
        signed char* eax2711;
        signed char al2712;
        signed char* eax2713;
        signed char* eax2714;
        signed char al2715;
        signed char* eax2716;
        signed char* eax2717;
        signed char al2718;
        signed char* eax2719;
        signed char* eax2720;
        signed char al2721;
        signed char* eax2722;
        signed char* eax2723;
        signed char al2724;
        signed char* eax2725;
        signed char* eax2726;
        signed char al2727;
        signed char* eax2728;
        signed char* eax2729;
        signed char al2730;
        signed char* eax2731;
        signed char* eax2732;
        signed char al2733;
        signed char* eax2734;
        signed char* eax2735;
        signed char al2736;
        signed char* eax2737;
        signed char* eax2738;
        signed char al2739;
        signed char* eax2740;
        signed char* eax2741;
        signed char al2742;
        signed char* eax2743;
        signed char* eax2744;
        signed char al2745;
        signed char* eax2746;
        signed char* eax2747;
        signed char al2748;
        signed char* eax2749;
        signed char* eax2750;
        signed char al2751;
        signed char* eax2752;
        signed char* eax2753;
        signed char al2754;
        signed char* eax2755;
        signed char* eax2756;
        signed char al2757;
        signed char* eax2758;
        signed char* eax2759;
        signed char al2760;
        signed char* eax2761;
        signed char* eax2762;
        signed char al2763;
        signed char* eax2764;
        signed char* eax2765;
        signed char al2766;
        signed char* eax2767;
        signed char* eax2768;
        signed char al2769;
        signed char* eax2770;
        signed char* eax2771;
        signed char al2772;
        signed char* eax2773;
        signed char* eax2774;
        signed char al2775;
        signed char* eax2776;
        signed char* eax2777;
        signed char al2778;
        signed char* eax2779;
        signed char* eax2780;
        signed char al2781;
        signed char* eax2782;
        signed char* eax2783;
        signed char al2784;
        signed char* eax2785;
        signed char* eax2786;
        signed char al2787;
        signed char* eax2788;
        signed char* eax2789;
        signed char al2790;
        signed char* eax2791;
        signed char* eax2792;
        signed char al2793;
        signed char* eax2794;
        signed char* eax2795;
        signed char al2796;
        signed char* eax2797;
        signed char* eax2798;
        signed char al2799;
        signed char* eax2800;
        signed char* eax2801;
        signed char al2802;
        signed char* eax2803;
        signed char* eax2804;
        signed char al2805;
        signed char* eax2806;
        signed char* eax2807;
        signed char al2808;
        signed char* eax2809;
        signed char* eax2810;
        signed char al2811;
        signed char* eax2812;
        signed char* eax2813;
        signed char al2814;
        signed char* eax2815;
        signed char* eax2816;
        signed char al2817;
        signed char* eax2818;
        signed char* eax2819;
        signed char al2820;
        signed char* eax2821;
        signed char* eax2822;
        signed char al2823;
        signed char* eax2824;
        signed char* eax2825;
        signed char al2826;
        signed char* eax2827;
        signed char* eax2828;
        signed char al2829;
        signed char* eax2830;
        signed char* eax2831;
        signed char al2832;
        signed char* eax2833;
        signed char* eax2834;
        signed char al2835;
        signed char* eax2836;
        signed char* eax2837;
        signed char al2838;
        signed char* eax2839;
        signed char* eax2840;
        signed char al2841;
        signed char* eax2842;
        signed char* eax2843;
        signed char al2844;
        signed char* eax2845;
        signed char* eax2846;
        signed char al2847;
        signed char* eax2848;
        signed char* eax2849;
        signed char al2850;
        signed char* eax2851;
        signed char* eax2852;
        signed char al2853;
        signed char* eax2854;
        signed char* eax2855;
        signed char al2856;
        signed char* eax2857;
        signed char* eax2858;
        signed char al2859;
        signed char* eax2860;
        signed char* eax2861;
        signed char al2862;
        signed char* eax2863;
        signed char* eax2864;
        signed char al2865;
        signed char* eax2866;
        signed char* eax2867;
        signed char al2868;
        signed char* eax2869;
        signed char* eax2870;
        signed char al2871;
        signed char* eax2872;
        signed char* eax2873;
        signed char al2874;
        signed char* eax2875;
        signed char* eax2876;
        signed char al2877;
        signed char* eax2878;
        signed char* eax2879;
        signed char al2880;
        signed char* eax2881;
        signed char* eax2882;
        signed char al2883;
        signed char* eax2884;
        signed char* eax2885;
        signed char al2886;
        signed char* eax2887;
        signed char* eax2888;
        signed char al2889;
        signed char* eax2890;
        signed char* eax2891;
        signed char al2892;
        signed char* eax2893;
        signed char* eax2894;
        signed char al2895;
        signed char* eax2896;
        signed char* eax2897;
        signed char al2898;
        signed char* eax2899;
        signed char* eax2900;
        signed char al2901;
        signed char* eax2902;
        signed char* eax2903;
        signed char al2904;
        signed char* eax2905;
        signed char* eax2906;
        signed char al2907;
        signed char* eax2908;
        signed char* eax2909;
        signed char al2910;
        signed char* eax2911;
        signed char* eax2912;
        signed char al2913;
        signed char* eax2914;
        signed char* eax2915;
        signed char al2916;
        signed char* eax2917;
        signed char* eax2918;
        signed char al2919;
        signed char* eax2920;
        signed char* eax2921;
        signed char al2922;
        signed char* eax2923;
        signed char* eax2924;
        signed char al2925;
        signed char* eax2926;
        signed char* eax2927;
        signed char al2928;
        signed char* eax2929;
        signed char* eax2930;
        signed char al2931;
        signed char* eax2932;
        signed char* eax2933;
        signed char al2934;
        signed char* eax2935;
        signed char* eax2936;
        signed char al2937;
        signed char* eax2938;
        signed char* eax2939;
        signed char al2940;
        signed char* eax2941;
        signed char* eax2942;
        signed char al2943;
        signed char* eax2944;
        signed char* eax2945;
        signed char al2946;
        signed char* eax2947;
        signed char* eax2948;
        signed char al2949;
        signed char* eax2950;
        signed char* eax2951;
        signed char al2952;
        signed char* eax2953;
        signed char* eax2954;
        signed char al2955;
        signed char* eax2956;
        signed char* eax2957;
        signed char al2958;
        signed char* eax2959;
        signed char* eax2960;
        signed char al2961;
        signed char* eax2962;
        signed char* eax2963;
        signed char al2964;
        signed char* eax2965;
        signed char* eax2966;
        signed char al2967;
        signed char* eax2968;
        signed char* eax2969;
        signed char al2970;
        signed char* eax2971;
        signed char* eax2972;
        signed char al2973;
        signed char* eax2974;
        signed char* eax2975;
        signed char al2976;
        signed char* eax2977;
        signed char* eax2978;
        signed char al2979;
        signed char* eax2980;
        signed char* eax2981;
        signed char al2982;
        signed char* eax2983;
        signed char* eax2984;
        signed char al2985;
        signed char* eax2986;
        signed char* eax2987;
        signed char al2988;
        signed char* eax2989;
        signed char* eax2990;
        signed char al2991;
        signed char* eax2992;
        signed char* eax2993;
        signed char al2994;
        signed char* eax2995;
        signed char* eax2996;
        signed char al2997;
        signed char* eax2998;
        signed char* eax2999;
        signed char al3000;
        signed char* eax3001;
        signed char* eax3002;
        signed char al3003;
        signed char* eax3004;
        signed char* eax3005;
        signed char al3006;
        signed char* eax3007;
        signed char* eax3008;
        signed char al3009;
        signed char* eax3010;
        signed char* eax3011;
        signed char al3012;
        signed char* eax3013;
        signed char* eax3014;
        signed char al3015;
        signed char* eax3016;
        signed char* eax3017;
        signed char al3018;
        signed char* eax3019;
        signed char* eax3020;
        signed char al3021;
        signed char* eax3022;
        signed char* eax3023;
        signed char al3024;
        signed char* eax3025;
        signed char* eax3026;
        signed char al3027;
        signed char* eax3028;
        signed char* eax3029;
        signed char al3030;
        signed char* eax3031;
        signed char* eax3032;
        signed char al3033;
        signed char* eax3034;
        signed char* eax3035;
        signed char al3036;
        signed char* eax3037;
        signed char* eax3038;
        signed char al3039;
        signed char* eax3040;
        signed char* eax3041;
        signed char al3042;
        signed char* eax3043;
        signed char* eax3044;
        signed char al3045;
        signed char* eax3046;
        signed char* eax3047;
        signed char al3048;
        signed char* eax3049;
        signed char* eax3050;
        signed char al3051;
        signed char* eax3052;
        signed char* eax3053;
        signed char al3054;
        signed char* eax3055;
        signed char* eax3056;
        signed char al3057;
        signed char* eax3058;
        signed char* eax3059;
        signed char al3060;
        signed char* eax3061;
        signed char* eax3062;
        signed char al3063;
        signed char* eax3064;
        signed char* eax3065;
        signed char al3066;
        signed char* eax3067;
        signed char* eax3068;
        signed char al3069;
        signed char* eax3070;
        signed char* eax3071;
        signed char al3072;
        signed char* eax3073;
        signed char* eax3074;
        signed char al3075;
        signed char* eax3076;
        signed char* eax3077;
        signed char al3078;
        signed char* eax3079;
        signed char* eax3080;
        signed char al3081;
        signed char* eax3082;
        signed char* eax3083;
        signed char al3084;
        signed char* eax3085;
        signed char* eax3086;
        signed char al3087;
        signed char* eax3088;
        signed char* eax3089;
        signed char al3090;
        signed char* eax3091;
        signed char* eax3092;
        signed char al3093;
        signed char* eax3094;
        signed char* eax3095;
        signed char al3096;
        signed char* eax3097;
        signed char* eax3098;
        signed char al3099;
        signed char* eax3100;
        signed char* eax3101;
        signed char al3102;
        signed char* eax3103;
        signed char* eax3104;
        signed char al3105;
        signed char* eax3106;
        signed char* eax3107;
        signed char al3108;
        signed char* eax3109;
        signed char* eax3110;
        signed char al3111;
        signed char* eax3112;
        signed char* eax3113;
        signed char al3114;
        signed char* eax3115;
        signed char* eax3116;
        signed char al3117;
        signed char* eax3118;
        signed char* eax3119;
        signed char al3120;
        signed char* eax3121;
        signed char* eax3122;
        signed char al3123;
        signed char* eax3124;
        signed char* eax3125;
        signed char al3126;
        signed char* eax3127;
        signed char* eax3128;
        signed char al3129;
        signed char* eax3130;
        signed char* eax3131;
        signed char al3132;
        signed char* eax3133;
        signed char* eax3134;
        signed char al3135;
        signed char* eax3136;
        signed char* eax3137;
        signed char al3138;
        signed char* eax3139;
        signed char* eax3140;
        signed char al3141;
        signed char* eax3142;
        signed char* eax3143;
        signed char al3144;
        signed char* eax3145;
        signed char* eax3146;
        signed char al3147;
        signed char* eax3148;
        signed char* eax3149;
        signed char al3150;
        signed char* eax3151;
        signed char* eax3152;
        signed char al3153;
        signed char* eax3154;
        signed char* eax3155;
        signed char al3156;
        signed char* eax3157;
        signed char* eax3158;
        signed char al3159;
        signed char* eax3160;
        signed char* eax3161;
        signed char al3162;
        signed char* eax3163;
        signed char* eax3164;
        signed char al3165;
        signed char* eax3166;
        signed char* eax3167;
        signed char al3168;
        signed char* eax3169;
        signed char* eax3170;
        signed char al3171;
        signed char* eax3172;
        signed char* eax3173;
        signed char al3174;
        signed char* eax3175;
        signed char* eax3176;
        signed char al3177;
        signed char* eax3178;
        signed char* eax3179;
        signed char al3180;
        signed char* eax3181;
        signed char* eax3182;
        signed char al3183;
        signed char* eax3184;
        signed char* eax3185;
        signed char al3186;
        signed char* eax3187;
        signed char* eax3188;
        signed char al3189;
        signed char* eax3190;
        signed char* eax3191;
        signed char al3192;
        signed char* eax3193;
        signed char* eax3194;
        signed char al3195;
        signed char* eax3196;
        signed char* eax3197;
        signed char al3198;
        signed char* eax3199;
        signed char* eax3200;
        signed char al3201;
        signed char* eax3202;
        signed char* eax3203;
        signed char al3204;
        signed char* eax3205;
        signed char* eax3206;
        signed char al3207;
        signed char* eax3208;
        signed char* eax3209;
        signed char al3210;
        signed char* eax3211;
        signed char* eax3212;
        signed char al3213;
        signed char* eax3214;
        signed char* eax3215;
        signed char al3216;
        signed char* eax3217;
        signed char* eax3218;
        signed char al3219;
        signed char* eax3220;
        signed char* eax3221;
        signed char al3222;
        signed char* eax3223;
        signed char* eax3224;
        signed char al3225;
        signed char* eax3226;
        signed char* eax3227;
        signed char al3228;
        signed char* eax3229;
        signed char* eax3230;
        signed char al3231;
        signed char* eax3232;
        signed char* eax3233;
        signed char al3234;
        signed char* eax3235;
        signed char* eax3236;
        signed char al3237;
        signed char* eax3238;
        signed char* eax3239;
        signed char al3240;
        signed char* eax3241;
        signed char* eax3242;
        signed char al3243;
        signed char* eax3244;
        signed char* eax3245;
        signed char al3246;
        signed char* eax3247;
        signed char* eax3248;
        signed char al3249;
        signed char* eax3250;
        signed char* eax3251;
        signed char al3252;
        signed char* eax3253;
        signed char* eax3254;
        signed char al3255;
        signed char* eax3256;
        signed char* eax3257;
        signed char al3258;
        signed char* eax3259;
        signed char* eax3260;
        signed char al3261;
        signed char* eax3262;
        signed char* eax3263;
        signed char al3264;
        signed char* eax3265;
        signed char* eax3266;
        signed char al3267;
        signed char* eax3268;
        signed char* eax3269;
        signed char al3270;
        signed char* eax3271;
        signed char* eax3272;
        signed char al3273;
        signed char* eax3274;
        signed char* eax3275;
        signed char al3276;
        signed char* eax3277;
        signed char* eax3278;
        signed char al3279;
        signed char* eax3280;
        signed char* eax3281;
        signed char al3282;
        signed char* eax3283;
        signed char* eax3284;
        signed char al3285;
        signed char* eax3286;
        signed char* eax3287;
        signed char al3288;
        signed char* eax3289;
        signed char* eax3290;
        signed char al3291;
        signed char* eax3292;
        signed char* eax3293;
        signed char al3294;
        signed char* eax3295;
        signed char* eax3296;
        signed char al3297;
        signed char* eax3298;
        signed char* eax3299;
        signed char al3300;
        signed char* eax3301;
        signed char* eax3302;
        signed char al3303;
        signed char* eax3304;
        signed char* eax3305;
        signed char al3306;
        signed char* eax3307;
        signed char* eax3308;
        signed char al3309;
        signed char* eax3310;
        signed char* eax3311;
        signed char al3312;
        signed char* eax3313;
        signed char* eax3314;
        signed char al3315;
        signed char* eax3316;
        signed char* eax3317;
        signed char al3318;
        signed char* eax3319;
        signed char* eax3320;
        signed char al3321;
        signed char* eax3322;
        signed char* eax3323;
        signed char al3324;
        signed char* eax3325;
        signed char* eax3326;
        signed char al3327;
        signed char* eax3328;
        signed char* eax3329;
        signed char al3330;
        signed char* eax3331;
        signed char* eax3332;
        signed char al3333;
        signed char* eax3334;
        signed char* eax3335;
        signed char al3336;
        signed char* eax3337;
        signed char* eax3338;
        signed char al3339;
        signed char* eax3340;
        signed char* eax3341;
        signed char al3342;
        signed char* eax3343;
        signed char* eax3344;
        signed char al3345;
        signed char* eax3346;
        signed char* eax3347;
        signed char al3348;
        signed char* eax3349;
        signed char* eax3350;
        signed char al3351;
        signed char* eax3352;
        signed char* eax3353;
        signed char al3354;
        signed char* eax3355;
        signed char* eax3356;
        signed char al3357;
        signed char* eax3358;
        signed char* eax3359;
        signed char al3360;
        signed char* eax3361;
        signed char* eax3362;
        signed char al3363;
        signed char* eax3364;
        signed char* eax3365;
        signed char al3366;
        signed char* eax3367;
        signed char* eax3368;
        signed char al3369;
        signed char* eax3370;
        signed char* eax3371;
        signed char al3372;
        signed char* eax3373;
        signed char* eax3374;
        signed char al3375;
        signed char* eax3376;
        signed char* eax3377;
        signed char al3378;
        signed char* eax3379;
        signed char* eax3380;
        signed char al3381;
        signed char* eax3382;
        signed char* eax3383;
        signed char al3384;
        signed char* eax3385;
        signed char* eax3386;
        signed char al3387;
        signed char* eax3388;
        signed char* eax3389;
        signed char al3390;
        signed char* eax3391;
        signed char* eax3392;
        signed char al3393;
        signed char* eax3394;
        signed char* eax3395;
        signed char al3396;
        signed char* eax3397;
        signed char* eax3398;
        signed char al3399;
        signed char* eax3400;
        signed char* eax3401;
        signed char al3402;
        signed char* eax3403;
        signed char* eax3404;
        signed char al3405;
        signed char* eax3406;
        signed char* eax3407;
        signed char al3408;
        signed char* eax3409;
        signed char* eax3410;
        signed char al3411;
        signed char* eax3412;
        signed char* eax3413;
        signed char al3414;
        signed char* eax3415;
        signed char* eax3416;
        signed char al3417;
        signed char* eax3418;
        signed char* eax3419;
        signed char al3420;
        signed char* eax3421;
        signed char* eax3422;
        signed char al3423;
        signed char* eax3424;
        signed char* eax3425;
        signed char al3426;
        signed char* eax3427;
        signed char* eax3428;
        signed char al3429;
        signed char* eax3430;
        signed char* eax3431;
        signed char al3432;
        signed char* eax3433;
        signed char* eax3434;
        signed char al3435;
        signed char* eax3436;
        signed char* eax3437;
        signed char al3438;
        signed char* eax3439;
        signed char* eax3440;
        signed char al3441;

        *eax1 = reinterpret_cast<signed char>(*eax2 + al3);
        *eax4 = reinterpret_cast<signed char>(*eax5 + al6);
        *eax7 = reinterpret_cast<signed char>(*eax8 + al9);
        *eax10 = reinterpret_cast<signed char>(*eax11 + al12);
        *eax13 = reinterpret_cast<signed char>(*eax14 + al15);
        *eax16 = reinterpret_cast<signed char>(*eax17 + al18);
        *eax19 = reinterpret_cast<signed char>(*eax20 + al21);
        *eax22 = reinterpret_cast<signed char>(*eax23 + al24);
        *eax25 = reinterpret_cast<signed char>(*eax26 + al27);
        *eax28 = reinterpret_cast<signed char>(*eax29 + al30);
        *eax31 = reinterpret_cast<signed char>(*eax32 + al33);
        *eax34 = reinterpret_cast<signed char>(*eax35 + al36);
        *eax37 = reinterpret_cast<signed char>(*eax38 + al39);
        *eax40 = reinterpret_cast<signed char>(*eax41 + al42);
        *eax43 = reinterpret_cast<signed char>(*eax44 + al45);
        *eax46 = reinterpret_cast<signed char>(*eax47 + al48);
        *eax49 = reinterpret_cast<signed char>(*eax50 + al51);
        *eax52 = reinterpret_cast<signed char>(*eax53 + al54);
        *eax55 = reinterpret_cast<signed char>(*eax56 + al57);
        *eax58 = reinterpret_cast<signed char>(*eax59 + al60);
        *eax61 = reinterpret_cast<signed char>(*eax62 + al63);
        *eax64 = reinterpret_cast<signed char>(*eax65 + al66);
        *eax67 = reinterpret_cast<signed char>(*eax68 + al69);
        *eax70 = reinterpret_cast<signed char>(*eax71 + al72);
        *eax73 = reinterpret_cast<signed char>(*eax74 + al75);
        *eax76 = reinterpret_cast<signed char>(*eax77 + al78);
        *eax79 = reinterpret_cast<signed char>(*eax80 + al81);
        *eax82 = reinterpret_cast<signed char>(*eax83 + al84);
        *eax85 = reinterpret_cast<signed char>(*eax86 + al87);
        *eax88 = reinterpret_cast<signed char>(*eax89 + al90);
        *eax91 = reinterpret_cast<signed char>(*eax92 + al93);
        *eax94 = reinterpret_cast<signed char>(*eax95 + al96);
        *eax97 = reinterpret_cast<signed char>(*eax98 + al99);
        *eax100 = reinterpret_cast<signed char>(*eax101 + al102);
        *eax103 = reinterpret_cast<signed char>(*eax104 + al105);
        *eax106 = reinterpret_cast<signed char>(*eax107 + al108);
        *eax109 = reinterpret_cast<signed char>(*eax110 + al111);
        *eax112 = reinterpret_cast<signed char>(*eax113 + al114);
        *eax115 = reinterpret_cast<signed char>(*eax116 + al117);
        *eax118 = reinterpret_cast<signed char>(*eax119 + al120);
        *eax121 = reinterpret_cast<signed char>(*eax122 + al123);
        *eax124 = reinterpret_cast<signed char>(*eax125 + al126);
        *eax127 = reinterpret_cast<signed char>(*eax128 + al129);
        *eax130 = reinterpret_cast<signed char>(*eax131 + al132);
        *eax133 = reinterpret_cast<signed char>(*eax134 + al135);
        *eax136 = reinterpret_cast<signed char>(*eax137 + al138);
        *eax139 = reinterpret_cast<signed char>(*eax140 + al141);
        *eax142 = reinterpret_cast<signed char>(*eax143 + al144);
        *eax145 = reinterpret_cast<signed char>(*eax146 + al147);
        *eax148 = reinterpret_cast<signed char>(*eax149 + al150);
        *eax151 = reinterpret_cast<signed char>(*eax152 + al153);
        *eax154 = reinterpret_cast<signed char>(*eax155 + al156);
        *eax157 = reinterpret_cast<signed char>(*eax158 + al159);
        *eax160 = reinterpret_cast<signed char>(*eax161 + al162);
        *eax163 = reinterpret_cast<signed char>(*eax164 + al165);
        *eax166 = reinterpret_cast<signed char>(*eax167 + al168);
        *eax169 = reinterpret_cast<signed char>(*eax170 + al171);
        *eax172 = reinterpret_cast<signed char>(*eax173 + al174);
        *eax175 = reinterpret_cast<signed char>(*eax176 + al177);
        *eax178 = reinterpret_cast<signed char>(*eax179 + al180);
        *eax181 = reinterpret_cast<signed char>(*eax182 + al183);
        *eax184 = reinterpret_cast<signed char>(*eax185 + al186);
        *eax187 = reinterpret_cast<signed char>(*eax188 + al189);
        *eax190 = reinterpret_cast<signed char>(*eax191 + al192);
        *eax193 = reinterpret_cast<signed char>(*eax194 + al195);
        *eax196 = reinterpret_cast<signed char>(*eax197 + al198);
        *eax199 = reinterpret_cast<signed char>(*eax200 + al201);
        *eax202 = reinterpret_cast<signed char>(*eax203 + al204);
        *eax205 = reinterpret_cast<signed char>(*eax206 + al207);
        *eax208 = reinterpret_cast<signed char>(*eax209 + al210);
        *eax211 = reinterpret_cast<signed char>(*eax212 + al213);
        *eax214 = reinterpret_cast<signed char>(*eax215 + al216);
        *eax217 = reinterpret_cast<signed char>(*eax218 + al219);
        *eax220 = reinterpret_cast<signed char>(*eax221 + al222);
        *eax223 = reinterpret_cast<signed char>(*eax224 + al225);
        *eax226 = reinterpret_cast<signed char>(*eax227 + al228);
        *eax229 = reinterpret_cast<signed char>(*eax230 + al231);
        *eax232 = reinterpret_cast<signed char>(*eax233 + al234);
        *eax235 = reinterpret_cast<signed char>(*eax236 + al237);
        *eax238 = reinterpret_cast<signed char>(*eax239 + al240);
        *eax241 = reinterpret_cast<signed char>(*eax242 + al243);
        *eax244 = reinterpret_cast<signed char>(*eax245 + al246);
        *eax247 = reinterpret_cast<signed char>(*eax248 + al249);
        *eax250 = reinterpret_cast<signed char>(*eax251 + al252);
        *eax253 = reinterpret_cast<signed char>(*eax254 + al255);
        *eax256 = reinterpret_cast<signed char>(*eax257 + al258);
        *eax259 = reinterpret_cast<signed char>(*eax260 + al261);
        *eax262 = reinterpret_cast<signed char>(*eax263 + al264);
        *eax265 = reinterpret_cast<signed char>(*eax266 + al267);
        *eax268 = reinterpret_cast<signed char>(*eax269 + al270);
        *eax271 = reinterpret_cast<signed char>(*eax272 + al273);
        *eax274 = reinterpret_cast<signed char>(*eax275 + al276);
        *eax277 = reinterpret_cast<signed char>(*eax278 + al279);
        *eax280 = reinterpret_cast<signed char>(*eax281 + al282);
        *eax283 = reinterpret_cast<signed char>(*eax284 + al285);
        *eax286 = reinterpret_cast<signed char>(*eax287 + al288);
        *eax289 = reinterpret_cast<signed char>(*eax290 + al291);
        *eax292 = reinterpret_cast<signed char>(*eax293 + al294);
        *eax295 = reinterpret_cast<signed char>(*eax296 + al297);
        *eax298 = reinterpret_cast<signed char>(*eax299 + al300);
        *eax301 = reinterpret_cast<signed char>(*eax302 + al303);
        *eax304 = reinterpret_cast<signed char>(*eax305 + al306);
        *eax307 = reinterpret_cast<signed char>(*eax308 + al309);
        *eax310 = reinterpret_cast<signed char>(*eax311 + al312);
        *eax313 = reinterpret_cast<signed char>(*eax314 + al315);
        *eax316 = reinterpret_cast<signed char>(*eax317 + al318);
        *eax319 = reinterpret_cast<signed char>(*eax320 + al321);
        *eax322 = reinterpret_cast<signed char>(*eax323 + al324);
        *eax325 = reinterpret_cast<signed char>(*eax326 + al327);
        *eax328 = reinterpret_cast<signed char>(*eax329 + al330);
        *eax331 = reinterpret_cast<signed char>(*eax332 + al333);
        *eax334 = reinterpret_cast<signed char>(*eax335 + al336);
        *eax337 = reinterpret_cast<signed char>(*eax338 + al339);
        *eax340 = reinterpret_cast<signed char>(*eax341 + al342);
        *eax343 = reinterpret_cast<signed char>(*eax344 + al345);
        *eax346 = reinterpret_cast<signed char>(*eax347 + al348);
        *eax349 = reinterpret_cast<signed char>(*eax350 + al351);
        *eax352 = reinterpret_cast<signed char>(*eax353 + al354);
        *eax355 = reinterpret_cast<signed char>(*eax356 + al357);
        *eax358 = reinterpret_cast<signed char>(*eax359 + al360);
        *eax361 = reinterpret_cast<signed char>(*eax362 + al363);
        *eax364 = reinterpret_cast<signed char>(*eax365 + al366);
        *eax367 = reinterpret_cast<signed char>(*eax368 + al369);
        *eax370 = reinterpret_cast<signed char>(*eax371 + al372);
        *eax373 = reinterpret_cast<signed char>(*eax374 + al375);
        *eax376 = reinterpret_cast<signed char>(*eax377 + al378);
        *eax379 = reinterpret_cast<signed char>(*eax380 + al381);
        *eax382 = reinterpret_cast<signed char>(*eax383 + al384);
        *eax385 = reinterpret_cast<signed char>(*eax386 + al387);
        *eax388 = reinterpret_cast<signed char>(*eax389 + al390);
        *eax391 = reinterpret_cast<signed char>(*eax392 + al393);
        *eax394 = reinterpret_cast<signed char>(*eax395 + al396);
        *eax397 = reinterpret_cast<signed char>(*eax398 + al399);
        *eax400 = reinterpret_cast<signed char>(*eax401 + al402);
        *eax403 = reinterpret_cast<signed char>(*eax404 + al405);
        *eax406 = reinterpret_cast<signed char>(*eax407 + al408);
        *eax409 = reinterpret_cast<signed char>(*eax410 + al411);
        *eax412 = reinterpret_cast<signed char>(*eax413 + al414);
        *eax415 = reinterpret_cast<signed char>(*eax416 + al417);
        *eax418 = reinterpret_cast<signed char>(*eax419 + al420);
        *eax421 = reinterpret_cast<signed char>(*eax422 + al423);
        *eax424 = reinterpret_cast<signed char>(*eax425 + al426);
        *eax427 = reinterpret_cast<signed char>(*eax428 + al429);
        *eax430 = reinterpret_cast<signed char>(*eax431 + al432);
        *eax433 = reinterpret_cast<signed char>(*eax434 + al435);
        *eax436 = reinterpret_cast<signed char>(*eax437 + al438);
        *eax439 = reinterpret_cast<signed char>(*eax440 + al441);
        *eax442 = reinterpret_cast<signed char>(*eax443 + al444);
        *eax445 = reinterpret_cast<signed char>(*eax446 + al447);
        *eax448 = reinterpret_cast<signed char>(*eax449 + al450);
        *eax451 = reinterpret_cast<signed char>(*eax452 + al453);
        *eax454 = reinterpret_cast<signed char>(*eax455 + al456);
        *eax457 = reinterpret_cast<signed char>(*eax458 + al459);
        *eax460 = reinterpret_cast<signed char>(*eax461 + al462);
        *eax463 = reinterpret_cast<signed char>(*eax464 + al465);
        *eax466 = reinterpret_cast<signed char>(*eax467 + al468);
        *eax469 = reinterpret_cast<signed char>(*eax470 + al471);
        *eax472 = reinterpret_cast<signed char>(*eax473 + al474);
        *eax475 = reinterpret_cast<signed char>(*eax476 + al477);
        *eax478 = reinterpret_cast<signed char>(*eax479 + al480);
        *eax481 = reinterpret_cast<signed char>(*eax482 + al483);
        *eax484 = reinterpret_cast<signed char>(*eax485 + al486);
        *eax487 = reinterpret_cast<signed char>(*eax488 + al489);
        *eax490 = reinterpret_cast<signed char>(*eax491 + al492);
        *eax493 = reinterpret_cast<signed char>(*eax494 + al495);
        *eax496 = reinterpret_cast<signed char>(*eax497 + al498);
        *eax499 = reinterpret_cast<signed char>(*eax500 + al501);
        *eax502 = reinterpret_cast<signed char>(*eax503 + al504);
        *eax505 = reinterpret_cast<signed char>(*eax506 + al507);
        *eax508 = reinterpret_cast<signed char>(*eax509 + al510);
        *eax511 = reinterpret_cast<signed char>(*eax512 + al513);
        *eax514 = reinterpret_cast<signed char>(*eax515 + al516);
        *eax517 = reinterpret_cast<signed char>(*eax518 + al519);
        *eax520 = reinterpret_cast<signed char>(*eax521 + al522);
        *eax523 = reinterpret_cast<signed char>(*eax524 + al525);
        *eax526 = reinterpret_cast<signed char>(*eax527 + al528);
        *eax529 = reinterpret_cast<signed char>(*eax530 + al531);
        *eax532 = reinterpret_cast<signed char>(*eax533 + al534);
        *eax535 = reinterpret_cast<signed char>(*eax536 + al537);
        *eax538 = reinterpret_cast<signed char>(*eax539 + al540);
        *eax541 = reinterpret_cast<signed char>(*eax542 + al543);
        *eax544 = reinterpret_cast<signed char>(*eax545 + al546);
        *eax547 = reinterpret_cast<signed char>(*eax548 + al549);
        *eax550 = reinterpret_cast<signed char>(*eax551 + al552);
        *eax553 = reinterpret_cast<signed char>(*eax554 + al555);
        *eax556 = reinterpret_cast<signed char>(*eax557 + al558);
        *eax559 = reinterpret_cast<signed char>(*eax560 + al561);
        *eax562 = reinterpret_cast<signed char>(*eax563 + al564);
        *eax565 = reinterpret_cast<signed char>(*eax566 + al567);
        *eax568 = reinterpret_cast<signed char>(*eax569 + al570);
        *eax571 = reinterpret_cast<signed char>(*eax572 + al573);
        *eax574 = reinterpret_cast<signed char>(*eax575 + al576);
        *eax577 = reinterpret_cast<signed char>(*eax578 + al579);
        *eax580 = reinterpret_cast<signed char>(*eax581 + al582);
        *eax583 = reinterpret_cast<signed char>(*eax584 + al585);
        *eax586 = reinterpret_cast<signed char>(*eax587 + al588);
        *eax589 = reinterpret_cast<signed char>(*eax590 + al591);
        *eax592 = reinterpret_cast<signed char>(*eax593 + al594);
        *eax595 = reinterpret_cast<signed char>(*eax596 + al597);
        *eax598 = reinterpret_cast<signed char>(*eax599 + al600);
        *eax601 = reinterpret_cast<signed char>(*eax602 + al603);
        *eax604 = reinterpret_cast<signed char>(*eax605 + al606);
        *eax607 = reinterpret_cast<signed char>(*eax608 + al609);
        *eax610 = reinterpret_cast<signed char>(*eax611 + al612);
        *eax613 = reinterpret_cast<signed char>(*eax614 + al615);
        *eax616 = reinterpret_cast<signed char>(*eax617 + al618);
        *eax619 = reinterpret_cast<signed char>(*eax620 + al621);
        *eax622 = reinterpret_cast<signed char>(*eax623 + al624);
        *eax625 = reinterpret_cast<signed char>(*eax626 + al627);
        *eax628 = reinterpret_cast<signed char>(*eax629 + al630);
        *eax631 = reinterpret_cast<signed char>(*eax632 + al633);
        *eax634 = reinterpret_cast<signed char>(*eax635 + al636);
        *eax637 = reinterpret_cast<signed char>(*eax638 + al639);
        *eax640 = reinterpret_cast<signed char>(*eax641 + al642);
        *eax643 = reinterpret_cast<signed char>(*eax644 + al645);
        *eax646 = reinterpret_cast<signed char>(*eax647 + al648);
        *eax649 = reinterpret_cast<signed char>(*eax650 + al651);
        *eax652 = reinterpret_cast<signed char>(*eax653 + al654);
        *eax655 = reinterpret_cast<signed char>(*eax656 + al657);
        *eax658 = reinterpret_cast<signed char>(*eax659 + al660);
        *eax661 = reinterpret_cast<signed char>(*eax662 + al663);
        *eax664 = reinterpret_cast<signed char>(*eax665 + al666);
        *eax667 = reinterpret_cast<signed char>(*eax668 + al669);
        *eax670 = reinterpret_cast<signed char>(*eax671 + al672);
        *eax673 = reinterpret_cast<signed char>(*eax674 + al675);
        *eax676 = reinterpret_cast<signed char>(*eax677 + al678);
        *eax679 = reinterpret_cast<signed char>(*eax680 + al681);
        *eax682 = reinterpret_cast<signed char>(*eax683 + al684);
        *eax685 = reinterpret_cast<signed char>(*eax686 + al687);
        *eax688 = reinterpret_cast<signed char>(*eax689 + al690);
        *eax691 = reinterpret_cast<signed char>(*eax692 + al693);
        *eax694 = reinterpret_cast<signed char>(*eax695 + al696);
        *eax697 = reinterpret_cast<signed char>(*eax698 + al699);
        *eax700 = reinterpret_cast<signed char>(*eax701 + al702);
        *eax703 = reinterpret_cast<signed char>(*eax704 + al705);
        *eax706 = reinterpret_cast<signed char>(*eax707 + al708);
        *eax709 = reinterpret_cast<signed char>(*eax710 + al711);
        *eax712 = reinterpret_cast<signed char>(*eax713 + al714);
        *eax715 = reinterpret_cast<signed char>(*eax716 + al717);
        *eax718 = reinterpret_cast<signed char>(*eax719 + al720);
        *eax721 = reinterpret_cast<signed char>(*eax722 + al723);
        *eax724 = reinterpret_cast<signed char>(*eax725 + al726);
        *eax727 = reinterpret_cast<signed char>(*eax728 + al729);
        *eax730 = reinterpret_cast<signed char>(*eax731 + al732);
        *eax733 = reinterpret_cast<signed char>(*eax734 + al735);
        *eax736 = reinterpret_cast<signed char>(*eax737 + al738);
        *eax739 = reinterpret_cast<signed char>(*eax740 + al741);
        *eax742 = reinterpret_cast<signed char>(*eax743 + al744);
        *eax745 = reinterpret_cast<signed char>(*eax746 + al747);
        *eax748 = reinterpret_cast<signed char>(*eax749 + al750);
        *eax751 = reinterpret_cast<signed char>(*eax752 + al753);
        *eax754 = reinterpret_cast<signed char>(*eax755 + al756);
        *eax757 = reinterpret_cast<signed char>(*eax758 + al759);
        *eax760 = reinterpret_cast<signed char>(*eax761 + al762);
        *eax763 = reinterpret_cast<signed char>(*eax764 + al765);
        *eax766 = reinterpret_cast<signed char>(*eax767 + al768);
        *eax769 = reinterpret_cast<signed char>(*eax770 + al771);
        *eax772 = reinterpret_cast<signed char>(*eax773 + al774);
        *eax775 = reinterpret_cast<signed char>(*eax776 + al777);
        *eax778 = reinterpret_cast<signed char>(*eax779 + al780);
        *eax781 = reinterpret_cast<signed char>(*eax782 + al783);
        *eax784 = reinterpret_cast<signed char>(*eax785 + al786);
        *eax787 = reinterpret_cast<signed char>(*eax788 + al789);
        *eax790 = reinterpret_cast<signed char>(*eax791 + al792);
        *eax793 = reinterpret_cast<signed char>(*eax794 + al795);
        *eax796 = reinterpret_cast<signed char>(*eax797 + al798);
        *eax799 = reinterpret_cast<signed char>(*eax800 + al801);
        *eax802 = reinterpret_cast<signed char>(*eax803 + al804);
        *eax805 = reinterpret_cast<signed char>(*eax806 + al807);
        *eax808 = reinterpret_cast<signed char>(*eax809 + al810);
        *eax811 = reinterpret_cast<signed char>(*eax812 + al813);
        *eax814 = reinterpret_cast<signed char>(*eax815 + al816);
        *eax817 = reinterpret_cast<signed char>(*eax818 + al819);
        *eax820 = reinterpret_cast<signed char>(*eax821 + al822);
        *eax823 = reinterpret_cast<signed char>(*eax824 + al825);
        *eax826 = reinterpret_cast<signed char>(*eax827 + al828);
        *eax829 = reinterpret_cast<signed char>(*eax830 + al831);
        *eax832 = reinterpret_cast<signed char>(*eax833 + al834);
        *eax835 = reinterpret_cast<signed char>(*eax836 + al837);
        *eax838 = reinterpret_cast<signed char>(*eax839 + al840);
        *eax841 = reinterpret_cast<signed char>(*eax842 + al843);
        *eax844 = reinterpret_cast<signed char>(*eax845 + al846);
        *eax847 = reinterpret_cast<signed char>(*eax848 + al849);
        *eax850 = reinterpret_cast<signed char>(*eax851 + al852);
        *eax853 = reinterpret_cast<signed char>(*eax854 + al855);
        *eax856 = reinterpret_cast<signed char>(*eax857 + al858);
        *eax859 = reinterpret_cast<signed char>(*eax860 + al861);
        *eax862 = reinterpret_cast<signed char>(*eax863 + al864);
        *eax865 = reinterpret_cast<signed char>(*eax866 + al867);
        *eax868 = reinterpret_cast<signed char>(*eax869 + al870);
        *eax871 = reinterpret_cast<signed char>(*eax872 + al873);
        *eax874 = reinterpret_cast<signed char>(*eax875 + al876);
        *eax877 = reinterpret_cast<signed char>(*eax878 + al879);
        *eax880 = reinterpret_cast<signed char>(*eax881 + al882);
        *eax883 = reinterpret_cast<signed char>(*eax884 + al885);
        *eax886 = reinterpret_cast<signed char>(*eax887 + al888);
        *eax889 = reinterpret_cast<signed char>(*eax890 + al891);
        *eax892 = reinterpret_cast<signed char>(*eax893 + al894);
        *eax895 = reinterpret_cast<signed char>(*eax896 + al897);
        *eax898 = reinterpret_cast<signed char>(*eax899 + al900);
        *eax901 = reinterpret_cast<signed char>(*eax902 + al903);
        *eax904 = reinterpret_cast<signed char>(*eax905 + al906);
        *eax907 = reinterpret_cast<signed char>(*eax908 + al909);
        *eax910 = reinterpret_cast<signed char>(*eax911 + al912);
        *eax913 = reinterpret_cast<signed char>(*eax914 + al915);
        *eax916 = reinterpret_cast<signed char>(*eax917 + al918);
        *eax919 = reinterpret_cast<signed char>(*eax920 + al921);
        *eax922 = reinterpret_cast<signed char>(*eax923 + al924);
        *eax925 = reinterpret_cast<signed char>(*eax926 + al927);
        *eax928 = reinterpret_cast<signed char>(*eax929 + al930);
        *eax931 = reinterpret_cast<signed char>(*eax932 + al933);
        *eax934 = reinterpret_cast<signed char>(*eax935 + al936);
        *eax937 = reinterpret_cast<signed char>(*eax938 + al939);
        *eax940 = reinterpret_cast<signed char>(*eax941 + al942);
        *eax943 = reinterpret_cast<signed char>(*eax944 + al945);
        *eax946 = reinterpret_cast<signed char>(*eax947 + al948);
        *eax949 = reinterpret_cast<signed char>(*eax950 + al951);
        *eax952 = reinterpret_cast<signed char>(*eax953 + al954);
        *eax955 = reinterpret_cast<signed char>(*eax956 + al957);
        *eax958 = reinterpret_cast<signed char>(*eax959 + al960);
        *eax961 = reinterpret_cast<signed char>(*eax962 + al963);
        *eax964 = reinterpret_cast<signed char>(*eax965 + al966);
        *eax967 = reinterpret_cast<signed char>(*eax968 + al969);
        *eax970 = reinterpret_cast<signed char>(*eax971 + al972);
        *eax973 = reinterpret_cast<signed char>(*eax974 + al975);
        *eax976 = reinterpret_cast<signed char>(*eax977 + al978);
        *eax979 = reinterpret_cast<signed char>(*eax980 + al981);
        *eax982 = reinterpret_cast<signed char>(*eax983 + al984);
        *eax985 = reinterpret_cast<signed char>(*eax986 + al987);
        *eax988 = reinterpret_cast<signed char>(*eax989 + al990);
        *eax991 = reinterpret_cast<signed char>(*eax992 + al993);
        *eax994 = reinterpret_cast<signed char>(*eax995 + al996);
        *eax997 = reinterpret_cast<signed char>(*eax998 + al999);
        *eax1000 = reinterpret_cast<signed char>(*eax1001 + al1002);
        *eax1003 = reinterpret_cast<signed char>(*eax1004 + al1005);
        *eax1006 = reinterpret_cast<signed char>(*eax1007 + al1008);
        *eax1009 = reinterpret_cast<signed char>(*eax1010 + al1011);
        *eax1012 = reinterpret_cast<signed char>(*eax1013 + al1014);
        *eax1015 = reinterpret_cast<signed char>(*eax1016 + al1017);
        *eax1018 = reinterpret_cast<signed char>(*eax1019 + al1020);
        *eax1021 = reinterpret_cast<signed char>(*eax1022 + al1023);
        *eax1024 = reinterpret_cast<signed char>(*eax1025 + al1026);
        *eax1027 = reinterpret_cast<signed char>(*eax1028 + al1029);
        *eax1030 = reinterpret_cast<signed char>(*eax1031 + al1032);
        *eax1033 = reinterpret_cast<signed char>(*eax1034 + al1035);
        *eax1036 = reinterpret_cast<signed char>(*eax1037 + al1038);
        *eax1039 = reinterpret_cast<signed char>(*eax1040 + al1041);
        *eax1042 = reinterpret_cast<signed char>(*eax1043 + al1044);
        *eax1045 = reinterpret_cast<signed char>(*eax1046 + al1047);
        *eax1048 = reinterpret_cast<signed char>(*eax1049 + al1050);
        *eax1051 = reinterpret_cast<signed char>(*eax1052 + al1053);
        *eax1054 = reinterpret_cast<signed char>(*eax1055 + al1056);
        *eax1057 = reinterpret_cast<signed char>(*eax1058 + al1059);
        *eax1060 = reinterpret_cast<signed char>(*eax1061 + al1062);
        *eax1063 = reinterpret_cast<signed char>(*eax1064 + al1065);
        *eax1066 = reinterpret_cast<signed char>(*eax1067 + al1068);
        *eax1069 = reinterpret_cast<signed char>(*eax1070 + al1071);
        *eax1072 = reinterpret_cast<signed char>(*eax1073 + al1074);
        *eax1075 = reinterpret_cast<signed char>(*eax1076 + al1077);
        *eax1078 = reinterpret_cast<signed char>(*eax1079 + al1080);
        *eax1081 = reinterpret_cast<signed char>(*eax1082 + al1083);
        *eax1084 = reinterpret_cast<signed char>(*eax1085 + al1086);
        *eax1087 = reinterpret_cast<signed char>(*eax1088 + al1089);
        *eax1090 = reinterpret_cast<signed char>(*eax1091 + al1092);
        *eax1093 = reinterpret_cast<signed char>(*eax1094 + al1095);
        *eax1096 = reinterpret_cast<signed char>(*eax1097 + al1098);
        *eax1099 = reinterpret_cast<signed char>(*eax1100 + al1101);
        *eax1102 = reinterpret_cast<signed char>(*eax1103 + al1104);
        *eax1105 = reinterpret_cast<signed char>(*eax1106 + al1107);
        *eax1108 = reinterpret_cast<signed char>(*eax1109 + al1110);
        *eax1111 = reinterpret_cast<signed char>(*eax1112 + al1113);
        *eax1114 = reinterpret_cast<signed char>(*eax1115 + al1116);
        *eax1117 = reinterpret_cast<signed char>(*eax1118 + al1119);
        *eax1120 = reinterpret_cast<signed char>(*eax1121 + al1122);
        *eax1123 = reinterpret_cast<signed char>(*eax1124 + al1125);
        *eax1126 = reinterpret_cast<signed char>(*eax1127 + al1128);
        *eax1129 = reinterpret_cast<signed char>(*eax1130 + al1131);
        *eax1132 = reinterpret_cast<signed char>(*eax1133 + al1134);
        *eax1135 = reinterpret_cast<signed char>(*eax1136 + al1137);
        *eax1138 = reinterpret_cast<signed char>(*eax1139 + al1140);
        *eax1141 = reinterpret_cast<signed char>(*eax1142 + al1143);
        *eax1144 = reinterpret_cast<signed char>(*eax1145 + al1146);
        *eax1147 = reinterpret_cast<signed char>(*eax1148 + al1149);
        *eax1150 = reinterpret_cast<signed char>(*eax1151 + al1152);
        *eax1153 = reinterpret_cast<signed char>(*eax1154 + al1155);
        *eax1156 = reinterpret_cast<signed char>(*eax1157 + al1158);
        *eax1159 = reinterpret_cast<signed char>(*eax1160 + al1161);
        *eax1162 = reinterpret_cast<signed char>(*eax1163 + al1164);
        *eax1165 = reinterpret_cast<signed char>(*eax1166 + al1167);
        *eax1168 = reinterpret_cast<signed char>(*eax1169 + al1170);
        *eax1171 = reinterpret_cast<signed char>(*eax1172 + al1173);
        *eax1174 = reinterpret_cast<signed char>(*eax1175 + al1176);
        *eax1177 = reinterpret_cast<signed char>(*eax1178 + al1179);
        *eax1180 = reinterpret_cast<signed char>(*eax1181 + al1182);
        *eax1183 = reinterpret_cast<signed char>(*eax1184 + al1185);
        *eax1186 = reinterpret_cast<signed char>(*eax1187 + al1188);
        *eax1189 = reinterpret_cast<signed char>(*eax1190 + al1191);
        *eax1192 = reinterpret_cast<signed char>(*eax1193 + al1194);
        *eax1195 = reinterpret_cast<signed char>(*eax1196 + al1197);
        *eax1198 = reinterpret_cast<signed char>(*eax1199 + al1200);
        *eax1201 = reinterpret_cast<signed char>(*eax1202 + al1203);
        *eax1204 = reinterpret_cast<signed char>(*eax1205 + al1206);
        *eax1207 = reinterpret_cast<signed char>(*eax1208 + al1209);
        *eax1210 = reinterpret_cast<signed char>(*eax1211 + al1212);
        *eax1213 = reinterpret_cast<signed char>(*eax1214 + al1215);
        *eax1216 = reinterpret_cast<signed char>(*eax1217 + al1218);
        *eax1219 = reinterpret_cast<signed char>(*eax1220 + al1221);
        *eax1222 = reinterpret_cast<signed char>(*eax1223 + al1224);
        *eax1225 = reinterpret_cast<signed char>(*eax1226 + al1227);
        *eax1228 = reinterpret_cast<signed char>(*eax1229 + al1230);
        *eax1231 = reinterpret_cast<signed char>(*eax1232 + al1233);
        *eax1234 = reinterpret_cast<signed char>(*eax1235 + al1236);
        *eax1237 = reinterpret_cast<signed char>(*eax1238 + al1239);
        *eax1240 = reinterpret_cast<signed char>(*eax1241 + al1242);
        *eax1243 = reinterpret_cast<signed char>(*eax1244 + al1245);
        *eax1246 = reinterpret_cast<signed char>(*eax1247 + al1248);
        *eax1249 = reinterpret_cast<signed char>(*eax1250 + al1251);
        *eax1252 = reinterpret_cast<signed char>(*eax1253 + al1254);
        *eax1255 = reinterpret_cast<signed char>(*eax1256 + al1257);
        *eax1258 = reinterpret_cast<signed char>(*eax1259 + al1260);
        *eax1261 = reinterpret_cast<signed char>(*eax1262 + al1263);
        *eax1264 = reinterpret_cast<signed char>(*eax1265 + al1266);
        *eax1267 = reinterpret_cast<signed char>(*eax1268 + al1269);
        *eax1270 = reinterpret_cast<signed char>(*eax1271 + al1272);
        *eax1273 = reinterpret_cast<signed char>(*eax1274 + al1275);
        *eax1276 = reinterpret_cast<signed char>(*eax1277 + al1278);
        *eax1279 = reinterpret_cast<signed char>(*eax1280 + al1281);
        *eax1282 = reinterpret_cast<signed char>(*eax1283 + al1284);
        *eax1285 = reinterpret_cast<signed char>(*eax1286 + al1287);
        *eax1288 = reinterpret_cast<signed char>(*eax1289 + al1290);
        *eax1291 = reinterpret_cast<signed char>(*eax1292 + al1293);
        *eax1294 = reinterpret_cast<signed char>(*eax1295 + al1296);
        *eax1297 = reinterpret_cast<signed char>(*eax1298 + al1299);
        *eax1300 = reinterpret_cast<signed char>(*eax1301 + al1302);
        *eax1303 = reinterpret_cast<signed char>(*eax1304 + al1305);
        *eax1306 = reinterpret_cast<signed char>(*eax1307 + al1308);
        *eax1309 = reinterpret_cast<signed char>(*eax1310 + al1311);
        *eax1312 = reinterpret_cast<signed char>(*eax1313 + al1314);
        *eax1315 = reinterpret_cast<signed char>(*eax1316 + al1317);
        *eax1318 = reinterpret_cast<signed char>(*eax1319 + al1320);
        *eax1321 = reinterpret_cast<signed char>(*eax1322 + al1323);
        *eax1324 = reinterpret_cast<signed char>(*eax1325 + al1326);
        *eax1327 = reinterpret_cast<signed char>(*eax1328 + al1329);
        *eax1330 = reinterpret_cast<signed char>(*eax1331 + al1332);
        *eax1333 = reinterpret_cast<signed char>(*eax1334 + al1335);
        *eax1336 = reinterpret_cast<signed char>(*eax1337 + al1338);
        *eax1339 = reinterpret_cast<signed char>(*eax1340 + al1341);
        *eax1342 = reinterpret_cast<signed char>(*eax1343 + al1344);
        *eax1345 = reinterpret_cast<signed char>(*eax1346 + al1347);
        *eax1348 = reinterpret_cast<signed char>(*eax1349 + al1350);
        *eax1351 = reinterpret_cast<signed char>(*eax1352 + al1353);
        *eax1354 = reinterpret_cast<signed char>(*eax1355 + al1356);
        *eax1357 = reinterpret_cast<signed char>(*eax1358 + al1359);
        *eax1360 = reinterpret_cast<signed char>(*eax1361 + al1362);
        *eax1363 = reinterpret_cast<signed char>(*eax1364 + al1365);
        *eax1366 = reinterpret_cast<signed char>(*eax1367 + al1368);
        *eax1369 = reinterpret_cast<signed char>(*eax1370 + al1371);
        *eax1372 = reinterpret_cast<signed char>(*eax1373 + al1374);
        *eax1375 = reinterpret_cast<signed char>(*eax1376 + al1377);
        *eax1378 = reinterpret_cast<signed char>(*eax1379 + al1380);
        *eax1381 = reinterpret_cast<signed char>(*eax1382 + al1383);
        *eax1384 = reinterpret_cast<signed char>(*eax1385 + al1386);
        *eax1387 = reinterpret_cast<signed char>(*eax1388 + al1389);
        *eax1390 = reinterpret_cast<signed char>(*eax1391 + al1392);
        *eax1393 = reinterpret_cast<signed char>(*eax1394 + al1395);
        *eax1396 = reinterpret_cast<signed char>(*eax1397 + al1398);
        *eax1399 = reinterpret_cast<signed char>(*eax1400 + al1401);
        *eax1402 = reinterpret_cast<signed char>(*eax1403 + al1404);
        *eax1405 = reinterpret_cast<signed char>(*eax1406 + al1407);
        *eax1408 = reinterpret_cast<signed char>(*eax1409 + al1410);
        *eax1411 = reinterpret_cast<signed char>(*eax1412 + al1413);
        *eax1414 = reinterpret_cast<signed char>(*eax1415 + al1416);
        *eax1417 = reinterpret_cast<signed char>(*eax1418 + al1419);
        *eax1420 = reinterpret_cast<signed char>(*eax1421 + al1422);
        *eax1423 = reinterpret_cast<signed char>(*eax1424 + al1425);
        *eax1426 = reinterpret_cast<signed char>(*eax1427 + al1428);
        *eax1429 = reinterpret_cast<signed char>(*eax1430 + al1431);
        *eax1432 = reinterpret_cast<signed char>(*eax1433 + al1434);
        *eax1435 = reinterpret_cast<signed char>(*eax1436 + al1437);
        *eax1438 = reinterpret_cast<signed char>(*eax1439 + al1440);
        *eax1441 = reinterpret_cast<signed char>(*eax1442 + al1443);
        *eax1444 = reinterpret_cast<signed char>(*eax1445 + al1446);
        *eax1447 = reinterpret_cast<signed char>(*eax1448 + al1449);
        *eax1450 = reinterpret_cast<signed char>(*eax1451 + al1452);
        *eax1453 = reinterpret_cast<signed char>(*eax1454 + al1455);
        *eax1456 = reinterpret_cast<signed char>(*eax1457 + al1458);
        *eax1459 = reinterpret_cast<signed char>(*eax1460 + al1461);
        *eax1462 = reinterpret_cast<signed char>(*eax1463 + al1464);
        *eax1465 = reinterpret_cast<signed char>(*eax1466 + al1467);
        *eax1468 = reinterpret_cast<signed char>(*eax1469 + al1470);
        *eax1471 = reinterpret_cast<signed char>(*eax1472 + al1473);
        *eax1474 = reinterpret_cast<signed char>(*eax1475 + al1476);
        *eax1477 = reinterpret_cast<signed char>(*eax1478 + al1479);
        *eax1480 = reinterpret_cast<signed char>(*eax1481 + al1482);
        *eax1483 = reinterpret_cast<signed char>(*eax1484 + al1485);
        *eax1486 = reinterpret_cast<signed char>(*eax1487 + al1488);
        *eax1489 = reinterpret_cast<signed char>(*eax1490 + al1491);
        *eax1492 = reinterpret_cast<signed char>(*eax1493 + al1494);
        *eax1495 = reinterpret_cast<signed char>(*eax1496 + al1497);
        *eax1498 = reinterpret_cast<signed char>(*eax1499 + al1500);
        *eax1501 = reinterpret_cast<signed char>(*eax1502 + al1503);
        *eax1504 = reinterpret_cast<signed char>(*eax1505 + al1506);
        *eax1507 = reinterpret_cast<signed char>(*eax1508 + al1509);
        *eax1510 = reinterpret_cast<signed char>(*eax1511 + al1512);
        *eax1513 = reinterpret_cast<signed char>(*eax1514 + al1515);
        *eax1516 = reinterpret_cast<signed char>(*eax1517 + al1518);
        *eax1519 = reinterpret_cast<signed char>(*eax1520 + al1521);
        *eax1522 = reinterpret_cast<signed char>(*eax1523 + al1524);
        *eax1525 = reinterpret_cast<signed char>(*eax1526 + al1527);
        *eax1528 = reinterpret_cast<signed char>(*eax1529 + al1530);
        *eax1531 = reinterpret_cast<signed char>(*eax1532 + al1533);
        *eax1534 = reinterpret_cast<signed char>(*eax1535 + al1536);
        *eax1537 = reinterpret_cast<signed char>(*eax1538 + al1539);
        *eax1540 = reinterpret_cast<signed char>(*eax1541 + al1542);
        *eax1543 = reinterpret_cast<signed char>(*eax1544 + al1545);
        *eax1546 = reinterpret_cast<signed char>(*eax1547 + al1548);
        *eax1549 = reinterpret_cast<signed char>(*eax1550 + al1551);
        *eax1552 = reinterpret_cast<signed char>(*eax1553 + al1554);
        *eax1555 = reinterpret_cast<signed char>(*eax1556 + al1557);
        *eax1558 = reinterpret_cast<signed char>(*eax1559 + al1560);
        *eax1561 = reinterpret_cast<signed char>(*eax1562 + al1563);
        *eax1564 = reinterpret_cast<signed char>(*eax1565 + al1566);
        *eax1567 = reinterpret_cast<signed char>(*eax1568 + al1569);
        *eax1570 = reinterpret_cast<signed char>(*eax1571 + al1572);
        *eax1573 = reinterpret_cast<signed char>(*eax1574 + al1575);
        *eax1576 = reinterpret_cast<signed char>(*eax1577 + al1578);
        *eax1579 = reinterpret_cast<signed char>(*eax1580 + al1581);
        *eax1582 = reinterpret_cast<signed char>(*eax1583 + al1584);
        *eax1585 = reinterpret_cast<signed char>(*eax1586 + al1587);
        *eax1588 = reinterpret_cast<signed char>(*eax1589 + al1590);
        *eax1591 = reinterpret_cast<signed char>(*eax1592 + al1593);
        *eax1594 = reinterpret_cast<signed char>(*eax1595 + al1596);
        *eax1597 = reinterpret_cast<signed char>(*eax1598 + al1599);
        *eax1600 = reinterpret_cast<signed char>(*eax1601 + al1602);
        *eax1603 = reinterpret_cast<signed char>(*eax1604 + al1605);
        *eax1606 = reinterpret_cast<signed char>(*eax1607 + al1608);
        *eax1609 = reinterpret_cast<signed char>(*eax1610 + al1611);
        *eax1612 = reinterpret_cast<signed char>(*eax1613 + al1614);
        *eax1615 = reinterpret_cast<signed char>(*eax1616 + al1617);
        *eax1618 = reinterpret_cast<signed char>(*eax1619 + al1620);
        *eax1621 = reinterpret_cast<signed char>(*eax1622 + al1623);
        *eax1624 = reinterpret_cast<signed char>(*eax1625 + al1626);
        *eax1627 = reinterpret_cast<signed char>(*eax1628 + al1629);
        *eax1630 = reinterpret_cast<signed char>(*eax1631 + al1632);
        *eax1633 = reinterpret_cast<signed char>(*eax1634 + al1635);
        *eax1636 = reinterpret_cast<signed char>(*eax1637 + al1638);
        *eax1639 = reinterpret_cast<signed char>(*eax1640 + al1641);
        *eax1642 = reinterpret_cast<signed char>(*eax1643 + al1644);
        *eax1645 = reinterpret_cast<signed char>(*eax1646 + al1647);
        *eax1648 = reinterpret_cast<signed char>(*eax1649 + al1650);
        *eax1651 = reinterpret_cast<signed char>(*eax1652 + al1653);
        *eax1654 = reinterpret_cast<signed char>(*eax1655 + al1656);
        *eax1657 = reinterpret_cast<signed char>(*eax1658 + al1659);
        *eax1660 = reinterpret_cast<signed char>(*eax1661 + al1662);
        *eax1663 = reinterpret_cast<signed char>(*eax1664 + al1665);
        *eax1666 = reinterpret_cast<signed char>(*eax1667 + al1668);
        *eax1669 = reinterpret_cast<signed char>(*eax1670 + al1671);
        *eax1672 = reinterpret_cast<signed char>(*eax1673 + al1674);
        *eax1675 = reinterpret_cast<signed char>(*eax1676 + al1677);
        *eax1678 = reinterpret_cast<signed char>(*eax1679 + al1680);
        *eax1681 = reinterpret_cast<signed char>(*eax1682 + al1683);
        *eax1684 = reinterpret_cast<signed char>(*eax1685 + al1686);
        *eax1687 = reinterpret_cast<signed char>(*eax1688 + al1689);
        *eax1690 = reinterpret_cast<signed char>(*eax1691 + al1692);
        *eax1693 = reinterpret_cast<signed char>(*eax1694 + al1695);
        *eax1696 = reinterpret_cast<signed char>(*eax1697 + al1698);
        *eax1699 = reinterpret_cast<signed char>(*eax1700 + al1701);
        *eax1702 = reinterpret_cast<signed char>(*eax1703 + al1704);
        *eax1705 = reinterpret_cast<signed char>(*eax1706 + al1707);
        *eax1708 = reinterpret_cast<signed char>(*eax1709 + al1710);
        *eax1711 = reinterpret_cast<signed char>(*eax1712 + al1713);
        *eax1714 = reinterpret_cast<signed char>(*eax1715 + al1716);
        *eax1717 = reinterpret_cast<signed char>(*eax1718 + al1719);
        *eax1720 = reinterpret_cast<signed char>(*eax1721 + al1722);
        *eax1723 = reinterpret_cast<signed char>(*eax1724 + al1725);
        *eax1726 = reinterpret_cast<signed char>(*eax1727 + al1728);
        *eax1729 = reinterpret_cast<signed char>(*eax1730 + al1731);
        *eax1732 = reinterpret_cast<signed char>(*eax1733 + al1734);
        *eax1735 = reinterpret_cast<signed char>(*eax1736 + al1737);
        *eax1738 = reinterpret_cast<signed char>(*eax1739 + al1740);
        *eax1741 = reinterpret_cast<signed char>(*eax1742 + al1743);
        *eax1744 = reinterpret_cast<signed char>(*eax1745 + al1746);
        *eax1747 = reinterpret_cast<signed char>(*eax1748 + al1749);
        *eax1750 = reinterpret_cast<signed char>(*eax1751 + al1752);
        *eax1753 = reinterpret_cast<signed char>(*eax1754 + al1755);
        *eax1756 = reinterpret_cast<signed char>(*eax1757 + al1758);
        *eax1759 = reinterpret_cast<signed char>(*eax1760 + al1761);
        *eax1762 = reinterpret_cast<signed char>(*eax1763 + al1764);
        *eax1765 = reinterpret_cast<signed char>(*eax1766 + al1767);
        *eax1768 = reinterpret_cast<signed char>(*eax1769 + al1770);
        *eax1771 = reinterpret_cast<signed char>(*eax1772 + al1773);
        *eax1774 = reinterpret_cast<signed char>(*eax1775 + al1776);
        *eax1777 = reinterpret_cast<signed char>(*eax1778 + al1779);
        *eax1780 = reinterpret_cast<signed char>(*eax1781 + al1782);
        *eax1783 = reinterpret_cast<signed char>(*eax1784 + al1785);
        *eax1786 = reinterpret_cast<signed char>(*eax1787 + al1788);
        *eax1789 = reinterpret_cast<signed char>(*eax1790 + al1791);
        *eax1792 = reinterpret_cast<signed char>(*eax1793 + al1794);
        *eax1795 = reinterpret_cast<signed char>(*eax1796 + al1797);
        *eax1798 = reinterpret_cast<signed char>(*eax1799 + al1800);
        *eax1801 = reinterpret_cast<signed char>(*eax1802 + al1803);
        *eax1804 = reinterpret_cast<signed char>(*eax1805 + al1806);
        *eax1807 = reinterpret_cast<signed char>(*eax1808 + al1809);
        *eax1810 = reinterpret_cast<signed char>(*eax1811 + al1812);
        *eax1813 = reinterpret_cast<signed char>(*eax1814 + al1815);
        *eax1816 = reinterpret_cast<signed char>(*eax1817 + al1818);
        *eax1819 = reinterpret_cast<signed char>(*eax1820 + al1821);
        *eax1822 = reinterpret_cast<signed char>(*eax1823 + al1824);
        *eax1825 = reinterpret_cast<signed char>(*eax1826 + al1827);
        *eax1828 = reinterpret_cast<signed char>(*eax1829 + al1830);
        *eax1831 = reinterpret_cast<signed char>(*eax1832 + al1833);
        *eax1834 = reinterpret_cast<signed char>(*eax1835 + al1836);
        *eax1837 = reinterpret_cast<signed char>(*eax1838 + al1839);
        *eax1840 = reinterpret_cast<signed char>(*eax1841 + al1842);
        *eax1843 = reinterpret_cast<signed char>(*eax1844 + al1845);
        *eax1846 = reinterpret_cast<signed char>(*eax1847 + al1848);
        *eax1849 = reinterpret_cast<signed char>(*eax1850 + al1851);
        *eax1852 = reinterpret_cast<signed char>(*eax1853 + al1854);
        *eax1855 = reinterpret_cast<signed char>(*eax1856 + al1857);
        *eax1858 = reinterpret_cast<signed char>(*eax1859 + al1860);
        *eax1861 = reinterpret_cast<signed char>(*eax1862 + al1863);
        *eax1864 = reinterpret_cast<signed char>(*eax1865 + al1866);
        *eax1867 = reinterpret_cast<signed char>(*eax1868 + al1869);
        *eax1870 = reinterpret_cast<signed char>(*eax1871 + al1872);
        *eax1873 = reinterpret_cast<signed char>(*eax1874 + al1875);
        *eax1876 = reinterpret_cast<signed char>(*eax1877 + al1878);
        *eax1879 = reinterpret_cast<signed char>(*eax1880 + al1881);
        *eax1882 = reinterpret_cast<signed char>(*eax1883 + al1884);
        *eax1885 = reinterpret_cast<signed char>(*eax1886 + al1887);
        *eax1888 = reinterpret_cast<signed char>(*eax1889 + al1890);
        *eax1891 = reinterpret_cast<signed char>(*eax1892 + al1893);
        *eax1894 = reinterpret_cast<signed char>(*eax1895 + al1896);
        *eax1897 = reinterpret_cast<signed char>(*eax1898 + al1899);
        *eax1900 = reinterpret_cast<signed char>(*eax1901 + al1902);
        *eax1903 = reinterpret_cast<signed char>(*eax1904 + al1905);
        *eax1906 = reinterpret_cast<signed char>(*eax1907 + al1908);
        *eax1909 = reinterpret_cast<signed char>(*eax1910 + al1911);
        *eax1912 = reinterpret_cast<signed char>(*eax1913 + al1914);
        *eax1915 = reinterpret_cast<signed char>(*eax1916 + al1917);
        *eax1918 = reinterpret_cast<signed char>(*eax1919 + al1920);
        *eax1921 = reinterpret_cast<signed char>(*eax1922 + al1923);
        *eax1924 = reinterpret_cast<signed char>(*eax1925 + al1926);
        *eax1927 = reinterpret_cast<signed char>(*eax1928 + al1929);
        *eax1930 = reinterpret_cast<signed char>(*eax1931 + al1932);
        *eax1933 = reinterpret_cast<signed char>(*eax1934 + al1935);
        *eax1936 = reinterpret_cast<signed char>(*eax1937 + al1938);
        *eax1939 = reinterpret_cast<signed char>(*eax1940 + al1941);
        *eax1942 = reinterpret_cast<signed char>(*eax1943 + al1944);
        *eax1945 = reinterpret_cast<signed char>(*eax1946 + al1947);
        *eax1948 = reinterpret_cast<signed char>(*eax1949 + al1950);
        *eax1951 = reinterpret_cast<signed char>(*eax1952 + al1953);
        *eax1954 = reinterpret_cast<signed char>(*eax1955 + al1956);
        *eax1957 = reinterpret_cast<signed char>(*eax1958 + al1959);
        *eax1960 = reinterpret_cast<signed char>(*eax1961 + al1962);
        *eax1963 = reinterpret_cast<signed char>(*eax1964 + al1965);
        *eax1966 = reinterpret_cast<signed char>(*eax1967 + al1968);
        *eax1969 = reinterpret_cast<signed char>(*eax1970 + al1971);
        *eax1972 = reinterpret_cast<signed char>(*eax1973 + al1974);
        *eax1975 = reinterpret_cast<signed char>(*eax1976 + al1977);
        *eax1978 = reinterpret_cast<signed char>(*eax1979 + al1980);
        *eax1981 = reinterpret_cast<signed char>(*eax1982 + al1983);
        *eax1984 = reinterpret_cast<signed char>(*eax1985 + al1986);
        *eax1987 = reinterpret_cast<signed char>(*eax1988 + al1989);
        *eax1990 = reinterpret_cast<signed char>(*eax1991 + al1992);
        *eax1993 = reinterpret_cast<signed char>(*eax1994 + al1995);
        *eax1996 = reinterpret_cast<signed char>(*eax1997 + al1998);
        *eax1999 = reinterpret_cast<signed char>(*eax2000 + al2001);
        *eax2002 = reinterpret_cast<signed char>(*eax2003 + al2004);
        *eax2005 = reinterpret_cast<signed char>(*eax2006 + al2007);
        *eax2008 = reinterpret_cast<signed char>(*eax2009 + al2010);
        *eax2011 = reinterpret_cast<signed char>(*eax2012 + al2013);
        *eax2014 = reinterpret_cast<signed char>(*eax2015 + al2016);
        *eax2017 = reinterpret_cast<signed char>(*eax2018 + al2019);
        *eax2020 = reinterpret_cast<signed char>(*eax2021 + al2022);
        *eax2023 = reinterpret_cast<signed char>(*eax2024 + al2025);
        *eax2026 = reinterpret_cast<signed char>(*eax2027 + al2028);
        *eax2029 = reinterpret_cast<signed char>(*eax2030 + al2031);
        *eax2032 = reinterpret_cast<signed char>(*eax2033 + al2034);
        *eax2035 = reinterpret_cast<signed char>(*eax2036 + al2037);
        *eax2038 = reinterpret_cast<signed char>(*eax2039 + al2040);
        *eax2041 = reinterpret_cast<signed char>(*eax2042 + al2043);
        *eax2044 = reinterpret_cast<signed char>(*eax2045 + al2046);
        *eax2047 = reinterpret_cast<signed char>(*eax2048 + al2049);
        *eax2050 = reinterpret_cast<signed char>(*eax2051 + al2052);
        *eax2053 = reinterpret_cast<signed char>(*eax2054 + al2055);
        *eax2056 = reinterpret_cast<signed char>(*eax2057 + al2058);
        *eax2059 = reinterpret_cast<signed char>(*eax2060 + al2061);
        *eax2062 = reinterpret_cast<signed char>(*eax2063 + al2064);
        *eax2065 = reinterpret_cast<signed char>(*eax2066 + al2067);
        *eax2068 = reinterpret_cast<signed char>(*eax2069 + al2070);
        *eax2071 = reinterpret_cast<signed char>(*eax2072 + al2073);
        *eax2074 = reinterpret_cast<signed char>(*eax2075 + al2076);
        *eax2077 = reinterpret_cast<signed char>(*eax2078 + al2079);
        *eax2080 = reinterpret_cast<signed char>(*eax2081 + al2082);
        *eax2083 = reinterpret_cast<signed char>(*eax2084 + al2085);
        *eax2086 = reinterpret_cast<signed char>(*eax2087 + al2088);
        *eax2089 = reinterpret_cast<signed char>(*eax2090 + al2091);
        *eax2092 = reinterpret_cast<signed char>(*eax2093 + al2094);
        *eax2095 = reinterpret_cast<signed char>(*eax2096 + al2097);
        *eax2098 = reinterpret_cast<signed char>(*eax2099 + al2100);
        *eax2101 = reinterpret_cast<signed char>(*eax2102 + al2103);
        *eax2104 = reinterpret_cast<signed char>(*eax2105 + al2106);
        *eax2107 = reinterpret_cast<signed char>(*eax2108 + al2109);
        *eax2110 = reinterpret_cast<signed char>(*eax2111 + al2112);
        *eax2113 = reinterpret_cast<signed char>(*eax2114 + al2115);
        *eax2116 = reinterpret_cast<signed char>(*eax2117 + al2118);
        *eax2119 = reinterpret_cast<signed char>(*eax2120 + al2121);
        *eax2122 = reinterpret_cast<signed char>(*eax2123 + al2124);
        *eax2125 = reinterpret_cast<signed char>(*eax2126 + al2127);
        *eax2128 = reinterpret_cast<signed char>(*eax2129 + al2130);
        *eax2131 = reinterpret_cast<signed char>(*eax2132 + al2133);
        *eax2134 = reinterpret_cast<signed char>(*eax2135 + al2136);
        *eax2137 = reinterpret_cast<signed char>(*eax2138 + al2139);
        *eax2140 = reinterpret_cast<signed char>(*eax2141 + al2142);
        *eax2143 = reinterpret_cast<signed char>(*eax2144 + al2145);
        *eax2146 = reinterpret_cast<signed char>(*eax2147 + al2148);
        *eax2149 = reinterpret_cast<signed char>(*eax2150 + al2151);
        *eax2152 = reinterpret_cast<signed char>(*eax2153 + al2154);
        *eax2155 = reinterpret_cast<signed char>(*eax2156 + al2157);
        *eax2158 = reinterpret_cast<signed char>(*eax2159 + al2160);
        *eax2161 = reinterpret_cast<signed char>(*eax2162 + al2163);
        *eax2164 = reinterpret_cast<signed char>(*eax2165 + al2166);
        *eax2167 = reinterpret_cast<signed char>(*eax2168 + al2169);
        *eax2170 = reinterpret_cast<signed char>(*eax2171 + al2172);
        *eax2173 = reinterpret_cast<signed char>(*eax2174 + al2175);
        *eax2176 = reinterpret_cast<signed char>(*eax2177 + al2178);
        *eax2179 = reinterpret_cast<signed char>(*eax2180 + al2181);
        *eax2182 = reinterpret_cast<signed char>(*eax2183 + al2184);
        *eax2185 = reinterpret_cast<signed char>(*eax2186 + al2187);
        *eax2188 = reinterpret_cast<signed char>(*eax2189 + al2190);
        *eax2191 = reinterpret_cast<signed char>(*eax2192 + al2193);
        *eax2194 = reinterpret_cast<signed char>(*eax2195 + al2196);
        *eax2197 = reinterpret_cast<signed char>(*eax2198 + al2199);
        *eax2200 = reinterpret_cast<signed char>(*eax2201 + al2202);
        *eax2203 = reinterpret_cast<signed char>(*eax2204 + al2205);
        *eax2206 = reinterpret_cast<signed char>(*eax2207 + al2208);
        *eax2209 = reinterpret_cast<signed char>(*eax2210 + al2211);
        *eax2212 = reinterpret_cast<signed char>(*eax2213 + al2214);
        *eax2215 = reinterpret_cast<signed char>(*eax2216 + al2217);
        *eax2218 = reinterpret_cast<signed char>(*eax2219 + al2220);
        *eax2221 = reinterpret_cast<signed char>(*eax2222 + al2223);
        *eax2224 = reinterpret_cast<signed char>(*eax2225 + al2226);
        *eax2227 = reinterpret_cast<signed char>(*eax2228 + al2229);
        *eax2230 = reinterpret_cast<signed char>(*eax2231 + al2232);
        *eax2233 = reinterpret_cast<signed char>(*eax2234 + al2235);
        *eax2236 = reinterpret_cast<signed char>(*eax2237 + al2238);
        *eax2239 = reinterpret_cast<signed char>(*eax2240 + al2241);
        *eax2242 = reinterpret_cast<signed char>(*eax2243 + al2244);
        *eax2245 = reinterpret_cast<signed char>(*eax2246 + al2247);
        *eax2248 = reinterpret_cast<signed char>(*eax2249 + al2250);
        *eax2251 = reinterpret_cast<signed char>(*eax2252 + al2253);
        *eax2254 = reinterpret_cast<signed char>(*eax2255 + al2256);
        *eax2257 = reinterpret_cast<signed char>(*eax2258 + al2259);
        *eax2260 = reinterpret_cast<signed char>(*eax2261 + al2262);
        *eax2263 = reinterpret_cast<signed char>(*eax2264 + al2265);
        *eax2266 = reinterpret_cast<signed char>(*eax2267 + al2268);
        *eax2269 = reinterpret_cast<signed char>(*eax2270 + al2271);
        *eax2272 = reinterpret_cast<signed char>(*eax2273 + al2274);
        *eax2275 = reinterpret_cast<signed char>(*eax2276 + al2277);
        *eax2278 = reinterpret_cast<signed char>(*eax2279 + al2280);
        *eax2281 = reinterpret_cast<signed char>(*eax2282 + al2283);
        *eax2284 = reinterpret_cast<signed char>(*eax2285 + al2286);
        *eax2287 = reinterpret_cast<signed char>(*eax2288 + al2289);
        *eax2290 = reinterpret_cast<signed char>(*eax2291 + al2292);
        *eax2293 = reinterpret_cast<signed char>(*eax2294 + al2295);
        *eax2296 = reinterpret_cast<signed char>(*eax2297 + al2298);
        *eax2299 = reinterpret_cast<signed char>(*eax2300 + al2301);
        *eax2302 = reinterpret_cast<signed char>(*eax2303 + al2304);
        *eax2305 = reinterpret_cast<signed char>(*eax2306 + al2307);
        *eax2308 = reinterpret_cast<signed char>(*eax2309 + al2310);
        *eax2311 = reinterpret_cast<signed char>(*eax2312 + al2313);
        *eax2314 = reinterpret_cast<signed char>(*eax2315 + al2316);
        *eax2317 = reinterpret_cast<signed char>(*eax2318 + al2319);
        *eax2320 = reinterpret_cast<signed char>(*eax2321 + al2322);
        *eax2323 = reinterpret_cast<signed char>(*eax2324 + al2325);
        *eax2326 = reinterpret_cast<signed char>(*eax2327 + al2328);
        *eax2329 = reinterpret_cast<signed char>(*eax2330 + al2331);
        *eax2332 = reinterpret_cast<signed char>(*eax2333 + al2334);
        *eax2335 = reinterpret_cast<signed char>(*eax2336 + al2337);
        *eax2338 = reinterpret_cast<signed char>(*eax2339 + al2340);
        *eax2341 = reinterpret_cast<signed char>(*eax2342 + al2343);
        *eax2344 = reinterpret_cast<signed char>(*eax2345 + al2346);
        *eax2347 = reinterpret_cast<signed char>(*eax2348 + al2349);
        *eax2350 = reinterpret_cast<signed char>(*eax2351 + al2352);
        *eax2353 = reinterpret_cast<signed char>(*eax2354 + al2355);
        *eax2356 = reinterpret_cast<signed char>(*eax2357 + al2358);
        *eax2359 = reinterpret_cast<signed char>(*eax2360 + al2361);
        *eax2362 = reinterpret_cast<signed char>(*eax2363 + al2364);
        *eax2365 = reinterpret_cast<signed char>(*eax2366 + al2367);
        *eax2368 = reinterpret_cast<signed char>(*eax2369 + al2370);
        *eax2371 = reinterpret_cast<signed char>(*eax2372 + al2373);
        *eax2374 = reinterpret_cast<signed char>(*eax2375 + al2376);
        *eax2377 = reinterpret_cast<signed char>(*eax2378 + al2379);
        *eax2380 = reinterpret_cast<signed char>(*eax2381 + al2382);
        *eax2383 = reinterpret_cast<signed char>(*eax2384 + al2385);
        *eax2386 = reinterpret_cast<signed char>(*eax2387 + al2388);
        *eax2389 = reinterpret_cast<signed char>(*eax2390 + al2391);
        *eax2392 = reinterpret_cast<signed char>(*eax2393 + al2394);
        *eax2395 = reinterpret_cast<signed char>(*eax2396 + al2397);
        *eax2398 = reinterpret_cast<signed char>(*eax2399 + al2400);
        *eax2401 = reinterpret_cast<signed char>(*eax2402 + al2403);
        *eax2404 = reinterpret_cast<signed char>(*eax2405 + al2406);
        *eax2407 = reinterpret_cast<signed char>(*eax2408 + al2409);
        *eax2410 = reinterpret_cast<signed char>(*eax2411 + al2412);
        *eax2413 = reinterpret_cast<signed char>(*eax2414 + al2415);
        *eax2416 = reinterpret_cast<signed char>(*eax2417 + al2418);
        *eax2419 = reinterpret_cast<signed char>(*eax2420 + al2421);
        *eax2422 = reinterpret_cast<signed char>(*eax2423 + al2424);
        *eax2425 = reinterpret_cast<signed char>(*eax2426 + al2427);
        *eax2428 = reinterpret_cast<signed char>(*eax2429 + al2430);
        *eax2431 = reinterpret_cast<signed char>(*eax2432 + al2433);
        *eax2434 = reinterpret_cast<signed char>(*eax2435 + al2436);
        *eax2437 = reinterpret_cast<signed char>(*eax2438 + al2439);
        *eax2440 = reinterpret_cast<signed char>(*eax2441 + al2442);
        *eax2443 = reinterpret_cast<signed char>(*eax2444 + al2445);
        *eax2446 = reinterpret_cast<signed char>(*eax2447 + al2448);
        *eax2449 = reinterpret_cast<signed char>(*eax2450 + al2451);
        *eax2452 = reinterpret_cast<signed char>(*eax2453 + al2454);
        *eax2455 = reinterpret_cast<signed char>(*eax2456 + al2457);
        *eax2458 = reinterpret_cast<signed char>(*eax2459 + al2460);
        *eax2461 = reinterpret_cast<signed char>(*eax2462 + al2463);
        *eax2464 = reinterpret_cast<signed char>(*eax2465 + al2466);
        *eax2467 = reinterpret_cast<signed char>(*eax2468 + al2469);
        *eax2470 = reinterpret_cast<signed char>(*eax2471 + al2472);
        *eax2473 = reinterpret_cast<signed char>(*eax2474 + al2475);
        *eax2476 = reinterpret_cast<signed char>(*eax2477 + al2478);
        *eax2479 = reinterpret_cast<signed char>(*eax2480 + al2481);
        *eax2482 = reinterpret_cast<signed char>(*eax2483 + al2484);
        *eax2485 = reinterpret_cast<signed char>(*eax2486 + al2487);
        *eax2488 = reinterpret_cast<signed char>(*eax2489 + al2490);
        *eax2491 = reinterpret_cast<signed char>(*eax2492 + al2493);
        *eax2494 = reinterpret_cast<signed char>(*eax2495 + al2496);
        *eax2497 = reinterpret_cast<signed char>(*eax2498 + al2499);
        *eax2500 = reinterpret_cast<signed char>(*eax2501 + al2502);
        *eax2503 = reinterpret_cast<signed char>(*eax2504 + al2505);
        *eax2506 = reinterpret_cast<signed char>(*eax2507 + al2508);
        *eax2509 = reinterpret_cast<signed char>(*eax2510 + al2511);
        *eax2512 = reinterpret_cast<signed char>(*eax2513 + al2514);
        *eax2515 = reinterpret_cast<signed char>(*eax2516 + al2517);
        *eax2518 = reinterpret_cast<signed char>(*eax2519 + al2520);
        *eax2521 = reinterpret_cast<signed char>(*eax2522 + al2523);
        *eax2524 = reinterpret_cast<signed char>(*eax2525 + al2526);
        *eax2527 = reinterpret_cast<signed char>(*eax2528 + al2529);
        *eax2530 = reinterpret_cast<signed char>(*eax2531 + al2532);
        *eax2533 = reinterpret_cast<signed char>(*eax2534 + al2535);
        *eax2536 = reinterpret_cast<signed char>(*eax2537 + al2538);
        *eax2539 = reinterpret_cast<signed char>(*eax2540 + al2541);
        *eax2542 = reinterpret_cast<signed char>(*eax2543 + al2544);
        *eax2545 = reinterpret_cast<signed char>(*eax2546 + al2547);
        *eax2548 = reinterpret_cast<signed char>(*eax2549 + al2550);
        *eax2551 = reinterpret_cast<signed char>(*eax2552 + al2553);
        *eax2554 = reinterpret_cast<signed char>(*eax2555 + al2556);
        *eax2557 = reinterpret_cast<signed char>(*eax2558 + al2559);
        *eax2560 = reinterpret_cast<signed char>(*eax2561 + al2562);
        *eax2563 = reinterpret_cast<signed char>(*eax2564 + al2565);
        *eax2566 = reinterpret_cast<signed char>(*eax2567 + al2568);
        *eax2569 = reinterpret_cast<signed char>(*eax2570 + al2571);
        *eax2572 = reinterpret_cast<signed char>(*eax2573 + al2574);
        *eax2575 = reinterpret_cast<signed char>(*eax2576 + al2577);
        *eax2578 = reinterpret_cast<signed char>(*eax2579 + al2580);
        *eax2581 = reinterpret_cast<signed char>(*eax2582 + al2583);
        *eax2584 = reinterpret_cast<signed char>(*eax2585 + al2586);
        *eax2587 = reinterpret_cast<signed char>(*eax2588 + al2589);
        *eax2590 = reinterpret_cast<signed char>(*eax2591 + al2592);
        *eax2593 = reinterpret_cast<signed char>(*eax2594 + al2595);
        *eax2596 = reinterpret_cast<signed char>(*eax2597 + al2598);
        *eax2599 = reinterpret_cast<signed char>(*eax2600 + al2601);
        *eax2602 = reinterpret_cast<signed char>(*eax2603 + al2604);
        *eax2605 = reinterpret_cast<signed char>(*eax2606 + al2607);
        *eax2608 = reinterpret_cast<signed char>(*eax2609 + al2610);
        *eax2611 = reinterpret_cast<signed char>(*eax2612 + al2613);
        *eax2614 = reinterpret_cast<signed char>(*eax2615 + al2616);
        *eax2617 = reinterpret_cast<signed char>(*eax2618 + al2619);
        *eax2620 = reinterpret_cast<signed char>(*eax2621 + al2622);
        *eax2623 = reinterpret_cast<signed char>(*eax2624 + al2625);
        *eax2626 = reinterpret_cast<signed char>(*eax2627 + al2628);
        *eax2629 = reinterpret_cast<signed char>(*eax2630 + al2631);
        *eax2632 = reinterpret_cast<signed char>(*eax2633 + al2634);
        *eax2635 = reinterpret_cast<signed char>(*eax2636 + al2637);
        *eax2638 = reinterpret_cast<signed char>(*eax2639 + al2640);
        *eax2641 = reinterpret_cast<signed char>(*eax2642 + al2643);
        *eax2644 = reinterpret_cast<signed char>(*eax2645 + al2646);
        *eax2647 = reinterpret_cast<signed char>(*eax2648 + al2649);
        *eax2650 = reinterpret_cast<signed char>(*eax2651 + al2652);
        *eax2653 = reinterpret_cast<signed char>(*eax2654 + al2655);
        *eax2656 = reinterpret_cast<signed char>(*eax2657 + al2658);
        *eax2659 = reinterpret_cast<signed char>(*eax2660 + al2661);
        *eax2662 = reinterpret_cast<signed char>(*eax2663 + al2664);
        *eax2665 = reinterpret_cast<signed char>(*eax2666 + al2667);
        *eax2668 = reinterpret_cast<signed char>(*eax2669 + al2670);
        *eax2671 = reinterpret_cast<signed char>(*eax2672 + al2673);
        *eax2674 = reinterpret_cast<signed char>(*eax2675 + al2676);
        *eax2677 = reinterpret_cast<signed char>(*eax2678 + al2679);
        *eax2680 = reinterpret_cast<signed char>(*eax2681 + al2682);
        *eax2683 = reinterpret_cast<signed char>(*eax2684 + al2685);
        *eax2686 = reinterpret_cast<signed char>(*eax2687 + al2688);
        *eax2689 = reinterpret_cast<signed char>(*eax2690 + al2691);
        *eax2692 = reinterpret_cast<signed char>(*eax2693 + al2694);
        *eax2695 = reinterpret_cast<signed char>(*eax2696 + al2697);
        *eax2698 = reinterpret_cast<signed char>(*eax2699 + al2700);
        *eax2701 = reinterpret_cast<signed char>(*eax2702 + al2703);
        *eax2704 = reinterpret_cast<signed char>(*eax2705 + al2706);
        *eax2707 = reinterpret_cast<signed char>(*eax2708 + al2709);
        *eax2710 = reinterpret_cast<signed char>(*eax2711 + al2712);
        *eax2713 = reinterpret_cast<signed char>(*eax2714 + al2715);
        *eax2716 = reinterpret_cast<signed char>(*eax2717 + al2718);
        *eax2719 = reinterpret_cast<signed char>(*eax2720 + al2721);
        *eax2722 = reinterpret_cast<signed char>(*eax2723 + al2724);
        *eax2725 = reinterpret_cast<signed char>(*eax2726 + al2727);
        *eax2728 = reinterpret_cast<signed char>(*eax2729 + al2730);
        *eax2731 = reinterpret_cast<signed char>(*eax2732 + al2733);
        *eax2734 = reinterpret_cast<signed char>(*eax2735 + al2736);
        *eax2737 = reinterpret_cast<signed char>(*eax2738 + al2739);
        *eax2740 = reinterpret_cast<signed char>(*eax2741 + al2742);
        *eax2743 = reinterpret_cast<signed char>(*eax2744 + al2745);
        *eax2746 = reinterpret_cast<signed char>(*eax2747 + al2748);
        *eax2749 = reinterpret_cast<signed char>(*eax2750 + al2751);
        *eax2752 = reinterpret_cast<signed char>(*eax2753 + al2754);
        *eax2755 = reinterpret_cast<signed char>(*eax2756 + al2757);
        *eax2758 = reinterpret_cast<signed char>(*eax2759 + al2760);
        *eax2761 = reinterpret_cast<signed char>(*eax2762 + al2763);
        *eax2764 = reinterpret_cast<signed char>(*eax2765 + al2766);
        *eax2767 = reinterpret_cast<signed char>(*eax2768 + al2769);
        *eax2770 = reinterpret_cast<signed char>(*eax2771 + al2772);
        *eax2773 = reinterpret_cast<signed char>(*eax2774 + al2775);
        *eax2776 = reinterpret_cast<signed char>(*eax2777 + al2778);
        *eax2779 = reinterpret_cast<signed char>(*eax2780 + al2781);
        *eax2782 = reinterpret_cast<signed char>(*eax2783 + al2784);
        *eax2785 = reinterpret_cast<signed char>(*eax2786 + al2787);
        *eax2788 = reinterpret_cast<signed char>(*eax2789 + al2790);
        *eax2791 = reinterpret_cast<signed char>(*eax2792 + al2793);
        *eax2794 = reinterpret_cast<signed char>(*eax2795 + al2796);
        *eax2797 = reinterpret_cast<signed char>(*eax2798 + al2799);
        *eax2800 = reinterpret_cast<signed char>(*eax2801 + al2802);
        *eax2803 = reinterpret_cast<signed char>(*eax2804 + al2805);
        *eax2806 = reinterpret_cast<signed char>(*eax2807 + al2808);
        *eax2809 = reinterpret_cast<signed char>(*eax2810 + al2811);
        *eax2812 = reinterpret_cast<signed char>(*eax2813 + al2814);
        *eax2815 = reinterpret_cast<signed char>(*eax2816 + al2817);
        *eax2818 = reinterpret_cast<signed char>(*eax2819 + al2820);
        *eax2821 = reinterpret_cast<signed char>(*eax2822 + al2823);
        *eax2824 = reinterpret_cast<signed char>(*eax2825 + al2826);
        *eax2827 = reinterpret_cast<signed char>(*eax2828 + al2829);
        *eax2830 = reinterpret_cast<signed char>(*eax2831 + al2832);
        *eax2833 = reinterpret_cast<signed char>(*eax2834 + al2835);
        *eax2836 = reinterpret_cast<signed char>(*eax2837 + al2838);
        *eax2839 = reinterpret_cast<signed char>(*eax2840 + al2841);
        *eax2842 = reinterpret_cast<signed char>(*eax2843 + al2844);
        *eax2845 = reinterpret_cast<signed char>(*eax2846 + al2847);
        *eax2848 = reinterpret_cast<signed char>(*eax2849 + al2850);
        *eax2851 = reinterpret_cast<signed char>(*eax2852 + al2853);
        *eax2854 = reinterpret_cast<signed char>(*eax2855 + al2856);
        *eax2857 = reinterpret_cast<signed char>(*eax2858 + al2859);
        *eax2860 = reinterpret_cast<signed char>(*eax2861 + al2862);
        *eax2863 = reinterpret_cast<signed char>(*eax2864 + al2865);
        *eax2866 = reinterpret_cast<signed char>(*eax2867 + al2868);
        *eax2869 = reinterpret_cast<signed char>(*eax2870 + al2871);
        *eax2872 = reinterpret_cast<signed char>(*eax2873 + al2874);
        *eax2875 = reinterpret_cast<signed char>(*eax2876 + al2877);
        *eax2878 = reinterpret_cast<signed char>(*eax2879 + al2880);
        *eax2881 = reinterpret_cast<signed char>(*eax2882 + al2883);
        *eax2884 = reinterpret_cast<signed char>(*eax2885 + al2886);
        *eax2887 = reinterpret_cast<signed char>(*eax2888 + al2889);
        *eax2890 = reinterpret_cast<signed char>(*eax2891 + al2892);
        *eax2893 = reinterpret_cast<signed char>(*eax2894 + al2895);
        *eax2896 = reinterpret_cast<signed char>(*eax2897 + al2898);
        *eax2899 = reinterpret_cast<signed char>(*eax2900 + al2901);
        *eax2902 = reinterpret_cast<signed char>(*eax2903 + al2904);
        *eax2905 = reinterpret_cast<signed char>(*eax2906 + al2907);
        *eax2908 = reinterpret_cast<signed char>(*eax2909 + al2910);
        *eax2911 = reinterpret_cast<signed char>(*eax2912 + al2913);
        *eax2914 = reinterpret_cast<signed char>(*eax2915 + al2916);
        *eax2917 = reinterpret_cast<signed char>(*eax2918 + al2919);
        *eax2920 = reinterpret_cast<signed char>(*eax2921 + al2922);
        *eax2923 = reinterpret_cast<signed char>(*eax2924 + al2925);
        *eax2926 = reinterpret_cast<signed char>(*eax2927 + al2928);
        *eax2929 = reinterpret_cast<signed char>(*eax2930 + al2931);
        *eax2932 = reinterpret_cast<signed char>(*eax2933 + al2934);
        *eax2935 = reinterpret_cast<signed char>(*eax2936 + al2937);
        *eax2938 = reinterpret_cast<signed char>(*eax2939 + al2940);
        *eax2941 = reinterpret_cast<signed char>(*eax2942 + al2943);
        *eax2944 = reinterpret_cast<signed char>(*eax2945 + al2946);
        *eax2947 = reinterpret_cast<signed char>(*eax2948 + al2949);
        *eax2950 = reinterpret_cast<signed char>(*eax2951 + al2952);
        *eax2953 = reinterpret_cast<signed char>(*eax2954 + al2955);
        *eax2956 = reinterpret_cast<signed char>(*eax2957 + al2958);
        *eax2959 = reinterpret_cast<signed char>(*eax2960 + al2961);
        *eax2962 = reinterpret_cast<signed char>(*eax2963 + al2964);
        *eax2965 = reinterpret_cast<signed char>(*eax2966 + al2967);
        *eax2968 = reinterpret_cast<signed char>(*eax2969 + al2970);
        *eax2971 = reinterpret_cast<signed char>(*eax2972 + al2973);
        *eax2974 = reinterpret_cast<signed char>(*eax2975 + al2976);
        *eax2977 = reinterpret_cast<signed char>(*eax2978 + al2979);
        *eax2980 = reinterpret_cast<signed char>(*eax2981 + al2982);
        *eax2983 = reinterpret_cast<signed char>(*eax2984 + al2985);
        *eax2986 = reinterpret_cast<signed char>(*eax2987 + al2988);
        *eax2989 = reinterpret_cast<signed char>(*eax2990 + al2991);
        *eax2992 = reinterpret_cast<signed char>(*eax2993 + al2994);
        *eax2995 = reinterpret_cast<signed char>(*eax2996 + al2997);
        *eax2998 = reinterpret_cast<signed char>(*eax2999 + al3000);
        *eax3001 = reinterpret_cast<signed char>(*eax3002 + al3003);
        *eax3004 = reinterpret_cast<signed char>(*eax3005 + al3006);
        *eax3007 = reinterpret_cast<signed char>(*eax3008 + al3009);
        *eax3010 = reinterpret_cast<signed char>(*eax3011 + al3012);
        *eax3013 = reinterpret_cast<signed char>(*eax3014 + al3015);
        *eax3016 = reinterpret_cast<signed char>(*eax3017 + al3018);
        *eax3019 = reinterpret_cast<signed char>(*eax3020 + al3021);
        *eax3022 = reinterpret_cast<signed char>(*eax3023 + al3024);
        *eax3025 = reinterpret_cast<signed char>(*eax3026 + al3027);
        *eax3028 = reinterpret_cast<signed char>(*eax3029 + al3030);
        *eax3031 = reinterpret_cast<signed char>(*eax3032 + al3033);
        *eax3034 = reinterpret_cast<signed char>(*eax3035 + al3036);
        *eax3037 = reinterpret_cast<signed char>(*eax3038 + al3039);
        *eax3040 = reinterpret_cast<signed char>(*eax3041 + al3042);
        *eax3043 = reinterpret_cast<signed char>(*eax3044 + al3045);
        *eax3046 = reinterpret_cast<signed char>(*eax3047 + al3048);
        *eax3049 = reinterpret_cast<signed char>(*eax3050 + al3051);
        *eax3052 = reinterpret_cast<signed char>(*eax3053 + al3054);
        *eax3055 = reinterpret_cast<signed char>(*eax3056 + al3057);
        *eax3058 = reinterpret_cast<signed char>(*eax3059 + al3060);
        *eax3061 = reinterpret_cast<signed char>(*eax3062 + al3063);
        *eax3064 = reinterpret_cast<signed char>(*eax3065 + al3066);
        *eax3067 = reinterpret_cast<signed char>(*eax3068 + al3069);
        *eax3070 = reinterpret_cast<signed char>(*eax3071 + al3072);
        *eax3073 = reinterpret_cast<signed char>(*eax3074 + al3075);
        *eax3076 = reinterpret_cast<signed char>(*eax3077 + al3078);
        *eax3079 = reinterpret_cast<signed char>(*eax3080 + al3081);
        *eax3082 = reinterpret_cast<signed char>(*eax3083 + al3084);
        *eax3085 = reinterpret_cast<signed char>(*eax3086 + al3087);
        *eax3088 = reinterpret_cast<signed char>(*eax3089 + al3090);
        *eax3091 = reinterpret_cast<signed char>(*eax3092 + al3093);
        *eax3094 = reinterpret_cast<signed char>(*eax3095 + al3096);
        *eax3097 = reinterpret_cast<signed char>(*eax3098 + al3099);
        *eax3100 = reinterpret_cast<signed char>(*eax3101 + al3102);
        *eax3103 = reinterpret_cast<signed char>(*eax3104 + al3105);
        *eax3106 = reinterpret_cast<signed char>(*eax3107 + al3108);
        *eax3109 = reinterpret_cast<signed char>(*eax3110 + al3111);
        *eax3112 = reinterpret_cast<signed char>(*eax3113 + al3114);
        *eax3115 = reinterpret_cast<signed char>(*eax3116 + al3117);
        *eax3118 = reinterpret_cast<signed char>(*eax3119 + al3120);
        *eax3121 = reinterpret_cast<signed char>(*eax3122 + al3123);
        *eax3124 = reinterpret_cast<signed char>(*eax3125 + al3126);
        *eax3127 = reinterpret_cast<signed char>(*eax3128 + al3129);
        *eax3130 = reinterpret_cast<signed char>(*eax3131 + al3132);
        *eax3133 = reinterpret_cast<signed char>(*eax3134 + al3135);
        *eax3136 = reinterpret_cast<signed char>(*eax3137 + al3138);
        *eax3139 = reinterpret_cast<signed char>(*eax3140 + al3141);
        *eax3142 = reinterpret_cast<signed char>(*eax3143 + al3144);
        *eax3145 = reinterpret_cast<signed char>(*eax3146 + al3147);
        *eax3148 = reinterpret_cast<signed char>(*eax3149 + al3150);
        *eax3151 = reinterpret_cast<signed char>(*eax3152 + al3153);
        *eax3154 = reinterpret_cast<signed char>(*eax3155 + al3156);
        *eax3157 = reinterpret_cast<signed char>(*eax3158 + al3159);
        *eax3160 = reinterpret_cast<signed char>(*eax3161 + al3162);
        *eax3163 = reinterpret_cast<signed char>(*eax3164 + al3165);
        *eax3166 = reinterpret_cast<signed char>(*eax3167 + al3168);
        *eax3169 = reinterpret_cast<signed char>(*eax3170 + al3171);
        *eax3172 = reinterpret_cast<signed char>(*eax3173 + al3174);
        *eax3175 = reinterpret_cast<signed char>(*eax3176 + al3177);
        *eax3178 = reinterpret_cast<signed char>(*eax3179 + al3180);
        *eax3181 = reinterpret_cast<signed char>(*eax3182 + al3183);
        *eax3184 = reinterpret_cast<signed char>(*eax3185 + al3186);
        *eax3187 = reinterpret_cast<signed char>(*eax3188 + al3189);
        *eax3190 = reinterpret_cast<signed char>(*eax3191 + al3192);
        *eax3193 = reinterpret_cast<signed char>(*eax3194 + al3195);
        *eax3196 = reinterpret_cast<signed char>(*eax3197 + al3198);
        *eax3199 = reinterpret_cast<signed char>(*eax3200 + al3201);
        *eax3202 = reinterpret_cast<signed char>(*eax3203 + al3204);
        *eax3205 = reinterpret_cast<signed char>(*eax3206 + al3207);
        *eax3208 = reinterpret_cast<signed char>(*eax3209 + al3210);
        *eax3211 = reinterpret_cast<signed char>(*eax3212 + al3213);
        *eax3214 = reinterpret_cast<signed char>(*eax3215 + al3216);
        *eax3217 = reinterpret_cast<signed char>(*eax3218 + al3219);
        *eax3220 = reinterpret_cast<signed char>(*eax3221 + al3222);
        *eax3223 = reinterpret_cast<signed char>(*eax3224 + al3225);
        *eax3226 = reinterpret_cast<signed char>(*eax3227 + al3228);
        *eax3229 = reinterpret_cast<signed char>(*eax3230 + al3231);
        *eax3232 = reinterpret_cast<signed char>(*eax3233 + al3234);
        *eax3235 = reinterpret_cast<signed char>(*eax3236 + al3237);
        *eax3238 = reinterpret_cast<signed char>(*eax3239 + al3240);
        *eax3241 = reinterpret_cast<signed char>(*eax3242 + al3243);
        *eax3244 = reinterpret_cast<signed char>(*eax3245 + al3246);
        *eax3247 = reinterpret_cast<signed char>(*eax3248 + al3249);
        *eax3250 = reinterpret_cast<signed char>(*eax3251 + al3252);
        *eax3253 = reinterpret_cast<signed char>(*eax3254 + al3255);
        *eax3256 = reinterpret_cast<signed char>(*eax3257 + al3258);
        *eax3259 = reinterpret_cast<signed char>(*eax3260 + al3261);
        *eax3262 = reinterpret_cast<signed char>(*eax3263 + al3264);
        *eax3265 = reinterpret_cast<signed char>(*eax3266 + al3267);
        *eax3268 = reinterpret_cast<signed char>(*eax3269 + al3270);
        *eax3271 = reinterpret_cast<signed char>(*eax3272 + al3273);
        *eax3274 = reinterpret_cast<signed char>(*eax3275 + al3276);
        *eax3277 = reinterpret_cast<signed char>(*eax3278 + al3279);
        *eax3280 = reinterpret_cast<signed char>(*eax3281 + al3282);
        *eax3283 = reinterpret_cast<signed char>(*eax3284 + al3285);
        *eax3286 = reinterpret_cast<signed char>(*eax3287 + al3288);
        *eax3289 = reinterpret_cast<signed char>(*eax3290 + al3291);
        *eax3292 = reinterpret_cast<signed char>(*eax3293 + al3294);
        *eax3295 = reinterpret_cast<signed char>(*eax3296 + al3297);
        *eax3298 = reinterpret_cast<signed char>(*eax3299 + al3300);
        *eax3301 = reinterpret_cast<signed char>(*eax3302 + al3303);
        *eax3304 = reinterpret_cast<signed char>(*eax3305 + al3306);
        *eax3307 = reinterpret_cast<signed char>(*eax3308 + al3309);
        *eax3310 = reinterpret_cast<signed char>(*eax3311 + al3312);
        *eax3313 = reinterpret_cast<signed char>(*eax3314 + al3315);
        *eax3316 = reinterpret_cast<signed char>(*eax3317 + al3318);
        *eax3319 = reinterpret_cast<signed char>(*eax3320 + al3321);
        *eax3322 = reinterpret_cast<signed char>(*eax3323 + al3324);
        *eax3325 = reinterpret_cast<signed char>(*eax3326 + al3327);
        *eax3328 = reinterpret_cast<signed char>(*eax3329 + al3330);
        *eax3331 = reinterpret_cast<signed char>(*eax3332 + al3333);
        *eax3334 = reinterpret_cast<signed char>(*eax3335 + al3336);
        *eax3337 = reinterpret_cast<signed char>(*eax3338 + al3339);
        *eax3340 = reinterpret_cast<signed char>(*eax3341 + al3342);
        *eax3343 = reinterpret_cast<signed char>(*eax3344 + al3345);
        *eax3346 = reinterpret_cast<signed char>(*eax3347 + al3348);
        *eax3349 = reinterpret_cast<signed char>(*eax3350 + al3351);
        *eax3352 = reinterpret_cast<signed char>(*eax3353 + al3354);
        *eax3355 = reinterpret_cast<signed char>(*eax3356 + al3357);
        *eax3358 = reinterpret_cast<signed char>(*eax3359 + al3360);
        *eax3361 = reinterpret_cast<signed char>(*eax3362 + al3363);
        *eax3364 = reinterpret_cast<signed char>(*eax3365 + al3366);
        *eax3367 = reinterpret_cast<signed char>(*eax3368 + al3369);
        *eax3370 = reinterpret_cast<signed char>(*eax3371 + al3372);
        *eax3373 = reinterpret_cast<signed char>(*eax3374 + al3375);
        *eax3376 = reinterpret_cast<signed char>(*eax3377 + al3378);
        *eax3379 = reinterpret_cast<signed char>(*eax3380 + al3381);
        *eax3382 = reinterpret_cast<signed char>(*eax3383 + al3384);
        *eax3385 = reinterpret_cast<signed char>(*eax3386 + al3387);
        *eax3388 = reinterpret_cast<signed char>(*eax3389 + al3390);
        *eax3391 = reinterpret_cast<signed char>(*eax3392 + al3393);
        *eax3394 = reinterpret_cast<signed char>(*eax3395 + al3396);
        *eax3397 = reinterpret_cast<signed char>(*eax3398 + al3399);
        *eax3400 = reinterpret_cast<signed char>(*eax3401 + al3402);
        *eax3403 = reinterpret_cast<signed char>(*eax3404 + al3405);
        *eax3406 = reinterpret_cast<signed char>(*eax3407 + al3408);
        *eax3409 = reinterpret_cast<signed char>(*eax3410 + al3411);
        *eax3412 = reinterpret_cast<signed char>(*eax3413 + al3414);
        *eax3415 = reinterpret_cast<signed char>(*eax3416 + al3417);
        *eax3418 = reinterpret_cast<signed char>(*eax3419 + al3420);
        *eax3421 = reinterpret_cast<signed char>(*eax3422 + al3423);
        *eax3424 = reinterpret_cast<signed char>(*eax3425 + al3426);
        *eax3427 = reinterpret_cast<signed char>(*eax3428 + al3429);
        *eax3430 = reinterpret_cast<signed char>(*eax3431 + al3432);
        *eax3433 = reinterpret_cast<signed char>(*eax3434 + al3435);
        *eax3436 = reinterpret_cast<signed char>(*eax3437 + al3438);
        *eax3439 = reinterpret_cast<signed char>(*eax3440 + al3441);
}

void fun_10009524()
{
        int32_t ebp1;

        *reinterpret_cast<uint32_t*>(ebp1 - 4) = 0xffffffff;
}

void fun_1000a050(uint32_t a1, int32_t a2)
{
        if (a1 & 3)
                goto 0x1000a09c; else
                goto "???";
}

void** fun_1000a4d0(void** a1, void*** a2, void** a3)
{
        void** ecx4;
        void** esi5;
        void*** edi6;
        int1_t zf7;
        int1_t less_or_equal8;
        void** ebx9;
        void** esi10;
        void** edi11;
        void** ebp12;
        int32_t v13;
        void** eax14;
        void** ebx15;
        void*** edi16;
        void** eax17;
        int1_t cf18;
        void** ecx19;
        void** ah20;
        void** al21;
        int1_t cf22;

        ecx4 = a3;
        if (!ecx4)
                goto addr_1000a5ca_2;
        esi5 = a1;
        edi6 = a2;
        zf7 = g10016c5c == 0;
        if (!zf7)
        {
                ++g10016dbc;
                less_or_equal8 = reinterpret_cast<signed char>(g10016db8) <= reinterpret_cast<signed char>(0);
                if (!less_or_equal8)
                {
                        --g10016dbc;
                        fun_10006da3(ecx4, 19, ebx9, esi10, edi11, ebp12, __return_address(), a1);
                        v13 = 1;
                        ecx4 = ecx4;
                }
                else
                {
                        v13 = 0;
                }
                eax14 = reinterpret_cast<void**>(0);
                ebx15 = reinterpret_cast<void**>(0);
                edi16 = edi6;
                do
                {
                        eax14 = *reinterpret_cast<void***>(esi5);
                        ebx15 = *edi16;
                        if (!eax14)
                                break;
                        if (!ebx15)
                                break;
                        ++esi5;
                        ++edi16;
                        eax17 = fun_10007c86(ecx4, ebx15, eax14);
                        ebx15 = eax17;
                        eax14 = fun_10007c86(ecx4, eax14, ecx4);
                        cf18 = reinterpret_cast<unsigned char>(eax14) < reinterpret_cast<unsigned char>(ebx15);
                        if (eax14 != ebx15)
                                goto addr_1000a5a5_11;
                        --ecx4;
                }
                while (ecx4);
                ecx4 = reinterpret_cast<void**>(0);
                cf18 = reinterpret_cast<unsigned char>(eax14) < reinterpret_cast<unsigned char>(ebx15);
                if (eax14 == ebx15)
                {
addr_1000a5ae_14:
                        if (v13)
                        {
                                fun_10006e04(ecx4, 19);
                                ecx4 = ecx4;
                                goto addr_1000a5ca_2;
                        }
                        else
                        {
                                --g10016dbc;
                                goto addr_1000a5ca_2;
                        }
                }
                else
                {
addr_1000a5a5_11:
                        ecx4 = reinterpret_cast<void**>(0xffffffff);
                        if (!cf18)
                        {
                                ecx4 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(0xffffffff));
                                goto addr_1000a5ae_14;
                        }
                }
        }
        else
        {
                ecx19 = ecx4;
                do
                {
                        ah20 = *reinterpret_cast<void***>(esi5);
                        al21 = *edi6;
                        if (!ah20)
                                break;
                        if (!al21)
                                break;
                        ++esi5;
                        ++edi6;
                        if (reinterpret_cast<unsigned char>(ah20) >= 65 && reinterpret_cast<unsigned char>(ah20) <= 90)
                        {
                                ah20 = ah20 + 32;
                        }
                        if (reinterpret_cast<unsigned char>(al21) >= 65 && reinterpret_cast<unsigned char>(al21) <= 90)
                        {
                                al21 = al21 + 32;
                        }
                        cf22 = reinterpret_cast<unsigned char>(ah20) < reinterpret_cast<unsigned char>(al21);
                        if (ah20 != al21)
                                goto addr_1000a52f_26;
                        --ecx19;
                }
                while (ecx19);
                ecx4 = reinterpret_cast<void**>(0);
                cf22 = reinterpret_cast<unsigned char>(ah20) < reinterpret_cast<unsigned char>(al21);
                if (ah20 == al21)
                {
addr_1000a5ca_2:
                        return ecx4;
                }
                else
                {
addr_1000a52f_26:
                        ecx4 = reinterpret_cast<void**>(0xffffffff);
                        if (!cf22)
                        {
                                ecx4 = reinterpret_cast<void**>(-reinterpret_cast<unsigned char>(0xffffffff));
                                goto addr_1000a5ca_2;
                        }
                }
        }
}

void MidiPlayerStop(int32_t a1)
{
        goto fun_100032fb;
}

void MidiOutDevReset(int32_t a1)
{
        goto fun_10002177;
}

void MidiFilterResetUserParameters(int32_t a1)
{
        *reinterpret_cast<int16_t*>(a1 + 0x129c) = 0x100;
        *reinterpret_cast<int16_t*>(a1 + 0x129e) = 0;
        *reinterpret_cast<int16_t*>(a1 + 0x1290) = 0;
        *reinterpret_cast<int16_t*>(a1 + 0x1292) = 0;
        *reinterpret_cast<int16_t*>(a1 + 0x129a) = 0x100;
        *reinterpret_cast<int16_t*>(a1 + 0x1298) = 0x100;
        return;
}

struct s124
{
        signed char[88] pad88;
        int32_t f58;
        signed char[4] pad96;
        int32_t f60;
};

void MidiPlayerSetup(struct s124* a1, int32_t a2, int32_t a3)
{
        a1->f58 = a2;
        a1->f60 = a3;
        return;
}

void MidiOutDevAllNotesOff(int32_t a1)
{
        goto fun_10002214;
}

void** MidiFilterSetChannelMute(void** a1)
{
        void** v2;
        void** eax3;

        v2 = a1;
        eax3 = fun_10001662(a1, v2);
        return eax3;
}

void MidiPlayerSetPosition(void** a1)
{
        fun_10003323(a1, a1);
        return;
}

int32_t MidiOutDevGetID(int32_t* a1)
{
        return *a1;
}

int32_t MidiFilterGetChannelMute(int32_t a1)
{
        int32_t eax2;

        eax2 = a1;
        *reinterpret_cast<int16_t*>(&eax2) = *reinterpret_cast<int16_t*>(eax2 + 0x1290);
        return eax2;
}

void MidiPlayerSetSpeedFactor(void** a1)
{
        fun_100033bd(a1, a1);
        return;
}

struct s125
{
        signed char[60] pad60;
        int32_t f3c;
};

int32_t MidiOutDevGetErrNum(struct s125* a1)
{
        return a1->f3c;
}

void** MidiFilterSetChannelReduce(void** a1)
{
        void** v2;
        void** eax3;

        v2 = a1;
        eax3 = fun_100016cf(a1, v2);
        return eax3;
}

struct s126
{
        signed char[68] pad68;
        int32_t f44;
};

int32_t MidiPlayerGetSpeedFactor(struct s126* a1)
{
        return a1->f44;
}

void** CreateMidiFilter(void** ecx, void** a2, void** a3, void** a4, void** a5, void** a6, void** a7, void** a8, void** a9, void** a10, void** a11)
{
        void** eax12;
        void** eax13;

        eax12 = fun_10003703(ecx, 0x12a4, __return_address());
        if (!eax12)
        {
                return 0;
        }
        else
        {
                eax13 = fun_10001035(eax12, __return_address(), a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
                return eax13;
        }
}

int32_t MidiFilterGetChannelReduce(int32_t a1)
{
        int32_t eax2;

        eax2 = a1;
        *reinterpret_cast<int16_t*>(&eax2) = *reinterpret_cast<int16_t*>(eax2 + 0x1292);
        return eax2;
}

void** MidiPlayerGetTempo(void** a1)
{
        void** eax2;
        void** ebp3;
        void** eax4;

        eax2 = reinterpret_cast<void**>(0x3938700 / reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a1 + 64)));
        __asm__("fild qword [ebp-0x8]");
        __asm__("fmul dword [ecx+0x48]");
        eax4 = fun_10003eb8(a1, eax2, 0, ebp3, __return_address(), a1);
        return eax4;
}

void** MidiFilterSetMainVolume(void** a1, void** a2)
{
        void** eax3;

        eax3 = fun_10001746(a1, a1, a2);
        return eax3;
}

void** MidiPlayerGetLength(void** a1)
{
        void** eax2;
        void** ebp3;
        void** eax4;

        eax2 = *reinterpret_cast<void***>(a1 + 60);
        if (eax2)
        {
                if (*reinterpret_cast<void***>(a1 + 88))
                {
                        eax2 = reinterpret_cast<void**>(reinterpret_cast<unsigned char>(eax2) - reinterpret_cast<unsigned char>(*reinterpret_cast<void***>(a1 + 92)));
                }
                __asm__("fild qword [ebp-0x8]");
                __asm__("fdiv dword [ecx+0x48]");
                eax4 = fun_10003eb8(a1, eax2, 0, ebp3, __return_address(), a1);
                return eax4;
        }
        else
        {
                return eax2;
        }
}

int32_t MidiFilterGetMainVolume(int32_t a1, int16_t a2)
{
        int32_t eax3;

        eax3 = a2;
        *reinterpret_cast<int16_t*>(&eax3) = *reinterpret_cast<int16_t*>(a1 + eax3 * 2 + 0x129a);
        return eax3;
}

void MidiPlayerGetPosition(int32_t a1)
{
        goto fun_10003457;
}

void** MidiFilterSetTranspose(void** a1)
{
        void** eax2;

        eax2 = fun_100017ba(a1, a1);
        return eax2;
}

struct s127
{
        signed char[40] pad40;
        int32_t f28;
        signed char[44] pad88;
        int32_t f58;
        uint32_t f5c;
};

void MidiPlayerGetRealPosition(struct s127* a1)
{
        int32_t eax2;

        eax2 = reinterpret_cast<int32_t>(MulDiv());
        if (a1->f58 && reinterpret_cast<uint32_t>(eax2 + a1->f28) < a1->f5c)
        {
        }
        goto 0x3e8;
}

int32_t MidiFilterGetTranspose(int32_t a1)
{
        int32_t eax2;

        eax2 = a1;
        *reinterpret_cast<int16_t*>(&eax2) = *reinterpret_cast<int16_t*>(eax2 + 0x129e);
        return eax2;
}

struct s128
{
        signed char[80] pad80;
        int32_t f50;
};

int32_t MidiPlayerIsPlaying(struct s128* a1)
{
        int32_t eax2;

        eax2 = 0;
        *reinterpret_cast<unsigned char*>(&eax2) = reinterpret_cast<uint1_t>(!!a1->f50);
        return eax2;
}

struct s129
{
        signed char[2048] pad2048;
        unsigned char f800;
};

void MidiFilterTimerProc(struct s129* a1)
{
        unsigned char* eax2;
        int32_t esi3;
        int32_t edi4;
        uint32_t ecx5;

        eax2 = &a1->f800;
        esi3 = reinterpret_cast<int32_t>(a1) - reinterpret_cast<int32_t>(eax2);
        edi4 = 0x800;
        do
        {
                if (*eax2)
                {
                        if (reinterpret_cast<unsigned char>(*reinterpret_cast<unsigned char*>(esi3 + reinterpret_cast<int32_t>(eax2)) & 0xc0) < 0x80)
                        {
                                if (*eax2 <= 16)
                                {
                                        ecx5 = 0;
                                }
                                else
                                {
                                        ecx5 = *eax2 - 16;
                                }
                        }
                        else
                        {
                                if (*eax2 <= 9)
                                {
                                        ecx5 = 1;
                                }
                                else
                                {
                                        ecx5 = *eax2 - 8;
                                }
                        }
                        *eax2 = *reinterpret_cast<unsigned char*>(&ecx5);
                }
                ++eax2;
                --edi4;
        }
        while (edi4);
        return;
}

int16_t* MidiPlayerGetFileStatus(int16_t* a1)
{
        int16_t* eax2;

        eax2 = a1;
        *reinterpret_cast<int16_t*>(&eax2) = *eax2;
        return eax2;
}

signed char MidiFilterMeter(unsigned char* a1)
{
        unsigned char* v2;
        signed char al3;

        v2 = a1;
        al3 = fun_10001939(a1, *reinterpret_cast<signed char*>(&v2));
        return al3;
}

struct s130
{
        signed char[4] pad4;
        struct s56* f4;
};

struct s56* MidiPlayerGetNextLyric(struct s130* a1, struct s56** a2, int32_t* a3, signed char* a4, int16_t* a5)
{
        struct s56* eax6;

        eax6 = fun_10001c9e(&a1->f4, a2, a3, a4, a5);
        return eax6;
}

void* MidiFilterGetKeys(unsigned char* a1, int16_t a2, void* a3)
{
        void* eax4;

        eax4 = fun_1000181e(a1, static_cast<int32_t>(a2), static_cast<int32_t>(*reinterpret_cast<int16_t*>(&a3)), a3);
        return eax4;
}

int32_t CreateMidiOutDev(void** ecx)
{
        void** eax2;
        int32_t eax3;

        eax2 = fun_10003703(ecx, 96, __return_address());
        if (!eax2)
        {
                return 0;
        }
        else
        {
                eax3 = fun_10001f7f(eax2, __return_address());
                return eax3;
        }
}

signed char MidiFilterKeysChanged(unsigned char* a1, int16_t a2, int16_t a3)
{
        signed char al4;

        al4 = fun_100019b3(a1, static_cast<int32_t>(a2), static_cast<int32_t>(a3));
        return al4;
}

uint32_t MidiFilterControllerChanged(int32_t a1, int16_t a2, int16_t a3)
{
        uint32_t eax4;

        eax4 = fun_10001a23(a1, static_cast<int32_t>(a2), static_cast<int32_t>(a3));
        return eax4;
}

uint32_t MidiFilterGetPatch(int32_t a1, uint16_t* a2)
{
        uint32_t eax3;

        eax3 = fun_10001a85(a1, static_cast<int32_t>(*reinterpret_cast<int16_t*>(&a2)), a2);
        return eax3;
}

int32_t MidiFilterDrumMap(int32_t a1)
{
        int32_t eax2;

        eax2 = a1;
        *reinterpret_cast<int16_t*>(&eax2) = *reinterpret_cast<int16_t*>(eax2 + 0x1294);
        return eax2;
}
