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

// Function: sub_00157200
// Address: 0x157200 - 0x157420
void sub_00157200_0x157200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157200_0x157200");
#endif

    switch (ctx->pc) {
        case 0x157224u: goto label_157224;
        case 0x157244u: goto label_157244;
        case 0x157258u: goto label_157258;
        case 0x157278u: goto label_157278;
        case 0x15728cu: goto label_15728c;
        case 0x157294u: goto label_157294;
        case 0x15729cu: goto label_15729c;
        case 0x1572bcu: goto label_1572bc;
        case 0x1572c4u: goto label_1572c4;
        case 0x15730cu: goto label_15730c;
        case 0x157314u: goto label_157314;
        case 0x15731cu: goto label_15731c;
        case 0x157348u: goto label_157348;
        case 0x15736cu: goto label_15736c;
        case 0x157380u: goto label_157380;
        case 0x157394u: goto label_157394;
        case 0x1573d0u: goto label_1573d0;
        case 0x157404u: goto label_157404;
        default: break;
    }

    ctx->pc = 0x157200u;

    // 0x157200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x157200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x157204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x157204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x157208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15720c: 0x8c8333e4  lw          $v1, 0x33E4($a0)
    ctx->pc = 0x15720cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x157210: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x157210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x157214: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x157214u;
    {
        const bool branch_taken_0x157214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x157218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157214u;
        // 0x157218: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157214) {
            ctx->pc = 0x157244u;
            goto label_157244;
        }
    }
    ctx->pc = 0x15721Cu;
    // 0x15721c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x15721Cu;
    SET_GPR_U32(ctx, 31, 0x157224u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x15721Cu, 0x157224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157224u;
label_157224:
    // 0x157224: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x157224u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x157228: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x157228u;
    {
        const bool branch_taken_0x157228 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157228u;
        // 0x15722c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157228) {
            ctx->pc = 0x157234u;
            goto label_157234;
        }
    }
    ctx->pc = 0x157230u;
    // 0x157230: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x157230u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157234:
    // 0x157234: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x157234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157238: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x157238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x15723c: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x15723Cu;
    SET_GPR_U32(ctx, 31, 0x157244u);
    ctx->pc = 0x157240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15723Cu;
    // 0x157240: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x15723Cu, 0x157244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157244u;
label_157244:
    // 0x157244: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157248: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x157248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15724c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15724cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157250: 0xc054060  jal         func_150180
    ctx->pc = 0x157250u;
    SET_GPR_U32(ctx, 31, 0x157258u);
    ctx->pc = 0x157254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157250u;
    // 0x157254: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x157250u, 0x157258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157258u;
label_157258:
    // 0x157258: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x157258u;
    {
        const bool branch_taken_0x157258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x157258) {
            ctx->pc = 0x15731Cu;
            goto label_15731c;
        }
    }
    ctx->pc = 0x157260u;
    // 0x157260: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x157260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157264: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x157264u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x157268: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x157268u;
    {
        const bool branch_taken_0x157268 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x157268) {
            ctx->pc = 0x157294u;
            goto label_157294;
        }
    }
    ctx->pc = 0x157270u;
    // 0x157270: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x157270u;
    SET_GPR_U32(ctx, 31, 0x157278u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x157270u, 0x157278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157278u;
label_157278:
    // 0x157278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x157278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15727c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15727Cu;
    {
        const bool branch_taken_0x15727c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x157280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15727Cu;
        // 0x157280: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15727c) {
            ctx->pc = 0x157294u;
            goto label_157294;
        }
    }
    ctx->pc = 0x157284u;
    // 0x157284: 0xc0504c0  jal         func_141300
    ctx->pc = 0x157284u;
    SET_GPR_U32(ctx, 31, 0x15728Cu);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x157284u, 0x15728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15728Cu;
label_15728c:
    // 0x15728c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15728Cu;
    {
        const bool branch_taken_0x15728c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15728c) {
            ctx->pc = 0x157314u;
            goto label_157314;
        }
    }
    ctx->pc = 0x157294u;
label_157294:
    // 0x157294: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x157294u;
    SET_GPR_U32(ctx, 31, 0x15729Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x157294u, 0x15729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15729Cu;
label_15729c:
    // 0x15729c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x15729cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1572a0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1572A0u;
    {
        const bool branch_taken_0x1572a0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1572A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1572A0u;
        // 0x1572a4: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1572a0) {
            ctx->pc = 0x1572ACu;
            goto label_1572ac;
        }
    }
    ctx->pc = 0x1572A8u;
    // 0x1572a8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1572a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1572ac:
    // 0x1572ac: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x1572acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1572b0: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x1572b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x1572b4: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x1572B4u;
    SET_GPR_U32(ctx, 31, 0x1572BCu);
    ctx->pc = 0x1572B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1572B4u;
    // 0x1572b8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x1572B4u, 0x1572BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572BCu;
