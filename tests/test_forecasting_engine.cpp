#include <gtest/gtest.h>
#include "src/forecasting_engine.cpp"

TEST(ForecastingEngineTest, GenerateForecasts) {
    Forecasting_Engine forecasting_engine;
    forecasting_engine.generate_forecasts();
}
