// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D6FC8[];
extern void fn_8006F408(char* self, int index);
extern void fn_8006F478(char* self, int index);
extern void fn_80082500(void* o, int x, char* c, float a, float b, float d, float e);
extern int fn_8009A018(void* p, unsigned int mask);
extern void* fn_800826D4(void);
extern void* fn_80157658(void* self, unsigned int id);

void fn_80157CE4(void* self, void* a, int* list, unsigned int count)
{
    unsigned int i;
    unsigned int j;
    char slot[4];
    char* bytes = self;
    int item;

    for (i = 0; i < 8; i++) {
        fn_8006F408(lbl_804D6FC8, i);
    }
    item = *(int*)a;
    slot[0] = *(unsigned char*)(item + 0x14);
    slot[1] = *(unsigned char*)(item + 0x15);
    slot[2] = *(unsigned char*)(item + 0x16);
    slot[3] = *(unsigned char*)(item + 0x17);
    fn_80082500(self, *(int*)item, slot, *(float*)(item + 0x4),
                *(float*)(item + 0x8), *(float*)(item + 0xc),
                *(float*)(item + 0x10));
    for (j = 0; j < count; j++) {
        int idx = *(int*)(list + j);
        if (fn_8009A018(bytes + idx * 8 + 0xa0, 0x100) == 0) {
            char* p = fn_80157658(self, idx);
            if (p != 0) {
                if (*(unsigned char*)(p + 1) != 0) {
                    *(unsigned char*)(bytes + 0x60) = 1;
                    *(unsigned int*)(bytes + 0x64) = *(unsigned short*)(p + 2);
                    *(unsigned int*)(bytes + 0x68) = *(unsigned short*)(p + 4);
                } else {
                    *(unsigned char*)(bytes + 0x60) = 0;
                }
            } else {
                *(unsigned char*)(bytes + 0x60) = 0;
            }
            fn_800826D4();
            fn_800830F8(lbl_804D6FC8, self, &idx);
        }
    }
    for (i = 0; i < 8; i++) {
        fn_8006F478(lbl_804D6FC8, i);
    }
    GXSetClipMode(0);
}
