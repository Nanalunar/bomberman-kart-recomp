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

// Function: sub_0017FB90
// Address: 0x17fb90 - 0x17fc70
void sub_0017FB90_0x17fb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FB90_0x17fb90");
#endif

    switch (ctx->pc) {
        case 0x17fbb0u: goto label_17fbb0;
        case 0x17fbd0u: goto label_17fbd0;
        case 0x17fbecu: goto label_17fbec;
        case 0x17fc08u: goto label_17fc08;
        case 0x17fc1cu: goto label_17fc1c;
        case 0x17fc24u: goto label_17fc24;
        case 0x17fc2cu: goto label_17fc2c;
        case 0x17fc50u: goto label_17fc50;
        default: break;
    }

    ctx->pc = 0x17fb90u;

    // 0x17fb90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17fb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17fb94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17fb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17fb98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17fb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17fb9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17fb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17fba0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17fba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fba4: 0x26050100  addiu       $a1, $s0, 0x100
    ctx->pc = 0x17fba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x17fba8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17FBA8u;
    SET_GPR_U32(ctx, 31, 0x17FBB0u);
    ctx->pc = 0x17FBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FBA8u;
    // 0x17fbac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17FBA8u, 0x17FBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FBB0u;
label_17fbb0:
    // 0x17fbb0: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17fbb0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17fbb4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17fbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17fbb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbbc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x17fbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17fbc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17fbc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbc4: 0x26070140  addiu       $a3, $s0, 0x140
    ctx->pc = 0x17fbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x17fbc8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x17FBC8u;
    SET_GPR_U32(ctx, 31, 0x17FBD0u);
    ctx->pc = 0x17FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FBC8u;
    // 0x17fbcc: 0x2508e9b0  addiu       $t0, $t0, -0x1650 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x17FBC8u, 0x17FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FBD0u;
label_17fbd0:
    // 0x17fbd0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17fbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fbd4: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17fbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17fbd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17fbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbdc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17fbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbe0: 0x26070148  addiu       $a3, $s0, 0x148
    ctx->pc = 0x17fbe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x17fbe4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x17FBE4u;
    SET_GPR_U32(ctx, 31, 0x17FBECu);
    ctx->pc = 0x17FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FBE4u;
    // 0x17fbe8: 0x2508e9b0  addiu       $t0, $t0, -0x1650 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x17FBE4u, 0x17FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FBECu;
label_17fbec:
    // 0x17fbec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x17fbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x17fbf0: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x17fbf0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x17fbf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x17fbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbf8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17fbf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbfc: 0x26070150  addiu       $a3, $s0, 0x150
    ctx->pc = 0x17fbfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x17fc00: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x17FC00u;
    SET_GPR_U32(ctx, 31, 0x17FC08u);
    ctx->pc = 0x17FC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FC00u;
    // 0x17fc04: 0x2508e9b0  addiu       $t0, $t0, -0x1650 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x17FC00u, 0x17FC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC08u;
label_17fc08:
    // 0x17fc08: 0x8e020160  lw          $v0, 0x160($s0)
    ctx->pc = 0x17fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x17fc0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x17FC0Cu;
    {
        const bool branch_taken_0x17fc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x17fc0c) {
            ctx->pc = 0x17FC24u;
            goto label_17fc24;
        }
    }
    ctx->pc = 0x17FC14u;
    // 0x17fc14: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17FC14u;
    SET_GPR_U32(ctx, 31, 0x17FC1Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17FC14u, 0x17FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC1Cu;
label_17fc1c:
    // 0x17fc1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x17FC1Cu;
    {
        const bool branch_taken_0x17fc1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC1Cu;
        // 0x17fc20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17fc1c) {
            ctx->pc = 0x17FC38u;
            goto label_17fc38;
        }
    }
    ctx->pc = 0x17FC24u;
label_17fc24:
    // 0x17fc24: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x17FC24u;
    SET_GPR_U32(ctx, 31, 0x17FC2Cu);
    ctx->pc = 0x17FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FC24u;
    // 0x17fc28: 0x8e04015c  lw          $a0, 0x15C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x17FC24u, 0x17FC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC2Cu;
label_17fc2c:
    // 0x17fc2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17fc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fc30: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x17fc30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x17fc34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17fc34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_17fc38:
    // 0x17fc38: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x17fc38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc3c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17fc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17fc40: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17fc40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17fc44: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17fc44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc48: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17FC48u;
    SET_GPR_U32(ctx, 31, 0x17FC50u);
    ctx->pc = 0x17FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17FC48u;
    // 0x17fc4c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17FC48u, 0x17FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FC50u;
label_17fc50:
    // 0x17fc50: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17fc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17fc54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17fc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fc58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17fc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17fc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x17FC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17FC5Cu;
        // 0x17fc60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FC64u;
    // 0x17fc64: 0x0  nop
    ctx->pc = 0x17fc64u;
    // NOP
    // 0x17fc68: 0x0  nop
    ctx->pc = 0x17fc68u;
    // NOP
    // 0x17fc6c: 0x0  nop
    ctx->pc = 0x17fc6cu;
    // NOP
    ctx->pc = 0x17fc70u;
}
