/* Straight-line functions with calls and guards (batch gen_ex): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o4_int { char p[0x4]; int v; };
struct o40_int { char p[0x40]; int v; };
struct o44_int { char p[0x44]; int v; };
struct o48_int { char p[0x48]; int v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_int { char p[0x50]; int v; };
struct o54_int { char p[0x54]; int v; };
struct o58_int { char p[0x58]; int v; };
struct o5C_int { char p[0x5C]; int v; };
struct o60_int { char p[0x60]; int v; };
struct o64_int { char p[0x64]; int v; };
struct o68_int { char p[0x68]; int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o8_int { char p[0x8]; int v; };
struct o90_int { char p[0x90]; int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_int { char p[0x94]; int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_int { char p[0x9C]; int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_int { char p[0xA0]; int v; };
struct oB4_int { char p[0xB4]; int v; };
struct oB8_int { char p[0xB8]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oC_int { char p[0xC]; int v; };
int kmiConvertUVnum(int);
int kmProcessVertexRenderState(int a4);

int kmProcessVertexRenderState(int a4)
{
    int stk[9];
    register int t73;
    register int t1;
    register int t68;
    register int t81;
    register int t101;
    int t8;
    int t12;
    register int t124;
    int t27;
    register int t134;
    int t40;
    int t45;
    register int t314;
    register int t17;
    register int t51;
    register int t91;
    register int t112;
    register int t162;
    register int t185;
    int t108;
    register int t213;
    register int t215;
    register int t218;
    int t144;
    int t149;
    int t156;
    register int t3;
    int t173;
    int t180;
    register int t33;
    register int t63;
    register int t248;
    register int t249;
    register int t273;
    register int t0;
    register int t77;
    int t214;
    register int t86;
    register int t177;
    register int t178;
    register int t201;
    int t220;
    int t259;
    register int t194;
    register int t212;
    int t252;
    int t266;
    int t279;
    int t284;
    int t292;
    int t297;
    register int t217;
    register int t219;
    int t326;
    register int t302;
    int t66;
    register int t331;
    register int t227;
    int t191;
    register int t5;
    register int t6;
    int t282;
    int t285;

    t0 = (((struct o94_int *)(a4))->v);
    t1 = (((struct o98_int *)(a4))->v);
    *(unsigned int *)(((int)stk + 8)) = ((((struct o9C_int *)(a4))->v));
    t3 = (((struct o90_int *)(a4))->v);
    t5 = (((struct o4_int *)0x8C090A40)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x0)) = ((((struct o0_int *)0x8C090A40)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x4)) = t5;
    t6 = (((struct oC_int *)0x8C090A40)->v);
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0x8)) = ((((struct o8_int *)0x8C090A40)->v));
    *(unsigned int *)(((((int)stk + 0) + 0x14) + 0xC)) = t6;
    t8 = *(int *)((a4 + 0x0));
    t12 = t0;
    if ((0x1 & t8) != 0) {
        t12 = ((t0 & 0x1FFFFFFF) | ((*(int *)((a4 + 0x14))) << 29));
    }
    t17 = t12;
    if ((0x2 & t8) != 0) {
        t17 = ((0xE7FFFFFF & t12) | ((*(int *)((a4 + 0x18))) << 27));
    }
    t27 = t17;
    if ((0x20 & t8) != 0) {
        t27 = (t17 & 0xFBFFFFFF);
        if ((*(int *)((a4 + 0x28))) != 0) {
            t27 = (t17 | 0x4000000);
        }
    }
    t33 = t27;
    if ((0x8 & t8) != 0) {
        t33 = ((0xFDFFFFFF & t27) | (((((unsigned int)(*(int *)((a4 + 0x20))) >> 1) << 16) << 8) << 1));
    }
    *(unsigned int *)(((int)stk + 12)) = (0x200 & t8);
    t40 = t33;
    if ((0x200 & t8) != 0) {
        t40 = ((t33 & 0xFEFFFFFF) | ((((((struct o40_int *)(a4))->v)) << 16) << 8));
    }
    t45 = t40;
    if ((0x8 & t8) != 0) {
        t45 = ((0xFF7FFFFF & t40) | (((*(int *)((a4 + 0x20))) & 0x1) << 23));
    }
    *(unsigned int *)(((int)stk + 4)) = (0x800000 & t8);
    t51 = t45;
    if ((0x800000 & t8) != 0) {
        t51 = ((0xFFBFFFFF & t45) | ((*(int *)((a4 + 0x10))) << 22));
    }
    t63 = t51;
    if ((t8 & 0x4000000) != 0) {
        t63 = (t51 & 0xFFEFFFFF);
        if (((((struct oB4_int *)(a4))->v)) != 0) {
            t63 = (t51 | 0x100000);
        }
    }
    t73 = t1;
    if (((0x40 & t8) != 0) && (t66 = *(int *)((a4 + 0x2C)), (unsigned int)t66 < (unsigned int)0xC)) {
        switch ((t66 << 1)) {
            case 0:
            {
                t68 = ((((t1 & 0x1FFFFFFF) | 0xA0000000) & 0xE3FFFFFF) | 0x10000000);
            }
                break;
            case 2:
            {
                t68 = ((((t1 & 0x1FFFFFFF) | 0x80000000) & 0xE3FFFFFF) | 0x14000000);
            }
                break;
            case 4:
            {
                t68 = (0xC0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 6:
            {
                t68 = (0x40000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 8:
            {
                t68 = (0xE0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 10:
            {
                t68 = (0x60000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 12:
            {
                t68 = (0xA0000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 14:
            case 18:
            {
                t68 = t1;
            }
                break;
            case 16:
            {
                t68 = (0x80000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            case 20:
            {
                t68 = (0x20000000 | (t1 & 0x1FFFFFFF));
            }
                break;
            default:
            {
                t68 = (t1 & 0x1FFFFFFF);
            }
                break;
        }
        t73 = t68;
    }
    t91 = t73;
    if ((0x80 & t8) != 0) {
        *(unsigned int *)(((int)stk + 0)) = (t73 & 0x1FFFFFFF);
        t77 = *(int *)((a4 + 0x30));
        t86 = t73;
        if ((unsigned int)t77 < (unsigned int)0xC) {
            switch ((t77 << 1)) {
                case 0:
                {
                    t81 = ((((*(int *)(((int)stk + 0))) | 0xA0000000) & 0xE3FFFFFF) | 0x10000000);
                }
                    break;
                case 2:
                {
                    t81 = ((((*(int *)(((int)stk + 0))) | 0x80000000) & 0xE3FFFFFF) | 0x14000000);
                }
                    break;
                case 4:
                {
                    t81 = (0x18000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 6:
                case 10:
                {
                    t81 = t73;
                }
                    break;
                case 8:
                {
                    t81 = (0x1C000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 12:
                {
                    t81 = (0x14000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 14:
                {
                    t81 = (0xC000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 16:
                {
                    t81 = (0x10000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 18:
                {
                    t81 = (0x8000000 | (t73 & 0xE3FFFFFF));
                }
                    break;
                case 20:
                {
                    t81 = ((t73 & 0xE3FFFFFF) | 0x4000000);
                }
                    break;
                default:
                {
                    t81 = (t73 & 0xE3FFFFFF);
                }
                    break;
            }
            t86 = t81;
        }
        t91 = t86;
    }
    t101 = t91;
    if ((t8 & 0x1000000) != 0) {
        t101 = (t91 & 0xFDFFFFFF);
        if ((*(int *)((a4 + 0x34))) != 0) {
            t101 = (t91 | 0x2000000);
        }
    }
    t108 = t101;
    if ((0x2000000 & t8) != 0) {
        t108 = (t101 & 0xFEFFFFFF);
        if ((*(int *)((a4 + 0x38))) != 0) {
            t108 = (t101 | 0x1000000);
        }
    }
    t112 = t108;
    if ((0x100 & t8) != 0) {
        t112 = ((0xFF3FFFFF & t108) | (((*(int *)((a4 + 0x3C))) & 0x3) << 22));
    }
    t124 = t112;
    if ((0x40000 & t8) != 0) {
        t124 = (t112 & 0xFFDFFFFF);
        if (((((struct o64_int *)(a4))->v)) != 0) {
            t124 = (t112 | 0x200000);
        }
    }
    t134 = t124;
    if ((0x400 & t8) != 0) {
        t134 = (t124 & 0xFFEFFFFF);
        if (((((struct o44_int *)(a4))->v)) != 0) {
            t134 = (t124 | 0x100000);
        }
    }
    t144 = t134;
    if ((0x800 & t8) != 0) {
        t144 = (t134 & 0xFFF7FFFF);
        if (((((struct o48_int *)(a4))->v)) != 0) {
            t144 = (t134 | 0x80000);
        }
    }
    t149 = t144;
    if ((t8 & 0x1000) != 0) {
        t149 = ((0xFFFE7FFF & t144) | (((((struct o4C_int *)(a4))->v)) << 15));
    }
    t156 = t149;
    if ((0x2000 & t8) != 0) {
        t156 = ((0xFFF9FFFF & t149) | ((((((struct o50_int *)(a4))->v)) << 16) << 1));
    }
    t162 = t156;
    if ((0x4000 & t8) != 0) {
        t162 = ((0xFFFF9FFF & t156) | ((*(int *)((((((((struct o54_int *)(a4))->v)) << 2) + (((int)stk + 0) + 0x14)) + 0x0))) << 13));
    }
    t173 = t162;
    if ((0x8000 & t8) != 0) {
        t173 = (t162 & 0xFFFFEFFF);
        if (((((struct o58_int *)(a4))->v)) != 0) {
            t173 = (t162 | 0x1000);
        }
    }
    t180 = t173;
    if ((0x10000 & t8) != 0) {
        t177 = (((struct o5C_int *)(a4))->v);
        t178 = (t177 & 0xF);
        if ((t177 & 0xF) == 0) {
            t178 = 0x4;
        }
        t180 = ((0xFFFFF0FF & t173) | (t178 << 8));
    }
    t185 = t180;
    if ((0x20000 & t8) != 0) {
        t185 = ((0xFFFFFF3F & t180) | ((((((((struct o60_int *)(a4))->v)) & 0x3) << 2) << 2) << 2));
    }
    t201 = t185;
    if ((((*(int *)((a4 + 0x20))) >> 1) == 1) && (t191 = (((struct o6C_int *)(a4))->v), t191 != 0)) {
        t194 = kmiConvertUVnum((*(int *)((((((struct o6C_int *)(a4))->v)) + 0xC))));
        *(unsigned int *)(((int)stk + 0)) = ((t185 & 0xFFFFFFC7) | ((t194 << 2) << 1));
        t201 = ((((t185 & 0xFFFFFFC7) | ((t194 << 2) << 1)) & 0xFFFFFFF8) | (kmiConvertUVnum((*(int *)((((((struct o6C_int *)(a4))->v)) + 0x10))))));
    }
    if (((*(int *)((a4 + 0x20))) >> 1) != 1) {
    } else {
        if (((((struct o6C_int *)(a4))->v)) != 0) {
            t212 = (((struct o6C_int *)(a4))->v);
            t213 = *(int *)(((int)stk + 8));
            t214 = *(int *)((t212 + 0x18));
            t217 = ((0x1 & t214) & 0x1);
            t215 = (int)(((unsigned int)t217 >> 1) | ((unsigned int)t217 << 31));
            t218 = *(int *)((t212 + 0x8));
            if (((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0x38000000) != 0x28000000) && ((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0x38000000) != 0x30000000)) {
                t219 = (((struct o6C_int *)(a4))->v);
                *(unsigned int *)(((int)stk + 16)) = t219;
                t220 = *(int *)((t219 + 0x18));
                t227 = ((0xFDFFFFFF & ((((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000)) & 0xFBFFFFFF) | ((((~(0x4 & t220)) & 0x4) << 16) << 8))) | ((t220 & 0x10) << 21));
            } else {
                t227 = ((0xF81FFFFF & ((((((t213 & 0x7FFFFFFF) | t215) & 0xBFFFFFFF) | ((t214 & 0x8) << 27)) & 0xC7FFFFFF) | (t218 & 0x38000000))) | ((((((struct o68_int *)(a4))->v)) & 0x3F) << 21));
            }
            *(unsigned int *)(((int)stk + 8)) = ((t227 & 0xFFE00000) | ((unsigned int)((unsigned int)(*(int *)((((((struct o6C_int *)(a4))->v)) + 0x1C))) >> 2) >> 1));
        }
    }
    t259 = t3;
    if ((0x100000 & t8) != 0) {
        t248 = *(int *)((a4 + 0x4));
        t249 = t3;
        if (t248 == 0) {
            t249 = (0x80000000 | (t3 & 0x1FFFFFFF));
        }
        t252 = t249;
        if (t248 == 1) {
            t252 = (0x80000000 | (t249 & 0x1FFFFFFF));
        }
        t259 = t252;
        if (t248 == 2) {
            t259 = (0xA0000000 | (0x1FFFFFFF & t252));
        }
    }
    t266 = t259;
    if ((0x200000 & t8) != 0) {
        t266 = ((0xF8FFFFFF & t259) | (((*(int *)((a4 + 0x8))) << 16) << 8));
    }
    if ((0x8000000 & t8) != 0) {
        t273 = ((((struct oB8_int *)(a4))->v));
    } else {
        t273 = (*(int *)0x8C52732C);
    }
    t279 = (((t273 << 16) << 2) | (0xFFF3FFFF & (t266 | 0x800000)));
    if ((0x10000000 & t8) != 0) {
        t279 = ((0xFFFCFFFF & (((t273 << 16) << 2) | (0xFFF3FFFF & (t266 | 0x800000)))) | (((((struct oBC_int *)(a4))->v)) << 16));
    }
    t284 = (0xFFFFFF3F & t279);
    if (((((((struct oA0_int *)(a4))->v)) & 0x60000000) != 0) && (t282 = *(int *)((a4 + 0x8)), (t282 & 1) != 0)) {
        t284 = (0x40 | (0xFFFFFF3F & t279));
    }
    t292 = t284;
    if (((0x10 & t8) != 0) && (t285 = *(int *)((a4 + 0x24)), (t285 & 1) != 0)) {
        t292 = ((0xFFFFFFBF & ((0xFFFFFF7F & t284) | ((*(int *)((a4 + 0x24))) << 7))) | ((((*(int *)0x8C099610) << 2) << 2) << 2));
    }
    t297 = t292;
    if ((t8 & 0x400000) != 0) {
        t297 = ((0xFFFFFFCF & t292) | (((*(int *)((a4 + 0xC))) << 2) << 2));
    }
    t314 = t297;
    if ((0x8 & t8) != 0) {
        t302 = *(int *)((a4 + 0x20));
        t314 = ((0xFFFFFFF7 & t297) | ((((unsigned int)t302 >> 1) << 2) << 1));
        if ((0x8 & t8) != 0) {
            t314 = ((0xFFFFFFFD & ((0xFFFFFFF7 & t297) | ((((unsigned int)t302 >> 1) << 2) << 1))) | (((*(int *)((a4 + 0x20))) & 0x1) << 1));
        }
    }
    t326 = t314;
    if ((*(int *)(((int)stk + 12))) != 0) {
        t326 = (t314 & 0xFFFFFFFB);
        if (((((struct o40_int *)(a4))->v)) != 0) {
            t326 = (t314 | 0x4);
        }
    }
    t331 = t326;
    if ((*(int *)(((int)stk + 4))) != 0) {
        t331 = ((*(int *)((a4 + 0x10))) | (0xFFFFFFFE & t326));
    }
    (((struct o94_uint *)(a4))->v) = (t63 & 0xFFD00000);
    (((struct o98_uint *)(a4))->v) = t201;
    (((struct o9C_uint *)(a4))->v) = (*(int *)(((int)stk + 8)));
    (((struct o90_uint *)(a4))->v) = (t331 & 0xE78F00FF);
    return 0x0;
}
