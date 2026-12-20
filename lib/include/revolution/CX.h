#ifndef REVOLUTION_CX_H
#define REVOLUTION_CX_H

#include <revolution/types.h>

#ifndef CX_COMPRESSION_TYPE_LZ
#define CX_COMPRESSION_TYPE_LZ 0x10         /* Lempel-Ziv encoded */
#endif
#ifndef CX_COMPRESSION_TYPE_HUFFMAN
#define CX_COMPRESSION_TYPE_HUFFMAN 0x20    /* Huffman encoded */
#endif
#ifndef CX_COMPRESSION_TYPE_RUN_LENGTH
#define CX_COMPRESSION_TYPE_RUN_LENGTH 0x30 /* Runlength encoded */
#endif

#ifndef CX_COMPRESSION_TYPE_MASK
#define CX_COMPRESSION_TYPE_MASK 0xF0
#endif

static inline int CXGetCompressionType(const void* data) {
    return *(u8*)data & CX_COMPRESSION_TYPE_MASK;
}

#include <revolution/CX/CXSecureUncompression.h>
#include <revolution/CX/CXStreamingUncompression.h>
#include <revolution/CX/CXUncompression.h>

#endif  // REVOLUTION_CX_H
