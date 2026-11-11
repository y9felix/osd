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

struct test_notification {
	const char *type;
	int icon;
	int disconnected;
	const char *default_text;
};

static const int hide_time       = 1;
static const int corner          = CORNER_TOP_RIGHT;
static const int edge_margin     = 30;
static const int step_percentage = 5;

static const int popup_width   = 324;
static const int popup_height  = 38;
static const int border_width  = 2;
static const int icon_size     = 20;
static const int square_width  = 8;
static const int square_height = 12;
static const int square_gap    = 3;
static const int padding_x     = 14;
static const int spacing       = 12;
static const int font_width    = 8;
static const int font_height   = 15;

static const uint32_t color_bg              = 0xff000000;
static const uint32_t color_text            = 0xffffffff;
static const uint32_t color_accent          = 0xff7e56c3;
static const uint32_t color_inactive_accent = 0xff333333;
static const uint32_t color_disabled        = 0xff666666;

static const char *ac_path        = "/sys/class/power_supply/AC";
static const char *backlight_path = "/sys/class/backlight/intel_backlight";
static const char *battery_path   = "/sys/class/power_supply/BAT0";
static const char *iwd_path       = "/net/connman/iwd/0/3";
static const char *pulse_path     = "/run/user/%u/pulse/native";
static const char *pulse_cookie   = "%s/.config/pulse/cookie";

static const struct test_notification test_notifications[] = {
	{ "bt",      ICON_BLUETOOTH, 0, "A8Pro 90% connected" },
	{ "btoff",   ICON_BLUETOOTH, 1, "A8Pro disconnected" },
	{ "wifi",    ICON_WIFI,      0, "RT-5GPON-A11E connected" },
	{ "wifioff", ICON_WIFI,      1, "RT-5GPON-A11E disconnected" },
	{ "batchg",  ICON_BATTERY,   0, "74% charging" },
	{ "batdis",  ICON_BATTERY,   1, "74% discharging" },
};
