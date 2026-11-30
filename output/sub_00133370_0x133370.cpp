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

// Function: sub_00133370
// Address: 0x133370 - 0x133450
void sub_00133370_0x133370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133370_0x133370");
#endif

    switch (ctx->pc) {
        case 0x133388u: goto label_133388;
        case 0x1333a4u: goto label_1333a4;
        case 0x1333c4u: goto label_1333c4;
        case 0x1333d4u: goto label_1333d4;
        case 0x1333e8u: goto label_1333e8;
        case 0x1333fcu: goto label_1333fc;
        case 0x133410u: goto label_133410;
        case 0x133418u: goto label_133418;
        case 0x133420u: goto label_133420;
        case 0x133434u: goto label_133434;
        case 0x133440u: goto label_133440;
        default: break;
    }

    ctx->pc = 0x133370u;

    // 0x133370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x133374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13337c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13337cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133380: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x133380u;
    SET_GPR_U32(ctx, 31, 0x133388u);
    ctx->pc = 0x133384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133380u;
    // 0x133384: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x133380u, 0x133388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133388u;
label_133388:
    // 0x133388: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x133388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13338c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13338cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133390: 0xac430a6c  sw          $v1, 0xA6C($v0)
    ctx->pc = 0x133390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2668), GPR_U32(ctx, 3));
    // 0x133394: 0xac4017e0  sw          $zero, 0x17E0($v0)
    ctx->pc = 0x133394u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 6112), GPR_U32(ctx, 0));
    // 0x133398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13339c: 0xc04bfd8  jal         func_12FF60
    ctx->pc = 0x13339Cu;
    SET_GPR_U32(ctx, 31, 0x1333A4u);
    ctx->pc = 0x1333A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13339Cu;
    // 0x1333a0: 0xac4017e4  sw          $zero, 0x17E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 6116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FF60u, 0x13339Cu, 0x1333A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333A4u;
label_1333a4:
    // 0x1333a4: 0xa2000b59  sb          $zero, 0xB59($s0)
    ctx->pc = 0x1333a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2905), (uint8_t)GPR_U32(ctx, 0));
    // 0x1333a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1333a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1333ac: 0xa2020b64  sb          $v0, 0xB64($s0)
    ctx->pc = 0x1333acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2916), (uint8_t)GPR_U32(ctx, 2));
    // 0x1333b0: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x1333b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x1333b4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1333B4u;
    {
        const bool branch_taken_0x1333b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1333B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333B4u;
        // 0x1333b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1333b4) {
            ctx->pc = 0x133400u;
            goto label_133400;
        }
    }
    ctx->pc = 0x1333BCu;
    // 0x1333bc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1333BCu;
    SET_GPR_U32(ctx, 31, 0x1333C4u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1333BCu, 0x1333C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333C4u;
label_1333c4:
    // 0x1333c4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1333C4u;
    {
        const bool branch_taken_0x1333c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1333c4) {
            ctx->pc = 0x1333FCu;
            goto label_1333fc;
        }
    }
    ctx->pc = 0x1333CCu;
    // 0x1333cc: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1333CCu;
    SET_GPR_U32(ctx, 31, 0x1333D4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1333CCu, 0x1333D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333D4u;
label_1333d4:
    // 0x1333d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1333d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1333d8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1333D8u;
    {
        const bool branch_taken_0x1333d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1333d8) {
            ctx->pc = 0x1333FCu;
            goto label_1333fc;
        }
    }
    ctx->pc = 0x1333E0u;
    // 0x1333e0: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x1333E0u;
    SET_GPR_U32(ctx, 31, 0x1333E8u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x1333E0u, 0x1333E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333E8u;
label_1333e8:
    // 0x1333e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1333e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1333ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1333ECu;
    {
        const bool branch_taken_0x1333ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1333ec) {
            ctx->pc = 0x1333FCu;
            goto label_1333fc;
        }
    }
    ctx->pc = 0x1333F4u;
    // 0x1333f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1333F4u;
    {
        const bool branch_taken_0x1333f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1333F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333F4u;
        // 0x1333f8: 0xa2000b65  sb          $zero, 0xB65($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2917), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1333f4) {
            ctx->pc = 0x133404u;
            goto label_133404;
        }
    }
    ctx->pc = 0x1333FCu;
label_1333fc:
    // 0x1333fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1333fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133400:
    // 0x133400: 0xa2020b65  sb          $v0, 0xB65($s0)
    ctx->pc = 0x133400u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2917), (uint8_t)GPR_U32(ctx, 2));
label_133404:
    // 0x133404: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x133404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x133408: 0xc04bc30  jal         func_12F0C0
    ctx->pc = 0x133408u;
    SET_GPR_U32(ctx, 31, 0x133410u);
    ctx->pc = 0x13340Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133408u;
    // 0x13340c: 0x2484abf0  addiu       $a0, $a0, -0x5410 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0C0u, 0x133408u, 0x133410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133410u;
label_133410:
    // 0x133410: 0xc04c13c  jal         func_1304F0
    ctx->pc = 0x133410u;
    SET_GPR_U32(ctx, 31, 0x133418u);
    ctx->pc = 0x133414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133410u;
    // 0x133414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1304F0u, 0x133410u, 0x133418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133418u;
label_133418:
    // 0x133418: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133418u;
    SET_GPR_U32(ctx, 31, 0x133420u);
    ctx->pc = 0x13341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133418u;
    // 0x13341c: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133418u, 0x133420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133420u;
label_133420:
    // 0x133420: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x133420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x133424: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x133424u;
    {
        const bool branch_taken_0x133424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133424) {
            ctx->pc = 0x133434u;
            goto label_133434;
        }
    }
    ctx->pc = 0x13342Cu;
    // 0x13342c: 0xc05c404  jal         func_171010
    ctx->pc = 0x13342Cu;
    SET_GPR_U32(ctx, 31, 0x133434u);
    ctx->pc = 0x133430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13342Cu;
    // 0x133430: 0x86040a6c  lh          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171010u, 0x13342Cu, 0x133434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133434u;
label_133434:
    // 0x133434: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x133434u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133438: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x133438u;
    SET_GPR_U32(ctx, 31, 0x133440u);
    ctx->pc = 0x13343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133438u;
    // 0x13343c: 0x24843340  addiu       $a0, $a0, 0x3340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x133438u, 0x133440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133440u;
label_133440:
    // 0x133440: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133444: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133448: 0x3e00008  jr          $ra
    ctx->pc = 0x133448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133448u;
        // 0x13344c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133450u;
}
