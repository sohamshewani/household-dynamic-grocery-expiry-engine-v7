#include <gtest/gtest.h>
#include "src/ocr_engine.cpp"

TEST(OCR_EngineTest, ExtractItems) {
    OCR_Engine ocr_engine;
    vector<Item> items = ocr_engine.extract_items("Sample Receipt Text");
    EXPECT_EQ(items.size(), 2);
}