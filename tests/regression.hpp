// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Compatibility observations from the release preceding this rewrite.
// Keep fixed evidence separate from the independent mathematical model.
namespace observations {
struct Date { I j; bool ok; I year; int month, day, aux; bool special; };
struct Move { I j; int action, amount; bool ok; I target; };
struct Label { const char *language; I j; int part; const char *expected; };
}
void regression(const API *p) {
    using namespace observations;
    static constexpr Date dates[] = {
        {2408761, false, 12345, 12, 23, 4, true},
        {2408762, false, 12345, 12, 23, 4, true},
        {2440588, true, 2513, 1, 1, 0, false},
        {2451545, true, 2543, 1, 1, 0, false},
        {2460311, true, 2567, 1, 1, 0, false},
        {2518000, true, 2724, 12, 12, 0, false},
        {2518001, true, 2724, 12, 13, 0, false},
        {2420082, true, 2456, 11, 10, 0, false},
        {2420712, true, 2458, 8, 2, 0, false},
        {2421975, true, 2461, 1, 16, 0, false},
        {2422608, true, 2463, 10, 10, 0, false},
        {2423871, true, 2466, 3, 26, 0, false},
        {2424501, true, 2468, 12, 16, 0, false},
        {2425758, true, 2472, 5, 26, 0, false},
        {2426391, true, 2473, 2, 18, 0, false},
        {2427648, true, 2477, 7, 29, 0, false},
        {2428278, true, 2479, 4, 19, 0, false},
        {2429541, true, 2482, 10, 4, 0, false},
        {2430168, true, 2484, 6, 22, 0, false},
        {2431431, true, 2487, 12, 6, 0, false},
        {2432064, true, 2489, 8, 31, 0, false},
        {2433327, true, 2493, 2, 14, 0, false},
        {2433957, true, 2494, 11, 6, 0, false},
        {2435220, true, 2498, 4, 22, 0, false},
        {2436483, true, 2501, 10, 6, 0, false},
        {2437116, true, 2503, 6, 30, 0, false},
        {2438373, true, 2506, 12, 9, 0, false},
        {2439006, true, 2508, 9, 2, 0, false},
        {2440269, true, 2512, 2, 16, 0, false},
        {2440896, true, 2513, 11, 5, 0, false},
        {2442156, true, 2517, 4, 18, 0, false},
        {2442789, true, 2519, 1, 11, 0, false},
        {2444049, true, 2522, 6, 24, 0, false},
        {2444679, true, 2524, 3, 15, 0, false},
        {2445939, true, 2527, 8, 26, 0, false},
        {2446572, true, 2529, 5, 21, 0, false},
        {2447832, true, 2532, 11, 1, 0, false},
        {2448465, true, 2534, 7, 27, 0, false},
        {2449725, true, 2538, 1, 7, 0, false},
        {2450979, true, 2541, 6, 14, 0, false},
        {2451323, true, 2542, 5, 24, 0, false},
        {2451744, true, 2543, 7, 18, 0, false},
        {2451955, true, 2544, 2, 14, 0, false},
        {2452578, true, 2545, 10, 30, 0, false},
        {2453205, true, 2547, 7, 18, 0, false},
        {2454468, true, 2551, 1, 2, 0, false},
        {2455101, true, 2552, 9, 26, 0, false},
        {2456361, true, 2556, 3, 9, 0, false},
        {2456994, true, 2557, 12, 2, 0, false},
        {2458257, true, 2561, 5, 18, 0, false},
        {2458887, true, 2563, 2, 7, 0, false},
        {2460147, true, 2566, 7, 21, 0, false},
        {2460780, true, 2568, 4, 14, 0, false},
        {2462043, true, 2571, 9, 28, 0, false},
        {2462670, true, 2573, 6, 17, 0, false},
        {2463933, true, 2576, 12, 1, 0, false},
        {2465193, true, 2580, 5, 14, 0, false},
        {2465823, true, 2582, 2, 3, 0, false},
        {2467083, true, 2585, 7, 17, 0, false},
        {2467713, true, 2587, 4, 7, 0, false},
        {2468973, true, 2590, 9, 19, 0, false},
        {2469603, true, 2592, 6, 10, 0, false},
        {2470863, true, 2595, 11, 21, 0, false},
        {2471496, true, 2597, 8, 16, 0, false},
        {2472759, true, 2601, 1, 30, 0, false},
        {2473377, true, 2602, 10, 10, 0, false},
        {2474637, true, 2606, 3, 23, 0, false},
        {2475267, true, 2607, 12, 12, 0, false},
        {2476527, true, 2611, 5, 25, 0, false},
        {2477160, true, 2613, 2, 17, 0, false},
        {2478423, true, 2616, 8, 3, 0, false},
        {2479686, true, 2620, 1, 17, 0, false},
        {2480313, true, 2621, 10, 6, 0, false},
        {2481576, true, 2625, 3, 22, 0, false},
        {2482209, true, 2626, 12, 15, 0, false},
        {2483472, true, 2630, 5, 31, 0, false},
        {2484102, true, 2632, 2, 19, 0, false},
        {2485365, true, 2635, 8, 5, 0, false},
        {2485992, true, 2637, 4, 24, 0, false},
        {2487255, true, 2640, 10, 8, 0, false},
        {2487888, true, 2642, 7, 3, 0, false},
        {2742006, true, 3338, 4, 4, 0, false},
        {2921873, true, 3830, 9, 18, 0, false},
        {3583163, true, 5641, 4, 7, 0, false},
        {3949153, true, 6643, 4, 24, 0, false},
        {4678466, true, 8640, 2, 6, 0, false},
        {5373481, true, 10542, 12, 28, 0, false},
        {2419493, false, 12345, 12, 23, 4, true},
        {25657592, false, 12345, 12, 23, 4, true},
        {38245310, false, 12345, 12, 23, 4, true},
        {25657591, true, 66078, 12, 31, 0, false},
        {2451604, true, 2543, 2, 29, 0, false},
        {2460676, true, 2567, 12, 31, 0, false},
        {2429720, true, 2482, 3, 31, 0, false},
        {2429721, true, 2483, 4, 1, 0, false},
        {2429995, true, 2483, 12, 31, 0, false},
        {2429996, true, 2484, 1, 1, 0, false},
    };
    static constexpr Move moves[] = {
        {2408761, 0, 0, false, 1234567890},
        {2408761, 1, -25, false, 1234567890},
        {2408761, 1, -1, false, 1234567890},
        {2408761, 1, 0, false, 1234567890},
        {2408761, 1, 1, false, 1234567890},
        {2408761, 1, 25, false, 1234567890},
        {2408761, 2, -25, false, 1234567890},
        {2408761, 2, -1, false, 1234567890},
        {2408761, 2, 0, false, 1234567890},
        {2408761, 2, 1, false, 1234567890},
        {2408761, 2, 25, false, 1234567890},
        {2408762, 0, 0, false, 1234567890},
        {2408762, 1, -25, false, 1234567890},
        {2408762, 1, -1, false, 1234567890},
        {2408762, 1, 0, false, 1234567890},
        {2408762, 1, 1, false, 1234567890},
        {2408762, 1, 25, false, 1234567890},
        {2408762, 2, -25, false, 1234567890},
        {2408762, 2, -1, false, 1234567890},
        {2408762, 2, 0, false, 1234567890},
        {2408762, 2, 1, false, 1234567890},
        {2408762, 2, 25, false, 1234567890},
        {2440588, 0, 0, true, 2440588},
        {2440588, 1, -25, true, 2439826},
        {2440588, 1, -1, true, 2440557},
        {2440588, 1, 0, true, 2440588},
        {2440588, 1, 1, true, 2440619},
        {2440588, 1, 25, true, 2441349},
        {2440588, 2, -25, true, 2431457},
        {2440588, 2, -1, true, 2440223},
        {2440588, 2, 0, true, 2440588},
        {2440588, 2, 1, true, 2440953},
        {2440588, 2, 25, true, 2449719},
        {2451545, 0, 0, true, 2451545},
        {2451545, 1, -25, true, 2450784},
        {2451545, 1, -1, true, 2451514},
        {2451545, 1, 0, true, 2451545},
        {2451545, 1, 1, true, 2451576},
        {2451545, 1, 25, true, 2452307},
        {2451545, 2, -25, true, 2442414},
        {2451545, 2, -1, true, 2451180},
        {2451545, 2, 0, true, 2451545},
        {2451545, 2, 1, true, 2451911},
        {2451545, 2, 25, true, 2460677},
        {2460311, 0, 0, true, 2460311},
        {2460311, 1, -25, true, 2459550},
        {2460311, 1, -1, true, 2460280},
        {2460311, 1, 0, true, 2460311},
        {2460311, 1, 1, true, 2460342},
        {2460311, 1, 25, true, 2461073},
        {2460311, 2, -25, true, 2451180},
        {2460311, 2, -1, true, 2459946},
        {2460311, 2, 0, true, 2460311},
        {2460311, 2, 1, true, 2460677},
        {2460311, 2, 25, true, 2469443},
        {2518000, 0, 0, true, 2517989},
        {2518000, 1, -25, true, 2517239},
        {2518000, 1, -1, true, 2517970},
        {2518000, 1, 0, true, 2518000},
        {2518000, 1, 1, true, 2518031},
        {2518000, 1, 25, true, 2518761},
        {2518000, 2, -25, true, 2508869},
        {2518000, 2, -1, true, 2517635},
        {2518000, 2, 0, true, 2518000},
        {2518000, 2, 1, true, 2518365},
        {2518000, 2, 25, true, 2527130},
        {2518001, 0, 0, true, 2517989},
        {2518001, 1, -25, true, 2517240},
        {2518001, 1, -1, true, 2517971},
        {2518001, 1, 0, true, 2518001},
        {2518001, 1, 1, true, 2518032},
        {2518001, 1, 25, true, 2518762},
        {2518001, 2, -25, true, 2508870},
        {2518001, 2, -1, true, 2517636},
        {2518001, 2, 0, true, 2518001},
        {2518001, 2, 1, true, 2518366},
        {2518001, 2, 25, true, 2527131},
        {2460311, 1, -1, true, 2460280},
        {2460345, 0, 0, true, 2460342},
        {2460379, 2, 1, true, 2460744},
        {2460430, 1, 1, true, 2460460},
        {2460464, 2, 1, true, 2460829},
        {2460515, 1, 1, true, 2460546},
        {2460549, 2, -1, true, 2460183},
        {2460600, 1, -1, true, 2460570},
        {2460634, 2, -1, true, 2460268},
        {2460685, 1, -1, true, 2460654},
        {2460719, 0, 0, true, 2460708},
        {2460753, 2, 1, true, 2461118},
        {2460804, 0, 0, true, 2460797},
        {2460838, 2, 1, true, 2461203},
        {2460889, 1, 1, true, 2460920},
        {2460923, 2, -1, true, 2460558},
        {2460974, 1, 1, true, 2461005},
        {2461008, 2, -1, true, 2460643},
        {2461059, 1, -1, true, 2461028},
        {2461093, 0, 0, true, 2461073},
        {2461144, 1, -1, true, 2461113},
        {2461178, 0, 0, true, 2461162},
        {2461212, 2, 1, true, 2461577},
        {2461263, 1, 1, true, 2461294},
        {2461297, 2, 1, true, 2461662},
        {2461348, 1, 1, true, 2461378},
        {2461382, 2, -1, true, 2461017},
        {2461433, 1, -1, true, 2461402},
        {2461467, 2, -1, true, 2461102},
        {2461518, 1, -1, true, 2461487},
        {2461552, 0, 0, true, 2461527},
        {2461586, 2, 1, true, 2461952},
        {2461637, 0, 0, true, 2461619},
        {2461671, 2, 1, true, 2462037},
        {2461722, 1, 1, true, 2461752},
        {2461756, 2, 1, true, 2462122},
        {25657591, 2, 0, true, 25657591},
        {25657591, 2, 1, false, 1234567890},
    };
    for (const auto &r : dates) {
        context=r.j;
        F f{12345,12,23,4,true};
        REQUIRE(p->fields_from_jdn(p,r.j,&f)==r.ok);
        REQUIRE(f.year==r.year && f.month==r.month && f.day==r.day);
        REQUIRE(f.auxiliary==r.aux && f.special==r.special);
    }
    for (const auto &r : moves) {
        context=r.j;
        I target=1234567890;
        bool ok = r.action==0 ? p->period_start(p,r.j,&target)
            : (r.action==1 ? p->add_periods : p->add_years)(p,r.j,r.amount,&target);
        REQUIRE(ok==r.ok && target==r.target);
    }
    static constexpr Label texts[] = {
        {"en_AU", 2451604, 5, "Tuesday, 29 February 2543 B.E."},
        {"en_AU", 2460676, 5, "Tuesday, 31 December 2567 B.E."},
        {"en_AU", 2429720, 5, "Sunday, 31 March 2482 B.E."},
        {"en_AU", 2429721, 5, "Monday, 1 April 2483 B.E."},
        {"en_AU", 2429995, 5, "Tuesday, 31 December 2483 B.E."},
        {"en_AU", 2429996, 5, "Wednesday, 1 January 2484 B.E."},
    };
    for (const auto &r : texts) {
        REQUIRE(setenv("LANGUAGE",r.language,1)==0);
        REQUIRE(label(p,r.j,r.part)==r.expected);
    }
    REQUIRE(setenv("LANGUAGE","en",1)==0);
    for (auto move : {p->add_periods,p->add_years}) {
        I answer=882;
        REQUIRE(!move(p,low,INT32_MIN,&answer) && answer==882);
        REQUIRE(!move(p,high,INT32_MAX,&answer) && answer==882);
        REQUIRE(!move(p,2451545,1,nullptr));
    }
    char mark='?';
    size_t bytes=97;
    REQUIRE(!p->format(p,2451545,Part(0),&mark,1,&bytes));
    REQUIRE(!p->format(p,2451545,Part(2),&mark,0,&bytes));
    REQUIRE(!p->format(p,2451545,Part(1),nullptr,512,&bytes));
    REQUIRE(!p->format(p,2451545,Part(6),&mark,1,&bytes));
    REQUIRE(bytes==97 && mark=='?');
    // Walk the post-epoch years even where the independent almanac ends earlier.
    I first=0;
    REQUIRE(p->period_start(p,2440588,&first));
    while (first<2473826) {
        context=first;
        I after=0,back=0;
        REQUIRE(p->add_periods(p,first,1,&after) && after>first && after-first<=31);
        REQUIRE(p->add_periods(p,after,-1,&back) && back==first);
        for (I j=first; j<after; ++j) {
            context=j;
            F f{};
            REQUIRE(p->fields_from_jdn(p,j,&f) && f.day==j-first+base);
            REQUIRE(p->period_start(p,j,&back) && back==first);
            REQUIRE(p->add_years(p,j,0,&back) && back==j);
        }
        for(int part=1;part<=5;++part) label(p,after-1,part);
        first=after;
    }
    std::puts("Matched 206 fixed cases and calendar boundary checks");
}
