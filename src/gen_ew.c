/* Straight-line functions with calls and guards (batch gen_ew): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o38_short { char p[0x38]; short v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
int FUN_8c0116fc(int);
int FUN_8c01198c(int, int);
int FUN_8c0119ba(int, int, float, float, float, float);
int FUN_8c012ecc(void);
extern int FUN_8c012ee6();
extern int FUN_8c012f0c();
int FUN_8c012f32(int, int, int, int);
int FUN_8c012f58(void);
extern int FUN_8c012f7a();
int FUN_8c013ecc(int, int, int);
int FUN_8c018a66(int);
int FUN_8c018a8e(int, int);
int FUN_8c018a9e(int);
int FUN_8c018ac8(int);
int FUN_8c018af2(int, int, int, int, int, int);
int FUN_8c018b4c(int, int, int, int, int, int);
int FUN_8c051496(int);
int FUN_8c0517f0(int);
int FUN_8c016fe8(int a4, int a5, int a6, int a7);

int FUN_8c016fe8(int a4, int a5, int a6, int a7)
{
    int stk[9];
    register int t113;
    register int t116;
    register int t123;
    register int t126;
    register int t162;
    register int t169;
    register int t219;
    register int t222;
    register int t228;
    register int t231;
    register int t238;
    register int t241;
    register int t462;
    register int t468;
    register int t887;
    register int t899;
    register int t904;
    register int t913;
    register int t925;
    register int t930;
    register int t1230;
    register int t1233;
    register int t1240;
    register int t1243;
    register int t20;
    register int t62;
    register int t72;
    register int t74;
    register int t75;
    register int t76;
    register int t86;
    register int t88;
    register int t89;
    register int t90;
    register int t92;
    register int t93;
    register int t94;
    register int t110;
    register int t118;
    register int t119;
    register int t120;
    register int t128;
    register int t129;
    register int t130;
    register int t139;
    register int t141;
    register int t142;
    register int t143;
    register int t145;
    register int t146;
    register int t147;
    register int t159;
    register int t164;
    register int t165;
    register int t166;
    register int t171;
    register int t172;
    register int t173;
    register int t182;
    register int t184;
    register int t185;
    register int t186;
    register int t188;
    register int t189;
    register int t190;
    register int t199;
    register int t201;
    register int t202;
    register int t203;
    register int t205;
    register int t206;
    register int t207;
    register int t225;
    register int t233;
    register int t234;
    register int t235;
    register int t243;
    register int t244;
    register int t245;
    register int t258;
    register int t261;
    register int t263;
    register int t267;
    register int t282;
    register int t283;
    register int t284;
    register int t287;
    register int t289;
    register int t293;
    register int t308;
    register int t309;
    register int t310;
    register int t313;
    register int t316;
    register int t327;
    register int t421;
    register int t423;
    register int t424;
    register int t425;
    register int t427;
    register int t428;
    register int t429;
    register int t440;
    register int t442;
    register int t443;
    register int t444;
    register int t446;
    register int t447;
    register int t448;
    register int t460;
    register int t464;
    register int t465;
    register int t466;
    register int t470;
    register int t471;
    register int t472;
    register int t481;
    register int t483;
    register int t484;
    register int t485;
    register int t487;
    register int t488;
    register int t489;
    register int t498;
    register int t500;
    register int t501;
    register int t502;
    register int t504;
    register int t505;
    register int t506;
    register int t516;
    register int t521;
    register int t527;
    register int t540;
    register int t541;
    register int t542;
    register int t548;
    register int t561;
    register int t562;
    register int t563;
    register int t572;
    register int t574;
    register int t575;
    register int t576;
    register int t578;
    register int t579;
    register int t580;
    register int t589;
    register int t591;
    register int t592;
    register int t593;
    register int t595;
    register int t596;
    register int t597;
    register int t607;
    register int t612;
    register int t621;
    register int t623;
    register int t633;
    register int t634;
    register int t635;
    register int t644;
    register int t646;
    register int t656;
    register int t657;
    register int t658;
    register int t667;
    register int t669;
    register int t670;
    register int t671;
    register int t673;
    register int t674;
    register int t675;
    register int t685;
    register int t687;
    register int t688;
    register int t689;
    register int t691;
    register int t692;
    register int t693;
    register int t702;
    register int t704;
    register int t705;
    register int t706;
    register int t708;
    register int t709;
    register int t710;
    register int t722;
    register int t731;
    register int t733;
    register int t743;
    register int t744;
    register int t745;
    register int t754;
    register int t756;
    register int t766;
    register int t767;
    register int t768;
    register int t777;
    register int t779;
    register int t780;
    register int t781;
    register int t783;
    register int t784;
    register int t785;
    register int t794;
    register int t796;
    register int t797;
    register int t798;
    register int t800;
    register int t801;
    register int t802;
    register int t812;
    register int t814;
    register int t815;
    register int t816;
    register int t818;
    register int t819;
    register int t820;
    register int t829;
    register int t831;
    register int t832;
    register int t833;
    register int t835;
    register int t836;
    register int t837;
    register int t846;
    register int t848;
    register int t849;
    register int t850;
    register int t852;
    register int t853;
    register int t854;
    register int t863;
    register int t865;
    register int t866;
    register int t867;
    register int t869;
    register int t870;
    register int t871;
    register int t885;
    register int t889;
    register int t900;
    register int t905;
    register int t909;
    register int t910;
    register int t911;
    register int t915;
    register int t926;
    register int t931;
    register int t935;
    register int t936;
    register int t937;
    register int t946;
    register int t948;
    register int t949;
    register int t950;
    register int t952;
    register int t953;
    register int t954;
    register int t957;
    register int t960;
    register int t969;
    register int t1038;
    register int t1040;
    register int t1041;
    register int t1042;
    register int t1044;
    register int t1045;
    register int t1046;
    register int t1057;
    register int t1059;
    register int t1060;
    register int t1061;
    register int t1063;
    register int t1064;
    register int t1065;
    register int t1074;
    register int t1076;
    register int t1077;
    register int t1078;
    register int t1080;
    register int t1081;
    register int t1082;
    register int t1094;
    register int t1096;
    register int t1097;
    register int t1098;
    register int t1100;
    register int t1101;
    register int t1102;
    register int t1114;
    register int t1116;
    register int t1117;
    register int t1118;
    register int t1120;
    register int t1121;
    register int t1122;
    register int t1131;
    register int t1133;
    register int t1134;
    register int t1135;
    register int t1137;
    register int t1138;
    register int t1139;
    register int t1151;
    register int t1153;
    register int t1154;
    register int t1155;
    register int t1157;
    register int t1158;
    register int t1159;
    register int t1171;
    register int t1173;
    register int t1174;
    register int t1175;
    register int t1177;
    register int t1178;
    register int t1179;
    register int t1189;
    register int t1191;
    register int t1192;
    register int t1193;
    register int t1195;
    register int t1196;
    register int t1197;
    register int t1207;
    register int t1209;
    register int t1210;
    register int t1211;
    register int t1213;
    register int t1214;
    register int t1215;
    register int t1227;
    register int t1235;
    register int t1236;
    register int t1237;
    register int t1245;
    register int t1246;
    register int t1247;
    register int t1256;
    register int t1258;
    register int t1259;
    register int t1260;
    register int t1262;
    register int t1263;
    register int t1264;
    register int t1276;
    register int t1282;
    register int t1294;
    register int t1295;
    register int t1296;
    register int t1302;
    register int t1314;
    register int t1315;
    register int t1316;
    register int t1325;
    register int t1327;
    register int t1328;
    register int t1329;
    register int t1331;
    register int t1332;
    register int t1333;
    register int t1342;
    register int t1344;
    register int t1345;
    register int t1346;
    register int t1348;
    register int t1349;
    register int t1350;
    register int t1353;
    register int t1356;
    register int t1359;
    register int t1362;
    register int t1364;
    register int t1365;
    register int t1367;
    register int t1368;
    register int t1374;
    register int t1377;
    register int t1379;
    register int t1390;
    register int t1392;
    register int t1398;
    register int t22;
    register int t64;
    register int t78;
    register int t312;
    register int t315;
    register int t326;
    register int t431;
    register int t956;
    register int t959;
    register int t968;
    register int t1048;
    register int t1352;
    register int t1355;
    register int t1358;
    register int t1373;
    register int t1376;
    register int t1389;
    int t8;
    register int t9;

    *(unsigned int *)(((int)stk + 32)) = a4;
    *(unsigned int *)(((int)stk + 16)) = 0x8C09EBEC;
    if ((int)(*(short *)(((*(int *)(((int)stk + 32))) + 0x1A))) >= (int)0x2) {
        if (((int)(*(short *)(((*(int *)(((int)stk + 32))) + 0x1A))) < (int)0x61) && (t8 = *(int *)(((int)stk + 16)), t9 = *(int *)((t8 + 0xC)), (t9 & 8) != 0)) {
            *(unsigned char *)0x8C41769D = 0x1;
            *(unsigned short *)(((*(int *)(((int)stk + 32))) + 0x1A)) = 0x61;
        }
    }
    t20 = *(short *)(((*(int *)(((int)stk + 32))) + 0x1A));
    if ((unsigned int)t20 >= (unsigned int)0x64) {
        return 0x0;
    }
    switch ((t20 << 1)) {
        case 0:
        {
            t22 = FUN_8c012ecc();
            if (t22 == 0) {
                return 0x0;
            }
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x30);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x31);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x1);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x2);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x4);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x5);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x6);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x7);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x32);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x33);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x34);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x35);
            t62 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t62 + 0x1A)) = ((*(short *)((t62 + 0x1A))) + 0x1);
            t64 = ((int (*)(int))(FUN_8c012ee6))(0x10);
            if (t64 == 0) {
                return 0x0;
            }
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x800000, 0x80, 0x32);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0xC0;
            t72 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t72 + 0x1A)) = ((*(short *)((t72 + 0x1A))) + 0x1);
            t74 = *(int *)(((int)stk + 32));
            t75 = (((struct o38_short *)(t74))->v);
            (((struct o38_ushort *)(t74))->v) = (t75 - 1);
            if ((int)(short)((t75 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t76 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t76 + 0x1A)) = ((*(short *)((t76 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 2:
        {
            t78 = ((int (*)(int, int, int, int))(FUN_8c012ee6))(0x10, a5, a6, a7);
            if (t78 == 0) {
                return 0x0;
            }
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x800000, 0x80, 0x32);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0xC0;
            t86 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t86 + 0x1A)) = ((*(short *)((t86 + 0x1A))) + 0x1);
            t88 = *(int *)(((int)stk + 32));
            t89 = (((struct o38_short *)(t88))->v);
            (((struct o38_ushort *)(t88))->v) = (t89 - 1);
            if ((int)(short)((t89 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t90 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t90 + 0x1A)) = ((*(short *)((t90 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 4:
        {
            t92 = *(int *)(((int)stk + 32));
            t93 = (((struct o38_short *)(t92))->v);
            (((struct o38_ushort *)(t92))->v) = (t93 - 1);
            if ((int)(short)((t93 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t94 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t94 + 0x1A)) = ((*(short *)((t94 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 6:
        {
            FUN_8c051496(0x1A);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xE00000, 0x780000, 0x81, 0x1);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x2, 0x10C0000, 0x740000, 0x82, 0x2);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t110 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t110 + 0x1A)) = ((*(short *)((t110 + 0x1A))) + 0x1);
            t113 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t113;
            *(unsigned int *)((t113 + 0xC)) = ((*(int *)((t113 + 0xC))) - 0x10000);
            t116 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x2);
            *(unsigned int *)(((int)stk + 20)) = t116;
            *(unsigned int *)((t116 + 0xC)) = ((*(int *)((t116 + 0xC))) - 0x8000);
            t118 = *(int *)(((int)stk + 32));
            t119 = (((struct o38_short *)(t118))->v);
            (((struct o38_ushort *)(t118))->v) = (t119 - 1);
            if ((int)(short)((t119 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t120 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t120 + 0x1A)) = ((*(short *)((t120 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 8:
        {
            t123 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t123;
            *(unsigned int *)((t123 + 0xC)) = ((*(int *)((t123 + 0xC))) - 0x10000);
            t126 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x2);
            *(unsigned int *)(((int)stk + 20)) = t126;
            *(unsigned int *)((t126 + 0xC)) = ((*(int *)((t126 + 0xC))) - 0x8000);
            t128 = *(int *)(((int)stk + 32));
            t129 = (((struct o38_short *)(t128))->v);
            (((struct o38_ushort *)(t128))->v) = (t129 - 1);
            if ((int)(short)((t129 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t130 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t130 + 0x1A)) = ((*(short *)((t130 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 10:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x800000, 0x80, 0x33);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t139 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t139 + 0x1A)) = ((*(short *)((t139 + 0x1A))) + 0x1);
            t141 = *(int *)(((int)stk + 32));
            t142 = (((struct o38_short *)(t141))->v);
            (((struct o38_ushort *)(t141))->v) = (t142 - 1);
            if ((int)(short)((t142 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t143 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t143 + 0x1A)) = ((*(short *)((t143 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 12:
        {
            t145 = *(int *)(((int)stk + 32));
            t146 = (((struct o38_short *)(t145))->v);
            (((struct o38_ushort *)(t145))->v) = (t146 - 1);
            if ((int)(short)((t146 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t147 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t147 + 0x1A)) = ((*(short *)((t147 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 14:
        {
            FUN_8c051496(0x1D);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x5);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xA00000, 0xB80000, 0x81, 0x4);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t159 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t159 + 0x1A)) = ((*(short *)((t159 + 0x1A))) + 0x1);
            t162 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t162;
            *(unsigned int *)((t162 + 0x10)) = ((*(int *)((t162 + 0x10))) - 0x8000);
            t164 = *(int *)(((int)stk + 32));
            t165 = (((struct o38_short *)(t164))->v);
            (((struct o38_ushort *)(t164))->v) = (t165 - 1);
            if ((int)(short)((t165 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t166 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t166 + 0x1A)) = ((*(short *)((t166 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 16:
        {
            t169 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t169;
            *(unsigned int *)((t169 + 0x10)) = ((*(int *)((t169 + 0x10))) - 0x8000);
            t171 = *(int *)(((int)stk + 32));
            t172 = (((struct o38_short *)(t171))->v);
            (((struct o38_ushort *)(t171))->v) = (t172 - 1);
            if ((int)(short)((t172 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t173 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t173 + 0x1A)) = ((*(short *)((t173 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 18:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x34);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t182 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t182 + 0x1A)) = ((*(short *)((t182 + 0x1A))) + 0x1);
            t184 = *(int *)(((int)stk + 32));
            t185 = (((struct o38_short *)(t184))->v);
            (((struct o38_ushort *)(t184))->v) = (t185 - 1);
            if ((int)(short)((t185 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t186 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t186 + 0x1A)) = ((*(short *)((t186 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 20:
        {
            t188 = *(int *)(((int)stk + 32));
            t189 = (((struct o38_short *)(t188))->v);
            (((struct o38_ushort *)(t188))->v) = (t189 - 1);
            if ((int)(short)((t189 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t190 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t190 + 0x1A)) = ((*(short *)((t190 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 22:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x700000, 0x80, 0x35);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t199 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t199 + 0x1A)) = ((*(short *)((t199 + 0x1A))) + 0x1);
            t201 = *(int *)(((int)stk + 32));
            t202 = (((struct o38_short *)(t201))->v);
            (((struct o38_ushort *)(t201))->v) = (t202 - 1);
            if ((int)(short)((t202 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t203 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t203 + 0x1A)) = ((*(short *)((t203 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 24:
        {
            t205 = *(int *)(((int)stk + 32));
            t206 = (((struct o38_short *)(t205))->v);
            (((struct o38_ushort *)(t205))->v) = (t206 - 1);
            if ((int)(short)((t206 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t207 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t207 + 0x1A)) = ((*(short *)((t207 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 26:
        {
            FUN_8c051496(0x1A);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3);
            t219 = FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0x600000, 0x780000, 0x81, 0x1);
            *(unsigned int *)(((int)stk + 24)) = t219;
            *(unsigned char *)((t219 + 0x4)) = ((*(signed char *)((t219 + 0x4))) | 0x1);
            t222 = FUN_8c018af2((*(int *)(((int)stk + 32))), 0x2, 0x340000, 0x740000, 0x82, 0x2);
            *(unsigned int *)(((int)stk + 24)) = t222;
            *(unsigned char *)((t222 + 0x4)) = ((*(signed char *)((t222 + 0x4))) | 0x1);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t225 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t225 + 0x1A)) = ((*(short *)((t225 + 0x1A))) + 0x1);
            t228 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t228;
            *(unsigned int *)((t228 + 0xC)) = ((*(int *)((t228 + 0xC))) + 0x10000);
            t231 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x2);
            *(unsigned int *)(((int)stk + 20)) = t231;
            *(unsigned int *)((t231 + 0xC)) = ((*(int *)((t231 + 0xC))) + 0x8000);
            t233 = *(int *)(((int)stk + 32));
            t234 = (((struct o38_short *)(t233))->v);
            (((struct o38_ushort *)(t233))->v) = (t234 - 1);
            if ((int)(short)((t234 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t235 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t235 + 0x1A)) = ((*(short *)((t235 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 28:
        {
            t238 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t238;
            *(unsigned int *)((t238 + 0xC)) = ((*(int *)((t238 + 0xC))) + 0x10000);
            t241 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x2);
            *(unsigned int *)(((int)stk + 20)) = t241;
            *(unsigned int *)((t241 + 0xC)) = ((*(int *)((t241 + 0xC))) + 0x8000);
            t243 = *(int *)(((int)stk + 32));
            t244 = (((struct o38_short *)(t243))->v);
            (((struct o38_ushort *)(t243))->v) = (t244 - 1);
            if ((int)(short)((t244 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t245 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t245 + 0x1A)) = ((*(short *)((t245 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 30:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x6);
            *(int *)((int)stk + 4) = 0x7;
            *(int *)((int)stk + 0) = 0x81;
            *(unsigned int *)(((int)stk + 24)) = (FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0x730000, 0x670000, 0x81, 0x7));
            FUN_8c0119ba(((*(int *)(((int)stk + 24))) + 0x4), 0x0, 0.5f, 1.0f, 1.0f, 1.0f);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0xC0;
            t258 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t258 + 0x1A)) = ((*(short *)((t258 + 0x1A))) + 0x1);
            t261 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t261;
            if ((int)(*(int *)((t261 + 0x10))) > (int)0xFFE00000) {
                t263 = *(int *)(((int)stk + 20));
                *(unsigned int *)(((t263 + 0x10) + 0x0)) = ((*(int *)(((t263 + 0x10) + 0x0))) - ((((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 0x1F) << 8) << 2) << 2));
                t267 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t267 + 0xC)) = ((*(int *)((t267 + 0xC))) - 0x4000);
            }
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 31) == 0) {
                FUN_8c051496(0x2A);
            }
            t282 = *(int *)(((int)stk + 32));
            t283 = (((struct o38_short *)(t282))->v);
            (((struct o38_ushort *)(t282))->v) = (t283 - 1);
            if ((int)(short)((t283 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t284 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t284 + 0x1A)) = ((*(short *)((t284 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 32:
        {
            t287 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t287;
            if ((int)(*(int *)((t287 + 0x10))) > (int)0xFFE00000) {
                t289 = *(int *)(((int)stk + 20));
                *(unsigned int *)(((t289 + 0x10) + 0x0)) = ((*(int *)(((t289 + 0x10) + 0x0))) - ((((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 0x1F) << 8) << 2) << 2));
                t293 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t293 + 0xC)) = ((*(int *)((t293 + 0xC))) - 0x4000);
            }
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 31) == 0) {
                FUN_8c051496(0x2A);
            }
            t308 = *(int *)(((int)stk + 32));
            t309 = (((struct o38_short *)(t308))->v);
            (((struct o38_ushort *)(t308))->v) = (t309 - 1);
            if ((int)(short)((t309 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t310 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t310 + 0x1A)) = ((*(short *)((t310 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 34:
        {
            t312 = ((int (*)(int, int, int, int))(FUN_8c012f0c))(0x10, a5, a6, a7);
            if (t312 == 0) {
            } else {
                t313 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t313 + 0x1A)) = ((*(short *)((t313 + 0x1A))) + 0x1);
                t315 = ((int (*)(void))(FUN_8c012f7a))();
                if (t315 == 0) {
                } else {
                    t316 = *(int *)(((int)stk + 32));
                    *(unsigned short *)((t316 + 0x1A)) = ((*(short *)((t316 + 0x1A))) + 0x1);
                }
            }
            return 0x0;
        }
        case 36:
        {
            t326 = ((int (*)(int, int, int, int))(FUN_8c012f7a))(a4, a5, a6, a7);
            if (t326 == 0) {
            } else {
                t327 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t327 + 0x1A)) = ((*(short *)((t327 + 0x1A))) + 0x1);
            }
            return 0x0;
        }
        case 38:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c0116fc(0x8C41782C);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x30);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x31);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x8);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x9);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xB);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xC);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xD);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xE);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xF);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x10);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x11);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x12);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x13);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x15);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x16);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x36);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x37);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x38);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x39);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3A);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3B);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3C);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3D);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3E);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x45);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x46);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x47);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x48);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x20;
            t421 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t421 + 0x1A)) = ((*(short *)((t421 + 0x1A))) + 0x1);
            t423 = *(int *)(((int)stk + 32));
            t424 = (((struct o38_short *)(t423))->v);
            (((struct o38_ushort *)(t423))->v) = (t424 - 1);
            if ((int)(short)((t424 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t425 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t425 + 0x1A)) = ((*(short *)((t425 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 40:
        {
            t427 = *(int *)(((int)stk + 32));
            t428 = (((struct o38_short *)(t427))->v);
            (((struct o38_ushort *)(t427))->v) = (t428 - 1);
            if ((int)(short)((t428 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t429 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t429 + 0x1A)) = ((*(short *)((t429 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 42:
        {
            t431 = ((int (*)(int, int, int, int))(FUN_8c012ee6))(0x10, a5, a6, a7);
            if (t431 == 0) {
                return 0x0;
            }
            FUN_8c051496(0x1B);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x800000, 0x80, 0x36);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0xC0;
            t440 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t440 + 0x1A)) = ((*(short *)((t440 + 0x1A))) + 0x1);
            t442 = *(int *)(((int)stk + 32));
            t443 = (((struct o38_short *)(t442))->v);
            (((struct o38_ushort *)(t442))->v) = (t443 - 1);
            if ((int)(short)((t443 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t444 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t444 + 0x1A)) = ((*(short *)((t444 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 44:
        {
            t446 = *(int *)(((int)stk + 32));
            t447 = (((struct o38_short *)(t446))->v);
            (((struct o38_ushort *)(t446))->v) = (t447 - 1);
            if ((int)(short)((t447 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t448 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t448 + 0x1A)) = ((*(short *)((t448 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 46:
        {
            FUN_8c051496(0x1C);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x9);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xA00000, 0xA40000, 0x81, 0x8);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t460 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t460 + 0x1A)) = ((*(short *)((t460 + 0x1A))) + 0x1);
            t462 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 20)) = (0x9C + t462);
            *(unsigned int *)(((0x9C + t462) + 0x10)) = ((*(int *)(((0x9C + t462) + 0x10))) - 0x4000);
            t464 = *(int *)(((int)stk + 32));
            t465 = (((struct o38_short *)(t464))->v);
            (((struct o38_ushort *)(t464))->v) = (t465 - 1);
            if ((int)(short)((t465 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t466 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t466 + 0x1A)) = ((*(short *)((t466 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 48:
        {
            t468 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 20)) = (0x9C + t468);
            *(unsigned int *)(((0x9C + t468) + 0x10)) = ((*(int *)(((0x9C + t468) + 0x10))) - 0x4000);
            t470 = *(int *)(((int)stk + 32));
            t471 = (((struct o38_short *)(t470))->v);
            (((struct o38_ushort *)(t470))->v) = (t471 - 1);
            if ((int)(short)((t471 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t472 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t472 + 0x1A)) = ((*(short *)((t472 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 50:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x37);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t481 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t481 + 0x1A)) = ((*(short *)((t481 + 0x1A))) + 0x1);
            t483 = *(int *)(((int)stk + 32));
            t484 = (((struct o38_short *)(t483))->v);
            (((struct o38_ushort *)(t483))->v) = (t484 - 1);
            if ((int)(short)((t484 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t485 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t485 + 0x1A)) = ((*(short *)((t485 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 52:
        {
            t487 = *(int *)(((int)stk + 32));
            t488 = (((struct o38_short *)(t487))->v);
            (((struct o38_ushort *)(t487))->v) = (t488 - 1);
            if ((int)(short)((t488 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t489 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t489 + 0x1A)) = ((*(short *)((t489 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 54:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x45);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t498 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t498 + 0x1A)) = ((*(short *)((t498 + 0x1A))) + 0x1);
            t500 = *(int *)(((int)stk + 32));
            t501 = (((struct o38_short *)(t500))->v);
            (((struct o38_ushort *)(t500))->v) = (t501 - 1);
            if ((int)(short)((t501 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t502 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t502 + 0x1A)) = ((*(short *)((t502 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 56:
        {
            t504 = *(int *)(((int)stk + 32));
            t505 = (((struct o38_short *)(t504))->v);
            (((struct o38_ushort *)(t504))->v) = (t505 - 1);
            if ((int)(short)((t505 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t506 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t506 + 0x1A)) = ((*(short *)((t506 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 58:
        {
            FUN_8c051496(0x33);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0xD);
            t516 = FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xFFE80000, 0x780000, 0x81, 0xC);
            *(unsigned int *)(((int)stk + 24)) = t516;
            FUN_8c01198c((t516 + 0x4), 0x1);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x2, 0x1040000, 0x780000, 0x82, 0xB);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t521 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t521 + 0x1A)) = ((*(short *)((t521 + 0x1A))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = (0x9C + (*(int *)(((int)stk + 32))));
            if ((int)((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) >= (int)0x20) {
                t527 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t527 + 0xC)) = ((*(int *)((t527 + 0xC))) + ((((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) - 32) << 8) << 2) << 1));
            }
            if ((int)(*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) >= (int)0x500000) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0xC)) = 0x500000;
            }
            t540 = *(int *)(((int)stk + 32));
            t541 = (((struct o38_short *)(t540))->v);
            (((struct o38_ushort *)(t540))->v) = (t541 - 1);
            if ((int)(short)((t541 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t542 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t542 + 0x1A)) = ((*(short *)((t542 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 60:
        {
            *(unsigned int *)(((int)stk + 20)) = (0x9C + (*(int *)(((int)stk + 32))));
            if ((int)((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) >= (int)0x20) {
                t548 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t548 + 0xC)) = ((*(int *)((t548 + 0xC))) + ((((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) - 32) << 8) << 2) << 1));
            }
            if ((int)(*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) >= (int)0x500000) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0xC)) = 0x500000;
            }
            t561 = *(int *)(((int)stk + 32));
            t562 = (((struct o38_short *)(t561))->v);
            (((struct o38_ushort *)(t561))->v) = (t562 - 1);
            if ((int)(short)((t562 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t563 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t563 + 0x1A)) = ((*(short *)((t563 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 62:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x38);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t572 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t572 + 0x1A)) = ((*(short *)((t572 + 0x1A))) + 0x1);
            t574 = *(int *)(((int)stk + 32));
            t575 = (((struct o38_short *)(t574))->v);
            (((struct o38_ushort *)(t574))->v) = (t575 - 1);
            if ((int)(short)((t575 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t576 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t576 + 0x1A)) = ((*(short *)((t576 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 64:
        {
            t578 = *(int *)(((int)stk + 32));
            t579 = (((struct o38_short *)(t578))->v);
            (((struct o38_ushort *)(t578))->v) = (t579 - 1);
            if ((int)(short)((t579 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t580 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t580 + 0x1A)) = ((*(short *)((t580 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 66:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x46);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t589 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t589 + 0x1A)) = ((*(short *)((t589 + 0x1A))) + 0x1);
            t591 = *(int *)(((int)stk + 32));
            t592 = (((struct o38_short *)(t591))->v);
            (((struct o38_ushort *)(t591))->v) = (t592 - 1);
            if ((int)(short)((t592 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t593 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t593 + 0x1A)) = ((*(short *)((t593 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 68:
        {
            t595 = *(int *)(((int)stk + 32));
            t596 = (((struct o38_short *)(t595))->v);
            (((struct o38_ushort *)(t595))->v) = (t596 - 1);
            if ((int)(short)((t596 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t597 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t597 + 0x1A)) = ((*(short *)((t597 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 70:
        {
            FUN_8c051496(0x30);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0x5C0000, 0x870000, 0x80, 0xF);
            t607 = FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xA00000, 0x840000, 0x81, 0x8);
            *(unsigned int *)(((int)stk + 24)) = t607;
            FUN_8c01198c((t607 + 0x4), 0x1);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x2, 0xB90000, 0x780000, 0x82, 0xE);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x60;
            t612 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t612 + 0x1A)) = ((*(short *)((t612 + 0x1A))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = (0xC8 + (*(int *)(((int)stk + 32))));
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 3) == 0) {
                if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 4) != 0) {
                    t621 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t621 + 0xC)) = ((*(int *)((t621 + 0xC))) + 0x10000);
                } else {
                    t623 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t623 + 0xC)) = ((*(int *)((t623 + 0xC))) - 0x10000);
                }
            }
            t633 = *(int *)(((int)stk + 32));
            t634 = (((struct o38_short *)(t633))->v);
            (((struct o38_ushort *)(t633))->v) = (t634 - 1);
            if ((int)(short)((t634 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t635 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t635 + 0x1A)) = ((*(short *)((t635 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 72:
        {
            *(unsigned int *)(((int)stk + 20)) = (0xC8 + (*(int *)(((int)stk + 32))));
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 3) == 0) {
                if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 4) != 0) {
                    t644 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t644 + 0xC)) = ((*(int *)((t644 + 0xC))) + 0x10000);
                } else {
                    t646 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t646 + 0xC)) = ((*(int *)((t646 + 0xC))) - 0x10000);
                }
            }
            t656 = *(int *)(((int)stk + 32));
            t657 = (((struct o38_short *)(t656))->v);
            (((struct o38_ushort *)(t656))->v) = (t657 - 1);
            if ((int)(short)((t657 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t658 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t658 + 0x1A)) = ((*(short *)((t658 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 74:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x39);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t667 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t667 + 0x1A)) = ((*(short *)((t667 + 0x1A))) + 0x1);
            t669 = *(int *)(((int)stk + 32));
            t670 = (((struct o38_short *)(t669))->v);
            (((struct o38_ushort *)(t669))->v) = (t670 - 1);
            if ((int)(short)((t670 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t671 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t671 + 0x1A)) = ((*(short *)((t671 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 76:
        {
            t673 = *(int *)(((int)stk + 32));
            t674 = (((struct o38_short *)(t673))->v);
            (((struct o38_ushort *)(t673))->v) = (t674 - 1);
            if ((int)(short)((t674 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t675 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t675 + 0x1A)) = ((*(short *)((t675 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 78:
        {
            FUN_8c051496(0x32);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x10);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t685 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t685 + 0x1A)) = ((*(short *)((t685 + 0x1A))) + 0x1);
            t687 = *(int *)(((int)stk + 32));
            t688 = (((struct o38_short *)(t687))->v);
            (((struct o38_ushort *)(t687))->v) = (t688 - 1);
            if ((int)(short)((t688 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t689 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t689 + 0x1A)) = ((*(short *)((t689 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 80:
        {
            t691 = *(int *)(((int)stk + 32));
            t692 = (((struct o38_short *)(t691))->v);
            (((struct o38_ushort *)(t691))->v) = (t692 - 1);
            if ((int)(short)((t692 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t693 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t693 + 0x1A)) = ((*(short *)((t693 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 82:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x580000, 0x80, 0x3A);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t702 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t702 + 0x1A)) = ((*(short *)((t702 + 0x1A))) + 0x1);
            t704 = *(int *)(((int)stk + 32));
            t705 = (((struct o38_short *)(t704))->v);
            (((struct o38_ushort *)(t704))->v) = (t705 - 1);
            if ((int)(short)((t705 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t706 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t706 + 0x1A)) = ((*(short *)((t706 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 84:
        {
            t708 = *(int *)(((int)stk + 32));
            t709 = (((struct o38_short *)(t708))->v);
            (((struct o38_ushort *)(t708))->v) = (t709 - 1);
            if ((int)(short)((t709 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t710 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t710 + 0x1A)) = ((*(short *)((t710 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 86:
        {
            FUN_8c051496(0x31);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x11);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xB90000, 0xB00000, 0x81, 0x12);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t722 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t722 + 0x1A)) = ((*(short *)((t722 + 0x1A))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = (0x9C + (*(int *)(((int)stk + 32))));
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 3) == 0) {
                if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 4) != 0) {
                    t731 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t731 + 0xC)) = ((*(int *)((t731 + 0xC))) + 0x10000);
                } else {
                    t733 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t733 + 0xC)) = ((*(int *)((t733 + 0xC))) - 0x10000);
                }
            }
            t743 = *(int *)(((int)stk + 32));
            t744 = (((struct o38_short *)(t743))->v);
            (((struct o38_ushort *)(t743))->v) = (t744 - 1);
            if ((int)(short)((t744 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t745 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t745 + 0x1A)) = ((*(short *)((t745 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 88:
        {
            *(unsigned int *)(((int)stk + 20)) = (0x9C + (*(int *)(((int)stk + 32))));
            if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 3) == 0) {
                if ((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) & 4) != 0) {
                    t754 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t754 + 0xC)) = ((*(int *)((t754 + 0xC))) + 0x10000);
                } else {
                    t756 = *(int *)(((int)stk + 20));
                    *(unsigned int *)((t756 + 0xC)) = ((*(int *)((t756 + 0xC))) - 0x10000);
                }
            }
            t766 = *(int *)(((int)stk + 32));
            t767 = (((struct o38_short *)(t766))->v);
            (((struct o38_ushort *)(t766))->v) = (t767 - 1);
            if ((int)(short)((t767 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t768 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t768 + 0x1A)) = ((*(short *)((t768 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 90:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3B);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t777 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t777 + 0x1A)) = ((*(short *)((t777 + 0x1A))) + 0x1);
            t779 = *(int *)(((int)stk + 32));
            t780 = (((struct o38_short *)(t779))->v);
            (((struct o38_ushort *)(t779))->v) = (t780 - 1);
            if ((int)(short)((t780 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t781 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t781 + 0x1A)) = ((*(short *)((t781 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 92:
        {
            t783 = *(int *)(((int)stk + 32));
            t784 = (((struct o38_short *)(t783))->v);
            (((struct o38_ushort *)(t783))->v) = (t784 - 1);
            if ((int)(short)((t784 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t785 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t785 + 0x1A)) = ((*(short *)((t785 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 94:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3C);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t794 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t794 + 0x1A)) = ((*(short *)((t794 + 0x1A))) + 0x1);
            t796 = *(int *)(((int)stk + 32));
            t797 = (((struct o38_short *)(t796))->v);
            (((struct o38_ushort *)(t796))->v) = (t797 - 1);
            if ((int)(short)((t797 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t798 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t798 + 0x1A)) = ((*(short *)((t798 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 96:
        {
            t800 = *(int *)(((int)stk + 32));
            t801 = (((struct o38_short *)(t800))->v);
            (((struct o38_ushort *)(t800))->v) = (t801 - 1);
            if ((int)(short)((t801 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t802 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t802 + 0x1A)) = ((*(short *)((t802 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 98:
        {
            FUN_8c051496(0x1C);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x13);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x60;
            t812 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t812 + 0x1A)) = ((*(short *)((t812 + 0x1A))) + 0x1);
            t814 = *(int *)(((int)stk + 32));
            t815 = (((struct o38_short *)(t814))->v);
            (((struct o38_ushort *)(t814))->v) = (t815 - 1);
            if ((int)(short)((t815 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t816 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t816 + 0x1A)) = ((*(short *)((t816 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 100:
        {
            t818 = *(int *)(((int)stk + 32));
            t819 = (((struct o38_short *)(t818))->v);
            (((struct o38_ushort *)(t818))->v) = (t819 - 1);
            if ((int)(short)((t819 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t820 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t820 + 0x1A)) = ((*(short *)((t820 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 102:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3D);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x40;
            t829 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t829 + 0x1A)) = ((*(short *)((t829 + 0x1A))) + 0x1);
            t831 = *(int *)(((int)stk + 32));
            t832 = (((struct o38_short *)(t831))->v);
            (((struct o38_ushort *)(t831))->v) = (t832 - 1);
            if ((int)(short)((t832 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t833 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t833 + 0x1A)) = ((*(short *)((t833 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 104:
        {
            t835 = *(int *)(((int)stk + 32));
            t836 = (((struct o38_short *)(t835))->v);
            (((struct o38_ushort *)(t835))->v) = (t836 - 1);
            if ((int)(short)((t836 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t837 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t837 + 0x1A)) = ((*(short *)((t837 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 106:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xB00000, 0x780000, 0x80, 0x47);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x40;
            t846 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t846 + 0x1A)) = ((*(short *)((t846 + 0x1A))) + 0x1);
            t848 = *(int *)(((int)stk + 32));
            t849 = (((struct o38_short *)(t848))->v);
            (((struct o38_ushort *)(t848))->v) = (t849 - 1);
            if ((int)(short)((t849 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t850 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t850 + 0x1A)) = ((*(short *)((t850 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 108:
        {
            t852 = *(int *)(((int)stk + 32));
            t853 = (((struct o38_short *)(t852))->v);
            (((struct o38_ushort *)(t852))->v) = (t853 - 1);
            if ((int)(short)((t853 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t854 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t854 + 0x1A)) = ((*(short *)((t854 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 110:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0x800000, 0x780000, 0x80, 0x48);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x60;
            t863 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t863 + 0x1A)) = ((*(short *)((t863 + 0x1A))) + 0x1);
            t865 = *(int *)(((int)stk + 32));
            t866 = (((struct o38_short *)(t865))->v);
            (((struct o38_ushort *)(t865))->v) = (t866 - 1);
            if ((int)(short)((t866 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t867 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t867 + 0x1A)) = ((*(short *)((t867 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 112:
        {
            t869 = *(int *)(((int)stk + 32));
            t870 = (((struct o38_short *)(t869))->v);
            (((struct o38_ushort *)(t869))->v) = (t870 - 1);
            if ((int)(short)((t870 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t871 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t871 + 0x1A)) = ((*(short *)((t871 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 114:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x16);
            *(int *)((int)stk + 4) = 0x15;
            *(int *)((int)stk + 0) = 0x81;
            *(unsigned int *)(((int)stk + 24)) = (FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0xD90000, 0x6E0000, 0x81, 0x15));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x2, 0xA00000, 0x840000, 0x82, 0x8);
            FUN_8c051496(0x2C);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x60;
            t885 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t885 + 0x1A)) = ((*(short *)((t885 + 0x1A))) + 0x1);
            t887 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 20)) = (0x9C + t887);
            *(unsigned short *)(((0x9C + t887) + 0x6)) = ((*(short *)(((0x9C + t887) + 0x6))) - 4);
            t889 = *(int *)(((int)stk + 20));
            *(unsigned short *)((t889 + 0x8)) = ((*(short *)((t889 + 0x8))) - 4);
            if ((int)(unsigned short)(*(short *)(((*(int *)(((int)stk + 20))) + 0x6))) <= (int)0x10) {
                *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x6)) = 0x10;
                *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x8)) = 0x10;
            }
            t899 = *(int *)(((int)stk + 20));
            t900 = *(short *)((t899 + 0x6));
            *(unsigned int *)((t899 + 0xC)) = ((*(int *)((t899 + 0xC))) + (((((((unsigned short)t900 << 1) + (unsigned short)t900) << 2) << 2) << 2) << 1));
            t904 = *(int *)(((int)stk + 20));
            t905 = *(short *)((t904 + 0x8));
            *(unsigned int *)((t904 + 0x10)) = ((*(int *)((t904 + 0x10))) - (((((((unsigned short)t905 << 1) + (unsigned short)t905) << 2) << 2) << 2) << 1));
            t909 = *(int *)(((int)stk + 32));
            t910 = (((struct o38_short *)(t909))->v);
            (((struct o38_ushort *)(t909))->v) = (t910 - 1);
            if ((int)(short)((t910 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t911 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t911 + 0x1A)) = ((*(short *)((t911 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 116:
        {
            t913 = *(int *)(((int)stk + 32));
            *(unsigned int *)(((int)stk + 20)) = (0x9C + t913);
            *(unsigned short *)(((0x9C + t913) + 0x6)) = ((*(short *)(((0x9C + t913) + 0x6))) - 4);
            t915 = *(int *)(((int)stk + 20));
            *(unsigned short *)((t915 + 0x8)) = ((*(short *)((t915 + 0x8))) - 4);
            if ((int)(unsigned short)(*(short *)(((*(int *)(((int)stk + 20))) + 0x6))) <= (int)0x10) {
                *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x6)) = 0x10;
                *(unsigned short *)(((*(int *)(((int)stk + 20))) + 0x8)) = 0x10;
            }
            t925 = *(int *)(((int)stk + 20));
            t926 = *(short *)((t925 + 0x6));
            *(unsigned int *)((t925 + 0xC)) = ((*(int *)((t925 + 0xC))) + (((((((unsigned short)t926 << 1) + (unsigned short)t926) << 2) << 2) << 2) << 1));
            t930 = *(int *)(((int)stk + 20));
            t931 = *(short *)((t930 + 0x8));
            *(unsigned int *)((t930 + 0x10)) = ((*(int *)((t930 + 0x10))) - (((((((unsigned short)t931 << 1) + (unsigned short)t931) << 2) << 2) << 2) << 1));
            t935 = *(int *)(((int)stk + 32));
            t936 = (((struct o38_short *)(t935))->v);
            (((struct o38_ushort *)(t935))->v) = (t936 - 1);
            if ((int)(short)((t936 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t937 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t937 + 0x1A)) = ((*(short *)((t937 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 118:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3E);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t946 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t946 + 0x1A)) = ((*(short *)((t946 + 0x1A))) + 0x1);
            t948 = *(int *)(((int)stk + 32));
            t949 = (((struct o38_short *)(t948))->v);
            (((struct o38_ushort *)(t948))->v) = (t949 - 1);
            if ((int)(short)((t949 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t950 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t950 + 0x1A)) = ((*(short *)((t950 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 120:
        {
            t952 = *(int *)(((int)stk + 32));
            t953 = (((struct o38_short *)(t952))->v);
            (((struct o38_ushort *)(t952))->v) = (t953 - 1);
            if ((int)(short)((t953 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t954 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t954 + 0x1A)) = ((*(short *)((t954 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 122:
        {
            t956 = ((int (*)(int, int, int, int))(FUN_8c012f0c))(0x10, a5, a6, a7);
            if (t956 == 0) {
            } else {
                t957 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t957 + 0x1A)) = ((*(short *)((t957 + 0x1A))) + 0x1);
                t959 = ((int (*)(void))(FUN_8c012f7a))();
                if (t959 == 0) {
                } else {
                    t960 = *(int *)(((int)stk + 32));
                    *(unsigned short *)((t960 + 0x1A)) = ((*(short *)((t960 + 0x1A))) + 0x1);
                }
            }
            return 0x0;
        }
        case 124:
        {
            t968 = ((int (*)(int, int, int, int))(FUN_8c012f7a))(a4, a5, a6, a7);
            if (t968 == 0) {
            } else {
                t969 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t969 + 0x1A)) = ((*(short *)((t969 + 0x1A))) + 0x1);
            }
            return 0x0;
        }
        case 126:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c0116fc(0x8C41782C);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x30);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x31);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x4);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xB);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0xC);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x17);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x18);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x19);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x1A);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x1E);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x1F);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x20);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x21);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x3F);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x40);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x41);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x42);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x43);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x44);
            FUN_8c013ecc(0x8C41782C, (*(int *)(((*(int *)(((int)stk + 32))) + 0x3C))), 0x49);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x20;
            t1038 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1038 + 0x1A)) = ((*(short *)((t1038 + 0x1A))) + 0x1);
            t1040 = *(int *)(((int)stk + 32));
            t1041 = (((struct o38_short *)(t1040))->v);
            (((struct o38_ushort *)(t1040))->v) = (t1041 - 1);
            if ((int)(short)((t1041 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1042 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1042 + 0x1A)) = ((*(short *)((t1042 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 128:
        {
            t1044 = *(int *)(((int)stk + 32));
            t1045 = (((struct o38_short *)(t1044))->v);
            (((struct o38_ushort *)(t1044))->v) = (t1045 - 1);
            if ((int)(short)((t1045 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1046 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1046 + 0x1A)) = ((*(short *)((t1046 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 130:
        {
            t1048 = ((int (*)(int, int, int, int))(FUN_8c012ee6))(0x10, a5, a6, a7);
            if (t1048 == 0) {
                return 0x0;
            }
            FUN_8c051496(0x2B);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x17);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1057 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1057 + 0x1A)) = ((*(short *)((t1057 + 0x1A))) + 0x1);
            t1059 = *(int *)(((int)stk + 32));
            t1060 = (((struct o38_short *)(t1059))->v);
            (((struct o38_ushort *)(t1059))->v) = (t1060 - 1);
            if ((int)(short)((t1060 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1061 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1061 + 0x1A)) = ((*(short *)((t1061 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 132:
        {
            t1063 = *(int *)(((int)stk + 32));
            t1064 = (((struct o38_short *)(t1063))->v);
            (((struct o38_ushort *)(t1063))->v) = (t1064 - 1);
            if ((int)(short)((t1064 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1065 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1065 + 0x1A)) = ((*(short *)((t1065 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 134:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x3F);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1074 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1074 + 0x1A)) = ((*(short *)((t1074 + 0x1A))) + 0x1);
            t1076 = *(int *)(((int)stk + 32));
            t1077 = (((struct o38_short *)(t1076))->v);
            (((struct o38_ushort *)(t1076))->v) = (t1077 - 1);
            if ((int)(short)((t1077 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1078 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1078 + 0x1A)) = ((*(short *)((t1078 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 136:
        {
            t1080 = *(int *)(((int)stk + 32));
            t1081 = (((struct o38_short *)(t1080))->v);
            (((struct o38_ushort *)(t1080))->v) = (t1081 - 1);
            if ((int)(short)((t1081 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1082 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1082 + 0x1A)) = ((*(short *)((t1082 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 138:
        {
            FUN_8c051496(0x20);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x18);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x40;
            t1094 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1094 + 0x1A)) = ((*(short *)((t1094 + 0x1A))) + 0x1);
            t1096 = *(int *)(((int)stk + 32));
            t1097 = (((struct o38_short *)(t1096))->v);
            (((struct o38_ushort *)(t1096))->v) = (t1097 - 1);
            if ((int)(short)((t1097 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1098 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1098 + 0x1A)) = ((*(short *)((t1098 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 140:
        {
            t1100 = *(int *)(((int)stk + 32));
            t1101 = (((struct o38_short *)(t1100))->v);
            (((struct o38_ushort *)(t1100))->v) = (t1101 - 1);
            if ((int)(short)((t1101 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1102 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1102 + 0x1A)) = ((*(short *)((t1102 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 142:
        {
            FUN_8c051496(0x21);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x19);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1114 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1114 + 0x1A)) = ((*(short *)((t1114 + 0x1A))) + 0x1);
            t1116 = *(int *)(((int)stk + 32));
            t1117 = (((struct o38_short *)(t1116))->v);
            (((struct o38_ushort *)(t1116))->v) = (t1117 - 1);
            if ((int)(short)((t1117 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1118 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1118 + 0x1A)) = ((*(short *)((t1118 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 144:
        {
            t1120 = *(int *)(((int)stk + 32));
            t1121 = (((struct o38_short *)(t1120))->v);
            (((struct o38_ushort *)(t1120))->v) = (t1121 - 1);
            if ((int)(short)((t1121 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1122 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1122 + 0x1A)) = ((*(short *)((t1122 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 146:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x680000, 0x80, 0x40);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1131 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1131 + 0x1A)) = ((*(short *)((t1131 + 0x1A))) + 0x1);
            t1133 = *(int *)(((int)stk + 32));
            t1134 = (((struct o38_short *)(t1133))->v);
            (((struct o38_ushort *)(t1133))->v) = (t1134 - 1);
            if ((int)(short)((t1134 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1135 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1135 + 0x1A)) = ((*(short *)((t1135 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 148:
        {
            t1137 = *(int *)(((int)stk + 32));
            t1138 = (((struct o38_short *)(t1137))->v);
            (((struct o38_ushort *)(t1137))->v) = (t1138 - 1);
            if ((int)(short)((t1138 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1139 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1139 + 0x1A)) = ((*(short *)((t1139 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 150:
        {
            FUN_8c051496(0x23);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x1E);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x40;
            t1151 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1151 + 0x1A)) = ((*(short *)((t1151 + 0x1A))) + 0x1);
            t1153 = *(int *)(((int)stk + 32));
            t1154 = (((struct o38_short *)(t1153))->v);
            (((struct o38_ushort *)(t1153))->v) = (t1154 - 1);
            if ((int)(short)((t1154 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1155 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1155 + 0x1A)) = ((*(short *)((t1155 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 152:
        {
            t1157 = *(int *)(((int)stk + 32));
            t1158 = (((struct o38_short *)(t1157))->v);
            (((struct o38_ushort *)(t1157))->v) = (t1158 - 1);
            if ((int)(short)((t1158 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1159 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1159 + 0x1A)) = ((*(short *)((t1159 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 154:
        {
            FUN_8c051496(0x24);
            FUN_8c012f58();
            FUN_8c012f58();
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x1F);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1171 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1171 + 0x1A)) = ((*(short *)((t1171 + 0x1A))) + 0x1);
            t1173 = *(int *)(((int)stk + 32));
            t1174 = (((struct o38_short *)(t1173))->v);
            (((struct o38_ushort *)(t1173))->v) = (t1174 - 1);
            if ((int)(short)((t1174 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1175 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1175 + 0x1A)) = ((*(short *)((t1175 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 156:
        {
            t1177 = *(int *)(((int)stk + 32));
            t1178 = (((struct o38_short *)(t1177))->v);
            (((struct o38_ushort *)(t1177))->v) = (t1178 - 1);
            if ((int)(short)((t1178 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1179 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1179 + 0x1A)) = ((*(short *)((t1179 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 158:
        {
            FUN_8c051496(0x26);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x41);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1189 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1189 + 0x1A)) = ((*(short *)((t1189 + 0x1A))) + 0x1);
            t1191 = *(int *)(((int)stk + 32));
            t1192 = (((struct o38_short *)(t1191))->v);
            (((struct o38_ushort *)(t1191))->v) = (t1192 - 1);
            if ((int)(short)((t1192 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1193 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1193 + 0x1A)) = ((*(short *)((t1193 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 160:
        {
            t1195 = *(int *)(((int)stk + 32));
            t1196 = (((struct o38_short *)(t1195))->v);
            (((struct o38_ushort *)(t1195))->v) = (t1196 - 1);
            if ((int)(short)((t1196 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1197 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1197 + 0x1A)) = ((*(short *)((t1197 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 162:
        {
            FUN_8c051496(0x2F);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x700000, 0x80, 0x49);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1207 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1207 + 0x1A)) = ((*(short *)((t1207 + 0x1A))) + 0x1);
            t1209 = *(int *)(((int)stk + 32));
            t1210 = (((struct o38_short *)(t1209))->v);
            (((struct o38_ushort *)(t1209))->v) = (t1210 - 1);
            if ((int)(short)((t1210 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1211 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1211 + 0x1A)) = ((*(short *)((t1211 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 164:
        {
            t1213 = *(int *)(((int)stk + 32));
            t1214 = (((struct o38_short *)(t1213))->v);
            (((struct o38_ushort *)(t1213))->v) = (t1214 - 1);
            if ((int)(short)((t1214 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1215 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1215 + 0x1A)) = ((*(short *)((t1215 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 166:
        {
            FUN_8c051496(0x1D);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x980000, 0x80, 0x4);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0x680000, 0xD00000, 0x81, 0x1A);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1227 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1227 + 0x1A)) = ((*(short *)((t1227 + 0x1A))) + 0x1);
            t1230 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x0);
            *(unsigned int *)(((int)stk + 20)) = t1230;
            *(unsigned int *)((t1230 + 0x10)) = ((*(int *)((t1230 + 0x10))) - 0x4000);
            t1233 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t1233;
            *(unsigned int *)((t1233 + 0x10)) = ((*(int *)((t1233 + 0x10))) - 0x8000);
            t1235 = *(int *)(((int)stk + 32));
            t1236 = (((struct o38_short *)(t1235))->v);
            (((struct o38_ushort *)(t1235))->v) = (t1236 - 1);
            if ((int)(short)((t1236 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1237 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1237 + 0x1A)) = ((*(short *)((t1237 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 168:
        {
            t1240 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x0);
            *(unsigned int *)(((int)stk + 20)) = t1240;
            *(unsigned int *)((t1240 + 0x10)) = ((*(int *)((t1240 + 0x10))) - 0x4000);
            t1243 = FUN_8c018a8e((*(int *)(((int)stk + 32))), 0x1);
            *(unsigned int *)(((int)stk + 20)) = t1243;
            *(unsigned int *)((t1243 + 0x10)) = ((*(int *)((t1243 + 0x10))) - 0x8000);
            t1245 = *(int *)(((int)stk + 32));
            t1246 = (((struct o38_short *)(t1245))->v);
            (((struct o38_ushort *)(t1245))->v) = (t1246 - 1);
            if ((int)(short)((t1246 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1247 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1247 + 0x1A)) = ((*(short *)((t1247 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 170:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x780000, 0x80, 0x42);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1256 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1256 + 0x1A)) = ((*(short *)((t1256 + 0x1A))) + 0x1);
            t1258 = *(int *)(((int)stk + 32));
            t1259 = (((struct o38_short *)(t1258))->v);
            (((struct o38_ushort *)(t1258))->v) = (t1259 - 1);
            if ((int)(short)((t1259 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1260 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1260 + 0x1A)) = ((*(short *)((t1260 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 172:
        {
            t1262 = *(int *)(((int)stk + 32));
            t1263 = (((struct o38_short *)(t1262))->v);
            (((struct o38_ushort *)(t1262))->v) = (t1263 - 1);
            if ((int)(short)((t1263 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1264 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1264 + 0x1A)) = ((*(short *)((t1264 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 174:
        {
            FUN_8c051496(0x34);
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018a9e((*(int *)(((int)stk + 32))));
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x0, 0x1580000, 0x780000, 0x80, 0xC);
            FUN_8c018af2((*(int *)(((int)stk + 32))), 0x1, 0x3C0000, 0x780000, 0x81, 0xB);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x60;
            t1276 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1276 + 0x1A)) = ((*(short *)((t1276 + 0x1A))) + 0x1);
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 32))) + 0x70);
            if ((int)((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) >= 0) {
                t1282 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t1282 + 0xC)) = ((*(int *)((t1282 + 0xC))) - (((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) << 8) << 2) << 2));
            }
            if ((int)(*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) <= (int)0xF00000) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0xC)) = 0xF00000;
            }
            t1294 = *(int *)(((int)stk + 32));
            t1295 = (((struct o38_short *)(t1294))->v);
            (((struct o38_ushort *)(t1294))->v) = (t1295 - 1);
            if ((int)(short)((t1295 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1296 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1296 + 0x1A)) = ((*(short *)((t1296 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 176:
        {
            *(unsigned int *)(((int)stk + 20)) = ((*(int *)(((int)stk + 32))) + 0x70);
            if ((int)((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) >= 0) {
                t1302 = *(int *)(((int)stk + 20));
                *(unsigned int *)((t1302 + 0xC)) = ((*(int *)((t1302 + 0xC))) - (((((((struct o38_short *)((*(int *)(((int)stk + 32)))))->v)) << 8) << 2) << 2));
            }
            if ((int)(*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) <= (int)0xF00000) {
                *(unsigned int *)(((*(int *)(((int)stk + 20))) + 0xC)) = 0xF00000;
            }
            t1314 = *(int *)(((int)stk + 32));
            t1315 = (((struct o38_short *)(t1314))->v);
            (((struct o38_ushort *)(t1314))->v) = (t1315 - 1);
            if ((int)(short)((t1315 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1316 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1316 + 0x1A)) = ((*(short *)((t1316 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 178:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x700000, 0x80, 0x43);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1325 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1325 + 0x1A)) = ((*(short *)((t1325 + 0x1A))) + 0x1);
            t1327 = *(int *)(((int)stk + 32));
            t1328 = (((struct o38_short *)(t1327))->v);
            (((struct o38_ushort *)(t1327))->v) = (t1328 - 1);
            if ((int)(short)((t1328 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1329 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1329 + 0x1A)) = ((*(short *)((t1329 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 180:
        {
            t1331 = *(int *)(((int)stk + 32));
            t1332 = (((struct o38_short *)(t1331))->v);
            (((struct o38_ushort *)(t1331))->v) = (t1332 - 1);
            if ((int)(short)((t1332 - 1) + 0x1) > 0) {
                return 0x0;
            }
            t1333 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1333 + 0x1A)) = ((*(short *)((t1333 + 0x1A))) + 0x1);
            return 0x1;
        }
        case 182:
        {
            FUN_8c018a66((*(int *)(((int)stk + 32))));
            FUN_8c018ac8((*(int *)(((int)stk + 32))));
            FUN_8c018b4c((*(int *)(((int)stk + 32))), 0x0, 0xA00000, 0x700000, 0x80, 0x44);
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x80;
            t1342 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1342 + 0x1A)) = ((*(short *)((t1342 + 0x1A))) + 0x1);
            t1344 = *(int *)(((int)stk + 32));
            t1345 = (((struct o38_short *)(t1344))->v);
            (((struct o38_ushort *)(t1344))->v) = (t1345 - 1);
            if ((int)(short)((t1345 - 1) + 0x1) <= 0) {
                t1346 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1346 + 0x1A)) = ((*(short *)((t1346 + 0x1A))) + 0x1);
                return 0x1;
            }
            return 0x0;
        }
        case 184:
        {
            t1348 = *(int *)(((int)stk + 32));
            t1349 = (((struct o38_short *)(t1348))->v);
            (((struct o38_ushort *)(t1348))->v) = (t1349 - 1);
            if ((int)(short)((t1349 - 1) + 0x1) <= 0) {
                t1350 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1350 + 0x1A)) = ((*(short *)((t1350 + 0x1A))) + 0x1);
                return 0x1;
            }
            return 0x0;
        }
        case 186:
        {
            t1352 = FUN_8c012f32(0x40, a5, a6, a7);
            if (t1352 != 0) {
                t1353 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1353 + 0x1A)) = ((*(short *)((t1353 + 0x1A))) + 0x1);
                t1355 = ((int (*)(void))(FUN_8c012f7a))();
                if (t1355 != 0) {
                    t1356 = *(int *)(((int)stk + 32));
                    *(unsigned short *)((t1356 + 0x1A)) = ((*(short *)((t1356 + 0x1A))) + 0x1);
                    return 0x1;
                }
                return 0x0;
            }
            return 0x0;
        }
        case 188:
        {
            t1358 = ((int (*)(int, int, int, int))(FUN_8c012f7a))(a4, a5, a6, a7);
            if (t1358 != 0) {
                t1359 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1359 + 0x1A)) = ((*(short *)((t1359 + 0x1A))) + 0x1);
                return 0x1;
            }
            return 0x0;
        }
        case 190:
        {
            (((struct o38_ushort *)((*(int *)(((int)stk + 32)))))->v) = 0x40;
            t1362 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1362 + 0x1A)) = ((*(short *)((t1362 + 0x1A))) + 0x1);
            t1364 = *(int *)(((int)stk + 32));
            t1365 = (((struct o38_short *)(t1364))->v);
            (((struct o38_ushort *)(t1364))->v) = (t1365 - 1);
            if ((int)(short)((t1365 - 1) + 0x1) <= 0) {
                *(unsigned short *)(((*(int *)(((int)stk + 32))) + 0x1A)) = 0x63;
                return 0x1;
            }
            return 0x0;
        }
        case 192:
        {
            t1367 = *(int *)(((int)stk + 32));
            t1368 = (((struct o38_short *)(t1367))->v);
            (((struct o38_ushort *)(t1367))->v) = (t1368 - 1);
            if ((int)(short)((t1368 - 1) + 0x1) <= 0) {
                *(unsigned short *)(((*(int *)(((int)stk + 32))) + 0x1A)) = 0x63;
                return 0x1;
            }
            return 0x0;
        }
        case 194:
        {
            *(unsigned short *)(((int)stk + 30)) = 0x8;
            FUN_8c0517f0((*(short *)(((int)stk + 30))));
            t1373 = ((int (*)(int))(FUN_8c012f0c))((*(short *)(((int)stk + 30))));
            if (t1373 != 0) {
                t1374 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1374 + 0x1A)) = ((*(short *)((t1374 + 0x1A))) + 0x1);
                t1376 = ((int (*)(void))(FUN_8c012f7a))();
                if (t1376 != 0) {
                    t1377 = *(int *)(((int)stk + 32));
                    *(unsigned short *)((t1377 + 0x1A)) = ((*(short *)((t1377 + 0x1A))) + 0x1);
                    t1379 = *(int *)(((int)stk + 32));
                    *(unsigned short *)((t1379 + 0x18)) = ((*(short *)((t1379 + 0x18))) | 0x8000);
                }
            }
            return 0x0;
        }
        case 196:
        {
            t1389 = ((int (*)(int, int, int, int))(FUN_8c012f7a))(a4, a5, a6, a7);
            if (t1389 != 0) {
                t1390 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1390 + 0x1A)) = ((*(short *)((t1390 + 0x1A))) + 0x1);
                t1392 = *(int *)(((int)stk + 32));
                *(unsigned short *)((t1392 + 0x18)) = ((*(short *)((t1392 + 0x18))) | 0x8000);
            }
            return 0x0;
        }
        default:
        {
            t1398 = *(int *)(((int)stk + 32));
            *(unsigned short *)((t1398 + 0x18)) = ((*(short *)((t1398 + 0x18))) | 0x8000);
            return 0x0;
        }
    }
}
