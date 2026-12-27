// nw4r/snd/text_80284D80.cpp: native C++.

extern "C" void SetReleasePriorityFix__Q44nw4r3snd6detail9SeqPlayerFb(char* p, unsigned char v) {
    *(unsigned char*)(p + 0xeb) = v;
}

extern "C" void SetSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(char* p, int a, int b) {
    *(int*)(p + 0x114) = a;
    *(int*)(p + 0x118) = b;
}
