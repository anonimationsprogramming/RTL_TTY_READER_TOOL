#include "persistence/read.h"
#include "decoder/decoder.h"
#include "encoder/encoder.h"
#include "rtl/rtl.h"

#include <iostream>
#include <string>
#include <vector>


int main()
{
  //Decoding d;

  std::cout << "Insert a file name (whole path): ";
  std::string inserting;
  std::getline(std::cin, inserting);


  /*auto codes = d.decoder(inserting);

  for(const auto& c : codes)
  {
    std::cout << std::hex << c << ' ';

  }

  RTL r;

  auto switch_direction = r.rtl(inserting);

  Encoding e;

  auto output = e.encoder(switch_direction);
*/
  RTL r;
  auto output = r.rtl(inserting);

  std::cout << output;

  return 0;
}