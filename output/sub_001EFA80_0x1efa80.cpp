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

// Function: sub_001EFA80
// Address: 0x1efa80 - 0x1efb80
void sub_001EFA80_0x1efa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFA80_0x1efa80");
#endif

    switch (ctx->pc) {
        case 0x1efabcu: goto label_1efabc;
        case 0x1efaccu: goto label_1efacc;
        case 0x1efae8u: goto label_1efae8;
        case 0x1efb1cu: goto label_1efb1c;
        case 0x1efb38u: goto label_1efb38;
        default: break;
    }

    ctx->pc = 0x1efa80u;

    // 0x1efa80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1efa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1efa84: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1efa84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1efa88: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1efa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1efa8c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1efa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1efa90: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1efa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1efa94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1efa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1efa98: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1efa98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efa9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1efa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1efaa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1efaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1efaa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1efaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1efaa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1efaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1efaac: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1efaacu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1efab0: 0x8cb602f4  lw          $s6, 0x2F4($a1)
    ctx->pc = 0x1efab0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1efab4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EFAB4u;
    SET_GPR_U32(ctx, 31, 0x1EFABCu);
    ctx->pc = 0x1EFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAB4u;
    // 0x1efab8: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EFAB4u, 0x1EFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFABCu;
label_1efabc:
    // 0x1efabc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1efabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efac0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1efac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efac4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1efac4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efac8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1efac8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1efacc:
    // 0x1efacc: 0x2d21021  addu        $v0, $s6, $s2
    ctx->pc = 0x1efaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1efad0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1efad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1efad4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1efad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1efad8: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1efad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1efadc: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1efadcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1efae0: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1EFAE0u;
    SET_GPR_U32(ctx, 31, 0x1EFAE8u);
    ctx->pc = 0x1EFAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFAE0u;
    // 0x1efae4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1EFAE0u, 0x1EFAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFAE8u;
label_1efae8:
    // 0x1efae8: 0x2f31821  addu        $v1, $s7, $s3
    ctx->pc = 0x1efae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1efaec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1efaecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1efaf0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1efaf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efaf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1efaf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efaf8: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1efaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1efafc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1efafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb00: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x1efb00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1efb04: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1efb04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efb08: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x1efb08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1efb0c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1efb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1efb10: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x1efb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x1efb14: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1EFB14u;
    SET_GPR_U32(ctx, 31, 0x1EFB1Cu);
    ctx->pc = 0x1EFB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB14u;
    // 0x1efb18: 0xafa200cc  sw          $v0, 0xCC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1EFB14u, 0x1EFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB1Cu;
label_1efb1c:
    // 0x1efb1c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1efb1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb20: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1efb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1efb24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1efb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb28: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1efb28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1efb2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1efb2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb30: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1EFB30u;
    SET_GPR_U32(ctx, 31, 0x1EFB38u);
    ctx->pc = 0x1EFB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFB30u;
    // 0x1efb34: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1EFB30u, 0x1EFB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFB38u;
label_1efb38:
    // 0x1efb38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1efb38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1efb3c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1efb3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efb40: 0x2a030010  slti        $v1, $s0, 0x10
    ctx->pc = 0x1efb40u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1efb44: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1efb44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1efb48: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1EFB48u;
    {
        const bool branch_taken_0x1efb48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB48u;
        // 0x1efb4c: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efb48) {
            ctx->pc = 0x1EFACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efacc;
        }
    }
    ctx->pc = 0x1EFB50u;
    // 0x1efb50: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1efb50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1efb54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1efb54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1efb58: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1efb58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1efb5c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1efb5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1efb60: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1efb60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1efb64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1efb64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1efb68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1efb68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1efb6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1efb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1efb70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1efb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1efb74: 0x3e00008  jr          $ra
    ctx->pc = 0x1EFB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EFB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFB74u;
        // 0x1efb78: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EFB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EFB7Cu;
    // 0x1efb7c: 0x0  nop
    ctx->pc = 0x1efb7cu;
    // NOP
    ctx->pc = 0x1efb80u;
}
