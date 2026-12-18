// text_8038A6F4.cpp: native C++ (color conversion helper).
extern "C" void fn_8038A6F4(unsigned int* out, const short* in) {
    union {
        unsigned char channel[4];
        unsigned int word;
    } color;

    color.channel[0] = in[0] < 0 ? 0 : in[0] > 255 ? 255 : in[0];
    color.channel[1] = in[1] < 0 ? 0 : in[1] > 255 ? 255 : in[1];
    color.channel[2] = in[2] < 0 ? 0 : in[2] > 255 ? 255 : in[2];
    color.channel[3] = in[3] < 0 ? 0 : in[3] > 255 ? 255 : in[3];
    *out = color.word;
}
