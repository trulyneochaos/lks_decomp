// ut_TagProcessorBase.cpp: native C++ (nw4r::ut::TagProcessorBase helpers).
// Tag processing hooks exported as C linkage for the original symbol names.

extern "C" {

extern char lbl_804D684C[]; // replaced below
extern char lbl_804D6838[];
void __dl__FPv(void*);
float fn_80457CCC(void* obj);
float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void* obj);
float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void* obj);
float fn_8045A0DC(void* obj);
double __fsel(double, double, double);

void fn_80453988(void** p) {
    *p = lbl_804D684C;
}

void *fn_80453998(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern float fn_80457CCC(void* obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void* obj);
#pragma opt_propagation off
int fn_804539D8(void* unused, int cmd, float* args)
{
    char* obj;
    float f;
    float t;
    float w;
    int n;
    float step;
    float ratio;
    float pos;
    float tmp;

    switch (cmd) {
    case 10:
        obj = *(char**)args;
        f = args[2];
        t = *(float*)(obj + 0x30);
        t = t + fn_80457CCC(obj);
        *(float*)(obj + 0x2c) = f;
        *(float*)(obj + 0x30) = t;
        return 3;
    case 9:
        obj = *(char**)args;
        n = *(int*)(obj + 0x58);
        if (n <= 0)
            break;
        if (*(unsigned char*)(obj + 0x43) != 0) {
            w = *(float*)(obj + 0x44);
        } else {
            w = (float)GetFontWidth__Q34nw4r2ut10CharWriterCFv(obj);
        }
        step = (float)n * w;
        ratio = (*(float*)(obj + 0x2c) - args[2]) / step;
        tmp = step * (float)((int)ratio + 1);
        pos = args[2] + tmp;
        *(float*)(obj + 0x2c) = pos;
        return 1;
    }
    return 0;
}
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void* obj);
extern double __fsel(double, double, double);
extern float fn_80457CCC(void *obj);
extern "C" double __fsel(double, double, double);
#pragma fp_contract off
int fn_80453B08(void* unused, float* out, int cmd, float* args)
{
    char* a;
    char* b;
    float f, t, step, x0, x1, hi, e, base;
    double ratio;
    int n;

    switch (cmd) {
    case 10:
        a = *(char**)args;
        out[2] = *(float*)(a + 0x2c);
        out[1] = *(float*)(a + 0x30);
        b = *(char**)args;
        f = args[2];
        t = *(float*)(b + 0x30);
        t = t + fn_80457CCC(b);
        *(float*)(b + 0x2c) = f;
        *(float*)(b + 0x30) = t;
        out[0] = *(float*)(a + 0x2c);
        base = *(float*)(a + 0x30);
        e = base + GetFontHeight__Q34nw4r2ut10CharWriterCFv(*(void**)args);
        {
            float x = out[0];
            float y = out[1];
            float z = out[2];
            out[0] = __fsel(z - x, x, z);
            out[2] = __fsel(z - x, z, x);
            out[1] = __fsel(e - y, y, e);
            out[3] = __fsel(e - y, e, y);
        }
        return 3;
    case 9:
        a = *(char**)args;
        out[0] = *(float*)(a + 0x2c);
        b = *(char**)args;
        n = *(int*)(b + 0x58);
        if (n > 0) {
            if (*(unsigned char*)(b + 0x43) != 0) {
                step = *(float*)(b + 0x44);
            } else {
                step = GetFontWidth__Q34nw4r2ut10CharWriterCFv(b);
            }
            step = (float)n * step;
            f = (*(float*)(b + 0x2c) - args[2]) / step;
            f = (float)((int)f + 1);
            *(float*)(b + 0x2c) = args[2] + step * f;
        }
        out[2] = *(float*)(a + 0x2c);
        out[1] = *(float*)(a + 0x30);
        e = out[1] + GetFontHeight__Q34nw4r2ut10CharWriterCFv(a);
        {
            float x = out[0];
            float y = out[1];
            float z = out[2];
            out[0] = __fsel(z - x, x, z);
            out[1] = __fsel(e - y, y, e);
            out[2] = __fsel(z - x, z, x);
            out[3] = __fsel(e - y, e, y);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
void fn_80453CF0(void** p) {
    *p = lbl_804D6838;
}

void *fn_80453D00(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern float fn_8045A0DC(void *obj);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void *obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void *obj);
#pragma fp_contract off
#pragma optimize_for_size on
int fn_80453E70(void *unused, float *out, int cmd, float *args)
{
    unsigned char *a;
    unsigned char *b;
    float t, z, w, x, e;
    int n;

    switch (cmd) {
    case 10:
        a = *(unsigned char **)args;
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        b = *(unsigned char **)args;
        t = args[2];
        z = *(float *)(b + 0x30);
        w = z + fn_8045A0DC(b);
        *(float *)(b + 0x2c) = t;
        *(float *)(b + 0x30) = w;
        out[0] = *(float *)(a + 0x2c);
        e = *(float *)(a + 0x30);
        x = e + GetFontHeight__Q34nw4r2ut10CharWriterCFv(*(void **)args);
        {
            float f0 = out[1];
            float f6 = out[1];
            float t0 = f0 - f6;
            float f7 = out[0];
            float f5 = out[2];
            float t1 = f5 - f7;
            out[1] = __fsel(t0, f6, f0);
            out[0] = __fsel(t1, f7, f5);
            out[2] = __fsel(t1, f5, f7);
            out[3] = __fsel(t0, f0, f6);
        }
        return 3;
    case 9:
        a = *(unsigned char **)args;
        out[0] = *(float *)(a + 0x2c);
        b = *(unsigned char **)args;
        n = *(int *)(b + 0x58);
        if (n > 0) {
            if (*(unsigned char *)(b + 0x43) != 0)
                x = *(float *)(b + 0x44);
            else
                x = GetFontWidth__Q34nw4r2ut10CharWriterCFv(b);
            x = (float)n * x;
            z = (*(float *)(b + 0x2c) - args[2]) / x;
            t = (float)((int)z + 1);
            *(float *)(b + 0x2c) = args[2] + x * t;
        }
        out[2] = *(float *)(a + 0x2c);
        out[1] = *(float *)(a + 0x30);
        e = out[1] + GetFontHeight__Q34nw4r2ut10CharWriterCFv(a);
        {
            float f0 = e;
            float f6 = out[0];
            float f2 = out[1];
            float f4 = out[2];
            float t1 = f4 - f6;
            float t0 = f0 - f2;
            out[0] = __fsel(t1, f6, f4);
            out[2] = __fsel(t1, f4, f6);
            out[1] = __fsel(t0, f2, f0);
            out[3] = __fsel(t0, f0, f2);
        }
        return 1;
    }
    return 0;
}
#pragma fp_contract reset
}
