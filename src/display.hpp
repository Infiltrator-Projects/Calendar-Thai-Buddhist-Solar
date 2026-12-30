// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "model.hpp"
#include "host.hpp"

namespace calendar {
inline void render(Text& t,Day j,const Date& d,Part part) {
    if (part==dayPart) { t.number(d.day); return; }
    auto year=[&] {

        t.number(d.year);
    };
    if (part==yearPart) { year(); return; }
    static constexpr const char* months[] = {
        "January", "February", "March", "April",
        "May", "June", "July", "August",
        "September", "October", "November", "December"
    };
    static constexpr const char* weekdays[] = {
        "Monday", "Tuesday", "Wednesday", "Thursday",
        "Friday", "Saturday", "Sunday"
    };
    const char* month=label(MON_1+d.month-1,months[d.month-1]);
    if (part==monthPart) { t.write(month); return; }
    auto weekday=[&] {
        const int w=wrap(j,7);
        t.write(label(DAY_1+(w+1)%7,weekdays[w]));
    };
    if (part==fullPart) { weekday(); t.write(", "); }
    t.number(d.day); t.put(' '); t.write(month); t.put(' '); year();
    t.write(" B.E.");
}
} // namespace calendar
