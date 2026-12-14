// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_80557568;
extern char lbl_80464944[];

extern char *fn_8005631C();
extern char *fn_80059AB4();
extern void fn_80090110();
extern void fn_800DEFB4();
extern int fn_800F2B60();
extern void *fn_8012FDE8();
extern float fn_800514DC();
extern void *fn_800733DC();
extern void fn_8007347C();
extern void fn_803C7660();
extern void fn_8008FBA8();
extern void dtor_800DF258();

struct EventSearch {
    int id;
    void *result;
};

extern int fn_800DF0C0(void *object, struct EventSearch *search);

void fn_800DF11C(void *self, void *data)
{
    char buf[0x3f8];
    char *list;
    char *desc;
    char *p;
    struct EventSearch search;

    list = fn_80059AB4() + 0x164c;
    search.id = 0;
    search.result = 0;
    fn_80090110(list, fn_800DF0C0, &search);
    if (search.result == 0) {
        p = fn_8005631C(lbl_80557568, self);
        if (p != 0) {
            fn_800DEFB4(buf);
            *(void **)(buf + 0x20) = self;
            fn_800F2B60(fn_8012FDE8(), lbl_80464944 + 0x152);
            *(float *)(buf + 0x3f4) = fn_800514DC(p);
            *(void **)(buf + 0x24) = data;
            if (*(unsigned char *)(list + 0x34) != 0) {
                desc = list + 0x10;
                p = fn_800733DC(0x3fc, desc);
                if (p == 0) {
                    fn_800DEFB4(buf);
                    fn_8007347C(0, desc);
                    fn_803C7660(0, 0, 0);
                }
                if (p != 0) {
                    memcpy(p, buf, 0x3fc);
                    fn_8008FBA8(list, p);
                }
            }
            dtor_800DF258(buf, 0);
        }
    }
}
