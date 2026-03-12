#include <iostream>
#include <vector>
#include "../include/MarketData.hpp"
#include "engine/InflectionEngine.cpp"
#include "utils/EarningsParser.cpp"

int main() {
    std::cout << "--- IBMOracleInNasdaq Intelligence Suite ---" << std::endl;

    // Financial Data from Mar 11/12
    MarketData ibm = {"IBM", 248.87, 0.45, 0.65};
    MarketData orcl = {"ORCL", 163.12, 9.15, 0.88};

    std::vector<MarketData> watchlist = {ibm, orcl};

    for (const auto& stock : watchlist) {
        stock.print_status();
        
        // Check for breakout
        if (InflectionEngine::is_breakout(stock)) {
            std::cout << ">>> ALERT: Breakout Detected for " << stock.ticker << std::endl;
        }

        // Check for Earnings Surprise (using IBM's actual Q4 numbers)
        if (stock.ticker == "IBM") {
            EarningsParser::log_result(stock.ticker, 4.52, 4.33);
        }

        std::cout << "Signal: " << InflectionEngine::analyze_sentiment(stock) << std::endl;
        std::cout << "------------------------------------------" << std::endl;
    }

    return 0;
}
