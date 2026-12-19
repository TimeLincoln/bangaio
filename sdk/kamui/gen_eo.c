/* Straight-line functions with calls and guards (batch gen_eo): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
extern void _builtin_prefetch(void *);
int FUN_8c0686fc(int a4, int a5);

int FUN_8c0686fc(int a4, int a5)
{
    register int t1;
    register int t2;
    register int t0;

    t0 = 0x0;
    if ((int)(a5 + 0x1) > 0) {
        t1 = 0x0;
        for (;;) {
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = ((t2 + 0x1C) - 4);
            *(unsigned int *)((((t2 + 0x1C) - 4) + 0x0)) = (*(int *)((((t1 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = ((t2 - 8) - 4);
            *(float *)((((t2 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t1 << 2) << 1))))->v));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(float *)(((t2 - 4) + 0x0)) = (*(float *)(((((t1 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 - 4);
            *(unsigned int *)(((t2 - 4) + 0x0)) = 0xE0000000;
            t2 = (((struct o4_int *)0x8C4E46DC)->v);
            _builtin_prefetch((void *)t2);
            t1 = (t1 + 0x1);
            (((struct o4_uint *)0x8C4E46DC)->v) = (t2 + 0x20);
            if ((int)t1 >= (int)(a5 + 0x1)) {
                break;
            }
        }
        t0 = t1;
    }
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t1 + 0x1C) - 4);
    *(unsigned int *)((((t1 + 0x1C) - 4) + 0x0)) = (*(int *)((((t0 << 2) + (*(int *)((a4 + 0x4)))) + 0x0)));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = ((t1 - 8) - 4);
    *(float *)((((t1 - 8) - 4) + 0x0)) = ((((struct o0_float *)0x8C4E46DC)->v));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = ((((struct o4_float *)(((*(int *)((a4 + 0x0))) + ((t0 << 2) << 1))))->v));
    t1 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t1 - 4);
    *(float *)(((t1 - 4) + 0x0)) = (*(float *)(((((t0 << 2) << 1) + (*(int *)((a4 + 0x0)))) + 0x0)));
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 - 4);
    *(unsigned int *)(((t0 - 4) + 0x0)) = 0xF0000000;
    t0 = (((struct o4_int *)0x8C4E46DC)->v);
    _builtin_prefetch((void *)t0);
    (((struct o4_uint *)0x8C4E46DC)->v) = (t0 + 0x20);
    return 0x4;
}
