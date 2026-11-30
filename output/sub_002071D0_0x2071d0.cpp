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

// Function: sub_002071D0
// Address: 0x2071d0 - 0x207230
void sub_002071D0_0x2071d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002071D0_0x2071d0");
#endif

    ctx->pc = 0x2071d0u;

    // 0x2071d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2071d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2071d4: 0xa3a40000  sb          $a0, 0x0($sp)
    ctx->pc = 0x2071d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2071d8: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x2071d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x2071dc: 0xa3a60020  sb          $a2, 0x20($sp)
    ctx->pc = 0x2071dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x2071e0: 0x97839420  lhu         $v1, -0x6BE0($gp)
    ctx->pc = 0x2071e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939680)));
    // 0x2071e4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x2071e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2071e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2071e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2071ec: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2071ECu;
    {
        const bool branch_taken_0x2071ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2071ec) {
            ctx->pc = 0x207218u;
            goto label_207218;
        }
    }
    ctx->pc = 0x2071F4u;
    // 0x2071f4: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x2071f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2071f8: 0x8f839410  lw          $v1, -0x6BF0($gp)
    ctx->pc = 0x2071f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939664)));
    // 0x2071fc: 0xa0640010  sb          $a0, 0x10($v1)
    ctx->pc = 0x2071fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x207200: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x207200u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207204: 0x8f839410  lw          $v1, -0x6BF0($gp)
    ctx->pc = 0x207204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939664)));
    // 0x207208: 0xa0640011  sb          $a0, 0x11($v1)
    ctx->pc = 0x207208u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x20720c: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x20720cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x207210: 0x8f839410  lw          $v1, -0x6BF0($gp)
    ctx->pc = 0x207210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939664)));
    // 0x207214: 0xa0640012  sb          $a0, 0x12($v1)
    ctx->pc = 0x207214u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 4));
label_207218:
    // 0x207218: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x207218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20721c: 0x3e00008  jr          $ra
    ctx->pc = 0x20721Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20721Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207224u;
    // 0x207224: 0x0  nop
    ctx->pc = 0x207224u;
    // NOP
    // 0x207228: 0x0  nop
    ctx->pc = 0x207228u;
    // NOP
    // 0x20722c: 0x0  nop
    ctx->pc = 0x20722cu;
    // NOP
    ctx->pc = 0x207230u;
}
