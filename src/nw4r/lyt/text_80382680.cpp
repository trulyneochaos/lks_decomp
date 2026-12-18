// text_80382680.cpp: native C++ (layout check helper).
extern "C" {
extern int fn_80090AD4(void);
}

extern "C" int fn_80382680(void) {
    return fn_80090AD4() == 0;
}
