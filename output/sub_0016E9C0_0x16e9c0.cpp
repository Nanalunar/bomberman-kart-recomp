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

// Function: sub_0016E9C0
// Address: 0x16e9c0 - 0x16ea90
void sub_0016E9C0_0x16e9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E9C0_0x16e9c0");
#endif

    switch (ctx->pc) {
        case 0x16ea00u: goto label_16ea00;
        case 0x16ea10u: goto label_16ea10;
        case 0x16ea18u: goto label_16ea18;
        case 0x16ea20u: goto label_16ea20;
        case 0x16ea70u: goto label_16ea70;
        default: break;
    }

    ctx->pc = 0x16e9c0u;

    // 0x16e9c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x16e9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x16e9c4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16e9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16e9c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16e9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16e9cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16e9d0: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16e9d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16e9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16e9d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16e9dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16e9dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16e9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16e9e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16e9e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9e8: 0x8f8491d4  lw          $a0, -0x6E2C($gp)
    ctx->pc = 0x16e9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939092)));
    // 0x16e9ec: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16e9ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16e9f0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x16e9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e9f4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16e9f4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16e9f8: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16E9F8u;
    SET_GPR_U32(ctx, 31, 0x16EA00u);
    ctx->pc = 0x16E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E9F8u;
    // 0x16e9fc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16E9F8u, 0x16EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA00u;
label_16ea00:
    // 0x16ea00: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x16ea00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x16ea04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16ea04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ea08: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16EA08u;
    SET_GPR_U32(ctx, 31, 0x16EA10u);
    ctx->pc = 0x16EA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EA08u;
    // 0x16ea0c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16EA08u, 0x16EA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA10u;
label_16ea10:
    // 0x16ea10: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16EA10u;
    SET_GPR_U32(ctx, 31, 0x16EA18u);
    ctx->pc = 0x16EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EA10u;
    // 0x16ea14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16EA10u, 0x16EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA18u;
label_16ea18:
    // 0x16ea18: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x16ea18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x16ea1c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16ea1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16ea20:
    // 0x16ea20: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16ea20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16ea24: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16ea24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16ea28: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16ea28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16ea2c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16ea2cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16ea30: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16ea34: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16ea34u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16ea38: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16EA38u;
    {
        const bool branch_taken_0x16ea38 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA38u;
        // 0x16ea3c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ea38) {
            ctx->pc = 0x16EA20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ea20;
        }
    }
    ctx->pc = 0x16EA40u;
    // 0x16ea40: 0x87a70062  lh          $a3, 0x62($sp)
    ctx->pc = 0x16ea40u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x16ea44: 0x114100  sll         $t0, $s1, 4
    ctx->pc = 0x16ea44u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x16ea48: 0x87a20064  lh          $v0, 0x64($sp)
    ctx->pc = 0x16ea48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x16ea4c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x16ea4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x16ea50: 0x8f8591d0  lw          $a1, -0x6E30($gp)
    ctx->pc = 0x16ea50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939088)));
    // 0x16ea54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16ea54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ea58: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x16ea58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x16ea5c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x16ea5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x16ea60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16ea64: 0xa7a70062  sh          $a3, 0x62($sp)
    ctx->pc = 0x16ea64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 7));
    // 0x16ea68: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16EA68u;
    SET_GPR_U32(ctx, 31, 0x16EA70u);
    ctx->pc = 0x16EA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16EA68u;
    // 0x16ea6c: 0xa7a20064  sh          $v0, 0x64($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16EA68u, 0x16EA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EA70u;
label_16ea70:
    // 0x16ea70: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16ea70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16ea74: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16ea74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16ea78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16ea78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ea7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16ea7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ea80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ea80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ea84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ea84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ea88: 0x3e00008  jr          $ra
    ctx->pc = 0x16EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EA88u;
        // 0x16ea8c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16EA90u;
}
