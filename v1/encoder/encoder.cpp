#include "encoder.h"
#include "../decoder/decoder.h"

std::string Encoding::encoder(const std::vector<uint32_t>& codes)
{
    std::string result;

    for (uint32_t code : codes)
    {
        if (code < 0x80)
        {
            result.push_back(static_cast<char>(code));
        }
        else
        {
            uint32_t topFive   = (code >> 6) & 0x1F;
            uint32_t bottomSix = code & 0x3F;

            unsigned char byte1 = 0xC0 | topFive;
            unsigned char byte2 = 0x80 | bottomSix;

            result.push_back(byte1);
            result.push_back(byte2);
        }
    }

    return result;
}