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

// Function: sub_001F62C0
// Address: 0x1f62c0 - 0x1f6370
void sub_001F62C0_0x1f62c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F62C0_0x1f62c0");
#endif

    switch (ctx->pc) {
        case 0x1f62e8u: goto label_1f62e8;
        case 0x1f631cu: goto label_1f631c;
        case 0x1f6328u: goto label_1f6328;
        case 0x1f6350u: goto label_1f6350;
        default: break;
    }

    ctx->pc = 0x1f62c0u;

    // 0x1f62c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f62c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f62c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f62c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f62c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f62c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f62cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f62ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f62d0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f62d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f62d4: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1f62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f62d8: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1f62d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1f62dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f62dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f62e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F62E0u;
    {
        const bool branch_taken_0x1f62e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F62E0u;
        // 0x1f62e4: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f62e0) {
            ctx->pc = 0x1F62F8u;
            goto label_1f62f8;
        }
    }
    ctx->pc = 0x1F62E8u;
label_1f62e8:
    // 0x1f62e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f62e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f62ec: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f62ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f62f0: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1f62f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1f62f4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1f62f4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1f62f8:
    // 0x1f62f8: 0x860202e6  lh          $v0, 0x2E6($s0)
    ctx->pc = 0x1f62f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1f62fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f6300: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1f6300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f6304: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F6304u;
    {
        const bool branch_taken_0x1f6304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F6308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6304u;
        // 0x1f6308: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6304) {
            ctx->pc = 0x1F62E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f62e8;
        }
    }
    ctx->pc = 0x1F630Cu;
    // 0x1f630c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1f630cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f6310: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1f6310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1f6314: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1F6314u;
    SET_GPR_U32(ctx, 31, 0x1F631Cu);
    ctx->pc = 0x1F6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6314u;
    // 0x1f6318: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1F6314u, 0x1F631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F631Cu;
label_1f631c:
    // 0x1f631c: 0xc7ad0028  lwc1        $f13, 0x28($sp)
    ctx->pc = 0x1f631cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f6320: 0xc0459d8  jal         func_116760
    ctx->pc = 0x1F6320u;
    SET_GPR_U32(ctx, 31, 0x1F6328u);
    ctx->pc = 0x1F6324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6320u;
    // 0x1f6324: 0xc7ac0020  lwc1        $f12, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x1F6320u, 0x1F6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6328u;
label_1f6328:
    // 0x1f6328: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1f6328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1f632c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f632cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f6330: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x1f6330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1f6334: 0x24846370  addiu       $a0, $a0, 0x6370
    ctx->pc = 0x1f6334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25456));
    // 0x1f6338: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x1f6338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x1f633c: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1f633cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1f6340: 0x8e020280  lw          $v0, 0x280($s0)
    ctx->pc = 0x1f6340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1f6344: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1f6344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1f6348: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F6348u;
    SET_GPR_U32(ctx, 31, 0x1F6350u);
    ctx->pc = 0x1F634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6348u;
    // 0x1f634c: 0xae020280  sw          $v0, 0x280($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F6348u, 0x1F6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6350u;
label_1f6350:
    // 0x1f6350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f6350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6354: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f6358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f635c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F635Cu;
        // 0x1f6360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F635Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6364u;
    // 0x1f6364: 0x0  nop
    ctx->pc = 0x1f6364u;
    // NOP
    // 0x1f6368: 0x0  nop
    ctx->pc = 0x1f6368u;
    // NOP
    // 0x1f636c: 0x0  nop
    ctx->pc = 0x1f636cu;
    // NOP
    ctx->pc = 0x1f6370u;
}
