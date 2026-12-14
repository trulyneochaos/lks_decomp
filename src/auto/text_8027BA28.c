// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char _pad[0x10];
    unsigned char f0;
    char _pad2[3];
    int f14;
    int f18;
    int f1c;
} Obj;

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int level);
extern int fn_80280390(Obj* a, void* b, void* c, int d);
void fn_8027BA28(Obj* self, void* a, void* b)
{
    int level;

    level = OSDisableInterrupts();
    if (self->f0 != 0) {
        OSRestoreInterrupts(level);
    } else {
        self->f14 = fn_80280390(self, a, b, 0xfc);
        self->f18 = (int)a;
        self->f1c = (int)b;
        self->f0 = 1;
        OSRestoreInterrupts(level);
    }
}
