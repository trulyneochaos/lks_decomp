// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF[];
extern char lbl_80556D38[];
void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* fmt, ...);
int fn_80336D80(void* self, int arg);
void* fn_8032CE5C(int* p, int arg);
int* fn_80337438(int* out, void* p);
extern char lbl_805550CF[4];
extern char lbl_80556D38[4];
static inline unsigned char* ResCommon_ref(unsigned char** p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, lbl_805550CF, lbl_80556D38);
    }
    return *p;
}
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling 750
int fn_8033748C(unsigned char** p, int key)
{
    int d2;
    int dict;
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, lbl_805550CF, lbl_80556D38);
    }
    dict = fn_80336D80(p, *(int*)(*p + 0x20));
    return *fn_80337438(&d2, fn_8032CE5C(&dict, key));
}
#pragma pop
