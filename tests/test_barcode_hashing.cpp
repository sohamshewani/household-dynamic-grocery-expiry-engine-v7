#include <gtest/gtest.h>
#include "src/barcode_hashing_module.cpp"

TEST(BarcodeHashingModuleTest, StoreItem) {
    Config config;
    Barcode_Hashing_Module barcode_hashing_module(config.db_path);
    barcode_hashing_module.store_item({"0123456789", "Milk", 2});
}
