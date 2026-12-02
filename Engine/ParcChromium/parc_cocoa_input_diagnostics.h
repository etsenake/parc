#ifndef CONTENT_APP_SHIM_REMOTE_COCOA_PARC_COCOA_INPUT_DIAGNOSTICS_H_
#define CONTENT_APP_SHIM_REMOTE_COCOA_PARC_COCOA_INPUT_DIAGNOSTICS_H_

#import <AppKit/AppKit.h>

#include <stdint.h>

#include "base/logging.h"
#include "ui/accessibility/parc_input_diagnostics.h"

namespace {

inline void ParcTraceMouse(NSView* view,
                    NSEvent* event,
                    const char* phase,
                    bool hit_self = false,
                    bool open_mouse_down = false) {
  if (!::parc::InputDiagnosticsEnabled() ||
      (event.type != NSEventTypeLeftMouseDown &&
       event.type != NSEventTypeLeftMouseUp)) {
    return;
  }
  NSWindow* window = view.window;
  LOG(ERROR) << "[ParcInput] phase=" << phase << " event=" << event.eventNumber
             << " time_us=" << static_cast<int64_t>(event.timestamp * 1000000)
             << " type=" << static_cast<int>(event.type)
             << " window=" << (window ? window.windowNumber : -1)
             << " native_hidden=" << view.isHiddenOrHasHiddenAncestor
             << " hit_self=" << hit_self
             << " open_mouse_down=" << open_mouse_down;
}

}

#endif
