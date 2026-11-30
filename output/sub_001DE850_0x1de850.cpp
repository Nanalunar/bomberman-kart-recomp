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

// Function: sub_001DE850
// Address: 0x1de850 - 0x1de900
void sub_001DE850_0x1de850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE850_0x1de850");
#endif

    switch (ctx->pc) {
        case 0x1de864u: goto label_1de864;
        case 0x1de898u: goto label_1de898;
        case 0x1de8ccu: goto label_1de8cc;
        case 0x1de8d8u: goto label_1de8d8;
        case 0x1de8e8u: goto label_1de8e8;
        default: break;
    }

    ctx->pc = 0x1de850u;

    // 0x1de850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1de850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1de854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1de854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1de858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de85c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1DE85Cu;
    SET_GPR_U32(ctx, 31, 0x1DE864u);
    ctx->pc = 0x1DE860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE85Cu;
    // 0x1de860: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1DE85Cu, 0x1DE864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE864u;
label_1de864:
    // 0x1de864: 0x22202  srl         $a0, $v0, 8
    ctx->pc = 0x1de864u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x1de868: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1de868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de86c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1de86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1de870: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1de870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de874: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1de874u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1de878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1de878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de87c: 0x0  nop
    ctx->pc = 0x1de87cu;
    // NOP
    // 0x1de880: 0x1010  mfhi        $v0
    ctx->pc = 0x1de880u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1de884: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1de884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de888: 0xa60202e6  sh          $v0, 0x2E6($s0)
    ctx->pc = 0x1de888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 742), (uint16_t)GPR_U32(ctx, 2));
    // 0x1de88c: 0x8e020278  lw          $v0, 0x278($s0)
    ctx->pc = 0x1de88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 632)));
    // 0x1de890: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE890u;
    {
        const bool branch_taken_0x1de890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE890u;
        // 0x1de894: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de890) {
            ctx->pc = 0x1DE8A8u;
            goto label_1de8a8;
        }
    }
    ctx->pc = 0x1DE898u;
label_1de898:
    // 0x1de898: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1de898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1de89c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1de89cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1de8a0: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1de8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1de8a4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1de8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1de8a8:
    // 0x1de8a8: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1de8a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1de8ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1de8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1de8b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1de8b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de8b4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DE8B4u;
    {
        const bool branch_taken_0x1de8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8B4u;
        // 0x1de8b8: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de8b4) {
            ctx->pc = 0x1DE898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1de898;
        }
    }
    ctx->pc = 0x1DE8BCu;
    // 0x1de8bc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1de8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1de8c0: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1de8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1de8c4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1DE8C4u;
    SET_GPR_U32(ctx, 31, 0x1DE8CCu);
    ctx->pc = 0x1DE8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8C4u;
    // 0x1de8c8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1DE8C4u, 0x1DE8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8CCu;
label_1de8cc:
    // 0x1de8cc: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x1de8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1de8d0: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1DE8D0u;
    SET_GPR_U32(ctx, 31, 0x1DE8D8u);
    ctx->pc = 0x1DE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8D0u;
    // 0x1de8d4: 0xc7ac0020  lwc1        $f12, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1DE8D0u, 0x1DE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8D8u;
label_1de8d8:
    // 0x1de8d8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1de8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1de8dc: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1de8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1de8e0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DE8E0u;
    SET_GPR_U32(ctx, 31, 0x1DE8E8u);
    ctx->pc = 0x1DE8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8E0u;
    // 0x1de8e4: 0x2484e900  addiu       $a0, $a0, -0x1700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DE8E0u, 0x1DE8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8E8u;
label_1de8e8:
    // 0x1de8e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1de8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de8ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de8ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de8f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8F4u;
        // 0x1de8f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE8FCu;
    // 0x1de8fc: 0x0  nop
    ctx->pc = 0x1de8fcu;
    // NOP
    ctx->pc = 0x1de900u;
}
