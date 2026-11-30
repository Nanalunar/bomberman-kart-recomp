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

// Function: sub_001821C0
// Address: 0x1821c0 - 0x182270
void sub_001821C0_0x1821c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001821C0_0x1821c0");
#endif

    switch (ctx->pc) {
        case 0x1821e8u: goto label_1821e8;
        case 0x1821fcu: goto label_1821fc;
        case 0x18220cu: goto label_18220c;
        case 0x18222cu: goto label_18222c;
        case 0x182234u: goto label_182234;
        case 0x182250u: goto label_182250;
        default: break;
    }

    ctx->pc = 0x1821c0u;

    // 0x1821c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1821c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1821c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1821c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1821c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1821c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1821cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1821ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1821d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1821d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1821d4: 0x94a20198  lhu         $v0, 0x198($a1)
    ctx->pc = 0x1821d4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 408)));
    // 0x1821d8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1821D8u;
    {
        const bool branch_taken_0x1821d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1821DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1821D8u;
        // 0x1821dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1821d8) {
            ctx->pc = 0x1821FCu;
            goto label_1821fc;
        }
    }
    ctx->pc = 0x1821E0u;
    // 0x1821e0: 0xc046fcc  jal         func_11BF30
    ctx->pc = 0x1821E0u;
    SET_GPR_U32(ctx, 31, 0x1821E8u);
    ctx->pc = 0x11BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BF30u, 0x1821E0u, 0x1821E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1821E8u;
label_1821e8:
    // 0x1821e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1821e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1821ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1821ECu;
    {
        const bool branch_taken_0x1821ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1821F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1821ECu;
        // 0x1821f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1821ec) {
            ctx->pc = 0x182200u;
            goto label_182200;
        }
    }
    ctx->pc = 0x1821F4u;
    // 0x1821f4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1821F4u;
    {
        const bool branch_taken_0x1821f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1821F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1821F4u;
        // 0x1821f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1821f4) {
            ctx->pc = 0x182250u;
            goto label_182250;
        }
    }
    ctx->pc = 0x1821FCu;
label_1821fc:
    // 0x1821fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1821fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_182200:
    // 0x182200: 0x26050100  addiu       $a1, $s0, 0x100
    ctx->pc = 0x182200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x182204: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x182204u;
    SET_GPR_U32(ctx, 31, 0x18220Cu);
    ctx->pc = 0x182208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182204u;
    // 0x182208: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x182204u, 0x18220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18220Cu;
label_18220c:
    // 0x18220c: 0x3c080026  lui         $t0, 0x26
    ctx->pc = 0x18220cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)38 << 16));
    // 0x182210: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x182210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x182214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182218: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x182218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18221c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18221cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182220: 0x26070140  addiu       $a3, $s0, 0x140
    ctx->pc = 0x182220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x182224: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x182224u;
    SET_GPR_U32(ctx, 31, 0x18222Cu);
    ctx->pc = 0x182228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182224u;
    // 0x182228: 0x2508e9b0  addiu       $t0, $t0, -0x1650 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294961584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x182224u, 0x18222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18222Cu;
label_18222c:
    // 0x18222c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18222Cu;
    SET_GPR_U32(ctx, 31, 0x182234u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18222Cu, 0x182234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182234u;
label_182234:
    // 0x182234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x182234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182238: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x182238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18223c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x18223cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x182240: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x182240u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x182244: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x182244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182248: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x182248u;
    SET_GPR_U32(ctx, 31, 0x182250u);
    ctx->pc = 0x18224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182248u;
    // 0x18224c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x182248u, 0x182250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182250u;
label_182250:
    // 0x182250: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x182250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x182254: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x182254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x182258: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x182258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18225c: 0x3e00008  jr          $ra
    ctx->pc = 0x18225Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18225Cu;
        // 0x182260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18225Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182264u;
    // 0x182264: 0x0  nop
    ctx->pc = 0x182264u;
    // NOP
    // 0x182268: 0x0  nop
    ctx->pc = 0x182268u;
    // NOP
    // 0x18226c: 0x0  nop
    ctx->pc = 0x18226cu;
    // NOP
    ctx->pc = 0x182270u;
}
