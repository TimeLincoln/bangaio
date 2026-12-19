/* Straight-line functions with calls and guards (batch gen_es): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int kmiRegisterPhIntHandler(int);
int kmiInitInterrupt(void);

int kmiInitInterrupt(void)
{
    register int t1;
    register int t0;
    register int t2;

    t0 = kmiRegisterPhIntHandler(0x8C08A450);
    *(unsigned int *)0x8C52733C = 0x0;
    *(unsigned int *)0x8C527400 = 0x0;
    (((struct o0_uint *)0x8C5274C8)->v) = 0x0;
    (((struct o4_uint *)0x8C5274C8)->v) = 0x0;
    (((struct o4_uint *)0x8C527654)->v) = 0x0;
    (((struct o8_uint *)0x8C527654)->v) = 0x0;
    (((struct oC_uint *)0x8C527654)->v) = 0x0;
    (((struct o10_uint *)0x8C527654)->v) = 0x0;
    (((struct o14_uint *)0x8C527654)->v) = 0x0;
    (((struct o18_uint *)0x8C527654)->v) = 0x0;
    (((struct o1C_uint *)0x8C527654)->v) = 0x0;
    (((struct o20_uint *)0x8C527654)->v) = 0x0;
    (((struct o24_uint *)0x8C527654)->v) = 0x0;
    *(unsigned int *)0x8C5276A8 = 0x0;
    (((struct o0_uint *)0x8C527654)->v) = 0x0;
    t1 = 0x0;
    for (;;) {
        t2 = (0x8C527684 + t1);
        t1 = (t1 + 0x4);
        *(unsigned int *)((t2 + 0x0)) = 0x0;
        if ((unsigned int)t1 >= (unsigned int)0x14) {
            break;
        }
    }
    return t0;
}
