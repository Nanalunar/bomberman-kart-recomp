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

// Function: sub_00239120
// Address: 0x239120 - 0x2391b0
void sub_00239120_0x239120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00239120_0x239120");
#endif

    switch (ctx->pc) {
        case 0x239188u: goto label_239188;
        case 0x239198u: goto label_239198;
        default: break;
    }

    ctx->pc = 0x239120u;

    // 0x239120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x239124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239128: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x239128u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x23912c: 0x3c021800  lui         $v0, 0x1800
    ctx->pc = 0x23912cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6144 << 16));
    // 0x239130: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x239130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x239134: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x239134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x239138: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x239138u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x23913c: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x23913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x239140: 0xa7a20016  sh          $v0, 0x16($sp)
    ctx->pc = 0x239140u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x239144: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x239144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x239148: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x239148u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x23914c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x23914cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x239150: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x239150u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x239154: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x239154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x239158: 0xa7a2001a  sh          $v0, 0x1A($sp)
    ctx->pc = 0x239158u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x23915c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x23915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x239160: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x239160u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x239164: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x239164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x239168: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x239168u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x23916c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23916cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x239170: 0x8f859298  lw          $a1, -0x6D68($gp)
    ctx->pc = 0x239170u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939288)));
    // 0x239174: 0x8f869290  lw          $a2, -0x6D70($gp)
    ctx->pc = 0x239174u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939280)));
    // 0x239178: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x239178u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x23917c: 0x24e77a58  addiu       $a3, $a3, 0x7A58
    ctx->pc = 0x23917cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31320));
    // 0x239180: 0xc080b74  jal         func_202DD0
    ctx->pc = 0x239180u;
    SET_GPR_U32(ctx, 31, 0x239188u);
    ctx->pc = 0x202DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202DD0u, 0x239180u, 0x239188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239188u;
label_239188:
    // 0x239188: 0xaf8293f0  sw          $v0, -0x6C10($gp)
    ctx->pc = 0x239188u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939632), GPR_U32(ctx, 2));
    // 0x23918c: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x23918cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x239190: 0xc08d774  jal         func_235DD0
    ctx->pc = 0x239190u;
    SET_GPR_U32(ctx, 31, 0x239198u);
    ctx->pc = 0x235DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235DD0u, 0x239190u, 0x239198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239198u;
label_239198:
    // 0x239198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23919c: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23919cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2391a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2391A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2391A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2391A8u;
    // 0x2391a8: 0x0  nop
    ctx->pc = 0x2391a8u;
    // NOP
    // 0x2391ac: 0x0  nop
    ctx->pc = 0x2391acu;
    // NOP
    ctx->pc = 0x2391b0u;
}
