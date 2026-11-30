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

// Function: sub_00165EE0
// Address: 0x165ee0 - 0x165fe0
void sub_00165EE0_0x165ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165EE0_0x165ee0");
#endif

    switch (ctx->pc) {
        case 0x165f08u: goto label_165f08;
        case 0x165f44u: goto label_165f44;
        case 0x165f5cu: goto label_165f5c;
        case 0x165f6cu: goto label_165f6c;
        case 0x165fa8u: goto label_165fa8;
        case 0x165fb8u: goto label_165fb8;
        default: break;
    }

    ctx->pc = 0x165ee0u;

    // 0x165ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x165ee4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x165ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x165ee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x165ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x165eec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x165eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x165ef0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x165ef0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165ef4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x165ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x165ef8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165efc: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x165efcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x165f00: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x165F00u;
    {
        const bool branch_taken_0x165f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F00u;
        // 0x165f04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f00) {
            ctx->pc = 0x165F80u;
            goto label_165f80;
        }
    }
    ctx->pc = 0x165F08u;
label_165f08:
    // 0x165f08: 0x8e421724  lw          $v0, 0x1724($s2)
    ctx->pc = 0x165f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5924)));
    // 0x165f0c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x165f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165f10: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x165f10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x165f14: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x165f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x165f18: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x165f18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x165f1c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x165F1Cu;
    {
        const bool branch_taken_0x165f1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x165f1c) {
            ctx->pc = 0x165F78u;
            goto label_165f78;
        }
    }
    ctx->pc = 0x165F24u;
    // 0x165f24: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x165f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x165f28: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x165f28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x165f2c: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x165F2Cu;
    {
        const bool branch_taken_0x165f2c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x165f2c) {
            ctx->pc = 0x165F78u;
            goto label_165f78;
        }
    }
    ctx->pc = 0x165F34u;
    // 0x165f34: 0x8465000e  lh          $a1, 0xE($v1)
    ctx->pc = 0x165f34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x165f38: 0x2464000a  addiu       $a0, $v1, 0xA
    ctx->pc = 0x165f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x165f3c: 0xc0517d4  jal         func_145F50
    ctx->pc = 0x165F3Cu;
    SET_GPR_U32(ctx, 31, 0x165F44u);
    ctx->pc = 0x165F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F3Cu;
    // 0x165f40: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F50u, 0x165F3Cu, 0x165F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F44u;
label_165f44:
    // 0x165f44: 0x8e421724  lw          $v0, 0x1724($s2)
    ctx->pc = 0x165f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5924)));
    // 0x165f48: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x165f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x165f4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x165f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x165f50: 0x84450010  lh          $a1, 0x10($v0)
    ctx->pc = 0x165f50u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x165f54: 0xc0517d4  jal         func_145F50
    ctx->pc = 0x165F54u;
    SET_GPR_U32(ctx, 31, 0x165F5Cu);
    ctx->pc = 0x165F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F54u;
    // 0x165f58: 0x2444000c  addiu       $a0, $v0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F50u, 0x165F54u, 0x165F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F5Cu;
label_165f5c:
    // 0x165f5c: 0x8e421724  lw          $v0, 0x1724($s2)
    ctx->pc = 0x165f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5924)));
    // 0x165f60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x165f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f64: 0xc059750  jal         func_165D40
    ctx->pc = 0x165F64u;
    SET_GPR_U32(ctx, 31, 0x165F6Cu);
    ctx->pc = 0x165F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F64u;
    // 0x165f68: 0x512821  addu        $a1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165D40u, 0x165F64u, 0x165F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F6Cu;
label_165f6c:
    // 0x165f6c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x165f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x165f70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x165f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x165f74: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x165f74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
label_165f78:
    // 0x165f78: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x165f78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x165f7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x165f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_165f80:
    // 0x165f80: 0x8e421720  lw          $v0, 0x1720($s2)
    ctx->pc = 0x165f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5920)));
    // 0x165f84: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x165f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x165f88: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x165F88u;
    {
        const bool branch_taken_0x165f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x165f88) {
            ctx->pc = 0x165F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165f08;
        }
    }
    ctx->pc = 0x165F90u;
    // 0x165f90: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x165f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165f94: 0x28410971  slti        $at, $v0, 0x971
    ctx->pc = 0x165f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2417) ? 1 : 0);
    // 0x165f98: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x165F98u;
    {
        const bool branch_taken_0x165f98 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x165f98) {
            ctx->pc = 0x165FA8u;
            goto label_165fa8;
        }
    }
    ctx->pc = 0x165FA0u;
    // 0x165fa0: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x165FA0u;
    SET_GPR_U32(ctx, 31, 0x165FA8u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x165FA0u, 0x165FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FA8u;
label_165fa8:
    // 0x165fa8: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x165fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x165fac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x165facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165fb0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x165FB0u;
    SET_GPR_U32(ctx, 31, 0x165FB8u);
    ctx->pc = 0x165FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165FB0u;
    // 0x165fb4: 0x24845b00  addiu       $a0, $a0, 0x5B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x165FB0u, 0x165FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165FB8u;
label_165fb8:
    // 0x165fb8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x165fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x165fbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x165fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x165fc0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x165fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x165fc4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165fc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x165fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165fcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x165fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165fd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x165fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x165FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165FD4u;
        // 0x165fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165FDCu;
    // 0x165fdc: 0x0  nop
    ctx->pc = 0x165fdcu;
    // NOP
    ctx->pc = 0x165fe0u;
}
