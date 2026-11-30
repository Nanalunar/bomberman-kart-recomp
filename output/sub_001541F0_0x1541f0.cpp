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

// Function: sub_001541F0
// Address: 0x1541f0 - 0x1544a0
void sub_001541F0_0x1541f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001541F0_0x1541f0");
#endif

    switch (ctx->pc) {
        case 0x154220u: goto label_154220;
        case 0x154228u: goto label_154228;
        case 0x154240u: goto label_154240;
        case 0x15424cu: goto label_15424c;
        case 0x154258u: goto label_154258;
        case 0x154260u: goto label_154260;
        case 0x154268u: goto label_154268;
        case 0x154284u: goto label_154284;
        case 0x15428cu: goto label_15428c;
        case 0x154298u: goto label_154298;
        case 0x1542a0u: goto label_1542a0;
        case 0x1542a8u: goto label_1542a8;
        case 0x1542b4u: goto label_1542b4;
        case 0x1542ccu: goto label_1542cc;
        case 0x1542d4u: goto label_1542d4;
        case 0x154300u: goto label_154300;
        case 0x154318u: goto label_154318;
        case 0x154324u: goto label_154324;
        case 0x1543ccu: goto label_1543cc;
        case 0x1543f8u: goto label_1543f8;
        case 0x154424u: goto label_154424;
        case 0x154440u: goto label_154440;
        case 0x15444cu: goto label_15444c;
        case 0x154468u: goto label_154468;
        case 0x154470u: goto label_154470;
        case 0x154478u: goto label_154478;
        default: break;
    }

    ctx->pc = 0x1541f0u;

    // 0x1541f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1541f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1541f4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1541f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1541f8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1541f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1541fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1541fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x154200: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x154200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x154204: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x154204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x154208: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x154208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x15420c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15420cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x154210: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x154210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x154214: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x154214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154218: 0xc046658  jal         func_119960
    ctx->pc = 0x154218u;
    SET_GPR_U32(ctx, 31, 0x154220u);
    ctx->pc = 0x15421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154218u;
    // 0x15421c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x154218u, 0x154220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154220u;
label_154220:
    // 0x154220: 0xc04665c  jal         func_119970
    ctx->pc = 0x154220u;
    SET_GPR_U32(ctx, 31, 0x154228u);
    ctx->pc = 0x154224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154220u;
    // 0x154224: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x154220u, 0x154228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154228u;
label_154228:
    // 0x154228: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x154228u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15422c: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x15422cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x154230: 0xdf8281a8  ld          $v0, -0x7E58($gp)
    ctx->pc = 0x154230u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294934952)));
    // 0x154234: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x154234u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x154238: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x154238u;
    SET_GPR_U32(ctx, 31, 0x154240u);
    ctx->pc = 0x15423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154238u;
    // 0x15423c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x154238u, 0x154240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154240u;
label_154240:
    // 0x154240: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x154240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x154244: 0xc0599a4  jal         func_166690
    ctx->pc = 0x154244u;
    SET_GPR_U32(ctx, 31, 0x15424Cu);
    ctx->pc = 0x154248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154244u;
    // 0x154248: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x154244u, 0x15424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15424Cu;
label_15424c:
    // 0x15424c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x15424cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x154250: 0xc0599a4  jal         func_166690
    ctx->pc = 0x154250u;
    SET_GPR_U32(ctx, 31, 0x154258u);
    ctx->pc = 0x154254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154250u;
    // 0x154254: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x154250u, 0x154258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154258u;
label_154258:
    // 0x154258: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x154258u;
    SET_GPR_U32(ctx, 31, 0x154260u);
    ctx->pc = 0x15425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154258u;
    // 0x15425c: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x154258u, 0x154260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154260u;
label_154260:
    // 0x154260: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x154260u;
    SET_GPR_U32(ctx, 31, 0x154268u);
    ctx->pc = 0x154264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154260u;
    // 0x154264: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x154260u, 0x154268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154268u;
label_154268:
    // 0x154268: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x154268u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x15426c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x15426cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x154270: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x154270u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x154274: 0x12200080  beqz        $s1, . + 4 + (0x80 << 2)
    ctx->pc = 0x154274u;
    {
        const bool branch_taken_0x154274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x154274) {
            ctx->pc = 0x154478u;
            goto label_154478;
        }
    }
    ctx->pc = 0x15427Cu;
    // 0x15427c: 0xc057154  jal         func_15C550
    ctx->pc = 0x15427Cu;
    SET_GPR_U32(ctx, 31, 0x154284u);
    ctx->pc = 0x15C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C550u, 0x15427Cu, 0x154284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154284u;
