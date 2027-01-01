# Historical Thai Buddhist Solar Calendar

An April start of the civil year preceded Thailand’s move to a January start in 1941. The bridge year 2483 consequently has April through December only. Preserving this discontinuity is important for dating records from the first half of the twentieth century.

The InfiltratorOS calendar resource `thai-buddhist-solar` implements the rules in the [Historical Thai Buddhist Solar Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=13) from page 13
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Historical Thai Buddhist Solar Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

Do not infer that a year move always equals twelve monthly moves. The supported lower endpoint excludes earlier Thai civil and lunar systems.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Historical Thai Buddhist Solar.so` and `/System/Resources/Manuals/Calendars/Historical Thai Buddhist Solar.pdf`. The package identifier remains `calendar-thai-buddhist-solar`.
