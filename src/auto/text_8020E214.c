// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
} S8020E214;

extern void fn_80337004(void **);
extern unsigned int fn_80336DCC(void **, const char *);
extern int fn_80090AD4(const char *, const char *);
extern char *strcpy(char *, const char *);
extern void OSReport(const char *, ...);
extern const char lbl_8049717D[];
extern const char lbl_80474914[];
#define NW4R_PANIC(line, file) Panic__Q24nw4r2dbFPCciPCce(file, line, (const char *)0, 0)
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...) __attribute__((noreturn));

#pragma use_lmw_stmw on
void fn_8020E214(S8020E214 *self, char *name, void *head)
{
    char *buf;
    char *slot;
    void *n;
    int dup;
    unsigned int i;

    buf = name;
    fn_80337004((void **)&buf);
    n = (void *)fn_80336DCC((void **)&buf, name);
    if (n != 0) {
        dup = 0;
        slot = 0;
        for (i = 0; i < self->unk2; i++) {
            char *e = (char *)self->unk4 + i * 0x20;
            if (*e != 0) {
                if (fn_80090AD4(e, name) == 0) {
                    dup = 1;
                    break;
                }
            } else if (slot == 0) {
                slot = e;
            }
        }
        if (dup == 0) {
            if (slot != 0) {
                strcpy(slot, name);
                *(unsigned int *)(slot + 0x1c) = n != 0 ? *(unsigned int *)((char *)n + 0xc) : 0;
                self->unk0++;
            } else {
                OSReport(lbl_80474914 + 0x13);
            }
        }
    } else {
        OSReport(lbl_80474914);
    }
}
