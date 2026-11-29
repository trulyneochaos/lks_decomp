// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014E568(void*);
extern short fn_8014E574(void*);
extern void fn_8014E590(void*);
extern void fn_80152BA0(void*);
extern short lbl_8055AA38;
int fn_8014A6F0(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q == 0) {
        return 0;
    }
    return fn_8014E568(q);
}

short fn_8014A70C(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q == 0) {
        return lbl_8055AA38;
    }
    return fn_8014E574(q);
}

extern int fn_8014E57C(void*);
int fn_8014A728(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q == 0) {
        return 0;
    }
    return fn_8014E57C(q);
}

extern short fn_8014E588(void*);
short fn_8014A744(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q == 0) {
        return lbl_8055AA38;
    }
    return fn_8014E588(q);
}

void fn_8014A760(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q != 0) {
        fn_8014E590(q);
    }
}

extern float fn_8014E598(void*);
extern float lbl_8055A92C;
float fn_8014A774(void* p) {
    void* q = *(void**)((char*)p + 0x2c);
    if (q == 0) {
        return lbl_8055A92C;
    }
    return fn_8014E598(q);
}

void fn_8014A790(void* p) {
    fn_80152BA0((char*)p + 0x2dc);
}

extern void fn_80152D50(void*);
void fn_8014A798(void* p) {
    fn_80152D50((char*)p + 0x2dc);
}

extern void fn_80152F10(void*);
void fn_8014A7A0(void* p) {
    fn_80152F10((char*)p + 0x2dc);
}

extern void fn_80152FE0(void*);
void fn_8014A7A8(void* p) {
    fn_80152FE0((char*)p + 0x2dc);
}

extern void fn_80153098(void*);
void fn_8014A7B0(void* p) {
    fn_80153098((char*)p + 0x2dc);
}

extern void fn_80153170(void*);
void fn_8014A7B8(void* p) {
    fn_80153170((char*)p + 0x2dc);
}

