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

// Function: sub_0018C8F0
// Address: 0x18c8f0 - 0x18ca10
void sub_0018C8F0_0x18c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C8F0_0x18c8f0");
#endif

    switch (ctx->pc) {
        case 0x18c934u: goto label_18c934;
        case 0x18c9a4u: goto label_18c9a4;
        default: break;
    }

    ctx->pc = 0x18c8f0u;

    // 0x18c8f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x18c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x18c8f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x18c8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x18c8f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x18c8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x18c8fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x18c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x18c900: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x18c900u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c904: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18c908: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x18c908u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c90c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18c910: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18c910u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c914: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18c914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18c918: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x18c918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c91c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18c920: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18c920u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c924: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18c924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18c928: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x18c928u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18c92c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x18C92Cu;
    {
        const bool branch_taken_0x18c92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C92Cu;
        // 0x18c930: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c92c) {
            ctx->pc = 0x18C9C0u;
            goto label_18c9c0;
        }
    }
    ctx->pc = 0x18C934u;
label_18c934:
    // 0x18c934: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18c934u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18c938: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x18C938u;
    {
        const bool branch_taken_0x18c938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C938u;
        // 0x18c93c: 0x14143c  dsll32      $v0, $s4, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c938) {
            ctx->pc = 0x18C994u;
            goto label_18c994;
        }
    }
    ctx->pc = 0x18C940u;
    // 0x18c940: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18c940u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18c944: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x18C944u;
    {
        const bool branch_taken_0x18c944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c944) {
            ctx->pc = 0x18C9B0u;
            goto label_18c9b0;
        }
    }
    ctx->pc = 0x18C94Cu;
    // 0x18c94c: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x18c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x18c950: 0x7aa50000  lq          $a1, 0x0($s5)
    ctx->pc = 0x18c950u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x18c954: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x18c954u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c958: 0x7aa40010  lq          $a0, 0x10($s5)
    ctx->pc = 0x18c958u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x18c95c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18c960: 0x7aa30020  lq          $v1, 0x20($s5)
    ctx->pc = 0x18c960u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x18c964: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18c964u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c968: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x18c968u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x18c96c: 0x7aa20030  lq          $v0, 0x30($s5)
    ctx->pc = 0x18c96cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x18c970: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18c970u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18c974: 0x7e050000  sq          $a1, 0x0($s0)
    ctx->pc = 0x18c974u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 5));
    // 0x18c978: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x18c978u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
    // 0x18c97c: 0x7e030020  sq          $v1, 0x20($s0)
    ctx->pc = 0x18c97cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 3));
    // 0x18c980: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x18c980u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    // 0x18c984: 0x7aa20040  lq          $v0, 0x40($s5)
    ctx->pc = 0x18c984u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x18c988: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x18c988u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
    // 0x18c98c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x18C98Cu;
    {
        const bool branch_taken_0x18c98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C98Cu;
        // 0x18c990: 0x26b50050  addiu       $s5, $s5, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c98c) {
            ctx->pc = 0x18C9B0u;
            goto label_18c9b0;
        }
    }
    ctx->pc = 0x18C994u;
label_18c994:
    // 0x18c994: 0x0  nop
    ctx->pc = 0x18c994u;
    // NOP
    // 0x18c998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c99c: 0xc063188  jal         func_18C620
    ctx->pc = 0x18C99Cu;
    SET_GPR_U32(ctx, 31, 0x18C9A4u);
    ctx->pc = 0x18C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C99Cu;
    // 0x18c9a0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C620u, 0x18C99Cu, 0x18C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C9A4u;
label_18c9a4:
    // 0x18c9a4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18c9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x18c9a8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x18c9a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c9ac: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18c9acu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_18c9b0:
    // 0x18c9b0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18c9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18c9b4: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18c9b4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18c9b8: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18c9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18c9bc: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18c9bcu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18c9c0:
    // 0x18c9c0: 0x86c20008  lh          $v0, 0x8($s6)
    ctx->pc = 0x18c9c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x18c9c4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x18c9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18c9c8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x18c9c8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18c9cc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18c9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c9d0: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x18C9D0u;
    {
        const bool branch_taken_0x18c9d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9D0u;
        // 0x18c9d4: 0x12143c  dsll32      $v0, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c9d0) {
            ctx->pc = 0x18C934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c934;
        }
    }
    ctx->pc = 0x18C9D8u;
    // 0x18c9d8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x18c9d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18c9dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x18c9dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18c9e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18c9e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18c9e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x18c9e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18c9e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18c9e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c9ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18c9ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c9f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18c9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c9f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c9f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18C9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C9FCu;
        // 0x18ca00: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CA04u;
    // 0x18ca04: 0x0  nop
    ctx->pc = 0x18ca04u;
    // NOP
    // 0x18ca08: 0x0  nop
    ctx->pc = 0x18ca08u;
    // NOP
    // 0x18ca0c: 0x0  nop
    ctx->pc = 0x18ca0cu;
    // NOP
    ctx->pc = 0x18ca10u;
}
