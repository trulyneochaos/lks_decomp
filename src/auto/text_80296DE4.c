// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float a;
    float b;
    int c;
    int d;
} Lerp4;
void *fn_80296DE4_impl(char *self, void *a, void *b);

extern char lbl_804AA7E0[];
extern float lbl_8055D128;
void fn_80279B7C(void *self, int a, int b);
int fn_802939E4(void *self);
int fn_80296DE4(char *self, int a, int b)
{
    Lerp4 *l;
    int i;

    fn_80279B7C(self, a, b);
    *(void **)self = lbl_804AA7E0;
    fn_802939E4(self + 0x100);
    *(int *)(self + 0xe34) = 0;
    *(int *)(self + 0xe38) = a;
    l = (Lerp4 *)(self + 0xe3c);
    for (i = 0; i < 4; i++) {
        l->a = lbl_8055D128;
        l->b = lbl_8055D128;
        l->c = 0;
        l->d = 0;
        l++;
    }
    return (int)self;
}
