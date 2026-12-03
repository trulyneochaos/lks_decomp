// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80059AB4();
int fn_80095E60();
void fn_8005928C(int, void *);
void fn_802D9AE8(void *);
void fn_802D9D54(void *, int, int, void *);
void fn_802D96C8(char *self)
{
    char auStack_48[0x34];
    char *p;
    int i, j;

    if ((*(unsigned char *)(self + 0x6604) & 2) != 0) {
        fn_80059AB4();
        fn_8005928C(fn_80095E60(), auStack_48);
        fn_802D9AE8(self);
        i = 0;
        p = self;
        do {
            if (*(unsigned char *)(p + 9) != 0 && *(unsigned char *)(p + 10) != 1) {
                j = 0;
                do {
                    fn_802D9D54(self, i, j, auStack_48);
                    j = j + 1;
                } while (j < 3);
            }
            i = i + 1;
            p = p + 0xcc;
        } while (i < 0x80);
    }
}
