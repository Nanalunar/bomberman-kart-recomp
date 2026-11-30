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

// Function: sub_0018D0C0
// Address: 0x18d0c0 - 0x18d1e0
void sub_0018D0C0_0x18d0c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D0C0_0x18d0c0");
#endif

    switch (ctx->pc) {
        case 0x18d104u: goto label_18d104;
        case 0x18d174u: goto label_18d174;
        default: break;
    }

    ctx->pc = 0x18d0c0u;

    // 0x18d0c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18d0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18d0c4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18d0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18d0c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18d0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x18d0cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18d0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18d0d0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x18d0d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0d4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18d0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18d0d8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x18d0d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0dc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18d0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18d0e0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18d0e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18d0e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18d0e8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18d0e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18d0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18d0f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18d0f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18d0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18d0f8: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x18d0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18d0fc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18D0FCu;
    {
        const bool branch_taken_0x18d0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0FCu;
        // 0x18d100: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0fc) {
            ctx->pc = 0x18D190u;
            goto label_18d190;
        }
    }
    ctx->pc = 0x18D104u;
label_18d104:
    // 0x18d104: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18d104u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18d108: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18D108u;
    {
        const bool branch_taken_0x18d108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D108u;
        // 0x18d10c: 0x14143c  dsll32      $v0, $s4, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d108) {
            ctx->pc = 0x18D164u;
            goto label_18d164;
        }
    }
    ctx->pc = 0x18D110u;
    // 0x18d110: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18d110u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18d114: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18D114u;
    {
        const bool branch_taken_0x18d114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d114) {
            ctx->pc = 0x18D180u;
            goto label_18d180;
        }
    }
    ctx->pc = 0x18D11Cu;
    // 0x18d11c: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x18d11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x18d120: 0x7aa50000  lq          $a1, 0x0($s5)
    ctx->pc = 0x18d120u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18d124: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x18d124u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18d128: 0x7aa40010  lq          $a0, 0x10($s5)
    ctx->pc = 0x18d128u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x18d12c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18d130: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x18d130u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x18d134: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18d134u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18d138: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x18d138u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x18d13c: 0x7aa20030  lq          $v0, 0x30($s5)
    ctx->pc = 0x18d13cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x18d140: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18d140u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18d144: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x18d144u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x18d148: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x18d148u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x18d14c: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x18d14cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x18d150: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x18d150u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x18d154: 0x7aa20040  lq          $v0, 0x40($s5)
    ctx->pc = 0x18d154u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x18d158: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x18d158u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    // 0x18d15c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18D15Cu;
    {
        const bool branch_taken_0x18d15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D15Cu;
        // 0x18d160: 0x26b50050  addiu       $s5, $s5, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d15c) {
            ctx->pc = 0x18D180u;
            goto label_18d180;
        }
    }
    ctx->pc = 0x18D164u;
label_18d164:
    // 0x18d164: 0x0  nop
    ctx->pc = 0x18d164u;
    // NOP
    // 0x18d168: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18d168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d16c: 0xc0633c4  jal         func_18CF10
    ctx->pc = 0x18D16Cu;
    SET_GPR_U32(ctx, 31, 0x18D174u);
    ctx->pc = 0x18D170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D16Cu;
    // 0x18d170: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CF10u, 0x18D16Cu, 0x18D174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D174u;
label_18d174:
    // 0x18d174: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18d174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18d178: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18d178u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18d17c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18d17cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18d180:
    // 0x18d180: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18d180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18d184: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18d184u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18d188: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18d188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18d18c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18d18cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18d190:
    // 0x18d190: 0x86c20008  lh          $v0, 0x8($s6)
    ctx->pc = 0x18d190u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x18d194: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18d194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18d198: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18d198u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18d19c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18d19cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18d1a0: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18D1A0u;
    {
        const bool branch_taken_0x18d1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1A0u;
        // 0x18d1a4: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d1a0) {
            ctx->pc = 0x18D104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d104;
        }
    }
    ctx->pc = 0x18D1A8u;
    // 0x18d1a8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18d1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18d1ac: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x18d1acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18d1b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18d1b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18d1b4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18d1b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18d1b8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18d1b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18d1bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18d1bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18d1c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18d1c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d1c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18d1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d1c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18d1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x18D1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D1CCu;
        // 0x18d1d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D1D4u;
    // 0x18d1d4: 0x0  nop
    ctx->pc = 0x18d1d4u;
    // NOP
    // 0x18d1d8: 0x0  nop
    ctx->pc = 0x18d1d8u;
    // NOP
    // 0x18d1dc: 0x0  nop
    ctx->pc = 0x18d1dcu;
    // NOP
    ctx->pc = 0x18d1e0u;
}
