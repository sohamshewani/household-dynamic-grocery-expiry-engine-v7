#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>
#include "config.h"

using namespace std;

struct Item {
    string barcode;
    string name;
    int quantity;
};

vector<Item> OCR_Engine::extract_items(const string& receipt) {
    // Dummy implementation for demonstration purposes
    vector<Item> items = {
        {"0123456789", "Milk", 2},
        {"1234567890", "Bread", 1}
    };
    return items;
}