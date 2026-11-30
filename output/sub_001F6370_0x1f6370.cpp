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

// Function: sub_001F6370
// Address: 0x1f6370 - 0x1f63d0
void sub_001F6370_0x1f6370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F6370_0x1f6370");
#endif

    switch (ctx->pc) {
        case 0x1f6390u: goto label_1f6390;
        case 0x1f63a4u: goto label_1f63a4;
        case 0x1f63b4u: goto label_1f63b4;
        default: break;
    }

    ctx->pc = 0x1f6370u;

    // 0x1f6370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f6370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f6374: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6378: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f6378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f637c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f637cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f6380: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f6380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6384: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1f6384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1f6388: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1F6388u;
    SET_GPR_U32(ctx, 31, 0x1F6390u);
    ctx->pc = 0x1F638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6388u;
    // 0x1f638c: 0x24051000  addiu       $a1, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1F6388u, 0x1F6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6390u;
label_1f6390:
    // 0x1f6390: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f6390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f6394: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6394u;
    {
        const bool branch_taken_0x1f6394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f6394) {
            ctx->pc = 0x1F63A4u;
            goto label_1f63a4;
        }
    }
    ctx->pc = 0x1F639Cu;
    // 0x1f639c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F639Cu;
    SET_GPR_U32(ctx, 31, 0x1F63A4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F639Cu, 0x1F63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F63A4u;
label_1f63a4:
    // 0x1f63a4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f63a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f63a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f63a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63ac: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F63ACu;
    SET_GPR_U32(ctx, 31, 0x1F63B4u);
    ctx->pc = 0x1F63B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F63ACu;
    // 0x1f63b0: 0x24846150  addiu       $a0, $a0, 0x6150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F63ACu, 0x1F63B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F63B4u;
label_1f63b4:
    // 0x1f63b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f63b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f63b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f63b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f63bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f63bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f63c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F63C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F63C0u;
        // 0x1f63c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F63C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F63C8u;
    // 0x1f63c8: 0x0  nop
    ctx->pc = 0x1f63c8u;
    // NOP
    // 0x1f63cc: 0x0  nop
    ctx->pc = 0x1f63ccu;
    // NOP
    ctx->pc = 0x1f63d0u;
}
