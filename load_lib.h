#ifndef LOAD_LIB_H
#define LOAD_LIB_H

void* load_library(const char* name);
void* get_function(void* lib, const char* name);
void free_library(void* lib);

#endif