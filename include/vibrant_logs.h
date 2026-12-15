#ifndef VIBRANT_LOGS_H
#define VIBRANT_LOGS_H

#include <stdio.h>

/**
  Represents the type of a log statement.
*/
typedef enum vl_type
{
	/**
	  Used fornormal log messages.
	*/
	VL_INFO,
	/**
	  Used for important log messages.
	*/
	VL_IMPORTANT,
	/**
	  Used to signal that an operation
	  was successful.
	*/
	VL_SUCCESS,
	/**
	  Used to debug a value or expression.
	*/
	VL_DEBUG,
	/**
	  Used to send a warning message.
	*/
	VL_WARNING,
	/**
	  Used to send an error message.
	*/
	VL_ERROR
} vl_type;

/**
  Represents a color using values of 0 to 255.
*/
typedef struct vl_color
{
	/**
	  The red value.
	*/
	unsigned char r;
	/**
	  The green value.
	*/
	unsigned char g;
	/**
	  The blue value.
	*/
	unsigned char b;
} vl_color;

/**
  White.
*/
#define VL_WHITE (vl_color) { 255, 255, 255 }
/**
  Black.
*/
#define VL_BLACK (vl_color) { 0, 0, 0 }
/**
  Gray.
*/
#define VL_GRAY (vl_color) { 125, 125, 125 }
/**
  Light gray.
*/
#define VL_LIGHT_GRAY (vl_color) { 175, 175, 175 }
/**
  Light blue.
*/
#define VL_LIGHT_BLUE (vl_color) { 0, 125, 215 }
/**
  Blue.
*/
#define VL_BLUE (vl_color) { 0, 255, 255 }
/**
  Light green.
*/
#define VL_LIGHT_GREEN (vl_color) { 0, 175, 0 }
/**
  Green.
*/
#define VL_GREEN (vl_color) { 0, 255, 0 }
/**
  Light orange.
*/
#define VL_LIGHT_ORANGE (vl_color) { 200, 125, 0 }
/**
  Orange.
*/
#define VL_ORANGE (vl_color) { 255, 150, 0 }
/**
  Light yellow.
*/
#define VL_LIGHT_YELLOW (vl_color) { 200, 200, 0 }
/**
  Yellow.
*/
#define VL_YELLOW (vl_color) { 255, 255, 0 }
/**
  Light red.
*/
#define VL_LIGHT_RED (vl_color) { 200, 0, 0 }
/**
  Red.
*/
#define VL_RED (vl_color) { 255, 0, 0 }
/**
  Light pink.
*/
#define VL_LIGHT_PINK (vl_color) { 220, 22, 120 }
/**
  Pink.
*/
#define VL_PINK (vl_color) { 255, 0, 130 }
/**
  Light violet.
*/
#define VL_LIGHT_VIOLET (vl_color) { 145, 75, 200 }
/**
  Violet.
*/
#define VL_VIOLET (vl_color) { 130, 30, 200 }

/**
  Represents a color set for the different log
  levels in VibrantLogs.

  A color set includes a prefix color and a main
  color. The prefix color is used for the '[LOG LEVEL]'
  part, and the main color is used for the actual
  message being printed.
*/
typedef struct vl_color_set
{
	/**
	  The prefix color.
	*/
	vl_color prefix;
	/**
	  The main color.
	*/
	vl_color main;
} vl_color_set;
/**
  Represents the color scheme of VibrantLogs.

  @see VL_COLOR_SCHEME_DEFAULT
*/
typedef struct vl_color_scheme
{
	/**
	  The color set for VL_INFO messages.
	*/
	vl_color_set info_colors;
	/**
	  The color set for VL_IMPORTANT messages.
	*/
	vl_color_set important_colors;
	/**
	  The color set for VL_SUCCESS messages.
	*/
	vl_color_set success_colors;
	/**
	  The color set for VL_DEBUG messages.
	*/
	vl_color_set debug_colors;
	/**
	  The color set for VL_WARNING messages.
	*/
	vl_color_set warning_colors;
	/**
	  The color set for VL_ERROR messages.
	*/
	vl_color_set error_colors;
	/**
	  The color of the time (if printed).

	  @see vl_config
	  @see vl_use_config(vl_config)
	  @see vl_curr_config()
	*/
	vl_color time_color;
	/**
	  The color of the date (if printed).

	  @see vl_config
	  @see vl_use_config(vl_config)
	  @see vl_curr_config()
	*/
	vl_color date_color;
} vl_color_scheme;

