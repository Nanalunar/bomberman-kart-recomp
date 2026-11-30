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

// Function: sub_001322B0
// Address: 0x1322b0 - 0x1324c0
void sub_001322B0_0x1322b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001322B0_0x1322b0");
#endif

    switch (ctx->pc) {
        case 0x1322d4u: goto label_1322d4;
        case 0x1322e8u: goto label_1322e8;
        case 0x1322f8u: goto label_1322f8;
        case 0x132304u: goto label_132304;
        case 0x132310u: goto label_132310;
        case 0x132320u: goto label_132320;
        case 0x132328u: goto label_132328;
        case 0x132350u: goto label_132350;
        case 0x132358u: goto label_132358;
        case 0x132370u: goto label_132370;
        case 0x132390u: goto label_132390;
        case 0x132398u: goto label_132398;
        case 0x1323a4u: goto label_1323a4;
        case 0x1323acu: goto label_1323ac;
        case 0x1323b4u: goto label_1323b4;
        case 0x1323d0u: goto label_1323d0;
        case 0x1323d8u: goto label_1323d8;
        case 0x1323ecu: goto label_1323ec;
        case 0x1323fcu: goto label_1323fc;
        case 0x13240cu: goto label_13240c;
        case 0x132414u: goto label_132414;
        case 0x13241cu: goto label_13241c;
        case 0x132430u: goto label_132430;
        case 0x132440u: goto label_132440;
        case 0x132450u: goto label_132450;
        case 0x132460u: goto label_132460;
        case 0x13246cu: goto label_13246c;
        case 0x132474u: goto label_132474;
        case 0x132488u: goto label_132488;
        case 0x132498u: goto label_132498;
        case 0x1324a8u: goto label_1324a8;
        default: break;
    }

    ctx->pc = 0x1322b0u;

    // 0x1322b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1322b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1322b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1322b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1322b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1322b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1322bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1322bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1322c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1322c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1322c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1322c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1322c8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1322c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1322cc: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x1322CCu;
    SET_GPR_U32(ctx, 31, 0x1322D4u);
    ctx->pc = 0x1322D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322CCu;
    // 0x1322d0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x1322CCu, 0x1322D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322D4u;
label_1322d4:
    // 0x1322d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1322d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1322d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1322d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1322dc: 0x8c420a6c  lw          $v0, 0xA6C($v0)
    ctx->pc = 0x1322dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2668)));
    // 0x1322e0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1322E0u;
    SET_GPR_U32(ctx, 31, 0x1322E8u);
    ctx->pc = 0x1322E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322E0u;
    // 0x1322e4: 0x432004  sllv        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1322E0u, 0x1322E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322E8u;
label_1322e8:
    // 0x1322e8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x1322E8u;
    {
        const bool branch_taken_0x1322e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1322e8) {
            ctx->pc = 0x132488u;
            goto label_132488;
        }
    }
    ctx->pc = 0x1322F0u;
    // 0x1322f0: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1322F0u;
    SET_GPR_U32(ctx, 31, 0x1322F8u);
    ctx->pc = 0x1322F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322F0u;
    // 0x1322f4: 0x8e0417f8  lw          $a0, 0x17F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1322F0u, 0x1322F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1322F8u;
label_1322f8:
    // 0x1322f8: 0xae0217f8  sw          $v0, 0x17F8($s0)
    ctx->pc = 0x1322f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6136), GPR_U32(ctx, 2));
    // 0x1322fc: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1322FCu;
    SET_GPR_U32(ctx, 31, 0x132304u);
    ctx->pc = 0x132300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1322FCu;
    // 0x132300: 0x8e0417fc  lw          $a0, 0x17FC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1322FCu, 0x132304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132304u;
