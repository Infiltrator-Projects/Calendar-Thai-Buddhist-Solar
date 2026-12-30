// SPDX-License-Identifier: GPL-3.0-or-later
// Independent forward enumeration. See docs/GUIDE.pdf for epochs and sources.

template<class Append> void construct(Append add) {
    I cursor=civil(1912,4,1);
    constexpr int size[]={31,28,31,30,31,30,31,31,30,31,30,31};
    for(int y=1912;y<2313;++y) for(int m=1;m<=12;++m){
        int len=size[m-1]+(m==2 && (leap(y)));
        if (y==1912 && m<4) continue;
        add(cursor,y,m,len);
        cursor+=len;
    }
}
F fields(Period a,int d) {
    F f{a.year,a.month,d+base,a.aux,a.special};
    f.year+=(f.year<1941 && f.month<4)?542:543;
    return f;
}
I year_target([[maybe_unused]] const std::vector<Period>& v,I i,int delta) {
    if(v[i].month<4 && ((v[i].year==1940 && delta==1) || (v[i].year==1941 && delta==-1))) return -1;
    return i+12*delta;
}
