#ifndef ANDROID_HUD_OVERLAY_H
#define ANDROID_HUD_OVERLAY_H

struct AndroidOverlayMsg {
    char text[2048];
    float dieTime;
    float yNorm;
    int r, g, b;
};

extern AndroidOverlayMsg g_AndroidSubtitles;
extern AndroidOverlayMsg g_AndroidBanner;
extern char g_AndroidMissionDoc[4096];
extern float g_AndroidMissionEnd;

extern "C" void Android_SetMissionText(const char* rawText);
void Android_PushOverlay(AndroidOverlayMsg& slot, const char* text,
                          float yPos, float defHold, float holdtime,
                          float fadein, float fadeout, int r1, int g1, int b1);
void Android_DrawWrappedText(const char* text, float yNorm,
                             int r, int g, int b, bool centerBox);

#endif
