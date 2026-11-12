# osd

On-screen display daemon for Wayland compositors (`dwl`, `sway`, etc.) built with the `wlr-layer-shell` protocol.

Features:
- Smooth volume and mute indicators via direct PulseAudio protocol
- Backlight brightness indicators via sysfs
- Bluetooth device connection status and battery percentage (via BlueZ DBus)
- Wi-Fi connection and signal status (via `iwd` DBus)
- Battery charging and status alerts
- Fully configurable corner positioning, timeouts, dimensions, and colors

## Requirements

- `wayland-client`
- `wayland-scanner`
- `libsystemd` (for DBus communication)
- C99 compiler (`cc`)
- GNU Make

## Installation

```sh
make
sudo make install
```

## Configuration

Settings and thresholds are customized in `config.h`:

```sh
cp config.def.h config.h
# edit config.h
make
```

## License

MIT License.
