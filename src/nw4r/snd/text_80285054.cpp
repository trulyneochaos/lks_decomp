// nw4r/snd/text_80285054.cpp: native C++.

extern "C" int fn_80285054(void* obj, int index)
{
    if (index > 15)
        return 0;
    return ((int*)((char*)obj + 0x11c))[index];
}
