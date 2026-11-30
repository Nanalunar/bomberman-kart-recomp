#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00275428
// Address: 0x275428 - 0x275430
void sub_00275428_0x275428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275428_0x275428");
#endif

    switch (ctx->pc) {
        case 0x27542cu: goto label_27542c;
        default: break;
    }

    ctx->pc = 0x275428u;

    // 0x275428: 0x20203d7a  addi        $zero, $at, 0x3D7A
    ctx->pc = 0x275428u;
    // NOP (addi to $zero)
label_27542c:
    // 0x27542c: 0x642520  .word       0x00642520                   # add         $a0, $v1, $a0 # 00000500 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x27542cu;
    {     int32_t rs_val = GPR_S32(ctx, 3);     int32_t rt_val = GPR_S32(ctx, 4);     int64_t result = (int64_t)rs_val + (int64_t)rt_val;     if (result > INT32_MAX || result < INT32_MIN) {         runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW);     } else {         SET_GPR_S32(ctx, 4, (int32_t)result);     } }
    ctx->pc = 0x275430u;
}
