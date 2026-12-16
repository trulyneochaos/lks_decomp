// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x3c];
    int (*fn)(void *self, const char *s, int b);
} VTableBD28;

typedef struct {
    char pad[0x4];
    void *field4;
    unsigned char flag8;
    char pad9[0x3];
    void *fieldc;
    void *field10;
    void *field14;
    void *field18;
    void *field1c;
    void *field20[30];
    int pad98;
    float field9c;
} ObjBD28;

extern char lbl_8046C8BD[];
extern int fn_80166CB8(void *self, unsigned int key);
extern void *fn_80166CB0(void *p);
extern void *fn_80163E9C(void *p);
extern int sprintf(char *s, const char *fmt, ...);
void fn_8016BD28(ObjBD28 *self)
{
    void *entry = (void *)fn_80166CB8(*(void **)((char *)self + 4), 0);
    if (entry != 0) {
        unsigned int i;
        void *layout;
        char buf[0x40];
        self->fieldc = entry;
        self->flag8 = 1;
        fn_80166CB0(entry);
        layout = fn_80163E9C(entry);
        self->field10 = (void *)(*(VTableBD28 **)layout)->fn(layout, lbl_8046C8BD, 1);
        self->field14 = (void *)(*(VTableBD28 **)layout)->fn(layout, lbl_8046C8BD + 6, 1);
        self->field18 = (void *)(*(VTableBD28 **)layout)->fn(layout, lbl_8046C8BD + 0xf, 1);
        self->field1c = (void *)(*(VTableBD28 **)layout)->fn(layout, lbl_8046C8BD + 0x18, 1);
        for (i = 0; i < 30; i++) {
            sprintf(buf, lbl_8046C8BD + 0x24, lbl_8046C8BD + 0x2b, i + 1);
            self->field20[i] = (void *)(*(VTableBD28 **)layout)->fn(layout, buf, 1);
        }
        self->field9c = 1.0f;
    }
}