/**
  The default color scheme of VibrantLogs.
*/
#define VL_COLOR_SCHEME_DEFAULT (vl_color_scheme) { \
		.info_colors = { VL_LIGHT_BLUE, VL_BLUE }, \
		.important_colors = { VL_LIGHT_VIOLET, VL_VIOLET }, \
		.success_colors = { VL_LIGHT_GREEN, VL_GREEN }, \
		.debug_colors = { VL_LIGHT_ORANGE, VL_ORANGE }, \
		.warning_colors = { VL_LIGHT_YELLOW, VL_YELLOW }, \
		.error_colors = { VL_LIGHT_RED, VL_RED }, \
		.time_color = VL_GRAY, \
		.date_color = { 150, 150, 150 } \
	}
/**
  A dimmer version of the default color scheme.
*/
#define VL_COLOR_SCHEME_DEFAULT_DIM (vl_color_scheme) { \
		.info_colors = { { 25, 115, 180 }, { 25, 200, 200 }}, \
		.important_colors = { { 110, 65, 160 }, { 120, 40, 160}}, \
		.success_colors = { { 15, 150, 15 }, { 30, 200, 30 }}, \
		.debug_colors = { { 175, 115, 15 }, { 190, 135, 30 }}, \
		.warning_colors = { { 170, 170, 20 }, { 200, 200, 30 }}, \
		.error_colors = { { 175, 15, 15 }, { 200, 25, 25 }}, \
		.time_color = VL_GRAY, \
		.date_color = { 150, 150, 150 } \
	}
/**
  The Candy Land color scheme.
*/
#define VL_COLOR_SCHEME_CANDY_LAND (vl_color_scheme) { \
		.info_colors = { { 75, 150, 225 }, { 0, 125, 255 }}, \
		.important_colors = { VL_LIGHT_RED, VL_RED }, \
		.success_colors = { { 35, 210, 100 }, { 0, 255, 100 }}, \
		.debug_colors = { { 200, 170, 50 }, { 225, 180, 15 }}, \
		.warning_colors = { { 225, 145, 75 }, { 225, 130, 0 }}, \
		.error_colors = { { 100, 45, 150 }, { 140, 0, 255 }}, \
		.time_color = { 255, 0, 100 }, \
		.date_color = VL_PINK \
	}
/**
  The Cloudy color scheme.
*/
#define VL_COLOR_SCHEME_CLOUDY (vl_color_scheme) { \
		.info_colors = { { 60, 100, 150 }, { 35, 115, 190 }}, \
		.important_colors = { VL_LIGHT_PINK, VL_PINK }, \
		.success_colors = { { 75, 190, 85 }, { 60, 255, 75 }}, \
		.debug_colors = { { 60, 160, 175 }, { 20, 190, 210 }}, \
		.warning_colors = { VL_LIGHT_YELLOW, VL_YELLOW }, \
		.error_colors = { { 185, 125, 55 }, { 210, 125, 25 }}, \
		.time_color = { 190, 190, 190 }, \
		.date_color = { 210, 210, 245 } \
	}
/**
  The Monotone color scheme.
*/
#define VL_COLOR_SCHEME_MONOTONE (vl_color_scheme) { \
		.info_colors = { VL_GRAY, VL_WHITE }, \
		.important_colors = { VL_GRAY, VL_WHITE }, \
		.success_colors = { VL_GRAY, VL_WHITE }, \
		.debug_colors = { VL_GRAY, VL_WHITE }, \
		.warning_colors = { VL_GRAY, VL_WHITE }, \
		.error_colors = { VL_GRAY, VL_WHITE }, \
		.time_color = VL_LIGHT_GRAY, \
		.date_color = { 190, 190, 190 } \
	}