label_154284:
    // 0x154284: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x154284u;
    SET_GPR_U32(ctx, 31, 0x15428Cu);
    ctx->pc = 0x154288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154284u;
    // 0x154288: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x154284u, 0x15428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15428Cu;
label_15428c:
    // 0x15428c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15428cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154290: 0xc050a90  jal         func_142A40
    ctx->pc = 0x154290u;
    SET_GPR_U32(ctx, 31, 0x154298u);
    ctx->pc = 0x154294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154290u;
    // 0x154294: 0x26040834  addiu       $a0, $s0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x154290u, 0x154298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154298u;
label_154298:
    // 0x154298: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x154298u;
    SET_GPR_U32(ctx, 31, 0x1542A0u);
    ctx->pc = 0x15429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154298u;
    // 0x15429c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x154298u, 0x1542A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542A0u;
label_1542a0:
    // 0x1542a0: 0xc044706  jal         func_111C18
    ctx->pc = 0x1542A0u;
    SET_GPR_U32(ctx, 31, 0x1542A8u);
    ctx->pc = 0x1542A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1542A0u;
    // 0x1542a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C18u, 0x1542A0u, 0x1542A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542A8u;
label_1542a8:
    // 0x1542a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1542a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1542ac: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1542ACu;
    SET_GPR_U32(ctx, 31, 0x1542B4u);
    ctx->pc = 0x1542B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1542ACu;
    // 0x1542b0: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1542ACu, 0x1542B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542B4u;
label_1542b4:
    // 0x1542b4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x1542b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1542b8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x1542b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x1542bc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1542BCu;
    {
        const bool branch_taken_0x1542bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1542C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542BCu;
        // 0x1542c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1542bc) {
            ctx->pc = 0x1542F8u;
            goto label_1542f8;
        }
    }
    ctx->pc = 0x1542C4u;
    // 0x1542c4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1542c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1542c8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1542c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1542cc:
    // 0x1542cc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1542CCu;
    SET_GPR_U32(ctx, 31, 0x1542D4u);
    ctx->pc = 0x1542D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1542CCu;
    // 0x1542d0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1542CCu, 0x1542D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1542D4u;
label_1542d4:
    // 0x1542d4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1542d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1542d8: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x1542d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1542dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1542dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1542e0: 0x26940050  addiu       $s4, $s4, 0x50
    ctx->pc = 0x1542e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 80));
    // 0x1542e4: 0x232102a  slt         $v0, $s1, $s2
    ctx->pc = 0x1542e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1542e8: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1542e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1542ec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1542ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1542f0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1542F0u;
    {
        const bool branch_taken_0x1542f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1542F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1542F0u;
        // 0x1542f4: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1542f0) {
            ctx->pc = 0x1542CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1542cc;
        }
    }
    ctx->pc = 0x1542F8u;
label_1542f8:
    // 0x1542f8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1542F8u;
    SET_GPR_U32(ctx, 31, 0x154300u);
    ctx->pc = 0x1542FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1542F8u;
    // 0x1542fc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1542F8u, 0x154300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154300u;
label_154300:
    // 0x154300: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x154300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x154304: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x154304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x154308: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x154308u;
    {
        const bool branch_taken_0x154308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x154308) {
            ctx->pc = 0x154394u;
            goto label_154394;
        }
    }
    ctx->pc = 0x154310u;
    // 0x154310: 0xc0599b4  jal         func_1666D0
    ctx->pc = 0x154310u;
    SET_GPR_U32(ctx, 31, 0x154318u);
    ctx->pc = 0x154314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154310u;
    // 0x154314: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1666D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1666D0u, 0x154310u, 0x154318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154318u;
label_154318:
    // 0x154318: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x154318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15431c: 0xc044710  jal         func_111C40
    ctx->pc = 0x15431Cu;
    SET_GPR_U32(ctx, 31, 0x154324u);
    ctx->pc = 0x154320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15431Cu;
    // 0x154320: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111C40u, 0x15431Cu, 0x154324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154324u;
