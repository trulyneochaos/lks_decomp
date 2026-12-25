// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047E4CC[];
typedef struct AutoInterruptLock {
    volatile int mIntrStatus;
} AutoInterruptLock;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int);
extern void Free__Q44nw4r3snd6detail5VoiceFv(void *);
void fn_80296824(void *self, int type, void **obj)
{
    int state;
    int *guard;
    if (!obj)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x6F5, lbl_8047E4CC + 0x4C2);
    if (obj[1] != self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x6F7, lbl_8047E4CC + 0x4E8);
    guard = &state;
    *guard = OSDisableInterrupts();
    switch (type) {
    case 0:
    case 1:
        Free__Q44nw4r3snd6detail5VoiceFv(self);
        obj[1] = 0;
        break;
    case 2:
    case 3:
        obj[1] = 0;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x707, lbl_8047E4CC + 0x515, type);
        OSRestoreInterrupts(*guard);
        return;
    }
    OSRestoreInterrupts(*guard);
}