/**
  The Wizard color scheme.
*/
#define VL_COLOR_SCHEME_WIZARD (vl_color_scheme) { \
		.info_colors = { { 130, 100, 30 }, { 170, 115, 10 }}, \
		.important_colors = { { 60, 180, 150 }, { 30, 200, 170 }}, \
		.success_colors = { { 170, 170, 50 }, { 200, 200, 15 }}, \
		.debug_colors = { { 40, 160, 170 }, { 20, 190, 200 }}, \
		.warning_colors = { { 100, 150, 50 }, { 110, 180, 30 }}, \
		.error_colors = { { 160, 60, 60 }, { 200, 30, 30 }}, \
		.time_color = { 100, 130, 170 }, \
		.date_color = { 100, 145, 255 } \
	}

/**
  Represents a custom config for VibrantLogs.

  When VibrantLogs logs messages, you can set
  how VibrantLogs prints the time and date.
*/
typedef struct vl_config
{
	/**
	  The color scheme of VibrantLogs.

	  By default, it is set to VL_COLOR_SCHEME_DEFAULT.
	*/
	vl_color_scheme colors;
	/**
	  The output destination of VibrantLogs
	  messages.

	  The default destination is stdout, but
	  you can set this to another file, and VibrantLogs
	  will write to that file instead.
	*/
	FILE *output_destination;
	/**
	  The log level of VibrantLogs.

	  This acts as a filter for which log messages are
	  allowed through. For example, if the log level
	  is VL_ERROR, only error messages are printed,
	  but if the log level is VL_WARNING, then both
	  warning and error messages are shown. If the log
	  level is VL_IMPORTANT, only important, warning, and error
	  messages are printed. If it is equal to VL_INFO, all messages
	  are printed. The VL_DEBUG and VL_SUCCESS log types will
	  not affect what messages are printed.
	*/
	vl_type log_level;
	/**
	  Indicates whether or not VibrantLogs will
	  print the current time. This is true by default.
	*/
	bool print_time;
	/**
	  Indicates whether or not VibrantLogs will
	  print the current date. This includes
	  the day, month, and year. This is false
	  by default.
	*/
	bool print_date;
	/**
	  Indicates whether or not VibrantLogs should
	  print the day's name. This is false by default.

	  @note If this is true, this will result in the
	  day's full name being used. Additionally,
	  if this and 'print_abbrev_day_name' are both
	  true, 'print_full_day_name' takes precedence.

	  @important For day names to print, 'print_date'
	  also needs to be true.
	*/
	bool print_full_day_name;
	/**
	  Indicates whether or not VibrantLogs should
	  print the day's name. This is false by default.

	  @note If this is true, this will result in the
	  day's abbreviated name being used. Additionally,
	  if this and 'print_full_day_name' are both true,
	  'print_full_day_name' takes precedence.

	  @important For day names to print, 'print_date'
	  also needs to be true.
	*/
	bool print_abbrev_day_name;
	/**
	  Indicates whether or not VibrantLogs should
	  print the month's name instead of a number value.
	  This is false by default.

	  @note If this is true, this will result in the
	  month's full name being used. Additionally,
	  if this and 'print_abbrev_month_name' are both
	  true, 'print_full_month_name' takes precedence.

	  @important For month names to print, 'print_date'
	  also needs to be true.
	*/
	bool print_full_month_name;
	/**
	  Indicates whether or not VibrantLogs should
	  print the month's name instead of a number value.
	  This is false by default.

	  @note If this is true, this will result in the
	  month's abbreviated name being used. Additionally,
	  if this and 'print_full_month_name' are both true,
	  'print_full_month_name' takes precedence.

	  @important For month names to print, 'print_date'
	  also needs to be true.
	*/
	bool print_abbrev_month_name;
} vl_config;

