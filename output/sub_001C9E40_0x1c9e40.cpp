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

// Function: sub_001C9E40
// Address: 0x1c9e40 - 0x1c9f40
void sub_001C9E40_0x1c9e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9E40_0x1c9e40");
#endif

    switch (ctx->pc) {
        case 0x1c9e8cu: goto label_1c9e8c;
        case 0x1c9e9cu: goto label_1c9e9c;
        case 0x1c9ec8u: goto label_1c9ec8;
        case 0x1c9f10u: goto label_1c9f10;
        default: break;
    }

    ctx->pc = 0x1c9e40u;

    // 0x1c9e40: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1c9e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1c9e44: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c9e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c9e48: 0x27a2009c  addiu       $v0, $sp, 0x9C
    ctx->pc = 0x1c9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c9e4c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1c9e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1c9e50: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1c9e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c9e54: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1c9e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1c9e58: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c9e58u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e5c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1c9e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1c9e60: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1c9e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1c9e64: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1c9e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1c9e68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c9e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c9e6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c9e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c9e70: 0xc78084b0  lwc1        $f0, -0x7B50($gp)
    ctx->pc = 0x1c9e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294935728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9e74: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c9e74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c9e78: 0xdf8284b8  ld          $v0, -0x7B48($gp)
    ctx->pc = 0x1c9e78u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935736)));
    // 0x1c9e7c: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x1c9e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x1c9e80: 0x8cb302ec  lw          $s3, 0x2EC($a1)
    ctx->pc = 0x1c9e80u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c9e84: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C9E84u;
    SET_GPR_U32(ctx, 31, 0x1C9E8Cu);
    ctx->pc = 0x1C9E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9E84u;
    // 0x1c9e88: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C9E84u, 0x1C9E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9E8Cu;
label_1c9e8c:
    // 0x1c9e8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c9e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c9e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e94: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c9e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e98: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1c9e98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9e9c:
    // 0x1c9e9c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c9e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c9ea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ea4: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c9ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c9ea8: 0x2753821  addu        $a3, $s3, $s5
    ctx->pc = 0x1c9ea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x1c9eac: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1c9eacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1c9eb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c9eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9eb4: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x1c9eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c9eb8: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x1c9eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c9ebc: 0x240a000b  addiu       $t2, $zero, 0xB
    ctx->pc = 0x1c9ebcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1c9ec0: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C9EC0u;
    SET_GPR_U32(ctx, 31, 0x1C9EC8u);
    ctx->pc = 0x1C9EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9EC0u;
    // 0x1c9ec4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C9EC0u, 0x1C9EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9EC8u;
label_1c9ec8:
    // 0x1c9ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ecc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c9eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c9ed0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1c9ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c9ed4: 0x26b500b0  addiu       $s5, $s5, 0xB0
    ctx->pc = 0x1c9ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 176));
    // 0x1c9ed8: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C9ED8u;
    {
        const bool branch_taken_0x1c9ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9ED8u;
        // 0x1c9edc: 0x2652000b  addiu       $s2, $s2, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9ed8) {
            ctx->pc = 0x1C9E9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9e9c;
        }
    }
    ctx->pc = 0x1C9EE0u;
    // 0x1c9ee0: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x1c9ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x1c9ee4: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1c9ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1c9ee8: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x1c9ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x1c9eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c9eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9ef0: 0x8ec60214  lw          $a2, 0x214($s6)
    ctx->pc = 0x1c9ef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 532)));
    // 0x1c9ef4: 0x2623821  addu        $a3, $s3, $v0
    ctx->pc = 0x1c9ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c9ef8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c9ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9efc: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x1c9efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1c9f00: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x1c9f00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c9f04: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x1c9f04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c9f08: 0xc056a24  jal         func_15A890
    ctx->pc = 0x1C9F08u;
    SET_GPR_U32(ctx, 31, 0x1C9F10u);
    ctx->pc = 0x1C9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9F08u;
    // 0x1c9f0c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x1C9F08u, 0x1C9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9F10u;
label_1c9f10:
    // 0x1c9f10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c9f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c9f14: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1c9f14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c9f18: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1c9f18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c9f1c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1c9f1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c9f20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1c9f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c9f24: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1c9f24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c9f28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c9f28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c9f2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c9f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9f30: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9F30u;
        // 0x1c9f34: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9F38u;
    // 0x1c9f38: 0x0  nop
    ctx->pc = 0x1c9f38u;
    // NOP
    // 0x1c9f3c: 0x0  nop
    ctx->pc = 0x1c9f3cu;
    // NOP
    ctx->pc = 0x1c9f40u;
}
