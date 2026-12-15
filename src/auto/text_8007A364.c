// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Elem7A364 {
    void *p;
    unsigned char b4;
    char pad5[0xf];
};
struct Obj7A364 {
    char pad[0x178];
    void *unk_178;
    struct Elem7A364 *unk_17c;
    char pad7a364[0x18];
    void *unk_198;
};

extern char lbl_8045FCF0[];
extern char lbl_80497E38[];
extern void OSReport(const char *, ...);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void *fn_8007E62C(void *);
extern void *fn_800730CC(void *);
extern void *fn_8031B5C4(void *, void *, int, void *);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void fn_8007A104(void *);
extern void dtor_8007A114(void *);
extern void fn_803C7660(int, int, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8007A364(struct Obj7A364 *self, unsigned int count, void *arg)
{
    struct Elem7A364 *arr;
    void *ctx;
    int i;

    if (self->unk_178 != 0) {
        OSReport(lbl_8045FCF0, 0);
        return 0;
    }
    if (count < 1)
        return 0;
    if (!fn_8007E62C(self))
        goto fail;
    ctx = fn_8007E62C(self);
    fn_800730CC(arg);
    self->unk_198 = fn_8031B5C4(0, arg, (int)count, ctx);
    arr = (struct Elem7A364 *)fn_8007342C(count * 0x14 + 0x10, arg);
    if (arr != 0) {
        arr = (struct Elem7A364 *)__construct_new_array(arr, (void *)fn_8007A104,
                                                  (void *)dtor_8007A114, 0x14, (int)count);
    }
    fn_8007351C(arr, arg);
    fn_803C7660(0, 0, 0);
    self->unk_17c = arr;
    if (arr != 0) {
        for (i = 0; i < count; i++) {
            arr[i].p = 0;
            arr[i].b4 = 0;
        }
    } else {
fail:
        OSReport(lbl_8045FCF0 + 0x10, count);
    }
    return self->unk_198 != 0;
}
