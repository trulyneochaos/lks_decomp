// text_8030E860.cpp: native C++.

extern "C" void fn_8030E860(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

extern "C" void fn_8030E874(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}
