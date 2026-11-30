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

// Function: sub_001DC730
// Address: 0x1dc730 - 0x1dc800
void sub_001DC730_0x1dc730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC730_0x1dc730");
#endif

    switch (ctx->pc) {
        case 0x1dc75cu: goto label_1dc75c;
        case 0x1dc76cu: goto label_1dc76c;
        case 0x1dc774u: goto label_1dc774;
        case 0x1dc794u: goto label_1dc794;
        case 0x1dc7a4u: goto label_1dc7a4;
        case 0x1dc7bcu: goto label_1dc7bc;
        case 0x1dc7c8u: goto label_1dc7c8;
        case 0x1dc7d8u: goto label_1dc7d8;
        case 0x1dc7e8u: goto label_1dc7e8;
        default: break;
    }

    ctx->pc = 0x1dc730u;

    // 0x1dc730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc738: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1dc738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1dc73c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dc73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1dc740: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1dc740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc744: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1dc744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1dc748: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1dc748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1dc74c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1dc74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1dc750: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1dc750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1dc754: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC754u;
    SET_GPR_U32(ctx, 31, 0x1DC75Cu);
    ctx->pc = 0x1DC758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC754u;
    // 0x1dc758: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC754u, 0x1DC75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC75Cu;
label_1dc75c:
    // 0x1dc75c: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1dc75cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc760: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1dc760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1dc764: 0xc04604a  jal         func_118128
    ctx->pc = 0x1DC764u;
    SET_GPR_U32(ctx, 31, 0x1DC76Cu);
    ctx->pc = 0x1DC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC764u;
    // 0x1dc768: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1DC764u, 0x1DC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC76Cu;
label_1dc76c:
    // 0x1dc76c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DC76Cu;
    SET_GPR_U32(ctx, 31, 0x1DC774u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DC76Cu, 0x1DC774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC774u;
label_1dc774:
    // 0x1dc774: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1dc774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dc778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dc778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc77c: 0x2447002f  addiu       $a3, $v0, 0x2F
    ctx->pc = 0x1dc77cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 47));
    // 0x1dc780: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x1dc780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1dc784: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1dc784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1dc788: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1dc788u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc78c: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1DC78Cu;
    SET_GPR_U32(ctx, 31, 0x1DC794u);
    ctx->pc = 0x1DC790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC78Cu;
    // 0x1dc790: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1DC78Cu, 0x1DC794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC794u;
label_1dc794:
    // 0x1dc794: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1dc794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1dc798: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1dc798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1dc79c: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1DC79Cu;
    SET_GPR_U32(ctx, 31, 0x1DC7A4u);
    ctx->pc = 0x1DC7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC79Cu;
    // 0x1dc7a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1DC79Cu, 0x1DC7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7A4u;
label_1dc7a4:
    // 0x1dc7a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dc7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc7a8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DC7A8u;
    {
        const bool branch_taken_0x1dc7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1dc7a8) {
            ctx->pc = 0x1DC7C8u;
            goto label_1dc7c8;
        }
    }
    ctx->pc = 0x1DC7B0u;
    // 0x1dc7b0: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1dc7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1dc7b4: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1DC7B4u;
    SET_GPR_U32(ctx, 31, 0x1DC7BCu);
    ctx->pc = 0x1DC7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7B4u;
    // 0x1dc7b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1DC7B4u, 0x1DC7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7BCu;
label_1dc7bc:
    // 0x1dc7bc: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc7c0: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1DC7C0u;
    SET_GPR_U32(ctx, 31, 0x1DC7C8u);
    ctx->pc = 0x1DC7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7C0u;
    // 0x1dc7c4: 0x2484c800  addiu       $a0, $a0, -0x3800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1DC7C0u, 0x1DC7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7C8u;
label_1dc7c8:
    // 0x1dc7c8: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1dc7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1dc7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC7D0u;
    SET_GPR_U32(ctx, 31, 0x1DC7D8u);
    ctx->pc = 0x1DC7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7D0u;
    // 0x1dc7d4: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC7D0u, 0x1DC7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7D8u;
label_1dc7d8:
    // 0x1dc7d8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dc7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dc7dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7e0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1DC7E0u;
    SET_GPR_U32(ctx, 31, 0x1DC7E8u);
    ctx->pc = 0x1DC7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7E0u;
    // 0x1dc7e4: 0x2484bfe0  addiu       $a0, $a0, -0x4020 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1DC7E0u, 0x1DC7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7E8u;
label_1dc7e8:
    // 0x1dc7e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc7ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dc7ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7F4u;
        // 0x1dc7f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC7FCu;
    // 0x1dc7fc: 0x0  nop
    ctx->pc = 0x1dc7fcu;
    // NOP
    ctx->pc = 0x1dc800u;
}
