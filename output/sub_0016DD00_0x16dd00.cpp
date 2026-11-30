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

// Function: sub_0016DD00
// Address: 0x16dd00 - 0x16ddd0
void sub_0016DD00_0x16dd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016DD00_0x16dd00");
#endif

    switch (ctx->pc) {
        case 0x16dd40u: goto label_16dd40;
        case 0x16dd50u: goto label_16dd50;
        case 0x16dd58u: goto label_16dd58;
        case 0x16dd60u: goto label_16dd60;
        case 0x16ddb0u: goto label_16ddb0;
        default: break;
    }

    ctx->pc = 0x16dd00u;

    // 0x16dd00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x16dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x16dd04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16dd04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x16dd08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x16dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x16dd0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16dd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16dd10: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16dd10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16dd18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16dd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16dd1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16dd1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16dd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16dd24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16dd24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd28: 0x8f8491e0  lw          $a0, -0x6E20($gp)
    ctx->pc = 0x16dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939104)));
    // 0x16dd2c: 0x82c3c  dsll32      $a1, $t0, 16
    ctx->pc = 0x16dd2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) << (32 + 16));
    // 0x16dd30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x16dd30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd34: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16dd34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16dd38: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16DD38u;
    SET_GPR_U32(ctx, 31, 0x16DD40u);
    ctx->pc = 0x16DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD38u;
    // 0x16dd3c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16DD38u, 0x16DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD40u;
label_16dd40:
    // 0x16dd40: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x16dd40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x16dd44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16dd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd48: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16DD48u;
    SET_GPR_U32(ctx, 31, 0x16DD50u);
    ctx->pc = 0x16DD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD48u;
    // 0x16dd4c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16DD48u, 0x16DD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD50u;
label_16dd50:
    // 0x16dd50: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16DD50u;
    SET_GPR_U32(ctx, 31, 0x16DD58u);
    ctx->pc = 0x16DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DD50u;
    // 0x16dd54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16DD50u, 0x16DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DD58u;
label_16dd58:
    // 0x16dd58: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x16dd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x16dd5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x16dd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_16dd60:
    // 0x16dd60: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x16dd60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16dd64: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x16dd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x16dd68: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x16dd68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x16dd6c: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x16dd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x16dd70: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x16dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x16dd74: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x16dd74u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x16dd78: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x16DD78u;
    {
        const bool branch_taken_0x16dd78 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x16DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DD78u;
        // 0x16dd7c: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16dd78) {
            ctx->pc = 0x16DD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16dd60;
        }
    }
    ctx->pc = 0x16DD80u;
    // 0x16dd80: 0x87a70062  lh          $a3, 0x62($sp)
    ctx->pc = 0x16dd80u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x16dd84: 0x114100  sll         $t0, $s1, 4
    ctx->pc = 0x16dd84u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x16dd88: 0x87a20064  lh          $v0, 0x64($sp)
    ctx->pc = 0x16dd88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x16dd8c: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x16dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x16dd90: 0x8f8591dc  lw          $a1, -0x6E24($gp)
    ctx->pc = 0x16dd90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939100)));
    // 0x16dd94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16dd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16dd98: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x16dd98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x16dd9c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x16dd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x16dda0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x16dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16dda4: 0xa7a70062  sh          $a3, 0x62($sp)
    ctx->pc = 0x16dda4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 7));
    // 0x16dda8: 0xc05b6c0  jal         func_16DB00
    ctx->pc = 0x16DDA8u;
    SET_GPR_U32(ctx, 31, 0x16DDB0u);
    ctx->pc = 0x16DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16DDA8u;
    // 0x16ddac: 0xa7a20064  sh          $v0, 0x64($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16DB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16DB00u, 0x16DDA8u, 0x16DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16DDB0u;
label_16ddb0:
    // 0x16ddb0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16ddb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16ddb4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x16ddb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16ddb8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16ddb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ddbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16ddbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ddc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ddc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ddc4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ddc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ddc8: 0x3e00008  jr          $ra
    ctx->pc = 0x16DDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16DDC8u;
        // 0x16ddcc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16DDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16DDD0u;
}
