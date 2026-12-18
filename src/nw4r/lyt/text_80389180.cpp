// text_80389180.cpp: native C++ (pane animation dispatch).
extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern char lbl_80493080[];
}

extern "C" void fn_80389180(char* a, char* b, void* c, void* d) {
    void (*fn)(char*, char*, void*, void*);

    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x253, lbl_80493080 + 0x124);
    }
    fn = *(void (**)(char*, char*, void*, void*))((char*)*(void**)b + 0x14);
    fn(b, a, c, d);
}
