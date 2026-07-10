#include "rtl.h"
#include "../encoder/encoder.h"
#include "../decoder/decoder.h"

#include <cstdint>
#include <algorithm>

std::string RTL::rtl(const std::string& filename)
{
    Decoding d;
    auto codes = d.decoder(filename);

    std::reverse(codes.begin(), codes.end());

    Encoding e;
    return e.encoder(codes);
}