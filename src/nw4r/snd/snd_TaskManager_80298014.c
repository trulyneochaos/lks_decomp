// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Obj80298014 { virtual void v0(); virtual void v1(); char pad[8]; char fC; };
extern "C" void *fn_80297B28(void);
extern "C" void OSWakeupThread(void *p);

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
