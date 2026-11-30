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

// Function: sub_00114F10
// Address: 0x114f10 - 0x114fa8
void sub_00114F10_0x114f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00114F10_0x114f10");
#endif

    switch (ctx->pc) {
        case 0x114f48u: goto label_114f48;
        case 0x114f64u: goto label_114f64;
        case 0x114f70u: goto label_114f70;
        case 0x114f80u: goto label_114f80;
        default: break;
    }

    ctx->pc = 0x114f10u;

    // 0x114f10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x114f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x114f14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x114f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x114f18: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x114f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x114f1c: 0x3c110025  lui         $s1, 0x25
    ctx->pc = 0x114f1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)37 << 16));
    // 0x114f20: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x114f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x114f24: 0x8e227768  lw          $v0, 0x7768($s1)
    ctx->pc = 0x114f24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x257768u));
    // 0x114f28: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x114F28u;
    {
        const bool branch_taken_0x114f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x114F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F28u;
        // 0x114f2c: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f28) {
            ctx->pc = 0x114F48u;
            goto label_114f48;
        }
    }
    ctx->pc = 0x114F30u;
    // 0x114f30: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114f30u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x114f34: 0x8e02776c  lw          $v0, 0x776C($s0)
    ctx->pc = 0x114f34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x25776Cu));
    // 0x114f38: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x114F38u;
    {
        const bool branch_taken_0x114f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x114F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F38u;
        // 0x114f3c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f38) {
            ctx->pc = 0x114F94u;
            goto label_114f94;
        }
    }
    ctx->pc = 0x114F40u;
    // 0x114f40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x114F40u;
    {
        const bool branch_taken_0x114f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x114F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F40u;
        // 0x114f44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x114f40) {
            ctx->pc = 0x114F50u;
            goto label_114f50;
        }
    }
    ctx->pc = 0x114F48u;
label_114f48:
    // 0x114f48: 0x3c100025  lui         $s0, 0x25
    ctx->pc = 0x114f48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)37 << 16));
    // 0x114f4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x114f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_114f50:
    // 0x114f50: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x114f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x114f54: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x114f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x114f58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x114f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f5c: 0xc040728  jal         func_101CA0
    ctx->pc = 0x114F5Cu;
    SET_GPR_U32(ctx, 31, 0x114F64u);
    ctx->pc = 0x114F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F5Cu;
    // 0x114f60: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x114F5Cu, 0x114F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114F64u;
label_114f64:
    // 0x114f64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x114f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f68: 0xc040728  jal         func_101CA0
    ctx->pc = 0x114F68u;
    SET_GPR_U32(ctx, 31, 0x114F70u);
    ctx->pc = 0x114F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F68u;
    // 0x114f6c: 0xae227768  sw          $v0, 0x7768($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 30568), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x114F68u, 0x114F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114F70u;
label_114f70:
    // 0x114f70: 0xae02776c  sw          $v0, 0x776C($s0)
    ctx->pc = 0x114f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 30572), GPR_U32(ctx, 2));
    // 0x114f74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x114f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x114f78: 0xc040728  jal         func_101CA0
    ctx->pc = 0x114F78u;
    SET_GPR_U32(ctx, 31, 0x114F80u);
    ctx->pc = 0x114F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x114F78u;
    // 0x114f7c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x114F78u, 0x114F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x114F80u;
label_114f80:
    // 0x114f80: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x114f80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x114f84: 0xac627760  sw          $v0, 0x7760($v1)
    ctx->pc = 0x114f84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x257760u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257760u, _value); } while (0);
    // 0x114f88: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x114f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x114f8c: 0xac407770  sw          $zero, 0x7770($v0)
    ctx->pc = 0x114f8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x257770u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x257770u, _value); } while (0);
    // 0x114f90: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x114f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_114f94:
    // 0x114f94: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x114f94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x114f98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x114f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x114f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x114F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x114FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x114F9Cu;
        // 0x114fa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x114F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x114FA4u;
    // 0x114fa4: 0x0  nop
    ctx->pc = 0x114fa4u;
    // NOP
    ctx->pc = 0x114fa8u;
}
