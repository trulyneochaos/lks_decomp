// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80090110();
char * fn_80095E60();
void * fn_8005631C();
void OSReport(const char *, ...);
int fn_8004B4E4();
void fn_8008D38C();
char * fn_800512A4();
int fn_80271A50();
void fn_80068A54();
void fn_802CCF64();
void fn_8009D79C();
void SetupGX__Q34nw4r2ut10CharWriterFv();
void fn_80068E30();
void fn_80068E94(void *, float, float);
void fn_800690C8();
float SinFIdx__Q24nw4r4mathFf(float);
void fn_801C3158(float, float);
void fn_801C3164(float, float);
void fn_801C3170();
void dtor_802CCFAC();
void dtor_8006C7DC();
void fn_8009D37C(void);
extern char lbl_80461688[], lbl_80499620[];
extern void *lbl_80557568;
extern float lbl_80559160, lbl_80559198, lbl_8055919C, lbl_805591A0, lbl_805591A4, lbl_8055914C, lbl_80559148, lbl_80559168, lbl_80559170, lbl_80559150, lbl_805591A8, lbl_805591AC;
void fn_8009D40C(char *self) {
    struct { int id; unsigned char found; unsigned int mode; } info;
    char *ctx, *str;
    void *obj;
    struct Vec { float x,y,z; } pos, screen, tmp;
    int camera;
    char buf[128];
    struct { char base[160]; int count; char data[800]; int index; int *ptr; } writer;
    struct { char base[12]; char *ptr; } style;
    float x,y,sx,sy;
    info.found = 0;
    info.id = 0;
    info.mode = 0;
    fn_80090110(self + 0x1614, fn_8009D37C, &info);
    if (info.found) {
        if (!self[0x124]) {
            self[0x124] = 1;
            *(float *)(self+0x120) = lbl_80559160;
            *(int *)(self+0x128) = info.id;
        }
        if (*(int *)(self+0x128))
            *(unsigned *)(self+0x12c) = info.mode;
    }
    if (!self[0x124]) return;
    ctx = fn_80095E60(self);
    obj = fn_8005631C(lbl_80557568, *(int *)(self+0x128));
    if (!obj) {
        OSReport(lbl_80461688+24, lbl_80461688+64, 0x811, lbl_80499620);
        OSReport(lbl_80461688+82);
        return;
    }
    if (fn_8004B4E4(obj)) {
        self[0x124] = 0;
        return;
    }
    (*(void (***)(void *, struct Vec *))obj)[6](obj, &pos);
    tmp = pos;
    tmp.y += lbl_80559198;
    camera = *(int *)(*(char **)(ctx+0x9c)+32);
    fn_8008D38C(&screen, &tmp, &camera);
    screen.x -= lbl_8055919C;
    str = fn_800512A4(obj, 1);
    if (!str) return;
    buf[fn_80271A50(buf, str)] = 0;
    fn_80068A54(&writer);
    fn_802CCF64(&style);
    writer.index = 0;
    writer.ptr = &writer.count;
    style.ptr = writer.data;
    fn_8009D79C(&writer, &style);
    SetupGX__Q34nw4r2ut10CharWriterFv(&writer);
    fn_80068E30(&writer, buf);
    fn_80068E94(&writer, (float)(int)screen.x, (float)(int)screen.y);
    fn_800690C8(&writer);
    x = lbl_80559160;
    y = -(lbl_8055914C * SinFIdx__Q24nw4r4mathFf(lbl_805591A0 * *(float *)(self+0x120)));
    sx = SinFIdx__Q24nw4r4mathFf(lbl_805591A0 * (lbl_80559148 * (lbl_805591A4 + *(float *)(self+0x120))));
    if (sx < lbl_80559160) sx *= lbl_80559168;
    sy = lbl_80559150;
    if (*(float *)(self+0x120) >= lbl_80559170) {
        y = lbl_80559160;
        sx = sy;
    }
    if (*(unsigned *)(self+0x12c) != 1 && *(unsigned *)(self+0x12c) == 2) {
        sx = sy = lbl_80559150;
        y = lbl_80559160;
    }
    fn_801C3158(x, y);
    fn_801C3164(sx, sy);
    fn_801C3170(writer.data);
    *(float *)(self+0x120) += lbl_805591A8;
    if (*(float *)(self+0x120) >= lbl_805591AC) {
        self[0x124] = 0;
        *(float *)(self+0x120) = lbl_80559160;
    }
    dtor_802CCFAC(&style, -1);
    dtor_8006C7DC(&writer, -1);
}
