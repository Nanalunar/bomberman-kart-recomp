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

// Function: sub_001B3EA0
// Address: 0x1b3ea0 - 0x1b3fb0
void sub_001B3EA0_0x1b3ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3EA0_0x1b3ea0");
#endif

    switch (ctx->pc) {
        case 0x1b3ec4u: goto label_1b3ec4;
        case 0x1b3eccu: goto label_1b3ecc;
        case 0x1b3ee8u: goto label_1b3ee8;
        case 0x1b3f00u: goto label_1b3f00;
        case 0x1b3f28u: goto label_1b3f28;
        case 0x1b3f30u: goto label_1b3f30;
        case 0x1b3f50u: goto label_1b3f50;
        case 0x1b3f68u: goto label_1b3f68;
        default: break;
    }

    ctx->pc = 0x1b3ea0u;

    // 0x1b3ea0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b3ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b3ea4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b3ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b3ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b3ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3eac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3eb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3eb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3eb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b3eb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3ebc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3EBCu;
    {
        const bool branch_taken_0x1b3ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3EBCu;
        // 0x1b3ec0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3ebc) {
            ctx->pc = 0x1B3EF4u;
            goto label_1b3ef4;
        }
    }
    ctx->pc = 0x1B3EC4u;
label_1b3ec4:
    // 0x1b3ec4: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B3EC4u;
    SET_GPR_U32(ctx, 31, 0x1B3ECCu);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B3EC4u, 0x1B3ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3ECCu;
label_1b3ecc:
    // 0x1b3ecc: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3ed0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3ed4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3ed8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3edc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b3edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b3ee0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1B3EE0u;
    SET_GPR_U32(ctx, 31, 0x1B3EE8u);
    ctx->pc = 0x1B3EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3EE0u;
    // 0x1b3ee4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1B3EE0u, 0x1B3EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3EE8u;
label_1b3ee8:
    // 0x1b3ee8: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1b3ee8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1b3eec: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1b3eecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1b3ef0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b3ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b3ef4:
    // 0x1b3ef4: 0x0  nop
    ctx->pc = 0x1b3ef4u;
    // NOP
    // 0x1b3ef8: 0xc06cc08  jal         func_1B3020
    ctx->pc = 0x1B3EF8u;
    SET_GPR_U32(ctx, 31, 0x1B3F00u);
    ctx->pc = 0x1B3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3020u, 0x1B3EF8u, 0x1B3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F00u;
label_1b3f00:
    // 0x1b3f00: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3f04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1b3f04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b3f08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3f0c: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3f0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3f10: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b3f10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3f14: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B3F14u;
    {
        const bool branch_taken_0x1b3f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f14) {
            ctx->pc = 0x1B3EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3ec4;
        }
    }
    ctx->pc = 0x1B3F1Cu;
    // 0x1b3f1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f20: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B3F20u;
    {
        const bool branch_taken_0x1b3f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F20u;
        // 0x1b3f24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f20) {
            ctx->pc = 0x1B3F5Cu;
            goto label_1b3f5c;
        }
    }
    ctx->pc = 0x1B3F28u;
label_1b3f28:
    // 0x1b3f28: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3F28u;
    SET_GPR_U32(ctx, 31, 0x1B3F30u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3F28u, 0x1B3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F30u;
label_1b3f30:
    // 0x1b3f30: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3f34: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3f38: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1b3f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1b3f3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3f40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b3f44: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b3f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b3f48: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1B3F48u;
    SET_GPR_U32(ctx, 31, 0x1B3F50u);
    ctx->pc = 0x1B3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F48u;
    // 0x1b3f4c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1B3F48u, 0x1B3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F50u;
label_1b3f50:
    // 0x1b3f50: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1b3f50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1b3f54: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1b3f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1b3f58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3f58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1b3f5c:
    // 0x1b3f5c: 0x0  nop
    ctx->pc = 0x1b3f5cu;
    // NOP
    // 0x1b3f60: 0xc06caa4  jal         func_1B2A90
    ctx->pc = 0x1B3F60u;
    SET_GPR_U32(ctx, 31, 0x1B3F68u);
    ctx->pc = 0x1B2A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2A90u, 0x1B3F60u, 0x1B3F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F68u;
label_1b3f68:
    // 0x1b3f68: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1b3f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b3f6c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3f70: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1b3f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1b3f74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3f78: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1b3f78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b3f7c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1b3f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b3f80: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B3F80u;
    {
        const bool branch_taken_0x1b3f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b3f80) {
            ctx->pc = 0x1B3F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3f28;
        }
    }
    ctx->pc = 0x1B3F88u;
    // 0x1b3f88: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b3f88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3f8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b3f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b3f90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b3f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b3f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b3f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3f98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b3f98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F9Cu;
        // 0x1b3fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3FA4u;
    // 0x1b3fa4: 0x0  nop
    ctx->pc = 0x1b3fa4u;
    // NOP
    // 0x1b3fa8: 0x0  nop
    ctx->pc = 0x1b3fa8u;
    // NOP
    // 0x1b3fac: 0x0  nop
    ctx->pc = 0x1b3facu;
    // NOP
    ctx->pc = 0x1b3fb0u;
}
