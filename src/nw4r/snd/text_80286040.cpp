// nw4r/snd/text_80286040.cpp: native C++.

extern "C" {
void fn_80284D80(char* p, unsigned char v);
void fn_80284D88(char* p, unsigned char v);
}

extern "C" void fn_80286040(char* p, unsigned char v) {
    fn_80284D80(p + 0x100, v);
}

extern "C" void fn_80286048(char* p, unsigned char v) {
    fn_80284D88(p + 0x100, v);
}