label_132304:
    // 0x132304: 0xae0217fc  sw          $v0, 0x17FC($s0)
    ctx->pc = 0x132304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6140), GPR_U32(ctx, 2));
    // 0x132308: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x132308u;
    SET_GPR_U32(ctx, 31, 0x132310u);
    ctx->pc = 0x13230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132308u;
    // 0x13230c: 0x8e041800  lw          $a0, 0x1800($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x132308u, 0x132310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132310u;
label_132310:
    // 0x132310: 0xae021800  sw          $v0, 0x1800($s0)
    ctx->pc = 0x132310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6144), GPR_U32(ctx, 2));
    // 0x132314: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132318: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x132318u;
    SET_GPR_U32(ctx, 31, 0x132320u);
    ctx->pc = 0x13231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132318u;
    // 0x13231c: 0x24440009  addiu       $a0, $v0, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x132318u, 0x132320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132320u;
label_132320:
    // 0x132320: 0xc049250  jal         func_124940
    ctx->pc = 0x132320u;
    SET_GPR_U32(ctx, 31, 0x132328u);
    ctx->pc = 0x132324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132320u;
    // 0x132324: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x132320u, 0x132328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132328u;
label_132328:
    // 0x132328: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x132328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13232c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x13232Cu;
    {
        const bool branch_taken_0x13232c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x13232c) {
            ctx->pc = 0x132358u;
            goto label_132358;
        }
    }
    ctx->pc = 0x132334u;
    // 0x132334: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x132338: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x132338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13233c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x13233cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x132340: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x132340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x132344: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x132344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132348: 0xc0510cc  jal         func_144330
    ctx->pc = 0x132348u;
    SET_GPR_U32(ctx, 31, 0x132350u);
    ctx->pc = 0x13234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132348u;
    // 0x13234c: 0x432804  sllv        $a1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144330u, 0x132348u, 0x132350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132350u;
label_132350:
    // 0x132350: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x132350u;
    {
        const bool branch_taken_0x132350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132350u;
        // 0x132354: 0x8e030ab0  lw          $v1, 0xAB0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132350) {
            ctx->pc = 0x132374u;
            goto label_132374;
        }
    }
    ctx->pc = 0x132358u;
label_132358:
    // 0x132358: 0x8e020a6c  lw          $v0, 0xA6C($s0)
    ctx->pc = 0x132358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    // 0x13235c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x13235cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132360: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x132360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x132364: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x132364u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x132368: 0xc0510cc  jal         func_144330
    ctx->pc = 0x132368u;
    SET_GPR_U32(ctx, 31, 0x132370u);
    ctx->pc = 0x13236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132368u;
    // 0x13236c: 0x472804  sllv        $a1, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 2) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144330u, 0x132368u, 0x132370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132370u;
label_132370:
    // 0x132370: 0x8e030ab0  lw          $v1, 0xAB0($s0)
    ctx->pc = 0x132370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2736)));
label_132374:
    // 0x132374: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x132374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x132378: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x132378u;
    {
        const bool branch_taken_0x132378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x13237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132378u;
        // 0x13237c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132378) {
            ctx->pc = 0x1323ACu;
            goto label_1323ac;
        }
    }
    ctx->pc = 0x132380u;
    // 0x132380: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x132380u;
    {
        const bool branch_taken_0x132380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x132384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132380u;
        // 0x132384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132380) {
            ctx->pc = 0x132390u;
            goto label_132390;
        }
    }
    ctx->pc = 0x132388u;
    // 0x132388: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x132388u;
    {
        const bool branch_taken_0x132388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132388u;
        // 0x13238c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132388) {
            ctx->pc = 0x132454u;
            goto label_132454;
        }
    }
    ctx->pc = 0x132390u;
label_132390:
    // 0x132390: 0xc049944  jal         func_126510
    ctx->pc = 0x132390u;
    SET_GPR_U32(ctx, 31, 0x132398u);
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x132390u, 0x132398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132398u;
label_132398:
    // 0x132398: 0x8e040a70  lw          $a0, 0xA70($s0)
    ctx->pc = 0x132398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x13239c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x13239Cu;
    SET_GPR_U32(ctx, 31, 0x1323A4u);
    ctx->pc = 0x1323A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13239Cu;
    // 0x1323a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x13239Cu, 0x1323A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323A4u;
