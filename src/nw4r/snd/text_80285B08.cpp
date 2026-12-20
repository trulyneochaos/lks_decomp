// nw4r/snd/text_80285B08.cpp: native C++.

extern "C" {
void fn_80279CD8(void*);
}

extern "C" void fn_80285B08(char* p)
{
    fn_80279CD8(p);
    *(int*)(p + 0x290) = 0;
}
