// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800ED600(void *);
extern char *fn_800EDCF0(void *, int);
extern void fn_8023E110(void *, int, void *);
extern void fn_8023F5A0(void *, int);
extern void *memset(void *, int, unsigned);
typedef struct { unsigned short v[18]; } Ids80240E74;
extern unsigned short lbl_80477A98[18];
void fn_80240E74(char *self)
{
    void *mgr = fn_800ED600(self);
    int i;
    for (i = 0; i < 300; i++) {
        char *ent = *(char **)(self + 0x24) + i * 12;
        if (*(unsigned short *)(ent + 0x22) == 3 && *(unsigned short *)(ent + 0x20) < 1000) {
            unsigned short ids[18] = {0};
            char buf[24];
            unsigned short *src;
            int j;
            memset(buf, 0, 0x18);
            fn_8023E110(self + 0x1c4c, *(unsigned short *)(*(char **)(self + 0x24) + i * 12 + 0x20), buf);
            for (j = 0; j < 18; j++) ids[j] = lbl_80477A98[j];
            src = (unsigned short *)(*(char **)(self + 0x3c + i * 0x18) + 0x64);
            for (j = 0; j < 18; j++) ids[j] = src[j];
            for (j = 0; j < 18; j++) {
                unsigned int id = ids[j];
                char *o;
                if (id == 0xffff) break;
                o = fn_800EDCF0(mgr, id);
                if (!o || !o[0x21]) break;
                fn_8023F5A0(self, id);
            }
        }
    }
}

