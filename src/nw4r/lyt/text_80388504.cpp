// text_80388504.cpp: native C++ (pane position helper).
typedef struct Vec2 { float x; float y; } Vec2;

const float lbl_8055ED78 = 0.0f;
const double lbl_8055ED88 = 4503599627370496.0;

extern "C" {
extern char lbl_804A2676[];
extern char lbl_804A2643[];
void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
}

extern "C" void fn_80388504(Vec2* dst, char* g, unsigned int idx) {
    char* e;
    float x, y;

    if (idx >= (*(unsigned int*)(g + 0x3c) >> 28)) {
        dst->x = 0.0f;
        dst->y = 0.0f;
        goto end;
    }
    if (idx >= (*(unsigned int*)(g + 0x3c) >> 28)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A2676, 0x79, lbl_804A2643);
    }
    e = *(char**)(g + 0x40) + idx * 0x1c;
    y = (float)*(unsigned short*)(e + 0xa);
    x = (float)*(unsigned short*)(e + 8);
    dst->y = y;
    dst->x = x;
end:
    ;
}
