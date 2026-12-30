# Historical Thai Buddhist Solar Calendar · model

[Complete reference](reference/README.md) · [Rebuild and test](reference/REBUILD.md) · [Coverage register](reference/COVERAGE.md)

An April start of the civil year preceded Thailand’s move to a January start in 1941. The bridge year 2483 consequently has April through December only. Preserving this discontinuity is important for dating records from the first half of the twentieth century.

From Gregorian 1 April 1912, take Y+542 for January–March of years before 1941 and Y+543 otherwise. For a Buddhist year B subtract 542 if B<2483 and month≤3, otherwise subtract 543. Reject B=2483 with month≤3. Add months on the Gregorian axis. To add years change B first, reject missing months, recover the civil year and clamp the day.