label_154324:
    // 0x154324: 0xa600081c  sh          $zero, 0x81C($s0)
    ctx->pc = 0x154324u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2076), (uint16_t)GPR_U32(ctx, 0));
    // 0x154328: 0x162023  negu        $a0, $s6
    ctx->pc = 0x154328u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 22)));
    // 0x15432c: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x15432cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x154330: 0x131823  negu        $v1, $s3
    ctx->pc = 0x154330u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 19)));
    // 0x154334: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x154334u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x154338: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x154338u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15433c: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x15433cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x154340: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x154340u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x154344: 0xa6060826  sh          $a2, 0x826($s0)
    ctx->pc = 0x154344u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2086), (uint16_t)GPR_U32(ctx, 6));
    // 0x154348: 0x8446000e  lh          $a2, 0xE($v0)
    ctx->pc = 0x154348u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x15434c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x15434cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x154350: 0xa6060828  sh          $a2, 0x828($s0)
    ctx->pc = 0x154350u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2088), (uint16_t)GPR_U32(ctx, 6));
    // 0x154354: 0x84470010  lh          $a3, 0x10($v0)
    ctx->pc = 0x154354u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x154358: 0x8446000c  lh          $a2, 0xC($v0)
    ctx->pc = 0x154358u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x15435c: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x15435cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x154360: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x154360u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x154364: 0xa606082a  sh          $a2, 0x82A($s0)
    ctx->pc = 0x154364u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2090), (uint16_t)GPR_U32(ctx, 6));
    // 0x154368: 0x84460012  lh          $a2, 0x12($v0)
    ctx->pc = 0x154368u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x15436c: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x15436cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x154370: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x154370u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x154374: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x154374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x154378: 0xa602082c  sh          $v0, 0x82C($s0)
    ctx->pc = 0x154378u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2092), (uint16_t)GPR_U32(ctx, 2));
    // 0x15437c: 0xa605081e  sh          $a1, 0x81E($s0)
    ctx->pc = 0x15437cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2078), (uint16_t)GPR_U32(ctx, 5));
    // 0x154380: 0xa6040820  sh          $a0, 0x820($s0)
    ctx->pc = 0x154380u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2080), (uint16_t)GPR_U32(ctx, 4));
    // 0x154384: 0xa600082e  sh          $zero, 0x82E($s0)
    ctx->pc = 0x154384u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2094), (uint16_t)GPR_U32(ctx, 0));
    // 0x154388: 0xa2000830  sb          $zero, 0x830($s0)
    ctx->pc = 0x154388u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2096), (uint8_t)GPR_U32(ctx, 0));
    // 0x15438c: 0xa2000831  sb          $zero, 0x831($s0)
    ctx->pc = 0x15438cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2097), (uint8_t)GPR_U32(ctx, 0));
    // 0x154390: 0xa6030832  sh          $v1, 0x832($s0)
    ctx->pc = 0x154390u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2098), (uint16_t)GPR_U32(ctx, 3));
label_154394:
    // 0x154394: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x154394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x154398: 0x3403fef0  ori         $v1, $zero, 0xFEF0
    ctx->pc = 0x154398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65264);
    // 0x15439c: 0xa7a20082  sh          $v0, 0x82($sp)
    ctx->pc = 0x15439cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 2));
    // 0x1543a0: 0x24020120  addiu       $v0, $zero, 0x120
    ctx->pc = 0x1543a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x1543a4: 0xa7a30080  sh          $v1, 0x80($sp)
    ctx->pc = 0x1543a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 128), (uint16_t)GPR_U32(ctx, 3));
    // 0x1543a8: 0xa7a20088  sh          $v0, 0x88($sp)
    ctx->pc = 0x1543a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 136), (uint16_t)GPR_U32(ctx, 2));
    // 0x1543ac: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1543acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1543b0: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1543b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1543b4: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x1543b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x1543b8: 0xa7a2008a  sh          $v0, 0x8A($sp)
    ctx->pc = 0x1543b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x1543bc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1543bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1543c0: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x1543c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x1543c4: 0xc04665c  jal         func_119970
    ctx->pc = 0x1543C4u;
    SET_GPR_U32(ctx, 31, 0x1543CCu);
    ctx->pc = 0x1543C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1543C4u;
    // 0x1543c8: 0xa7a20090  sh          $v0, 0x90($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 144), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1543C4u, 0x1543CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543CCu;
