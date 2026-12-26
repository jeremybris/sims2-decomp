// cTSWinProcSetWageDialog: conversion between stored wages and price levels.

int WageToPriceLevel(int wage) {  // guess
    return wage + 1;
}

int PriceLevelToWage(int level) {  // guess
    return level - 1;
}