label_1323a4:
    // 0x1323a4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1323A4u;
    {
        const bool branch_taken_0x1323a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1323A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323A4u;
        // 0x1323a8: 0xae020a70  sw          $v0, 0xA70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1323a4) {
            ctx->pc = 0x132450u;
            goto label_132450;
        }
    }
    ctx->pc = 0x1323ACu;
label_1323ac:
    // 0x1323ac: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1323ACu;
    SET_GPR_U32(ctx, 31, 0x1323B4u);
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1323ACu, 0x1323B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323B4u;
label_1323b4:
    // 0x1323b4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1323b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1323b8: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1323B8u;
    {
        const bool branch_taken_0x1323b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1323BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323B8u;
        // 0x1323bc: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1323b8) {
            ctx->pc = 0x132414u;
            goto label_132414;
        }
    }
    ctx->pc = 0x1323C0u;
    // 0x1323c0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1323C0u;
    {
        const bool branch_taken_0x1323c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1323c0) {
            ctx->pc = 0x1323D0u;
            goto label_1323d0;
        }
    }
    ctx->pc = 0x1323C8u;
    // 0x1323c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1323C8u;
    {
        const bool branch_taken_0x1323c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323c8) {
            ctx->pc = 0x132450u;
            goto label_132450;
        }
    }
    ctx->pc = 0x1323D0u;
label_1323d0:
    // 0x1323d0: 0xc05208c  jal         func_148230
    ctx->pc = 0x1323D0u;
    SET_GPR_U32(ctx, 31, 0x1323D8u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1323D0u, 0x1323D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323D8u;
label_1323d8:
    // 0x1323d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1323D8u;
    {
        const bool branch_taken_0x1323d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323d8) {
            ctx->pc = 0x1323ECu;
            goto label_1323ec;
        }
    }
    ctx->pc = 0x1323E0u;
    // 0x1323e0: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x1323e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x1323e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1323E4u;
    {
        const bool branch_taken_0x1323e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1323E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1323E4u;
        // 0x1323e8: 0xae020a70  sw          $v0, 0xA70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1323e4) {
            ctx->pc = 0x1323F4u;
            goto label_1323f4;
        }
    }
    ctx->pc = 0x1323ECu;
label_1323ec:
    // 0x1323ec: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x1323ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x1323f0: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x1323f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
label_1323f4:
    // 0x1323f4: 0xc049944  jal         func_126510
    ctx->pc = 0x1323F4u;
    SET_GPR_U32(ctx, 31, 0x1323FCu);
    ctx->pc = 0x1323F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323F4u;
    // 0x1323f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x1323F4u, 0x1323FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323FCu;
label_1323fc:
    // 0x1323fc: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x1323fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x132400: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x132400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x132404: 0xc04a608  jal         func_129820
    ctx->pc = 0x132404u;
    SET_GPR_U32(ctx, 31, 0x13240Cu);
    ctx->pc = 0x132408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132404u;
    // 0x132408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x132404u, 0x13240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13240Cu;
label_13240c:
    // 0x13240c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13240Cu;
    {
        const bool branch_taken_0x13240c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13240c) {
            ctx->pc = 0x132450u;
            goto label_132450;
        }
    }
    ctx->pc = 0x132414u;
label_132414:
    // 0x132414: 0xc05208c  jal         func_148230
    ctx->pc = 0x132414u;
    SET_GPR_U32(ctx, 31, 0x13241Cu);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x132414u, 0x13241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13241Cu;
