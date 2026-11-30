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

// Function: sub_00188070
// Address: 0x188070 - 0x188170
void sub_00188070_0x188070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188070_0x188070");
#endif

    switch (ctx->pc) {
        case 0x1880acu: goto label_1880ac;
        case 0x188108u: goto label_188108;
        default: break;
    }

    ctx->pc = 0x188070u;

    // 0x188070: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x188070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x188074: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x188074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x188078: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x188078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18807c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18807cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x188080: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x188080u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188084: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x188088: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x188088u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18808c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18808cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x188090: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x188090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188094: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188098: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x188098u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18809c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18809cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1880a0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1880a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1880a4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1880A4u;
    {
        const bool branch_taken_0x1880a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1880A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880A4u;
        // 0x1880a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880a4) {
            ctx->pc = 0x188128u;
            goto label_188128;
        }
    }
    ctx->pc = 0x1880ACu;
label_1880ac:
    // 0x1880ac: 0x96020026  lhu         $v0, 0x26($s0)
    ctx->pc = 0x1880acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 38)));
    // 0x1880b0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1880B0u;
    {
        const bool branch_taken_0x1880b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1880B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880B0u;
        // 0x1880b4: 0x13143c  dsll32      $v0, $s3, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880b0) {
            ctx->pc = 0x1880FCu;
            goto label_1880fc;
        }
    }
    ctx->pc = 0x1880B8u;
    // 0x1880b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1880b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1880bc: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1880BCu;
    {
        const bool branch_taken_0x1880bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1880bc) {
            ctx->pc = 0x188114u;
            goto label_188114;
        }
    }
    ctx->pc = 0x1880C4u;
    // 0x1880c4: 0x7a850000  lq          $a1, 0x0($s4)
    ctx->pc = 0x1880c4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1880c8: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x1880c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x1880cc: 0x7a840010  lq          $a0, 0x10($s4)
    ctx->pc = 0x1880ccu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1880d0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1880d0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1880d4: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1880d4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1880d8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1880d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1880dc: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1880dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1880e0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1880e0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1880e4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1880e4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1880e8: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x1880e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x1880ec: 0x26940030  addiu       $s4, $s4, 0x30
    ctx->pc = 0x1880ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x1880f0: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x1880f0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x1880f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1880F4u;
    {
        const bool branch_taken_0x1880f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1880F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1880F4u;
        // 0x1880f8: 0x7e030020  sq          $v1, 0x20($s0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1880f4) {
            ctx->pc = 0x188114u;
            goto label_188114;
        }
    }
    ctx->pc = 0x1880FCu;
label_1880fc:
    // 0x1880fc: 0x0  nop
    ctx->pc = 0x1880fcu;
    // NOP
    // 0x188100: 0xc061f80  jal         func_187E00
    ctx->pc = 0x188100u;
    SET_GPR_U32(ctx, 31, 0x188108u);
    ctx->pc = 0x188104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188100u;
    // 0x188104: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187E00u, 0x188100u, 0x188108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188108u;
label_188108:
    // 0x188108: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x188108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18810c: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18810cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188110: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x188110u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_188114:
    // 0x188114: 0x0  nop
    ctx->pc = 0x188114u;
    // NOP
    // 0x188118: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x188118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18811c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18811cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x188120: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x188120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x188124: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x188124u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_188128:
    // 0x188128: 0x86a20010  lh          $v0, 0x10($s5)
    ctx->pc = 0x188128u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x18812c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18812cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x188130: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x188130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x188134: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x188134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x188138: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x188138u;
    {
        const bool branch_taken_0x188138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188138u;
        // 0x18813c: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188138) {
            ctx->pc = 0x1880ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1880ac;
        }
    }
    ctx->pc = 0x188140u;
    // 0x188140: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x188140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x188144: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x188144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x188148: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x188148u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18814c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18814cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188150: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x188150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188154: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x188158: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x188158u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18815c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18815cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188160: 0x3e00008  jr          $ra
    ctx->pc = 0x188160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188160u;
        // 0x188164: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188168u;
    // 0x188168: 0x0  nop
    ctx->pc = 0x188168u;
    // NOP
    // 0x18816c: 0x0  nop
    ctx->pc = 0x18816cu;
    // NOP
    ctx->pc = 0x188170u;
}
