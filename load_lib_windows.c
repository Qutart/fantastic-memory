#include <windows.h>
#include <stdio.h>
#include "load_lib.h"

void* load_library(const char* name) {
    return LoadLibrary(name);
}

void* get_function(void* lib, const char* name) {
    return GetProcAddress(lib, name);
}

void free_library(void* lib) {
    FreeLibrary(lib);
}