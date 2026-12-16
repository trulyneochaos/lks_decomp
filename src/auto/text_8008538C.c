// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size off
extern const float lbl_80558B08;
static inline float u16_to_float(unsigned short v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_80558B08);
}
#pragma pop

#pragma push
#pragma optimize_for_size off
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_80558B10;
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80555140[];
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_8055514C[];
extern char lbl_80498B70[];
extern char lbl_80498B54[];
extern char lbl_80498B44[];
extern char lbl_80555150[];
extern char lbl_80498C30[];
extern char lbl_80498C14[];
extern char lbl_80498C08[];
extern char lbl_80555144[];
extern char lbl_80498BF4[];
extern char lbl_80498BD8[];
extern char lbl_80498BCC[];
extern char lbl_80555148[];
extern char lbl_80498B30[];
extern char lbl_80498B14[];
extern char lbl_80498B08[];
extern char lbl_80555154[];
#define ASSERT_MSG(exp, file, line, msg, value) Panic__Q24nw4r2dbFPCciPCce(file, line, msg, exp, value)
extern float fn_8008538C(char *self);
#pragma push
#pragma optimize_for_size off
#pragma pop
float fn_8008538C(char *self)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    void *obj = *(void **)(self + 0x18);
    void *res;

    c.w[1] = 0x43300000;
    if (obj == 0) return lbl_80558B10;
    switch (*(int *)(self + 0x10)) {
    case 0:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80555140);
        c.w[0] = *(unsigned short *)((char *)res + 0x20) - 1;
        return (float)(c.d - lbl_80558B08);
    case 1:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, lbl_8055514C);
        c.w[0] = *(unsigned short *)((char *)res + 0x30) - 1;
        return (float)(c.d - lbl_80558B08);
    case 2:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498B70, 0x26, lbl_80498B54, lbl_80498B44, lbl_80555150);
        c.w[0] = *(unsigned short *)((char *)res + 0x20) - 1;
        return (float)(c.d - lbl_80558B08);
    case 3:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498C30, 0x27, lbl_80498C14, lbl_80498C08, lbl_80555144);
        c.w[0] = *(unsigned short *)((char *)res + 0x20) - 1;
        return (float)(c.d - lbl_80558B08);
    case 4:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498BF4, 0x27, lbl_80498BD8, lbl_80498BCC, lbl_80555148);
        c.w[0] = *(unsigned short *)((char *)res + 0x20) - 1;
        return (float)(c.d - lbl_80558B08);
    case 5:
        if (*(void **)(self + 0x18) != 0)
            obj = *(void **)(self + 0x18);
        else
            obj = 0;
        res = *(void **)((char *)obj + 0x2c);
        if (res == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80498B30, 0xa7, lbl_80498B14, lbl_80498B08, lbl_80555154);
        c.w[0] = *(unsigned short *)((char *)res + 0x24) - 1;
        return (float)(c.d - lbl_80558B08);
    }
    return lbl_80558B10;
}
