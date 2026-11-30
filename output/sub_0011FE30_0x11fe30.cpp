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

// Function: sub_0011FE30
// Address: 0x11fe30 - 0x11fec0
void sub_0011FE30_0x11fe30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE30_0x11fe30");
#endif

    switch (ctx->pc) {
        case 0x11fe48u: goto label_11fe48;
        case 0x11fe58u: goto label_11fe58;
        case 0x11fe6cu: goto label_11fe6c;
        case 0x11fe80u: goto label_11fe80;
        case 0x11fe90u: goto label_11fe90;
        case 0x11fe9cu: goto label_11fe9c;
        default: break;
    }

    ctx->pc = 0x11fe30u;

    // 0x11fe30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11fe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11fe34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11fe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11fe38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11fe3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11fe3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fe40: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11FE40u;
    {
        const bool branch_taken_0x11fe40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fe40) {
            ctx->pc = 0x11FEA8u;
            goto label_11fea8;
        }
    }
    ctx->pc = 0x11FE48u;
label_11fe48:
    // 0x11fe48: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11fe4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11fe4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fe50: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x11FE50u;
    SET_GPR_U32(ctx, 31, 0x11FE58u);
    ctx->pc = 0x11FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE50u;
    // 0x11fe54: 0x24842860  addiu       $a0, $a0, 0x2860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x11FE50u, 0x11FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE58u;
label_11fe58:
    // 0x11fe58: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11FE58u;
    {
        const bool branch_taken_0x11fe58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE58u;
        // 0x11fe5c: 0x3c04002a  lui         $a0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe58) {
            ctx->pc = 0x11FE90u;
            goto label_11fe90;
        }
    }
    ctx->pc = 0x11FE60u;
    // 0x11fe60: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x11fe60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x11fe64: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x11FE64u;
    {
        const bool branch_taken_0x11fe64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fe64) {
            ctx->pc = 0x11FEA0u;
            goto label_11fea0;
        }
    }
    ctx->pc = 0x11FE6Cu;
label_11fe6c:
    // 0x11fe6c: 0x0  nop
    ctx->pc = 0x11fe6cu;
    // NOP
    // 0x11fe70: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x11fe70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x11fe74: 0x24842860  addiu       $a0, $a0, 0x2860
    ctx->pc = 0x11fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10336));
    // 0x11fe78: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x11FE78u;
    SET_GPR_U32(ctx, 31, 0x11FE80u);
    ctx->pc = 0x11FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE78u;
    // 0x11fe7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x11FE78u, 0x11FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE80u;
label_11fe80:
    // 0x11fe80: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11FE80u;
    {
        const bool branch_taken_0x11fe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fe80) {
            ctx->pc = 0x11FE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fe6c;
        }
    }
    ctx->pc = 0x11FE88u;
    // 0x11fe88: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x11FE88u;
    {
        const bool branch_taken_0x11fe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE88u;
        // 0x11fe8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe88) {
            ctx->pc = 0x11FEACu;
            goto label_11feac;
        }
    }
    ctx->pc = 0x11FE90u;
label_11fe90:
    // 0x11fe90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11fe90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fe94: 0xc044bb2  jal         func_112EC8
    ctx->pc = 0x11FE94u;
    SET_GPR_U32(ctx, 31, 0x11FE9Cu);
    ctx->pc = 0x11FE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE94u;
    // 0x11fe98: 0x24842860  addiu       $a0, $a0, 0x2860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112EC8u, 0x11FE94u, 0x11FE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FE9Cu;
label_11fe9c:
    // 0x11fe9c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x11fe9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_11fea0:
    // 0x11fea0: 0x1600ffe9  bnez        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x11FEA0u;
    {
        const bool branch_taken_0x11fea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11fea0) {
            ctx->pc = 0x11FE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fe48;
        }
    }
    ctx->pc = 0x11FEA8u;
label_11fea8:
    // 0x11fea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11fea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11feac:
    // 0x11feac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11feacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11feb0: 0x3e00008  jr          $ra
    ctx->pc = 0x11FEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FEB0u;
        // 0x11feb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FEB8u;
    // 0x11feb8: 0x0  nop
    ctx->pc = 0x11feb8u;
    // NOP
    // 0x11febc: 0x0  nop
    ctx->pc = 0x11febcu;
    // NOP
    ctx->pc = 0x11fec0u;
}