label_1572bc:
    // 0x1572bc: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1572BCu;
    SET_GPR_U32(ctx, 31, 0x1572C4u);
    ctx->pc = 0x1572C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1572BCu;
    // 0x1572c0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1572BCu, 0x1572C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1572C4u;
label_1572c4:
    // 0x1572c4: 0xae0033e8  sw          $zero, 0x33E8($s0)
    ctx->pc = 0x1572c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13288), GPR_U32(ctx, 0));
    // 0x1572c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1572c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1572cc: 0xae02345c  sw          $v0, 0x345C($s0)
    ctx->pc = 0x1572ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13404), GPR_U32(ctx, 2));
    // 0x1572d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1572d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1572d4: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x1572d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1572d8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1572d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1572dc: 0x8042344c  lb          $v0, 0x344C($v0)
    ctx->pc = 0x1572dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 13388)));
    // 0x1572e0: 0xae023418  sw          $v0, 0x3418($s0)
    ctx->pc = 0x1572e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13336), GPR_U32(ctx, 2));
    // 0x1572e4: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x1572e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1572e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1572e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1572ec: 0xae023420  sw          $v0, 0x3420($s0)
    ctx->pc = 0x1572ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13344), GPR_U32(ctx, 2));
    // 0x1572f0: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x1572f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1572f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1572f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1572f8: 0xae023424  sw          $v0, 0x3424($s0)
    ctx->pc = 0x1572f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13348), GPR_U32(ctx, 2));
    // 0x1572fc: 0xae00341c  sw          $zero, 0x341C($s0)
    ctx->pc = 0x1572fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13340), GPR_U32(ctx, 0));
    // 0x157300: 0xae00342c  sw          $zero, 0x342C($s0)
    ctx->pc = 0x157300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13356), GPR_U32(ctx, 0));
    // 0x157304: 0xc055d08  jal         func_157420
    ctx->pc = 0x157304u;
    SET_GPR_U32(ctx, 31, 0x15730Cu);
    ctx->pc = 0x157308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157304u;
    // 0x157308: 0xae003428  sw          $zero, 0x3428($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 13352), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157420u, 0x157304u, 0x15730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15730Cu;
label_15730c:
    // 0x15730c: 0xc05594c  jal         func_156530
    ctx->pc = 0x15730Cu;
    SET_GPR_U32(ctx, 31, 0x157314u);
    ctx->pc = 0x157310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15730Cu;
    // 0x157310: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156530u, 0x15730Cu, 0x157314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157314u;
label_157314:
    // 0x157314: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x157314u;
    {
        const bool branch_taken_0x157314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157314u;
        // 0x157318: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157314) {
            ctx->pc = 0x157408u;
            goto label_157408;
        }
    }
    ctx->pc = 0x15731Cu;
label_15731c:
    // 0x15731c: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x15731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157320: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x157320u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x157324: 0x8e0233ec  lw          $v0, 0x33EC($s0)
    ctx->pc = 0x157324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13292)));
    // 0x157328: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x157328u;
    {
        const bool branch_taken_0x157328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157328u;
        // 0x15732c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157328) {
            ctx->pc = 0x157380u;
            goto label_157380;
        }
    }
    ctx->pc = 0x157330u;
    // 0x157330: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x157330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x157334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157338: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x157338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x15733c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x15733cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157340: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x157340u;
    SET_GPR_U32(ctx, 31, 0x157348u);
    ctx->pc = 0x157344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157340u;
    // 0x157344: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x157340u, 0x157348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157348u;
label_157348:
    // 0x157348: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x157348u;
    {
        const bool branch_taken_0x157348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157348u;
        // 0x15734c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157348) {
            ctx->pc = 0x157358u;
            goto label_157358;
        }
    }
    ctx->pc = 0x157350u;
    // 0x157350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157354: 0xae0233f0  sw          $v0, 0x33F0($s0)
    ctx->pc = 0x157354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13296), GPR_U32(ctx, 2));
label_157358:
    // 0x157358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15735c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x15735cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x157360: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x157360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157364: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x157364u;
    SET_GPR_U32(ctx, 31, 0x15736Cu);
    ctx->pc = 0x157368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157364u;
    // 0x157368: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x157364u, 0x15736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15736Cu;
