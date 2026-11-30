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

// Function: sub_001DC660
// Address: 0x1dc660 - 0x1dc730
void sub_001DC660_0x1dc660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC660_0x1dc660");
#endif

    switch (ctx->pc) {
        case 0x1dc68cu: goto label_1dc68c;
        case 0x1dc69cu: goto label_1dc69c;
        case 0x1dc6a4u: goto label_1dc6a4;
        case 0x1dc6c4u: goto label_1dc6c4;
        case 0x1dc6d4u: goto label_1dc6d4;
        case 0x1dc6e8u: goto label_1dc6e8;
        case 0x1dc6f4u: goto label_1dc6f4;
        case 0x1dc704u: goto label_1dc704;
        case 0x1dc714u: goto label_1dc714;
        default: break;
    }

    ctx->pc = 0x1dc660u;

    // 0x1dc660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc668: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc66c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dc66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1dc670: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dc670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc674: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1dc674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1dc678: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1dc678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1dc67c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc680: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dc680u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1dc684: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC684u;
    SET_GPR_U32(ctx, 31, 0x1DC68Cu);
    ctx->pc = 0x1DC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC684u;
    // 0x1dc688: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC684u, 0x1DC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC68Cu;
label_1dc68c:
    // 0x1dc68c: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1dc68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc690: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1dc690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1dc694: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC694u;
    SET_GPR_U32(ctx, 31, 0x1DC69Cu);
    ctx->pc = 0x1DC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC694u;
    // 0x1dc698: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC694u, 0x1DC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC69Cu;
label_1dc69c:
    // 0x1dc69c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DC69Cu;
    SET_GPR_U32(ctx, 31, 0x1DC6A4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DC69Cu, 0x1DC6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6A4u;
label_1dc6a4:
    // 0x1dc6a4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1dc6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dc6a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6ac: 0x2447002f  addiu       $a3, $v0, 0x2F
    ctx->pc = 0x1dc6acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1dc6b0: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1dc6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1dc6b4: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dc6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc6b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc6b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6bc: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DC6BCu;
    SET_GPR_U32(ctx, 31, 0x1DC6C4u);
    ctx->pc = 0x1DC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6BCu;
    // 0x1dc6c0: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DC6BCu, 0x1DC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6C4u;
label_1dc6c4:
    // 0x1dc6c4: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1dc6c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1dc6c8: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1dc6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1dc6cc: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DC6CCu;
    SET_GPR_U32(ctx, 31, 0x1DC6D4u);
    ctx->pc = 0x1DC6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6CCu;
    // 0x1dc6d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DC6CCu, 0x1DC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6D4u;
label_1dc6d4:
    // 0x1dc6d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1dc6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc6d8: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC6D8u;
    {
        const bool branch_taken_0x1dc6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1dc6d8) {
            ctx->pc = 0x1DC6F4u;
            goto label_1dc6f4;
        }
    }
    ctx->pc = 0x1DC6E0u;
    // 0x1dc6e0: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1DC6E0u;
    SET_GPR_U32(ctx, 31, 0x1DC6E8u);
    ctx->pc = 0x1DC6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6E0u;
    // 0x1dc6e4: 0x26040124  addiu       $a0, $s0, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1DC6E0u, 0x1DC6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6E8u;
label_1dc6e8:
    // 0x1dc6e8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc6e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc6ec: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1DC6ECu;
    SET_GPR_U32(ctx, 31, 0x1DC6F4u);
    ctx->pc = 0x1DC6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6ECu;
    // 0x1dc6f0: 0x2484c730  addiu       $a0, $a0, -0x38D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1DC6ECu, 0x1DC6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6F4u;
label_1dc6f4:
    // 0x1dc6f4: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1dc6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1dc6f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6fc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC6FCu;
    SET_GPR_U32(ctx, 31, 0x1DC704u);
    ctx->pc = 0x1DC700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6FCu;
    // 0x1dc700: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC6FCu, 0x1DC704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC704u;
label_1dc704:
    // 0x1dc704: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc708: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc70c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC70Cu;
    SET_GPR_U32(ctx, 31, 0x1DC714u);
    ctx->pc = 0x1DC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC70Cu;
    // 0x1dc710: 0x2484bfe0  addiu       $a0, $a0, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC70Cu, 0x1DC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC714u;
label_1dc714:
    // 0x1dc714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc71c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc720: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC720u;
        // 0x1dc724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC728u;
    // 0x1dc728: 0x0  nop
    ctx->pc = 0x1dc728u;
    // NOP
    // 0x1dc72c: 0x0  nop
    ctx->pc = 0x1dc72cu;
    // NOP
    ctx->pc = 0x1dc730u;
}
