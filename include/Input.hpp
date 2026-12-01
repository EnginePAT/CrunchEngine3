#ifndef INPUT_HPP
#define INPUT_HPP

#include <GLFW/glfw3.h>

/* Printable keys */
#define CRUNCH_KEY_SPACE              32
#define CRUNCH_KEY_APOSTROPHE         39  /* ' */
#define CRUNCH_KEY_COMMA              44  /* , */
#define CRUNCH_KEY_MINUS              45  /* - */
#define CRUNCH_KEY_PERIOD             46  /* . */
#define CRUNCH_KEY_SLASH              47  /* / */
#define CRUNCH_KEY_0                  48
#define CRUNCH_KEY_1                  49
#define CRUNCH_KEY_2                  50
#define CRUNCH_KEY_3                  51
#define CRUNCH_KEY_4                  52
#define CRUNCH_KEY_5                  53
#define CRUNCH_KEY_6                  54
#define CRUNCH_KEY_7                  55
#define CRUNCH_KEY_8                  56
#define CRUNCH_KEY_9                  57
#define CRUNCH_KEY_SEMICOLON          59  /* ; */
#define CRUNCH_KEY_EQUAL              61  /* = */
#define CRUNCH_KEY_A                  65
#define CRUNCH_KEY_B                  66
#define CRUNCH_KEY_C                  67
#define CRUNCH_KEY_D                  68
#define CRUNCH_KEY_E                  69
#define CRUNCH_KEY_F                  70
#define CRUNCH_KEY_G                  71
#define CRUNCH_KEY_H                  72
#define CRUNCH_KEY_I                  73
#define CRUNCH_KEY_J                  74
#define CRUNCH_KEY_K                  75
#define CRUNCH_KEY_L                  76
#define CRUNCH_KEY_M                  77
#define CRUNCH_KEY_N                  78
#define CRUNCH_KEY_O                  79
#define CRUNCH_KEY_P                  80
#define CRUNCH_KEY_Q                  81
#define CRUNCH_KEY_R                  82
#define CRUNCH_KEY_S                  83
#define CRUNCH_KEY_T                  84
#define CRUNCH_KEY_U                  85
#define CRUNCH_KEY_V                  86
#define CRUNCH_KEY_W                  87
#define CRUNCH_KEY_X                  88
#define CRUNCH_KEY_Y                  89
#define CRUNCH_KEY_Z                  90
#define CRUNCH_KEY_LEFT_BRACKET       91  /* [ */
#define CRUNCH_KEY_BACKSLASH          92  /* \ */
#define CRUNCH_KEY_RIGHT_BRACKET      93  /* ] */
#define CRUNCH_KEY_GRAVE_ACCENT       96  /* ` */
#define CRUNCH_KEY_WORLD_1            161 /* non-US #1 */
#define CRUNCH_KEY_WORLD_2            162 /* non-US #2 */

/* Function keys */
#define CRUNCH_KEY_ESCAPE             256
#define CRUNCH_KEY_ENTER              257
#define CRUNCH_KEY_TAB                258
#define CRUNCH_KEY_BACKSPACE          259
#define CRUNCH_KEY_INSERT             260
#define CRUNCH_KEY_DELETE             261
#define CRUNCH_KEY_RIGHT              262
#define CRUNCH_KEY_LEFT               263
#define CRUNCH_KEY_DOWN               264
#define CRUNCH_KEY_UP                 265
#define CRUNCH_KEY_PAGE_UP            266
#define CRUNCH_KEY_PAGE_DOWN          267
#define CRUNCH_KEY_HOME               268
#define CRUNCH_KEY_END                269
#define CRUNCH_KEY_CAPS_LOCK          280
#define CRUNCH_KEY_SCROLL_LOCK        281
#define CRUNCH_KEY_NUM_LOCK           282
#define CRUNCH_KEY_PRINT_SCREEN       283
#define CRUNCH_KEY_PAUSE              284
#define CRUNCH_KEY_F1                 290
#define CRUNCH_KEY_F2                 291
#define CRUNCH_KEY_F3                 292
#define CRUNCH_KEY_F4                 293
#define CRUNCH_KEY_F5                 294
#define CRUNCH_KEY_F6                 295
#define CRUNCH_KEY_F7                 296
#define CRUNCH_KEY_F8                 297
#define CRUNCH_KEY_F9                 298
#define CRUNCH_KEY_F10                299
#define CRUNCH_KEY_F11                300
#define CRUNCH_KEY_F12                301
#define CRUNCH_KEY_F13                302
#define CRUNCH_KEY_F14                303
#define CRUNCH_KEY_F15                304
#define CRUNCH_KEY_F16                305
#define CRUNCH_KEY_F17                306
#define CRUNCH_KEY_F18                307
#define CRUNCH_KEY_F19                308
#define CRUNCH_KEY_F20                309
#define CRUNCH_KEY_F21                310
#define CRUNCH_KEY_F22                311
#define CRUNCH_KEY_F23                312
#define CRUNCH_KEY_F24                313
#define CRUNCH_KEY_F25                314
#define CRUNCH_KEY_KP_0               320
#define CRUNCH_KEY_KP_1               321
#define CRUNCH_KEY_KP_2               322
#define CRUNCH_KEY_KP_3               323
#define CRUNCH_KEY_KP_4               324
#define CRUNCH_KEY_KP_5               325
#define CRUNCH_KEY_KP_6               326
#define CRUNCH_KEY_KP_7               327
#define CRUNCH_KEY_KP_8               328
#define CRUNCH_KEY_KP_9               329
#define CRUNCH_KEY_KP_DECIMAL         330
#define CRUNCH_KEY_KP_DIVIDE          331
#define CRUNCH_KEY_KP_MULTIPLY        332
#define CRUNCH_KEY_KP_SUBTRACT        333
#define CRUNCH_KEY_KP_ADD             334
#define CRUNCH_KEY_KP_ENTER           335
#define CRUNCH_KEY_KP_EQUAL           336
#define CRUNCH_KEY_LEFT_SHIFT         340
#define CRUNCH_KEY_LEFT_CONTROL       341
#define CRUNCH_KEY_LEFT_ALT           342
#define CRUNCH_KEY_LEFT_SUPER         343
#define CRUNCH_KEY_RIGHT_SHIFT        344
#define CRUNCH_KEY_RIGHT_CONTROL      345
#define CRUNCH_KEY_RIGHT_ALT          346
#define CRUNCH_KEY_RIGHT_SUPER        347
#define CRUNCH_KEY_MENU               348

#define CRUNCH_KEY_LAST               GLFW_KEY_MENU

#endif      // INPUT_HPP
