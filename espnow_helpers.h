#pragma once
#include <vector>
#include <string>
#include <cstring>
#include <cstdint>

// Formato pacchetto: [1 byte ID sensore][payload]
// float -> 4 byte | bool -> 1 byte | testo -> N byte

inline std::vector<uint8_t> espnow_pack_float(uint8_t sid, float v) {
  std::vector<uint8_t> out(5);
  out[0] = sid;
  memcpy(&out[1], &v, 4);
  return out;
}

inline std::vector<uint8_t> espnow_pack_bool(uint8_t sid, bool v) {
  return std::vector<uint8_t>{sid, (uint8_t) (v ? 1 : 0)};
}

inline std::vector<uint8_t> espnow_pack_text(uint8_t sid, const std::string &s) {
  std::vector<uint8_t> out;
  out.push_back(sid);
  out.insert(out.end(), s.begin(), s.end());
  return out;
}
