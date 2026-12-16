// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl8022097C;
extern const Tbl8022097C lbl_80475E00;
extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;
extern char* fn_80158654(void);
extern int fn_8015B618();
extern int fn_8015B678();
extern void fn_80159A84(char*, int, int, int);

void fn_8022097C(int *p, int count)
{
    int r, a;
    if (p[0] == 0) {
        r = p[1];
    } else {
        Tbl8022097C names = lbl_80475E00;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[0]], names.name[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (p[2] == 2) {
        a = p[3];
    } else {
        Tbl8022097C names = lbl_80475E00;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.name[p[2]], names.name[2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (count == 3) {
        if (p[4] == 0) {
            count = p[5];
        } else {
            Tbl8022097C names = lbl_80475E00;
            char buf[64];
            sprintf(buf, lbl_8049D6D8, names.name[p[4]], names.name[0]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            count = 0;
        }
    } else {
        count = 0;
    }
    if (fn_80158654() != 0) {
        if (fn_8015B618(r) != 0) {
            int id = fn_8015B678(r);
            fn_80159A84(fn_80158654(), id & 0xff, count, a);
        }
    }
}
