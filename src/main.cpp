#include <iostream>
#include <fstream>
#include <unordered_map>
#include <string>
#include "config.h"
#include "ocr_engine.cpp"
#include "barcode_hashing_module.cpp"
#include "forecasting_engine.cpp"

using namespace std;

int main() {
    try {
        Config config;
        OCR_Engine ocr_engine;
        Barcode_Hashing_Module barcode_hashing_module(config.db_path);
        Forecasting_Engine forecasting_engine(config.db_path);

        // Simulate receipt ingestion and processing
        string receipt = "Sample Receipt Text";
        vector<Item> items = ocr_engine.extract_items(receipt);
        for (const auto& item : items) {
            barcode_hashing_module.store_item(item);
        }

        // Generate forecasted expiration dates
        forecasting_engine.generate_forecasts();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}