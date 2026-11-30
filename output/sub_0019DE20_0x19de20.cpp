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

// Function: sub_0019DE20
// Address: 0x19de20 - 0x19df10
void sub_0019DE20_0x19de20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019DE20_0x19de20");
#endif

    switch (ctx->pc) {
        case 0x19de68u: goto label_19de68;
        case 0x19de78u: goto label_19de78;
        case 0x19de80u: goto label_19de80;
        case 0x19de88u: goto label_19de88;
        case 0x19dee4u: goto label_19dee4;
        default: break;
    }

    ctx->pc = 0x19de20u;

    // 0x19de20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x19de20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x19de24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19de24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19de28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19de28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19de2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19de2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19de30: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x19de30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19de34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19de38: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19de38u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19de3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19de40: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19de40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19de44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19de48: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x19de48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x19de4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19de4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19de50: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19de50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de54: 0x8f8491e0  lw          $a0, -0x6E20($gp)
    ctx->pc = 0x19de54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x19de58: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19de58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de5c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x19de5cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x19de60: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x19DE60u;
    SET_GPR_U32(ctx, 31, 0x19DE68u);
    ctx->pc = 0x19DE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE60u;
    // 0x19de64: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x19DE60u, 0x19DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE68u;
label_19de68:
    // 0x19de68: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x19de68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x19de6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19de6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de70: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x19DE70u;
    SET_GPR_U32(ctx, 31, 0x19DE78u);
    ctx->pc = 0x19DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE70u;
    // 0x19de74: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x19DE70u, 0x19DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE78u;
label_19de78:
    // 0x19de78: 0xc050acc  jal         func_142B30
    ctx->pc = 0x19DE78u;
    SET_GPR_U32(ctx, 31, 0x19DE80u);
    ctx->pc = 0x19DE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE78u;
    // 0x19de7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x19DE78u, 0x19DE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE80u;
label_19de80:
    // 0x19de80: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x19de80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19de84: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x19de84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_19de88:
    // 0x19de88: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x19de88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19de8c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x19de8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x19de90: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x19de90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x19de94: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x19de94u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x19de98: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x19de98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x19de9c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x19de9cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x19dea0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19DEA0u;
    {
        const bool branch_taken_0x19dea0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x19DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEA0u;
        // 0x19dea4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dea0) {
            ctx->pc = 0x19DE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19de88;
        }
    }
    ctx->pc = 0x19DEA8u;
    // 0x19dea8: 0x87a90072  lh          $t1, 0x72($sp)
    ctx->pc = 0x19dea8u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 114)));
    // 0x19deac: 0x135100  sll         $t2, $s3, 4
    ctx->pc = 0x19deacu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x19deb0: 0x87a20074  lh          $v0, 0x74($sp)
    ctx->pc = 0x19deb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x19deb4: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x19deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x19deb8: 0x8f8591dc  lw          $a1, -0x6E24($gp)
    ctx->pc = 0x19deb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x19debc: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x19debcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x19dec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19dec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dec4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19dec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dec8: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x19dec8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19decc: 0x24e7d938  addiu       $a3, $a3, -0x26C8
    ctx->pc = 0x19deccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294957368));
    // 0x19ded0: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x19ded0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x19ded4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x19ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19ded8: 0xa7a90072  sh          $t1, 0x72($sp)
    ctx->pc = 0x19ded8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 114), (uint16_t)GPR_U32(ctx, 9));
    // 0x19dedc: 0xc0677c4  jal         func_19DF10
    ctx->pc = 0x19DEDCu;
    SET_GPR_U32(ctx, 31, 0x19DEE4u);
    ctx->pc = 0x19DEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DEDCu;
    // 0x19dee0: 0xa7a20074  sh          $v0, 0x74($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 116), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DF10u, 0x19DEDCu, 0x19DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DEE4u;
label_19dee4:
    // 0x19dee4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19dee8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19dee8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19deec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19deecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19def0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19def0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19def4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19def4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19def8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19def8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19defc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19defcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19df00: 0x3e00008  jr          $ra
    ctx->pc = 0x19DF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DF00u;
        // 0x19df04: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DF08u;
    // 0x19df08: 0x0  nop
    ctx->pc = 0x19df08u;
    // NOP
    // 0x19df0c: 0x0  nop
    ctx->pc = 0x19df0cu;
    // NOP
    ctx->pc = 0x19df10u;
}