label_1543cc:
    // 0x1543cc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1543CCu;
    {
        const bool branch_taken_0x1543cc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1543D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543CCu;
        // 0x1543d0: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1543cc) {
            ctx->pc = 0x1543DCu;
            goto label_1543dc;
        }
    }
    ctx->pc = 0x1543D4u;
    // 0x1543d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1543d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1543d8: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1543d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_1543dc:
    // 0x1543dc: 0x24620068  addiu       $v0, $v1, 0x68
    ctx->pc = 0x1543dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x1543e0: 0xa7a20092  sh          $v0, 0x92($sp)
    ctx->pc = 0x1543e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 146), (uint16_t)GPR_U32(ctx, 2));
    // 0x1543e4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x1543e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1543e8: 0x24020257  addiu       $v0, $zero, 0x257
    ctx->pc = 0x1543e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 599));
    // 0x1543ec: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x1543ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x1543f0: 0xc04665c  jal         func_119970
    ctx->pc = 0x1543F0u;
    SET_GPR_U32(ctx, 31, 0x1543F8u);
    ctx->pc = 0x1543F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1543F0u;
    // 0x1543f4: 0xa7a20098  sh          $v0, 0x98($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 152), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1543F0u, 0x1543F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1543F8u;
label_1543f8:
    // 0x1543f8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1543F8u;
    {
        const bool branch_taken_0x1543f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1543F8u;
        // 0x1543fc: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1543f8) {
            ctx->pc = 0x154408u;
            goto label_154408;
        }
    }
    ctx->pc = 0x154400u;
    // 0x154400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x154400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x154404: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x154404u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_154408:
    // 0x154408: 0x246200b4  addiu       $v0, $v1, 0xB4
    ctx->pc = 0x154408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x15440c: 0xa7a2009a  sh          $v0, 0x9A($sp)
    ctx->pc = 0x15440cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 154), (uint16_t)GPR_U32(ctx, 2));
    // 0x154410: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x154410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x154414: 0x3c021018  lui         $v0, 0x1018
    ctx->pc = 0x154414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4120 << 16));
    // 0x154418: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x154418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x15441c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x15441Cu;
    SET_GPR_U32(ctx, 31, 0x154424u);
    ctx->pc = 0x154420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15441Cu;
    // 0x154420: 0x3444000b  ori         $a0, $v0, 0xB (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x15441Cu, 0x154424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154424u;
label_154424:
    // 0x154424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x154424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154428: 0x26040f1c  addiu       $a0, $s0, 0xF1C
    ctx->pc = 0x154428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    // 0x15442c: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x15442cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x154430: 0x27a70090  addiu       $a3, $sp, 0x90
    ctx->pc = 0x154430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x154434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x154434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154438: 0xc07dc74  jal         func_1F71D0
    ctx->pc = 0x154438u;
    SET_GPR_U32(ctx, 31, 0x154440u);
    ctx->pc = 0x15443Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154438u;
    // 0x15443c: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F71D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F71D0u, 0x154438u, 0x154440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154440u;
label_154440:
    // 0x154440: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x154440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x154444: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x154444u;
    SET_GPR_U32(ctx, 31, 0x15444Cu);
    ctx->pc = 0x154448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154444u;
    // 0x154448: 0x26040f1c  addiu       $a0, $s0, 0xF1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3868));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x154444u, 0x15444Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15444Cu;
label_15444c:
    // 0x15444c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x15444cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x154450: 0x26040858  addiu       $a0, $s0, 0x858
    ctx->pc = 0x154450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2136));
    // 0x154454: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x154454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x154458: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x154458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x15445c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x15445cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x154460: 0xc052e24  jal         func_14B890
    ctx->pc = 0x154460u;
    SET_GPR_U32(ctx, 31, 0x154468u);
    ctx->pc = 0x154464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154460u;
    // 0x154464: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B890u, 0x154460u, 0x154468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154468u;
label_154468:
    // 0x154468: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x154468u;
    SET_GPR_U32(ctx, 31, 0x154470u);
    ctx->pc = 0x15446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x154468u;
    // 0x15446c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x154468u, 0x154470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154470u;
label_154470:
    // 0x154470: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x154470u;
    SET_GPR_U32(ctx, 31, 0x154478u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x154470u, 0x154478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x154478u;
label_154478:
    // 0x154478: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x154478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x15447c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x15447cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x154480: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x154480u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x154484: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x154484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x154488: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x154488u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15448c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x15448cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x154490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x154490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x154494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x154494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x154498: 0x3e00008  jr          $ra
    ctx->pc = 0x154498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x154498u;
        // 0x15449c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x154498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1544A0u;
}
