#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <sqlite3.h>
#include <tesseract/baseapi.h>
#include <leptonica/allheaders.h>

// Configuration parameters for the system
struct Config {
    std::string db_path = "forecasting.db"; // Path to SQLite database file
    int max_inventory_age_days = 7; // Maximum age of inventory in days before removal
};
