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

// Function: sub_001A3600
// Address: 0x1a3600 - 0x1a3690
void sub_001A3600_0x1a3600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3600_0x1a3600");
#endif

    switch (ctx->pc) {
        case 0x1a3618u: goto label_1a3618;
        case 0x1a3624u: goto label_1a3624;
        case 0x1a364cu: goto label_1a364c;
        default: break;
    }

    ctx->pc = 0x1a3600u;

    // 0x1a3600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a3600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a3604: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x1a3604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x1a3608: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a360c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a360cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3610: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1A3610u;
    SET_GPR_U32(ctx, 31, 0x1A3618u);
    ctx->pc = 0x1A3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3610u;
    // 0x1a3614: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1A3610u, 0x1A3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3618u;
label_1a3618:
    // 0x1a3618: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3618u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a361c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1A361Cu;
    {
        const bool branch_taken_0x1a361c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A361Cu;
        // 0x1a3620: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a361c) {
            ctx->pc = 0x1A3660u;
            goto label_1a3660;
        }
    }
    ctx->pc = 0x1A3624u;
label_1a3624:
    // 0x1a3624: 0x24631eb8  addiu       $v1, $v1, 0x1EB8
    ctx->pc = 0x1a3624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7864));
    // 0x1a3628: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a362c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1a362cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3630: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3630u;
    {
        const bool branch_taken_0x1a3630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3630) {
            ctx->pc = 0x1A364Cu;
            goto label_1a364c;
        }
    }
    ctx->pc = 0x1A3638u;
    // 0x1a3638: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1a3638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1a363c: 0x24421130  addiu       $v0, $v0, 0x1130
    ctx->pc = 0x1a363cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4400));
    // 0x1a3640: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1a3640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1a3644: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1A3644u;
    SET_GPR_U32(ctx, 31, 0x1A364Cu);
    ctx->pc = 0x1A3648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3644u;
    // 0x1a3648: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1A3644u, 0x1A364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A364Cu;
label_1a364c:
    // 0x1a364c: 0x0  nop
    ctx->pc = 0x1a364cu;
    // NOP
    // 0x1a3650: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1a3650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a3654: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1a3654u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1a3658: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1a3658u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1a365c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1a365cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_1a3660:
    // 0x1a3660: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1a3660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1a3664: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1a3664u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1a3668: 0x2883000f  slti        $v1, $a0, 0xF
    ctx->pc = 0x1a3668u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x1a366c: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A366Cu;
    {
        const bool branch_taken_0x1a366c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A366Cu;
        // 0x1a3670: 0x3c03002c  lui         $v1, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a366c) {
            ctx->pc = 0x1A3624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3624;
        }
    }
    ctx->pc = 0x1A3674u;
    // 0x1a3674: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a3678: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a367c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a367cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3680: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3680u;
        // 0x1a3684: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3688u;
    // 0x1a3688: 0x0  nop
    ctx->pc = 0x1a3688u;
    // NOP
    // 0x1a368c: 0x0  nop
    ctx->pc = 0x1a368cu;
    // NOP
    ctx->pc = 0x1a3690u;
}
