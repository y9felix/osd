enum {
	CORNER_TOP_LEFT,
	CORNER_TOP_RIGHT,
	CORNER_BOTTOM_LEFT,
	CORNER_BOTTOM_RIGHT
};

enum {
	ICON_BLUETOOTH,
	ICON_WIFI,
	ICON_BATTERY
};

#define HIDETIME 1
#define CORNER CORNER_TOP_RIGHT
#define EDGEMARGIN 30
#define STEPPERCENT 5

#define POPUPWIDTH 324
#define POPUPHEIGHT 38
#define BORDERWIDTH 2
#define ICONSIZE 20
#define SQUAREWIDTH 8
#define SQUAREHEIGHT 12
#define SQUAREGAP 3
#define PADDINGX 14
#define SPACING 12
#define FONTWIDTH 8
#define FONTHEIGHT 15

#define COLORBG 0xff000000
#define COLORTEXT 0xffffffff
#define COLORACCENT 0xff7e56c3
#define COLORINACTIVEACCENT 0xff333333
#define COLORDISABLED 0xff666666

#define ACPATH "/sys/class/power_supply/AC"
#define BACKLIGHTPATH "/sys/class/backlight/intel_backlight"
#define BATTERYPATH "/sys/class/power_supply/BAT0"
#define IWDPATH "/net/connman/iwd/0/3"
#define OSDPATH "/run/user/%u/osd.sock"
#define PULSEPATH "/run/user/%u/pulse/native"
#define PULSECOOKIE "%s/.config/pulse/cookie"
