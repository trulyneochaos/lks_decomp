// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    int unk_18;
    int unk_1c;
    int unk_20;
    char pad2[0x1c];
    char unk_3c;
    int unk_40;
    char pad3[0x360 - 0x44];
    void *unk_360;
    int unk_364;
} Obj80223834;

extern void fn_800728C0(void *);
extern int fn_800728E4(void *, void *, int, int);
extern void fn_801665DC(void);
extern void *fn_80166698(void);
extern void fn_8016673C(void);
extern void fn_80168024(int);
extern void *OSSetIdleFunction(void *, void *, void *, unsigned long);
extern int OSCreateThread(void *, void *, void *, void *, unsigned long, int, unsigned short);
extern void OSResumeThread(void *);
extern unsigned char lbl_81E3C380;
extern void *lbl_81E3C384;
extern int fn_802242CC(void *);
void fn_80223834(Obj80223834 *self, unsigned char *arg)
{
    void *thread;

    fn_800728C0(&self->unk_18);
    fn_800728E4(&self->unk_18, *(void **)(arg + 0x10), *(int *)(arg + 0x14), 2);
    self->unk_18 = 0;
    self->unk_1c = 0;
    self->unk_20 = 0;
    self->unk_364 = 0;
    self->unk_40 = 0;
    self->unk_360 = 0;
    fn_801665DC();
    fn_80166698();
    fn_8016673C();
    *(void **)((char *)fn_80166698() + 0x9a8) = &self->unk_18;
    fn_80168024(0x45);
    if (lbl_81E3C380 != 0) {
        OSSetIdleFunction((void *)lbl_81E3C384, 0, &lbl_81E3C380, 0x1000);
    } else if (*arg != 1) {
        self->unk_360 = 0;
        if (self->unk_360 != 0) {
            ((void (*)(void *))((char *)*(void **)((char *)self + 0x38) + 0x14))(*(void **)((char *)self + 0x38));
        }
        thread = ((void *(*)(void *))((char *)*(void **)((char *)self + 0x38) + 0xc))(*(void **)((char *)self + 0x38));
        self->unk_360 = thread;
        if (!OSCreateThread((char *)&self[1] + (long)thread, fn_802242CC, self, thread, 0x1000, 1, 2)) {
            self->unk_364 = 3;
            return;
        }
        OSResumeThread((char *)&self[1] + (long)thread);
    }
}
