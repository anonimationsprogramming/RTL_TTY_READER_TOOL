#include "decoder.h"
#include "../persistence/read.h"

std::vector<uint32_t> Decoding::decoder(const std::string& filename)
{
  ReadFile rf;

  auto file_txt = rf.reading(filename);

  std::vector<uint32_t> codes;

  for(const auto& line : file_txt)
  {
    for(size_t i = 0; i < line.size(); )
      {
        unsigned char byte1 = line[i];

        // Is this ASCII?
        if(byte1 < 0x80)
        {
          codes.push_back(byte1);
          ++i;
        }
          else
           {
            unsigned char byte2 = line [i + 1];
            uint32_t codepoint = ((byte1 & 0x1F) << 6 | (byte2 & 0x3F));
              codes.push_back(codepoint);
             i += 2;
         }  
     }
  }

  return codes;
}