/**
  A default config struct.
*/
#define VL_CONFIG_DEFAULT (vl_config) { \
		.colors = VL_COLOR_SCHEME_DEFAULT, \
		.output_destination = stdout, \
		.log_level = VL_INFO, \
		.print_time = true, \
		.print_date = false, \
		.print_full_day_name = false, \
		.print_abbrev_day_name = false, \
		.print_full_month_name = false, \
		.print_abbrev_month_name = false \
	}

/**
  The vl_context struct holds data and state necessary
  for an instance of VibrantLogs to function properly.

  @important While the logging functions in VibrantLogs
  require the first argument to be a vl_context pointer,
  you can pass in NULL and a default, internal
  vl_context will be used instead. However, note that this default
  context is a global context, and can be shared between
  VibrantLogs instances. It is also not exposed to the user,
  and cannot be modified.

  @see vl_create()
*/
typedef struct vl_context vl_context;

#ifdef _WIN32
	#ifdef VL_DLL
		#ifdef VL_EXPORTS
			#define VL_API __declspec(dllexport)
		#else
			#define VL_API __declspec(dllimport)
		#endif
	#else
		#define VL_API
	#endif
#else
	#define VL_API
#endif

/**
  Initializes the VibrantLogs library.

  @note This must be called for VibrantLogs
  to work properly.

  @return A valid pointer to a vl_config struct
  on success, NULL on failure. You will need to
  pass this pointer into vl_shutdown(vl_context*)
  later.

  @see vl_create_config(vl_config*)
*/
VL_API vl_context *vl_create(void);
/**
  Same as vl_create() but uses the given vl_config
  in the vl_context struct returned.

  @see vl_config
  @see vl_create()
*/
VL_API vl_context *vl_create_custom_config(vl_config *config);
/**
  Destroys an instance of VibrantLogs and
  frees any memory associated with the given vl_context.

  This function will not execute if 'context' is NULL.
*/
VL_API void vl_destroy(vl_context *context);

/**
  Prints a message.

  @note VibrantLogs does not automatically go to the next
  line when printing messages.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_log(vl_context *context, vl_type log_type, const char *fmt, ...);
/**
  Continues printing characters to the last message printed.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_print(vl_context *context, vl_type log_type, const char *fmt, ...);
/**
  Prints a delayed message.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_delay_log(vl_context *context, vl_type log_type, double seconds, const char *fmt, ...);
/**
  Prints a delayed message.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_delay_print(vl_context *context, vl_type log_type, double seconds, const char *fmt, ...);

typedef struct timey_timestamp timey_timestamp;
typedef struct timey_datetime timey_datetime;

/**
  Schedules a message using a timestamp.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_schedule_log_ts(vl_context *context, vl_type log_type, struct timey_timestamp *ts, const char *fmt, ...);
/**
  Schedules a message using a timestamp.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_schedule_print_ts(vl_context *context, vl_type log_type, struct timey_timestamp *ts, const char *fmt, ...);
/**
  Schedules a message using a datetime.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_schedule_log_dt(vl_context *context, vl_type log_type, struct timey_datetime *dt, const char *fmt, ...);
/**
  Schedules a message using a datetime.

  @note VibrantLogs does not automatically go to the next line
  when printing messages.

  @note This function only works when vl_update(double)
  is called during the program.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_schedule_print_dt(vl_context *context, vl_type log_type, timey_datetime *dt, const char *fmt, ...);

/**
  Updates the VibrantLogs instance given.

  This function is used to update delayed
  and scheduled logs. It must be called in
  the program's event loop. The function also
  needs the delta time value of the program.
  Delta time is the time between the last
  frame and the current frame.

  @return 1 on success, 0 on failure.
*/
VL_API int vl_update(vl_context *context, double delta_time);

#endif // VIBRANT_LOGS_H
