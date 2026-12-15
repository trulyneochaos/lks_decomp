#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *dtor_8029797C(void*, int);
extern void __destroy_arr(void*, void*, int, int);
extern void __dl__FPv(void*);
// nw4r::snd::detail::TaskManager::~TaskManager()
void *__dt__Q44nw4r3snd6detail11TaskManagerFv(void *self, int flag) {
    if (self != 0) {
        __destroy_arr(self, (void *)dtor_8029797C, 0xc, 3);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q44nw4r2ut6detail12LinkListImplFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8029797C(void *p, int flag)
{
    if (p != 0) {
        __dt__Q44nw4r2ut6detail12LinkListImplFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802979D4(void *p)
{
    *(void **)((char *)p + 4) = 0;
    *(void **)((char *)p + 8) = 0;
    *(void **)p = 0;
    *(void **)((char *)p + 4) = (char *)p + 4;
    *(void **)((char *)p + 8) = (char *)p + 4;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_802979F4(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

#pragma pop
#pragma push
// snd_TaskManager.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80297A34.c
#pragma push
extern char lbl_8047EB00[];
extern char lbl_804AA940[];
extern char lbl_804AA964[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(char *, char **, char *);
void OSWakeupThread(void *);
void fn_80297A34(char *param_1, char *param_2, int param_3)
{
    int bVar1 = 0;
    int irq;
    char *p;
    char *q;

    if (param_3 >= 0 && param_3 < 3) {
        bVar1 = 1;
    }
    if (bVar1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047EB00, 0x43, lbl_8047EB00 + 0x14, param_3, 0, 3);
    }
    irq = OSDisableInterrupts();
    param_2[0xc] = 1;
    p = param_1 + param_3 * 0xc;
    q = p + 4;
    if (param_2 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AA964, 0x233, lbl_804AA940);
    }
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(p, &q, param_2 + 4);
    OSWakeupThread(param_1 + 0x2c);
    OSRestoreInterrupts(irq);
}
#pragma pop

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Obj80298014 { virtual void v0(); virtual void v1(); char pad[8]; char fC; };
extern "C" void *fn_80297B28(void);
extern "C" void OSWakeupThread(void *p);

// nw4r::snd::detail::TaskManager::ExecuteTask()
extern "C" Obj80298014 *ExecuteTask__Q44nw4r3snd6detail11TaskManagerFv(char *self)
{
    Obj80298014 *obj = (Obj80298014 *)fn_80297B28();
    if (obj == 0) return 0;
    *(Obj80298014 **)(self + 0x24) = obj;
    obj->fC = 0;
    obj->v1();
    *(Obj80298014 **)(self + 0x24) = 0;
    OSWakeupThread(self + 0x34);
    return obj;
}

#pragma pop
