# Historical Thai Buddhist Solar Calendar

InfiltratorOS calendar provider `thai-buddhist-solar` for the version 1 temporal API.

The civil model starts on 1 April 1912. The shortened year 2483 B.E. contains April through December 1940. From 1941 the year begins on 1 January.

## Build and test

Use a recursive checkout, GCC with C++20 support, GNU Make, Bash and binutils. The pinned Common checkout provides the public headers and fixture runner.

    make -j2
    make check
    make sanitise
    make benchmark BASELINE="/absolute/path/to/previous/Historical Thai Buddhist Solar Calendar.so"

The portable build produces `build/Historical Thai Buddhist Solar Calendar.so`. The benchmark reports median thread CPU time over seven alternating runs per implementation. Each run uses the same 4,096 inputs.

## Design

`src/model.hpp` defines the supported range, conversion from Julian day numbers and navigation. `src/display.hpp` handles all five display parts. `src/provider.cpp` checks ABI arguments and commits outputs only on success. The exported resource and provider tables are immutable. The formatter uses a bounded stack buffer and the caller owns the final text.

The regression suite keeps the earlier reference and accuracy vectors. It also checks both date limits, all days in a continuous modern interval, period transitions, zero moves, UTF-8 byte lengths and failed writes. The expected labels in the ABI checks come from the prior release.

## Packaging

`make deb` builds the portable Debian package. `make native-deb` uses profile feedback on the build machine. Both keep the existing module path `/System/Resources/Calendars/Historical Thai Buddhist Solar Calendar.so` and ship the existing guide. Branch checks run in isolated installation roots. Only main can publish a release.

See [the calendar model](docs/MODEL.md) and [source provenance](SOURCE.md). Earlier validation and forensic records are historical.
