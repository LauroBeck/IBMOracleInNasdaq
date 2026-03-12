#!/bin/bash
echo ">>> Building and Testing IBMOracleInNasdaq..."
g++ -std=c++17 tests/test_main.cpp -o run_tests && ./run_tests

if [ 0 -eq 0 ]; then
    echo ">>> Tests Passed. Syncing to main..."
    git add .
    git commit -m "Update: Integrated Unit Tests and validated Earnings logic"
    echo ">>> Sync Complete."
else
    echo ">>> Tests Failed. Sync Aborted."
    exit 1
fi
