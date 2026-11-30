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

// Function: sub_00219D70
// Address: 0x219d70 - 0x219df0
void sub_00219D70_0x219d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219D70_0x219d70");
#endif

    switch (ctx->pc) {
        case 0x219d98u: goto label_219d98;
        case 0x219dc0u: goto label_219dc0;
        case 0x219dd0u: goto label_219dd0;
        default: break;
    }

    ctx->pc = 0x219d70u;

    // 0x219d70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x219d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x219d74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219d78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219d7c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x219d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x219d80: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x219d80u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x219d84: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x219d84u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x219d88: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x219d88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219d8c: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x219d8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219d90: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x219D90u;
    SET_GPR_U32(ctx, 31, 0x219D98u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x219D90u, 0x219D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D98u;
label_219d98:
    // 0x219d98: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x219d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219d9c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x219d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219da0: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x219da0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x219da4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x219da4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219da8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x219da8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x219dac: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x219DACu;
    {
        const bool branch_taken_0x219dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x219dac) {
            ctx->pc = 0x219DC0u;
            goto label_219dc0;
        }
    }
    ctx->pc = 0x219DB4u;
    // 0x219db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219db8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x219DB8u;
    {
        const bool branch_taken_0x219db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219db8) {
            ctx->pc = 0x219DD4u;
            goto label_219dd4;
        }
    }
    ctx->pc = 0x219DC0u;
label_219dc0:
    // 0x219dc0: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x219dc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x219dc4: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x219dc4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x219dc8: 0xc086744  jal         func_219D10
    ctx->pc = 0x219DC8u;
    SET_GPR_U32(ctx, 31, 0x219DD0u);
    ctx->pc = 0x219D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D10u, 0x219DC8u, 0x219DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219DD0u;
label_219dd0:
    // 0x219dd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_219dd4:
    // 0x219dd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x219dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x219dd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219ddc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x219ddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x219de0: 0x3e00008  jr          $ra
    ctx->pc = 0x219DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219DE8u;
    // 0x219de8: 0x0  nop
    ctx->pc = 0x219de8u;
    // NOP
    // 0x219dec: 0x0  nop
    ctx->pc = 0x219decu;
    // NOP
    ctx->pc = 0x219df0u;
}
