#ifndef UI_ACCESSIBILITY_PARC_INPUT_DIAGNOSTICS_H_
#define UI_ACCESSIBILITY_PARC_INPUT_DIAGNOSTICS_H_

#include "base/command_line.h"

namespace parc {

inline bool InputDiagnosticsEnabled() {
  return base::CommandLine::InitializedForCurrentProcess() &&
         base::CommandLine::ForCurrentProcess()->HasSwitch(
             "parc-input-diagnostics");
}

}

#endif
