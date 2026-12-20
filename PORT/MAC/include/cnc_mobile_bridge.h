#ifndef CNC_MOBILE_BRIDGE_H
#define CNC_MOBILE_BRIDGE_H

#ifdef __cplusplus
extern "C" {
#endif

/*
**	Return the current tactical-map rectangle in logical game pixels.
**	Returns false when the game is not showing an interactive tactical view.
*/
int CNC95_GetTacticalViewport(int *x, int *y, int *w, int *h);

/*
**	Touch input takes over camera scrolling from the legacy mouse-edge logic.
**	Mouse input switches back to the legacy behavior.
*/
void CNC95_SetMobileTouchMode(int enabled);
int CNC95_MobileTouchMode(void);

/*
**	Move the tactical camera by the requested view displacement in native
**	game pixels. Positive X/Y move the view east/south.
*/
void CNC95_MobilePanView(float dx, float dy);

/*
**	Ask the game to present the current frame even if only the port-side zoom
**	crop/scale changed and no legacy map redraw was flagged.
*/
void CNC95_MobileRequestRedraw(void);

/*
**	Show/hide the platform's on-screen keyboard while the game is waiting for
**	a text field (hall-of-fame name, save-game description, etc.).
*/
void CNC95_MobileStartTextInput(void);
void CNC95_MobileStopTextInput(void);

/*
**	Insert a key, with optional shift state, into the game's keyboard queue.
**	Used for characters committed by the on-screen keyboard.
*/
void CNC95_MobileInjectKey(unsigned int vk, int shift);

#ifdef __cplusplus
}
#endif

#endif
