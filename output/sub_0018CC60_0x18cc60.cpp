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

// Function: sub_0018CC60
// Address: 0x18cc60 - 0x18cd80
void sub_0018CC60_0x18cc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CC60_0x18cc60");
#endif

    switch (ctx->pc) {
        case 0x18cca4u: goto label_18cca4;
        case 0x18cd14u: goto label_18cd14;
        default: break;
    }

    ctx->pc = 0x18cc60u;

    // 0x18cc60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18cc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18cc64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18cc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18cc68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18cc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x18cc6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18cc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18cc70: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x18cc70u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc74: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18cc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18cc78: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x18cc78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18cc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18cc80: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18cc80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18cc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18cc88: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18cc88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18cc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18cc90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18cc90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18cc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18cc98: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x18cc98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18cc9c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18CC9Cu;
    {
        const bool branch_taken_0x18cc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC9Cu;
        // 0x18cca0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc9c) {
            ctx->pc = 0x18CD30u;
            goto label_18cd30;
        }
    }
    ctx->pc = 0x18CCA4u;
label_18cca4:
    // 0x18cca4: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18cca4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cca8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18CCA8u;
    {
        const bool branch_taken_0x18cca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCA8u;
        // 0x18ccac: 0x14143c  dsll32      $v0, $s4, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cca8) {
            ctx->pc = 0x18CD04u;
            goto label_18cd04;
        }
    }
    ctx->pc = 0x18CCB0u;
    // 0x18ccb0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18ccb0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18ccb4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18CCB4u;
    {
        const bool branch_taken_0x18ccb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18ccb4) {
            ctx->pc = 0x18CD20u;
            goto label_18cd20;
        }
    }
    ctx->pc = 0x18CCBCu;
    // 0x18ccbc: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x18ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x18ccc0: 0x7aa50000  lq          $a1, 0x0($s5)
    ctx->pc = 0x18ccc0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18ccc4: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x18ccc4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18ccc8: 0x7aa40010  lq          $a0, 0x10($s5)
    ctx->pc = 0x18ccc8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x18cccc: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18ccd0: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x18ccd0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x18ccd4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18ccd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18ccd8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x18ccd8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x18ccdc: 0x7aa20030  lq          $v0, 0x30($s5)
    ctx->pc = 0x18ccdcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x18cce0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18cce0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18cce4: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x18cce4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x18cce8: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x18cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x18ccec: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x18ccecu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x18ccf0: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x18ccf0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x18ccf4: 0x7aa20040  lq          $v0, 0x40($s5)
    ctx->pc = 0x18ccf4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x18ccf8: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x18ccf8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    // 0x18ccfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18CCFCu;
    {
        const bool branch_taken_0x18ccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCFCu;
        // 0x18cd00: 0x26b50050  addiu       $s5, $s5, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ccfc) {
            ctx->pc = 0x18CD20u;
            goto label_18cd20;
        }
    }
    ctx->pc = 0x18CD04u;
label_18cd04:
    // 0x18cd04: 0x0  nop
    ctx->pc = 0x18cd04u;
    // NOP
    // 0x18cd08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18cd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd0c: 0xc0632a8  jal         func_18CAA0
    ctx->pc = 0x18CD0Cu;
    SET_GPR_U32(ctx, 31, 0x18CD14u);
    ctx->pc = 0x18CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CD0Cu;
    // 0x18cd10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CAA0u, 0x18CD0Cu, 0x18CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CD14u;
label_18cd14:
    // 0x18cd14: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18cd14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18cd18: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18cd18u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18cd1c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18cd1cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18cd20:
    // 0x18cd20: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18cd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18cd24: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18cd24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18cd28: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18cd28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18cd2c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18cd2cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18cd30:
    // 0x18cd30: 0x86c20008  lh          $v0, 0x8($s6)
    ctx->pc = 0x18cd30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x18cd34: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18cd34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18cd38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18cd38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18cd3c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18cd3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18cd40: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18CD40u;
    {
        const bool branch_taken_0x18cd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD40u;
        // 0x18cd44: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cd40) {
            ctx->pc = 0x18CCA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cca4;
        }
    }
    ctx->pc = 0x18CD48u;
    // 0x18cd48: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18cd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18cd4c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x18cd4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18cd50: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18cd50u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18cd54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18cd54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18cd58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18cd58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cd5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18cd5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cd60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18cd60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cd64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18cd64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cd68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18cd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x18CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD6Cu;
        // 0x18cd70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CD74u;
    // 0x18cd74: 0x0  nop
    ctx->pc = 0x18cd74u;
    // NOP
    // 0x18cd78: 0x0  nop
    ctx->pc = 0x18cd78u;
    // NOP
    // 0x18cd7c: 0x0  nop
    ctx->pc = 0x18cd7cu;
    // NOP
    ctx->pc = 0x18cd80u;
}
