/* fiber_hand.c  The memory card library's fibers and the calls that start them, by hand from the original. */

#define S32(p, o) (*(int *)((p) + (o)))

int _builtin_get_fpscr(void);
void _builtin_set_fpscr(int);
int _destructFiber(int, int);
int buExitForce(void);
int buFbrDestroyServer(int, int, int, int);
int game_longjmp(int, int);
int game_setjmp(int);
int kdRecvFrame(void);
int mpdrv_set_bread(int, int, int, int, int);
int mpdrv_set_bwrite(int, int, int, int, int, int, int);
int mpdrv_set_getlerr(int, int, int, int, int);
int pdExecPeripheralServerUser(void);
int vmsfs_c_getstate(int);

int buExit(void)
{
    int i;

    for (i = 0; i < 8; i++)
        if (vmsfs_c_getstate(i) != 0)
            return -1;
    return buExitForce();
}

void pdExecPeripheralServer(void)
{
    if (*(int *)0x8C08FBD8 != 0)
        pdExecPeripheralServerUser();
}

int gdFsInitOvl_8c062600(int a4, int a5, int a6, int a7)
{
    *(int *)0x8C091210 = 0x8C08FAF0;
    return (*(int (**)(int, int, int, int, int))0x8C08FAFC)(a4, a5, a6, a7, 0x8C08FAF0);
}

int kdSetBlockRead(int a4, int a5, int a6, int a7, int a8)
{
    int r = mpdrv_set_bread(a4, a5, a6, a7, a8);

    if (S32(*(int *)0x8C4FBF28, 4328) != 0)
        kdRecvFrame();
    return r;
}

int kdSetBlockWrite(int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int r = mpdrv_set_bwrite(a4, a5, a6, a7, a8, a9, a10);

    if (S32(*(int *)0x8C4FBF28, 4328) != 0)
        kdRecvFrame();
    return r;
}

int kdSetGetLastError(int a4, int a5, int a6, int a7, int a8)
{
    int r = mpdrv_set_getlerr(a4, a5, a6, a7, a8);

    if (S32(*(int *)0x8C4FBF28, 4328) != 0)
        kdRecvFrame();
    return r;
}

/* ends both fiber servers */
void buFbrExit(int a4, int a5, int a6, int a7)
{
    int i, at = 0x8C527758;

    for (i = 0; i < 2; i++) {
        if (*(int *)at != 0)
            buFbrDestroyServer(at, a5, a6, a7);
        at += 3452;
    }
}

/* the running fiber waits a4 frames, for ever when negative: back to the server */
int buFbrSleepFiber(int a4)
{
    int back;

    S32(S32(*(int *)0x8C529250, 3448), 20) = a4 >= 0 ? S32(*(int *)0x8C529250, 516) + a4 : 0x7FFFFFFF;
    back = game_setjmp(S32(*(int *)0x8C529250, 3448) + 24);
    if (back == 0)
        back = game_longjmp(*(int *)0x8C529250 + 4, 1);
    return back;
}

/* to the next frame */
int buFbrSleepVFiber(void)
{
    return buFbrSleepFiber(1);
}

int buFbrEndFiber(void)
{
    S32(S32(*(int *)0x8C529250, 3448), 12) = 3;
    return buFbrSleepFiber(0);
}

/* runs each fiber of a server until it sleeps */
void buFbrExecFiberServer(int a4)
{
    int i, fiber, mode;

    *(int *)0x8C529254 = *(int *)0x8C529250;
    mode = _builtin_get_fpscr();
    _builtin_set_fpscr(0x40000);
    *(int *)0x8C529250 = a4;
    fiber = a4 + 528;
    game_setjmp(a4 + 4);
    for (i = 0; i < S32(a4, 520); i++) {
        S32(a4, 3448) = fiber;
        switch (S32(fiber, 12)) {
        case 0:
            break;
        case 3:
            _destructFiber(a4, fiber);
            break;
        case 1:
            if ((unsigned int)S32(fiber, 20) <= (unsigned int)S32(a4, 516))
                game_longjmp(fiber + 24, 1);
            break;
        case 2:
            S32(fiber, 12) = 3;
            S32(fiber, 32) = 0x8C08E092;
            break;
        }
        fiber += 292;
    }
    S32(a4, 516)++;
    *(int *)0x8C529250 = *(int *)0x8C529254;
    _builtin_set_fpscr(mode);
}

void vmsfb_exec(void)
{
    buFbrExecFiberServer(*(int *)0x8C4FBF2C);
}

void vmsfs_c_synch(void)
{
    vmsfb_exec();
}

int vmsfb_exit(int a4, int a5, int a6, int a7)
{
    return buFbrDestroyServer(*(int *)0x8C4FBF2C, a5, a6, a7);
}

int vmsfb_sleep(void)
{
    return buFbrSleepVFiber();
}

int vmsfb_end(void)
{
    return buFbrEndFiber();
}
