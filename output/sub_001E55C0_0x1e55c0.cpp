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

// Function: sub_001E55C0
// Address: 0x1e55c0 - 0x1e5640
void sub_001E55C0_0x1e55c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E55C0_0x1e55c0");
#endif

    switch (ctx->pc) {
        case 0x1e55d0u: goto label_1e55d0;
        case 0x1e55f0u: goto label_1e55f0;
        case 0x1e55f8u: goto label_1e55f8;
        case 0x1e5600u: goto label_1e5600;
        case 0x1e5618u: goto label_1e5618;
        default: break;
    }

    ctx->pc = 0x1e55c0u;

    // 0x1e55c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e55c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e55c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e55c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e55c8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1E55C8u;
    SET_GPR_U32(ctx, 31, 0x1E55D0u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1E55C8u, 0x1E55D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55D0u;
label_1e55d0:
    // 0x1e55d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e55d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e55d4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E55D4u;
    {
        const bool branch_taken_0x1e55d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e55d4) {
            ctx->pc = 0x1E5600u;
            goto label_1e5600;
        }
    }
    ctx->pc = 0x1E55DCu;
    // 0x1e55dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1e55dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e55e0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E55E0u;
    {
        const bool branch_taken_0x1e55e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e55e0) {
            ctx->pc = 0x1E55F0u;
            goto label_1e55f0;
        }
    }
    ctx->pc = 0x1E55E8u;
    // 0x1e55e8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1E55E8u;
    {
        const bool branch_taken_0x1e55e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55E8u;
        // 0x1e55ec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e55e8) {
            ctx->pc = 0x1E5638u;
            goto label_1e5638;
        }
    }
    ctx->pc = 0x1E55F0u;
label_1e55f0:
    // 0x1e55f0: 0xc07a244  jal         func_1E8910
    ctx->pc = 0x1E55F0u;
    SET_GPR_U32(ctx, 31, 0x1E55F8u);
    ctx->pc = 0x1E8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8910u, 0x1E55F0u, 0x1E55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55F8u;
label_1e55f8:
    // 0x1e55f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E55F8u;
    {
        const bool branch_taken_0x1e55f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e55f8) {
            ctx->pc = 0x1E5634u;
            goto label_1e5634;
        }
    }
    ctx->pc = 0x1E5600u;
label_1e5600:
    // 0x1e5600: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5604: 0x90221fd8  lbu         $v0, 0x1FD8($at)
    ctx->pc = 0x1e5604u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x2C1FD8u));
    // 0x1e5608: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5608u;
    {
        const bool branch_taken_0x1e5608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5608) {
            ctx->pc = 0x1E5618u;
            goto label_1e5618;
        }
    }
    ctx->pc = 0x1E5610u;
    // 0x1e5610: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E5610u;
    {
        const bool branch_taken_0x1e5610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5610u;
        // 0x1e5614: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5610) {
            ctx->pc = 0x1E5634u;
            goto label_1e5634;
        }
    }
    ctx->pc = 0x1E5618u;
label_1e5618:
    // 0x1e5618: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5618u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e561c: 0x8c231ee4  lw          $v1, 0x1EE4($at)
    ctx->pc = 0x1e561cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C1EE4u));
    // 0x1e5620: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e5620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e5624: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e5624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e5628: 0x8c221ee0  lw          $v0, 0x1EE0($at)
    ctx->pc = 0x1e5628u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C1EE0u));
    // 0x1e562c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1e562cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e5630: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1e5630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1e5634:
    // 0x1e5634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e5634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e5638:
    // 0x1e5638: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5638u;
        // 0x1e563c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5640u;
}
