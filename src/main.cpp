#include <iostream>
#include <vector>
#include "../include/MarketData.hpp"
#include "engine/InflectionEngine.cpp"

int main() {
    std::cout << "--- IBMOracleInNasdaq Intelligence Suite ---" << std::endl;

    // Real-time data points from Mar 11/12
    MarketData ibm = {"IBM", 248.87, 0.45, 0.65};
    MarketData orcl = {"ORCL", 163.12, 9.15, 0.88};

    std::vector<MarketData> watchlist = {ibm, orcl};

    for (const auto& stock : watchlist) {
        stock.print_status();
        if (InflectionEngine::is_breakout(stock)) {
            std::cout << ">>> ALERT: Breakout Detected for " << stock.ticker << std::endl;
        }
        std::cout << "Signal: " << InflectionEngine::analyze_sentiment(stock) << std::endl;
        std::cout << "------------------------------------------" << std::endl;
    }

    return 0;
}
