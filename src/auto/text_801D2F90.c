// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char* name[4];
} Tbl;
typedef struct {
    float x, y, z;
} Vec3;
typedef struct {
    float x, y, z;
} Vec3f;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern const Tbl lbl_80473058;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_800651A8(void);
extern void* fn_800FFBE0(void*, int);
extern void fn_80104EE0(Vec3f*, void*);
extern int fn_80181410(void*, Vec3f*);
int fn_801D2F90(char* self, int id)
{
    void* a;

    if (*(int*)self == 0) {
        id = *(int*)(self + 4);
    } else {
        Tbl t = lbl_80473058;
        char buf[0x40];

        sprintf(buf, lbl_8049D6D8, t.name[*(int*)self - 1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id = 0;
    }
    a = fn_800FFBE0((char*)fn_800651A8() + 4, id);
    if (a != 0) {
        Vec3f v;

        fn_80104EE0(&v, a);
        return fn_80181410(self + 8, &v);
    }
    return 1;
}