label_15736c:
    // 0x15736c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x15736Cu;
    {
        const bool branch_taken_0x15736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15736Cu;
        // 0x157370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15736c) {
            ctx->pc = 0x1573FCu;
            goto label_1573fc;
        }
    }
    ctx->pc = 0x157374u;
    // 0x157374: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x157374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x157378: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x157378u;
    {
        const bool branch_taken_0x157378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157378u;
        // 0x15737c: 0xae0333f0  sw          $v1, 0x33F0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157378) {
            ctx->pc = 0x1573F8u;
            goto label_1573f8;
        }
    }
    ctx->pc = 0x157380u;
label_157380:
    // 0x157380: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x157380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157384: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x157384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x157388: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x157388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15738c: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x15738Cu;
    SET_GPR_U32(ctx, 31, 0x157394u);
    ctx->pc = 0x157390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15738Cu;
    // 0x157390: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x15738Cu, 0x157394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157394u;
label_157394:
    // 0x157394: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x157394u;
    {
        const bool branch_taken_0x157394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x157394) {
            ctx->pc = 0x1573ACu;
            goto label_1573ac;
        }
    }
    ctx->pc = 0x15739Cu;
    // 0x15739c: 0x8e0333f0  lw          $v1, 0x33F0($s0)
    ctx->pc = 0x15739cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13296)));
    // 0x1573a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1573a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1573a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1573A4u;
    {
        const bool branch_taken_0x1573a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1573A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1573A4u;
        // 0x1573a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1573a4) {
            ctx->pc = 0x1573BCu;
            goto label_1573bc;
        }
    }
    ctx->pc = 0x1573ACu;
label_1573ac:
    // 0x1573ac: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x1573acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1573b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1573b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1573b4: 0xae0233e4  sw          $v0, 0x33E4($s0)
    ctx->pc = 0x1573b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 2));
    // 0x1573b8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1573b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1573bc:
    // 0x1573bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1573bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1573c0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1573c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1573c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1573c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1573c8: 0xc0541b0  jal         func_1506C0
    ctx->pc = 0x1573C8u;
    SET_GPR_U32(ctx, 31, 0x1573D0u);
    ctx->pc = 0x1573CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1573C8u;
    // 0x1573cc: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1506C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1506C0u, 0x1573C8u, 0x1573D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1573D0u;
label_1573d0:
    // 0x1573d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1573D0u;
    {
        const bool branch_taken_0x1573d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1573d0) {
            ctx->pc = 0x1573E8u;
            goto label_1573e8;
        }
    }
    ctx->pc = 0x1573D8u;
    // 0x1573d8: 0x8e0433f0  lw          $a0, 0x33F0($s0)
    ctx->pc = 0x1573d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13296)));
    // 0x1573dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1573dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1573e0: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1573E0u;
    {
        const bool branch_taken_0x1573e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1573e0) {
            ctx->pc = 0x1573F4u;
            goto label_1573f4;
        }
    }
    ctx->pc = 0x1573E8u;
label_1573e8:
    // 0x1573e8: 0x8e0333e4  lw          $v1, 0x33E4($s0)
    ctx->pc = 0x1573e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1573ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1573ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1573f0: 0xae0333e4  sw          $v1, 0x33E4($s0)
    ctx->pc = 0x1573f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13284), GPR_U32(ctx, 3));
label_1573f4:
    // 0x1573f4: 0xae0033f0  sw          $zero, 0x33F0($s0)
    ctx->pc = 0x1573f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13296), GPR_U32(ctx, 0));
label_1573f8:
    // 0x1573f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1573f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1573fc:
    // 0x1573fc: 0xc055c40  jal         func_157100
    ctx->pc = 0x1573FCu;
    SET_GPR_U32(ctx, 31, 0x157404u);
    ctx->pc = 0x157100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157100u, 0x1573FCu, 0x157404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157404u;
label_157404:
    // 0x157404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x157404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_157408:
    // 0x157408: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x157408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15740c: 0x3e00008  jr          $ra
    ctx->pc = 0x15740Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15740Cu;
        // 0x157410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15740Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157414u;
    // 0x157414: 0x0  nop
    ctx->pc = 0x157414u;
    // NOP
    // 0x157418: 0x0  nop
    ctx->pc = 0x157418u;
    // NOP
    // 0x15741c: 0x0  nop
    ctx->pc = 0x15741cu;
    // NOP
    ctx->pc = 0x157420u;
}
