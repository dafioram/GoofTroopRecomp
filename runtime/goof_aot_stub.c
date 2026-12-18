/* goof_aot_stub.c -- empty AOT registry and dispatch table for ROM-free
 * interpreter-only builds (-DGOOF_USE_AOT=OFF).
 *
 * Allows goof_core and goof_recomp to be built without a ROM at compile time.
 * At runtime, goof_frame_driver.c executes the guest through snesrecomp's
 * built-in 65816 interpreter (interp816) using the ROM provided by the user.
 */
#include "cpu_state.h"
#include "snes/interp_bridge.h"

const DispatchEntry g_dispatch_table[1] = {{0}};
const unsigned g_dispatch_table_count = 0;

const InterpAotEntryDescriptor g_aot_entry_registry[1] = {{0}};
const unsigned g_aot_entry_registry_count = 0;
