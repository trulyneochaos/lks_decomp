// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557810;
extern int lbl_80555B10;
#pragma cplusplus on
extern "C" void fn_80153724(void)
{
    int i;
    int offset;
    char *self = (char *)lbl_80557810;

    if (self != 0) {
        for (i = 0, offset = 0; i < lbl_80555B10; offset += 0x24, i++) {
            struct Item {
                char data[0x20];
                virtual void v08() = 0;
                virtual void v0C() = 0;
                virtual void v10() = 0;
                virtual void v14(int) = 0;
            };
            Item *item = (Item *)(*(char **)(self + 4) + offset);
            item->v14(0);
        }
    }
    lbl_80557810 = 0;
}
