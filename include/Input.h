#ifndef INPUT_H
#define INPUT_H

#include <string>

// All menu ranges start at zero or above. -1 means the input stream ended.
int readNumber(const std::string& prompt, int minimum, int maximum);
std::string clockTime(int minutes);

#endif
