#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Utility function to safely free memory and nullify pointers
void safe_free(void* ptr) {
    if (ptr != NULL) {
        free(ptr);
        ptr = NULL;
    }
}
