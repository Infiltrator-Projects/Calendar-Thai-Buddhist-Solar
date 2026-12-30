// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "civil.hpp"

namespace calendar {
inline constexpr Day low = 2419494, high = 25657591;
constexpr bool valid(Day j) { return j>=low && j<=high; }
inline bool readDate(Day j, Date& d) {
    d = split<true>(j);
    d.year += d.year<1941 && d.month<=3 ? 542 : 543;
    return true;
}

inline bool move(Day j, Day amount, bool years, Day& out) {
    auto [y,m,d,era,special] = split<true>(j);
    if (!years) shift(y,m,12,amount);
    else {
        const Day target = y + (y<1941 && m<=3 ? 542 : 543) + amount;
        // January to March 2483 never existed in this calendar.
        if (target==2483 && m<=3) return false;
        y = target - (target<2483 && m<=3 ? 542 : 543);
    }
    out = civil<true>(y,m,lesser(d,monthDays(m,leap(y))));
    return true;
}

inline bool first(Day j, Day& out) {
    Date d{};
    if (!readDate(j,d)) return false;
    out = j - (d.day-1);
    return true;
}
} // namespace calendar
