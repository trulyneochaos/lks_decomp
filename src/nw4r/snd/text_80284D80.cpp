// nw4r/snd/text_80284D80.cpp: native C++.

extern "C" void fn_80284D80(char* p, unsigned char v) {
    *(unsigned char*)(p + 0xeb) = v;
}

extern "C" void fn_80284D88(char* p, int a, int b) {
    *(int*)(p + 0x114) = a;
    *(int*)(p + 0x118) = b;
}
