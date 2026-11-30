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

// Function: sub_00160CF0
// Address: 0x160cf0 - 0x160d60
void sub_00160CF0_0x160cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160CF0_0x160cf0");
#endif

    switch (ctx->pc) {
        case 0x160d08u: goto label_160d08;
        case 0x160d38u: goto label_160d38;
        case 0x160d48u: goto label_160d48;
        default: break;
    }

    ctx->pc = 0x160cf0u;

    // 0x160cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160cf4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160cf8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x160cfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x160cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160d00: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160D00u;
    SET_GPR_U32(ctx, 31, 0x160D08u);
    ctx->pc = 0x160D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160D00u;
    // 0x160d04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160D00u, 0x160D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D08u;
label_160d08:
    // 0x160d08: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x160d0c: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x160D0Cu;
    {
        const bool branch_taken_0x160d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x160d0c) {
            ctx->pc = 0x160D48u;
            goto label_160d48;
        }
    }
    ctx->pc = 0x160D14u;
    // 0x160d14: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160d18: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160d18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x160d1c: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x160D1Cu;
    {
        const bool branch_taken_0x160d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x160d1c) {
            ctx->pc = 0x160D48u;
            goto label_160d48;
        }
    }
    ctx->pc = 0x160D24u;
    // 0x160d24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x160D24u;
    {
        const bool branch_taken_0x160d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160d24) {
            ctx->pc = 0x160D38u;
            goto label_160d38;
        }
    }
    ctx->pc = 0x160D2Cu;
    // 0x160d2c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160d30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x160D30u;
    {
        const bool branch_taken_0x160d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D30u;
        // 0x160d34: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160d30) {
            ctx->pc = 0x160D40u;
            goto label_160d40;
        }
    }
    ctx->pc = 0x160D38u;
label_160d38:
    // 0x160d38: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x160d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x160d3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x160d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_160d40:
    // 0x160d40: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160D40u;
    SET_GPR_U32(ctx, 31, 0x160D48u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160D40u, 0x160D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160D48u;
label_160d48:
    // 0x160d48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x160d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160d4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x160d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160d50: 0x3e00008  jr          $ra
    ctx->pc = 0x160D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160D50u;
        // 0x160d54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160D58u;
    // 0x160d58: 0x0  nop
    ctx->pc = 0x160d58u;
    // NOP
    // 0x160d5c: 0x0  nop
    ctx->pc = 0x160d5cu;
    // NOP
    ctx->pc = 0x160d60u;
}
