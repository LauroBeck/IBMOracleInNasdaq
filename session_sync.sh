#!/bin/bash
# IBMOracleInNasdaq Session Sync Utility

echo ">>> Syncing IBMOracleInNasdaq to main..."
git add .
git commit -m "Update: Added EarningsParser utility and sync tools"
# git push origin main  # Uncomment when remote is set

echo ">>> Sync Complete. Status:"
git status
