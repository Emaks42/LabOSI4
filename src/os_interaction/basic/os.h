#pragma once

#include "defines.h"

using BYTE = unsigned char;

namespace os {
struct LibraryHandleDummy { };
typedef LibraryHandleDummy* LibraryHandle;

class Library {
public:
    int pid = -1;
    LibraryHandle handle = nullptr;
    Library(int pid_, LibraryHandle handle_): pid(pid_), handle(handle_) {};
    ~Library() {
        delete handle;
    }
};


} // namespace