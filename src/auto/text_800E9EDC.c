// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float pos[3];
    float w;
} PosW;

void fn_80127E6C(void *self, void *pos, float f);
void fn_801282C8(void *self, void *pos, float f);
void fn_800E9EDC(void *self, void *arg)
{
    float pos[3];
    if (self == 0)
        return;
    switch (((int (*)(void *))((void **)*(void **)self)[5])(self)) {
    case 0x64:
        pos[0] = *(float *)((char *)arg + 0x50);
        pos[1] = *(float *)((char *)arg + 0x54);
        pos[2] = *(float *)((char *)arg + 0x58);
        fn_80127E6C(self, pos, *(float *)((char *)arg + 0x5c));
        break;
    case 0x65:
        pos[0] = *(float *)((char *)arg + 0x50);
        pos[1] = *(float *)((char *)arg + 0x54);
        pos[2] = *(float *)((char *)arg + 0x58);
        fn_801282C8(self, pos, *(float *)((char *)arg + 0x5c));
        break;
    }
}

