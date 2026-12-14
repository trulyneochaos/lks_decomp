// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    short unk4;
    short unk6;
    unsigned short unk8;
    short unkA;
    int unkC;
} Obj_8014C078;

extern void fn_8014C0C0(void *self, void *arg);

unsigned short unk8;
void fn_8014C078(Obj_8014C078 *self)
{
    if (self->unk8 != 0) {
        fn_8014C0C0(self, &self->unk4);
        self->unkC = 0;
    }
}