label_13241c:
    // 0x13241c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13241Cu;
    {
        const bool branch_taken_0x13241c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13241c) {
            ctx->pc = 0x132430u;
            goto label_132430;
        }
    }
    ctx->pc = 0x132424u;
    // 0x132424: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x132424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x132428: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x132428u;
    {
        const bool branch_taken_0x132428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132428u;
        // 0x13242c: 0xae020a70  sw          $v0, 0xA70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132428) {
            ctx->pc = 0x132438u;
            goto label_132438;
        }
    }
    ctx->pc = 0x132430u;
label_132430:
    // 0x132430: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x132430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x132434: 0xae020a70  sw          $v0, 0xA70($s0)
    ctx->pc = 0x132434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2672), GPR_U32(ctx, 2));
label_132438:
    // 0x132438: 0xc049944  jal         func_126510
    ctx->pc = 0x132438u;
    SET_GPR_U32(ctx, 31, 0x132440u);
    ctx->pc = 0x13243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132438u;
    // 0x13243c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x132438u, 0x132440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132440u;
label_132440:
    // 0x132440: 0x8e0517e8  lw          $a1, 0x17E8($s0)
    ctx->pc = 0x132440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6120)));
    // 0x132444: 0x8e060a70  lw          $a2, 0xA70($s0)
    ctx->pc = 0x132444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2672)));
    // 0x132448: 0xc04a608  jal         func_129820
    ctx->pc = 0x132448u;
    SET_GPR_U32(ctx, 31, 0x132450u);
    ctx->pc = 0x13244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132448u;
    // 0x13244c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x132448u, 0x132450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132450u;
label_132450:
    // 0x132450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_132454:
    // 0x132454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132458: 0xc04c13c  jal         func_1304F0
    ctx->pc = 0x132458u;
    SET_GPR_U32(ctx, 31, 0x132460u);
    ctx->pc = 0x13245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132458u;
    // 0x13245c: 0xa2020b56  sb          $v0, 0xB56($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2902), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1304F0u, 0x132458u, 0x132460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132460u;
label_132460:
    // 0x132460: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x132460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132464: 0xc04c63c  jal         func_1318F0
    ctx->pc = 0x132464u;
    SET_GPR_U32(ctx, 31, 0x13246Cu);
    ctx->pc = 0x132468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132464u;
    // 0x132468: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1318F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1318F0u, 0x132464u, 0x13246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13246Cu;
label_13246c:
    // 0x13246c: 0xc0637f8  jal         func_18DFE0
    ctx->pc = 0x13246Cu;
    SET_GPR_U32(ctx, 31, 0x132474u);
    ctx->pc = 0x132470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13246Cu;
    // 0x132470: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18DFE0u, 0x13246Cu, 0x132474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132474u;
label_132474:
    // 0x132474: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x132474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x132478: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x132478u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x13247c: 0x248426f0  addiu       $a0, $a0, 0x26F0
    ctx->pc = 0x13247cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9968));
    // 0x132480: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x132480u;
    SET_GPR_U32(ctx, 31, 0x132488u);
    ctx->pc = 0x132484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132480u;
    // 0x132484: 0xae020b28  sw          $v0, 0xB28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2856), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x132480u, 0x132488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132488u;
label_132488:
    // 0x132488: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x13248c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13248cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132490: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x132490u;
    SET_GPR_U32(ctx, 31, 0x132498u);
    ctx->pc = 0x132494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132490u;
    // 0x132494: 0x2484f900  addiu       $a0, $a0, -0x700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x132490u, 0x132498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132498u;
label_132498:
    // 0x132498: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x132498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x13249c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13249cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1324a0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1324A0u;
    SET_GPR_U32(ctx, 31, 0x1324A8u);
    ctx->pc = 0x1324A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324A0u;
    // 0x1324a4: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1324A0u, 0x1324A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324A8u;
label_1324a8:
    // 0x1324a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1324a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1324ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1324acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1324b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1324b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1324b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1324b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1324b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1324B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1324BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324B8u;
        // 0x1324bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1324B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1324C0u;
}
