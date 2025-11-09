#include <dlfcn.h>
#include <stdio.h>
#include "load_lib.h"

void* load_library(const char* name) {
    return dlopen(name, RTLD_LAZY);
}

void* get_function(void* lib, const char* name) {
    return dlsym(lib, name);
}

void free_library(void* lib) {
    dlclose(lib);
}