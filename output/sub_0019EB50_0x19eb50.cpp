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

// Function: sub_0019EB50
// Address: 0x19eb50 - 0x19ec50
void sub_0019EB50_0x19eb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019EB50_0x19eb50");
#endif

    switch (ctx->pc) {
        case 0x19eb8cu: goto label_19eb8c;
        case 0x19ebe8u: goto label_19ebe8;
        default: break;
    }

    ctx->pc = 0x19eb50u;

    // 0x19eb50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19eb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19eb54: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x19eb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x19eb58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19eb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19eb5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19eb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19eb60: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x19eb60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19eb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19eb68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x19eb68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19eb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19eb70: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19eb70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19eb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19eb78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19eb78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19eb7c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19eb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19eb80: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x19eb80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19eb84: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x19EB84u;
    {
        const bool branch_taken_0x19eb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB84u;
        // 0x19eb88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb84) {
            ctx->pc = 0x19EC08u;
            goto label_19ec08;
        }
    }
    ctx->pc = 0x19EB8Cu;
label_19eb8c:
    // 0x19eb8c: 0x9602002a  lhu         $v0, 0x2A($s0)
    ctx->pc = 0x19eb8cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x19eb90: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19EB90u;
    {
        const bool branch_taken_0x19eb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EB90u;
        // 0x19eb94: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19eb90) {
            ctx->pc = 0x19EBDCu;
            goto label_19ebdc;
        }
    }
    ctx->pc = 0x19EB98u;
    // 0x19eb98: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19eb98u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19eb9c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19EB9Cu;
    {
        const bool branch_taken_0x19eb9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19eb9c) {
            ctx->pc = 0x19EBF4u;
            goto label_19ebf4;
        }
    }
    ctx->pc = 0x19EBA4u;
    // 0x19eba4: 0x7a850000  lq          $a1, 0x0($s4)
    ctx->pc = 0x19eba4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19eba8: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x19eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x19ebac: 0x7a840010  lq          $a0, 0x10($s4)
    ctx->pc = 0x19ebacu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x19ebb0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x19ebb0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19ebb4: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x19ebb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x19ebb8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x19ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19ebbc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x19ebbcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19ebc0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x19ebc0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x19ebc4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x19ebc4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x19ebc8: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x19ebc8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x19ebcc: 0x26940030  addiu       $s4, $s4, 0x30
    ctx->pc = 0x19ebccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x19ebd0: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x19ebd0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x19ebd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x19EBD4u;
    {
        const bool branch_taken_0x19ebd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19EBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EBD4u;
        // 0x19ebd8: 0x7e030020  sq          $v1, 0x20($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ebd4) {
            ctx->pc = 0x19EBF4u;
            goto label_19ebf4;
        }
    }
    ctx->pc = 0x19EBDCu;
label_19ebdc:
    // 0x19ebdc: 0x0  nop
    ctx->pc = 0x19ebdcu;
    // NOP
    // 0x19ebe0: 0xc067a68  jal         func_19E9A0
    ctx->pc = 0x19EBE0u;
    SET_GPR_U32(ctx, 31, 0x19EBE8u);
    ctx->pc = 0x19EBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EBE0u;
    // 0x19ebe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E9A0u, 0x19EBE0u, 0x19EBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EBE8u;
label_19ebe8:
    // 0x19ebe8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x19ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19ebec: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x19ebecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19ebf0: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x19ebf0u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_19ebf4:
    // 0x19ebf4: 0x0  nop
    ctx->pc = 0x19ebf4u;
    // NOP
    // 0x19ebf8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x19ebf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19ebfc: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x19ebfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19ec00: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x19ec00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19ec04: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19ec04u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_19ec08:
    // 0x19ec08: 0x86a2000c  lh          $v0, 0xC($s5)
    ctx->pc = 0x19ec08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x19ec0c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x19ec0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x19ec10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19ec10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19ec14: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x19ec14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19ec18: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x19EC18u;
    {
        const bool branch_taken_0x19ec18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC18u;
        // 0x19ec1c: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ec18) {
            ctx->pc = 0x19EB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19eb8c;
        }
    }
    ctx->pc = 0x19EC20u;
    // 0x19ec20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x19ec20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19ec24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19ec24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ec28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19ec28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19ec2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19ec2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ec30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19ec30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ec34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19ec34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ec38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19ec38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ec3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19ec3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19ec40: 0x3e00008  jr          $ra
    ctx->pc = 0x19EC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EC40u;
        // 0x19ec44: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EC48u;
    // 0x19ec48: 0x0  nop
    ctx->pc = 0x19ec48u;
    // NOP
    // 0x19ec4c: 0x0  nop
    ctx->pc = 0x19ec4cu;
    // NOP
    ctx->pc = 0x19ec50u;
}
