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

// Function: sub_001BB4B0
// Address: 0x1bb4b0 - 0x1bb910
void sub_001BB4B0_0x1bb4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB4B0_0x1bb4b0");
#endif

    switch (ctx->pc) {
        case 0x1bb4e0u: goto label_1bb4e0;
        case 0x1bb500u: goto label_1bb500;
        case 0x1bb554u: goto label_1bb554;
        case 0x1bb55cu: goto label_1bb55c;
        case 0x1bb57cu: goto label_1bb57c;
        case 0x1bb5b8u: goto label_1bb5b8;
        case 0x1bb5c4u: goto label_1bb5c4;
        case 0x1bb618u: goto label_1bb618;
        case 0x1bb624u: goto label_1bb624;
        case 0x1bb654u: goto label_1bb654;
        case 0x1bb65cu: goto label_1bb65c;
        case 0x1bb664u: goto label_1bb664;
        case 0x1bb678u: goto label_1bb678;
        case 0x1bb680u: goto label_1bb680;
        case 0x1bb68cu: goto label_1bb68c;
        case 0x1bb6a4u: goto label_1bb6a4;
        case 0x1bb6b4u: goto label_1bb6b4;
        case 0x1bb6bcu: goto label_1bb6bc;
        case 0x1bb6e4u: goto label_1bb6e4;
        case 0x1bb6f0u: goto label_1bb6f0;
        case 0x1bb720u: goto label_1bb720;
        case 0x1bb728u: goto label_1bb728;
        case 0x1bb730u: goto label_1bb730;
        case 0x1bb744u: goto label_1bb744;
        case 0x1bb74cu: goto label_1bb74c;
        case 0x1bb758u: goto label_1bb758;
        case 0x1bb770u: goto label_1bb770;
        case 0x1bb780u: goto label_1bb780;
        case 0x1bb788u: goto label_1bb788;
        case 0x1bb7b0u: goto label_1bb7b0;
        case 0x1bb7bcu: goto label_1bb7bc;
        case 0x1bb7e0u: goto label_1bb7e0;
        case 0x1bb804u: goto label_1bb804;
        case 0x1bb814u: goto label_1bb814;
        case 0x1bb83cu: goto label_1bb83c;
        case 0x1bb848u: goto label_1bb848;
        case 0x1bb850u: goto label_1bb850;
        case 0x1bb868u: goto label_1bb868;
        case 0x1bb870u: goto label_1bb870;
        case 0x1bb888u: goto label_1bb888;
        case 0x1bb8a8u: goto label_1bb8a8;
        case 0x1bb8e4u: goto label_1bb8e4;
        default: break;
    }

    ctx->pc = 0x1bb4b0u;

    // 0x1bb4b0: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x1bb4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x1bb4b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bb4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb4b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bb4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bb4bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bb4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bb4c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb4c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bb4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bb4c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bb4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bb4cc: 0x8ca301c4  lw          $v1, 0x1C4($a1)
    ctx->pc = 0x1bb4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 452)));
    // 0x1bb4d0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB4D0u;
    {
        const bool branch_taken_0x1bb4d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4D0u;
        // 0x1bb4d4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4d0) {
            ctx->pc = 0x1BB4E0u;
            goto label_1bb4e0;
        }
    }
    ctx->pc = 0x1BB4D8u;
    // 0x1bb4d8: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x1BB4D8u;
    {
        const bool branch_taken_0x1bb4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB4D8u;
        // 0x1bb4dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb4d8) {
            ctx->pc = 0x1BB8E8u;
            goto label_1bb8e8;
        }
    }
    ctx->pc = 0x1BB4E0u;
label_1bb4e0:
    // 0x1bb4e0: 0x8e4401d8  lw          $a0, 0x1D8($s2)
    ctx->pc = 0x1bb4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 472)));
    // 0x1bb4e4: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1bb4e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1bb4e8: 0x26450070  addiu       $a1, $s2, 0x70
    ctx->pc = 0x1bb4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1bb4ec: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x1bb4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1bb4f0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1bb4f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb4f4: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x1bb4f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1bb4f8: 0xc05e258  jal         func_178960
    ctx->pc = 0x1BB4F8u;
    SET_GPR_U32(ctx, 31, 0x1BB500u);
    ctx->pc = 0x1BB4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB4F8u;
    // 0x1bb4fc: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178960u, 0x1BB4F8u, 0x1BB500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB500u;
label_1bb500:
    // 0x1bb500: 0x8e4201dc  lw          $v0, 0x1DC($s2)
    ctx->pc = 0x1bb500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x1bb504: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bb504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb508: 0x14440035  bne         $v0, $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1BB508u;
    {
        const bool branch_taken_0x1bb508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1bb508) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB510u;
    // 0x1bb510: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x1bb510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x1bb514: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bb514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bb518: 0xae4201d4  sw          $v0, 0x1D4($s2)
    ctx->pc = 0x1bb518u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 2));
    // 0x1bb51c: 0x8e4301d4  lw          $v1, 0x1D4($s2)
    ctx->pc = 0x1bb51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x1bb520: 0x28610020  slti        $at, $v1, 0x20
    ctx->pc = 0x1bb520u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1bb524: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB524u;
    {
        const bool branch_taken_0x1bb524 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB524u;
        // 0x1bb528: 0x28620020  slti        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb524) {
            ctx->pc = 0x1BB55Cu;
            goto label_1bb55c;
        }
    }
    ctx->pc = 0x1BB52Cu;
    // 0x1bb52c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x1bb52cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1bb530: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1bb530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1bb534: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x1bb534u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bb538: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x1bb538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    // 0x1bb53c: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x1bb53cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x1bb540: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x1bb540u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1bb544: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB544u;
    {
        const bool branch_taken_0x1bb544 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb544) {
            ctx->pc = 0x1BB554u;
            goto label_1bb554;
        }
    }
    ctx->pc = 0x1BB54Cu;
    // 0x1bb54c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1BB54Cu;
    {
        const bool branch_taken_0x1bb54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB54Cu;
        // 0x1bb550: 0xa24001c0  sb          $zero, 0x1C0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb54c) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB554u;
label_1bb554:
    // 0x1bb554: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1BB554u;
    {
        const bool branch_taken_0x1bb554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB554u;
        // 0x1bb558: 0xa24401c0  sb          $a0, 0x1C0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb554) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB55Cu;
label_1bb55c:
    // 0x1bb55c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB55Cu;
    {
        const bool branch_taken_0x1bb55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB55Cu;
        // 0x1bb560: 0x28610030  slti        $at, $v1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb55c) {
            ctx->pc = 0x1BB57Cu;
            goto label_1bb57c;
        }
    }
    ctx->pc = 0x1BB564u;
    // 0x1bb564: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB564u;
    {
        const bool branch_taken_0x1bb564 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB564u;
        // 0x1bb568: 0x28620030  slti        $v0, $v1, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb564) {
            ctx->pc = 0x1BB580u;
            goto label_1bb580;
        }
    }
    ctx->pc = 0x1BB56Cu;
    // 0x1bb56c: 0x24020c00  addiu       $v0, $zero, 0xC00
    ctx->pc = 0x1bb56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x1bb570: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x1bb570u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    // 0x1bb574: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1BB574u;
    {
        const bool branch_taken_0x1bb574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB574u;
        // 0x1bb578: 0xa24001c0  sb          $zero, 0x1C0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb574) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB57Cu;
label_1bb57c:
    // 0x1bb57c: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x1bb57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
label_1bb580:
    // 0x1bb580: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1BB580u;
    {
        const bool branch_taken_0x1bb580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB580u;
        // 0x1bb584: 0x28610060  slti        $at, $v1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb580) {
            ctx->pc = 0x1BB5C8u;
            goto label_1bb5c8;
        }
    }
    ctx->pc = 0x1BB588u;
    // 0x1bb588: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x1bb588u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1bb58c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB58Cu;
    {
        const bool branch_taken_0x1bb58c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB58Cu;
        // 0x1bb590: 0x2462ffd0  addiu       $v0, $v1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb58c) {
            ctx->pc = 0x1BB5C4u;
            goto label_1bb5c4;
        }
    }
    ctx->pc = 0x1BB594u;
    // 0x1bb594: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1bb594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1bb598: 0x24420c00  addiu       $v0, $v0, 0xC00
    ctx->pc = 0x1bb598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3072));
    // 0x1bb59c: 0xae420054  sw          $v0, 0x54($s2)
    ctx->pc = 0x1bb59cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    // 0x1bb5a0: 0x8e4201d4  lw          $v0, 0x1D4($s2)
    ctx->pc = 0x1bb5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 468)));
    // 0x1bb5a4: 0x28410040  slti        $at, $v0, 0x40
    ctx->pc = 0x1bb5a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1bb5a8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB5A8u;
    {
        const bool branch_taken_0x1bb5a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb5a8) {
            ctx->pc = 0x1BB5B8u;
            goto label_1bb5b8;
        }
    }
    ctx->pc = 0x1BB5B0u;
    // 0x1bb5b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BB5B0u;
    {
        const bool branch_taken_0x1bb5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5B0u;
        // 0x1bb5b4: 0xa24001c0  sb          $zero, 0x1C0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5b0) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB5B8u;
label_1bb5b8:
    // 0x1bb5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb5bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BB5BCu;
    {
        const bool branch_taken_0x1bb5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB5BCu;
        // 0x1bb5c0: 0xa24201c0  sb          $v0, 0x1C0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb5bc) {
            ctx->pc = 0x1BB5E0u;
            goto label_1bb5e0;
        }
    }
    ctx->pc = 0x1BB5C4u;
label_1bb5c4:
    // 0x1bb5c4: 0x28610060  slti        $at, $v1, 0x60
    ctx->pc = 0x1bb5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
label_1bb5c8:
    // 0x1bb5c8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BB5C8u;
    {
        const bool branch_taken_0x1bb5c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb5c8) {
            ctx->pc = 0x1BB5D4u;
            goto label_1bb5d4;
        }
    }
    ctx->pc = 0x1BB5D0u;
    // 0x1bb5d0: 0xae4001d4  sw          $zero, 0x1D4($s2)
    ctx->pc = 0x1bb5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 468), GPR_U32(ctx, 0));
label_1bb5d4:
    // 0x1bb5d4: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x1bb5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
    // 0x1bb5d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bb5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb5dc: 0xa24201c0  sb          $v0, 0x1C0($s2)
    ctx->pc = 0x1bb5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 2));
label_1bb5e0:
    // 0x1bb5e0: 0x8e4201c4  lw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x1bb5e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb5e8: 0x14430067  bne         $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x1BB5E8u;
    {
        const bool branch_taken_0x1bb5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bb5e8) {
            ctx->pc = 0x1BB788u;
            goto label_1bb788;
        }
    }
    ctx->pc = 0x1BB5F0u;
    // 0x1bb5f0: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x1bb5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1bb5f4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1BB5F4u;
    {
        const bool branch_taken_0x1bb5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb5f4) {
            ctx->pc = 0x1BB6BCu;
            goto label_1bb6bc;
        }
    }
    ctx->pc = 0x1BB5FCu;
    // 0x1bb5fc: 0xae4301cc  sw          $v1, 0x1CC($s2)
    ctx->pc = 0x1bb5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 460), GPR_U32(ctx, 3));
    // 0x1bb600: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1bb600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1bb604: 0x8e4201c4  lw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x1bb608: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bb608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bb60c: 0xae4201c4  sw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb60cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 2));
    // 0x1bb610: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1BB610u;
    SET_GPR_U32(ctx, 31, 0x1BB618u);
    ctx->pc = 0x1BB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB610u;
    // 0x1bb614: 0xa24001c0  sb          $zero, 0x1C0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1BB610u, 0x1BB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB618u;
label_1bb618:
    // 0x1bb618: 0x86450058  lh          $a1, 0x58($s2)
    ctx->pc = 0x1bb618u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x1bb61c: 0xc045d64  jal         func_117590
    ctx->pc = 0x1BB61Cu;
    SET_GPR_U32(ctx, 31, 0x1BB624u);
    ctx->pc = 0x1BB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB61Cu;
    // 0x1bb620: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1BB61Cu, 0x1BB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB624u;
label_1bb624:
    // 0x1bb624: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1bb624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb628: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bb628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb62c: 0xe7a00180  swc1        $f0, 0x180($sp)
    ctx->pc = 0x1bb62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x1bb630: 0xc6400074  lwc1        $f0, 0x74($s2)
    ctx->pc = 0x1bb630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb634: 0xe7a00184  swc1        $f0, 0x184($sp)
    ctx->pc = 0x1bb634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x1bb638: 0xc6400078  lwc1        $f0, 0x78($s2)
    ctx->pc = 0x1bb638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb63c: 0xe7a00188  swc1        $f0, 0x188($sp)
    ctx->pc = 0x1bb63cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x1bb640: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x1bb640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2));
    // 0x1bb644: 0x8e4201dc  lw          $v0, 0x1DC($s2)
    ctx->pc = 0x1bb644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x1bb648: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bb648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bb64c: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB64Cu;
    SET_GPR_U32(ctx, 31, 0x1BB654u);
    ctx->pc = 0x1BB650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB64Cu;
    // 0x1bb650: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB64Cu, 0x1BB654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB654u;
label_1bb654:
    // 0x1bb654: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BB654u;
    SET_GPR_U32(ctx, 31, 0x1BB65Cu);
    ctx->pc = 0x1BB658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB654u;
    // 0x1bb658: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BB654u, 0x1BB65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB65Cu;
label_1bb65c:
    // 0x1bb65c: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BB65Cu;
    SET_GPR_U32(ctx, 31, 0x1BB664u);
    ctx->pc = 0x1BB660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB65Cu;
    // 0x1bb660: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BB65Cu, 0x1BB664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB664u;
label_1bb664:
    // 0x1bb664: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb668: 0x8e4201dc  lw          $v0, 0x1DC($s2)
    ctx->pc = 0x1bb668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x1bb66c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bb66cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bb670: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB670u;
    SET_GPR_U32(ctx, 31, 0x1BB678u);
    ctx->pc = 0x1BB674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB670u;
    // 0x1bb674: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB670u, 0x1BB678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB678u;
label_1bb678:
    // 0x1bb678: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB678u;
    SET_GPR_U32(ctx, 31, 0x1BB680u);
    ctx->pc = 0x1BB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB678u;
    // 0x1bb67c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB678u, 0x1BB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB680u;
label_1bb680:
    // 0x1bb680: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb684: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB684u;
    SET_GPR_U32(ctx, 31, 0x1BB68Cu);
    ctx->pc = 0x1BB688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB684u;
    // 0x1bb688: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB684u, 0x1BB68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB68Cu;
label_1bb68c:
    // 0x1bb68c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bb68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb690: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bb690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb694: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bb694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb698: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1bb698u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb69c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BB69Cu;
    SET_GPR_U32(ctx, 31, 0x1BB6A4u);
    ctx->pc = 0x1BB6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB69Cu;
    // 0x1bb6a0: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BB69Cu, 0x1BB6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6A4u;
label_1bb6a4:
    // 0x1bb6a4: 0x8e460090  lw          $a2, 0x90($s2)
    ctx->pc = 0x1bb6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1bb6a8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1bb6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bb6ac: 0xc075838  jal         func_1D60E0
    ctx->pc = 0x1BB6ACu;
    SET_GPR_U32(ctx, 31, 0x1BB6B4u);
    ctx->pc = 0x1BB6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6ACu;
    // 0x1bb6b0: 0x27a50150  addiu       $a1, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D60E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D60E0u, 0x1BB6ACu, 0x1BB6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6B4u;
label_1bb6b4:
    // 0x1bb6b4: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x1BB6B4u;
    SET_GPR_U32(ctx, 31, 0x1BB6BCu);
    ctx->pc = 0x1BB6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6B4u;
    // 0x1bb6b8: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x1BB6B4u, 0x1BB6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6BCu;
label_1bb6bc:
    // 0x1bb6bc: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x1bb6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1bb6c0: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1BB6C0u;
    {
        const bool branch_taken_0x1bb6c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB6C0u;
        // 0x1bb6c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb6c0) {
            ctx->pc = 0x1BB850u;
            goto label_1bb850;
        }
    }
    ctx->pc = 0x1BB6C8u;
    // 0x1bb6c8: 0x27a40290  addiu       $a0, $sp, 0x290
    ctx->pc = 0x1bb6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    // 0x1bb6cc: 0xae4201cc  sw          $v0, 0x1CC($s2)
    ctx->pc = 0x1bb6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 460), GPR_U32(ctx, 2));
    // 0x1bb6d0: 0x8e4201c4  lw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x1bb6d4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1bb6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1bb6d8: 0xae4201c4  sw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 2));
    // 0x1bb6dc: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1BB6DCu;
    SET_GPR_U32(ctx, 31, 0x1BB6E4u);
    ctx->pc = 0x1BB6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6DCu;
    // 0x1bb6e0: 0xa24001c0  sb          $zero, 0x1C0($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1BB6DCu, 0x1BB6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6E4u;
label_1bb6e4:
    // 0x1bb6e4: 0x86450058  lh          $a1, 0x58($s2)
    ctx->pc = 0x1bb6e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x1bb6e8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1BB6E8u;
    SET_GPR_U32(ctx, 31, 0x1BB6F0u);
    ctx->pc = 0x1BB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB6E8u;
    // 0x1bb6ec: 0x27a40290  addiu       $a0, $sp, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1BB6E8u, 0x1BB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB6F0u;
label_1bb6f0:
    // 0x1bb6f0: 0xc6400070  lwc1        $f0, 0x70($s2)
    ctx->pc = 0x1bb6f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb6f4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bb6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bb6f8: 0xe7a002c0  swc1        $f0, 0x2C0($sp)
    ctx->pc = 0x1bb6f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 704), bits); }
    // 0x1bb6fc: 0xc6400074  lwc1        $f0, 0x74($s2)
    ctx->pc = 0x1bb6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb700: 0xe7a002c4  swc1        $f0, 0x2C4($sp)
    ctx->pc = 0x1bb700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 708), bits); }
    // 0x1bb704: 0xc6400078  lwc1        $f0, 0x78($s2)
    ctx->pc = 0x1bb704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb708: 0xe7a002c8  swc1        $f0, 0x2C8($sp)
    ctx->pc = 0x1bb708u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 712), bits); }
    // 0x1bb70c: 0xafa202cc  sw          $v0, 0x2CC($sp)
    ctx->pc = 0x1bb70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 716), GPR_U32(ctx, 2));
    // 0x1bb710: 0x8e4201dc  lw          $v0, 0x1DC($s2)
    ctx->pc = 0x1bb710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x1bb714: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bb714u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bb718: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB718u;
    SET_GPR_U32(ctx, 31, 0x1BB720u);
    ctx->pc = 0x1BB71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB718u;
    // 0x1bb71c: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB718u, 0x1BB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB720u;
label_1bb720:
    // 0x1bb720: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1BB720u;
    SET_GPR_U32(ctx, 31, 0x1BB728u);
    ctx->pc = 0x1BB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB720u;
    // 0x1bb724: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1BB720u, 0x1BB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB728u;
label_1bb728:
    // 0x1bb728: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1BB728u;
    SET_GPR_U32(ctx, 31, 0x1BB730u);
    ctx->pc = 0x1BB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB728u;
    // 0x1bb72c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1BB728u, 0x1BB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB730u;
label_1bb730:
    // 0x1bb730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bb730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb734: 0x8e4201dc  lw          $v0, 0x1DC($s2)
    ctx->pc = 0x1bb734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 476)));
    // 0x1bb738: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1bb738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1bb73c: 0xc074d08  jal         func_1D3420
    ctx->pc = 0x1BB73Cu;
    SET_GPR_U32(ctx, 31, 0x1BB744u);
    ctx->pc = 0x1BB740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB73Cu;
    // 0x1bb740: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3420u, 0x1BB73Cu, 0x1BB744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB744u;
label_1bb744:
    // 0x1bb744: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB744u;
    SET_GPR_U32(ctx, 31, 0x1BB74Cu);
    ctx->pc = 0x1BB748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB744u;
    // 0x1bb748: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB744u, 0x1BB74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB74Cu;
label_1bb74c:
    // 0x1bb74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bb74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb750: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1BB750u;
    SET_GPR_U32(ctx, 31, 0x1BB758u);
    ctx->pc = 0x1BB754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB750u;
    // 0x1bb754: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1BB750u, 0x1BB758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB758u;
label_1bb758:
    // 0x1bb758: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bb758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb75c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1bb75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb760: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1bb760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb764: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1bb764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb768: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1BB768u;
    SET_GPR_U32(ctx, 31, 0x1BB770u);
    ctx->pc = 0x1BB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB768u;
    // 0x1bb76c: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1BB768u, 0x1BB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB770u;
label_1bb770:
    // 0x1bb770: 0x8e460090  lw          $a2, 0x90($s2)
    ctx->pc = 0x1bb770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x1bb774: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x1bb774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x1bb778: 0xc075838  jal         func_1D60E0
    ctx->pc = 0x1BB778u;
    SET_GPR_U32(ctx, 31, 0x1BB780u);
    ctx->pc = 0x1BB77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB778u;
    // 0x1bb77c: 0x27a50290  addiu       $a1, $sp, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D60E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D60E0u, 0x1BB778u, 0x1BB780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB780u;
label_1bb780:
    // 0x1bb780: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1BB780u;
    {
        const bool branch_taken_0x1bb780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB780u;
        // 0x1bb784: 0x8e4301c4  lw          $v1, 0x1C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb780) {
            ctx->pc = 0x1BB854u;
            goto label_1bb854;
        }
    }
    ctx->pc = 0x1BB788u;
label_1bb788:
    // 0x1bb788: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1bb788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1bb78c: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1BB78Cu;
    {
        const bool branch_taken_0x1bb78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb78c) {
            ctx->pc = 0x1BB850u;
            goto label_1bb850;
        }
    }
    ctx->pc = 0x1BB794u;
    // 0x1bb794: 0xa24001c8  sb          $zero, 0x1C8($s2)
    ctx->pc = 0x1bb794u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 456), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb798: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bb798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb79c: 0xa24001c0  sb          $zero, 0x1C0($s2)
    ctx->pc = 0x1bb79cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 448), (uint8_t)GPR_U32(ctx, 0));
    // 0x1bb7a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1bb7a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb7a4: 0xae4201c4  sw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 2));
    // 0x1bb7a8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB7A8u;
    SET_GPR_U32(ctx, 31, 0x1BB7B0u);
    ctx->pc = 0x1BB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7A8u;
    // 0x1bb7ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB7A8u, 0x1BB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7B0u;
label_1bb7b0:
    // 0x1bb7b0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1bb7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb7b4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1BB7B4u;
    {
        const bool branch_taken_0x1bb7b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7b4) {
            ctx->pc = 0x1BB7ECu;
            goto label_1bb7ec;
        }
    }
    ctx->pc = 0x1BB7BCu;
label_1bb7bc:
    // 0x1bb7bc: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x1bb7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x1bb7c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bb7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb7c4: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x1bb7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x1bb7c8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1bb7c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1bb7cc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BB7CCu;
    {
        const bool branch_taken_0x1bb7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7cc) {
            ctx->pc = 0x1BB7D8u;
            goto label_1bb7d8;
        }
    }
    ctx->pc = 0x1BB7D4u;
    // 0x1bb7d4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1bb7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bb7d8:
    // 0x1bb7d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1BB7D8u;
    SET_GPR_U32(ctx, 31, 0x1BB7E0u);
    ctx->pc = 0x1BB7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7D8u;
    // 0x1bb7dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1BB7D8u, 0x1BB7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7E0u;
label_1bb7e0:
    // 0x1bb7e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1bb7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bb7e4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1BB7E4u;
    {
        const bool branch_taken_0x1bb7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bb7e4) {
            ctx->pc = 0x1BB7BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb7bc;
        }
    }
    ctx->pc = 0x1BB7ECu;
label_1bb7ec:
    // 0x1bb7ec: 0x0  nop
    ctx->pc = 0x1bb7ecu;
    // NOP
    // 0x1bb7f0: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x1bb7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x1bb7f4: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x1bb7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb7f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1bb7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb7fc: 0xc075114  jal         func_1D4450
    ctx->pc = 0x1BB7FCu;
    SET_GPR_U32(ctx, 31, 0x1BB804u);
    ctx->pc = 0x1BB800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7FCu;
    // 0x1bb800: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4450u, 0x1BB7FCu, 0x1BB804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB804u;
label_1bb804:
    // 0x1bb804: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BB804u;
    {
        const bool branch_taken_0x1bb804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB804u;
        // 0x1bb808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb804) {
            ctx->pc = 0x1BB850u;
            goto label_1bb850;
        }
    }
    ctx->pc = 0x1BB80Cu;
    // 0x1bb80c: 0xc074f40  jal         func_1D3D00
    ctx->pc = 0x1BB80Cu;
    SET_GPR_U32(ctx, 31, 0x1BB814u);
    ctx->pc = 0x1D3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D00u, 0x1BB80Cu, 0x1BB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB814u;
label_1bb814:
    // 0x1bb814: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bb814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bb818: 0xae4201c4  sw          $v0, 0x1C4($s2)
    ctx->pc = 0x1bb818u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 452), GPR_U32(ctx, 2));
    // 0x1bb81c: 0x8e4201cc  lw          $v0, 0x1CC($s2)
    ctx->pc = 0x1bb81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 460)));
    // 0x1bb820: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BB820u;
    {
        const bool branch_taken_0x1bb820 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1BB824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB820u;
        // 0x1bb824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb820) {
            ctx->pc = 0x1BB840u;
            goto label_1bb840;
        }
    }
    ctx->pc = 0x1BB828u;
    // 0x1bb828: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1bb828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bb82c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bb82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb830: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1bb830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1bb834: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1BB834u;
    SET_GPR_U32(ctx, 31, 0x1BB83Cu);
    ctx->pc = 0x1BB838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB834u;
    // 0x1bb838: 0x46000b00  add.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1BB834u, 0x1BB83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB83Cu;
label_1bb83c:
    // 0x1bb83c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bb840:
    // 0x1bb840: 0xc0750d4  jal         func_1D4350
    ctx->pc = 0x1BB840u;
    SET_GPR_U32(ctx, 31, 0x1BB848u);
    ctx->pc = 0x1D4350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4350u, 0x1BB840u, 0x1BB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB848u;
label_1bb848:
    // 0x1bb848: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1BB848u;
    SET_GPR_U32(ctx, 31, 0x1BB850u);
    ctx->pc = 0x1BB84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB848u;
    // 0x1bb84c: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1BB848u, 0x1BB850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB850u;
label_1bb850:
    // 0x1bb850: 0x8e4301c4  lw          $v1, 0x1C4($s2)
    ctx->pc = 0x1bb850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
label_1bb854:
    // 0x1bb854: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bb854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bb858: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB858u;
    {
        const bool branch_taken_0x1bb858 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB858u;
        // 0x1bb85c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb858) {
            ctx->pc = 0x1BB868u;
            goto label_1bb868;
        }
    }
    ctx->pc = 0x1BB860u;
    // 0x1bb860: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1BB860u;
    {
        const bool branch_taken_0x1bb860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB860u;
        // 0x1bb864: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb860) {
            ctx->pc = 0x1BB8E8u;
            goto label_1bb8e8;
        }
    }
    ctx->pc = 0x1BB868u;
label_1bb868:
    // 0x1bb868: 0xc06ee44  jal         func_1BB910
    ctx->pc = 0x1BB868u;
    SET_GPR_U32(ctx, 31, 0x1BB870u);
    ctx->pc = 0x1BB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB910u, 0x1BB868u, 0x1BB870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB870u;
label_1bb870:
    // 0x1bb870: 0x924201c8  lbu         $v0, 0x1C8($s2)
    ctx->pc = 0x1bb870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x1bb874: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB874u;
    {
        const bool branch_taken_0x1bb874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB874u;
        // 0x1bb878: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb874) {
            ctx->pc = 0x1BB888u;
            goto label_1bb888;
        }
    }
    ctx->pc = 0x1BB87Cu;
    // 0x1bb87c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1bb87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb880: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1BB880u;
    SET_GPR_U32(ctx, 31, 0x1BB888u);
    ctx->pc = 0x1BB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB880u;
    // 0x1bb884: 0x2484b1b0  addiu       $a0, $a0, -0x4E50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1BB880u, 0x1BB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB888u;
label_1bb888:
    // 0x1bb888: 0x7a420070  lq          $v0, 0x70($s2)
    ctx->pc = 0x1bb888u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 112)));
    // 0x1bb88c: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x1bb88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1bb890: 0x7e420000  sq          $v0, 0x0($s2)
    ctx->pc = 0x1bb890u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 2));
    // 0x1bb894: 0xc6410060  lwc1        $f1, 0x60($s2)
    ctx->pc = 0x1bb894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bb898: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1bb898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb89c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1bb89cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1bb8a0: 0xc046112  jal         func_118448
    ctx->pc = 0x1BB8A0u;
    SET_GPR_U32(ctx, 31, 0x1BB8A8u);
    ctx->pc = 0x1BB8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8A0u;
    // 0x1bb8a4: 0xe6400004  swc1        $f0, 0x4($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1BB8A0u, 0x1BB8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8A8u;
label_1bb8a8:
    // 0x1bb8a8: 0xc6400060  lwc1        $f0, 0x60($s2)
    ctx->pc = 0x1bb8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bb8ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bb8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bb8b0: 0xe640003c  swc1        $f0, 0x3C($s2)
    ctx->pc = 0x1bb8b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
    // 0x1bb8b4: 0x824301c0  lb          $v1, 0x1C0($s2)
    ctx->pc = 0x1bb8b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x1bb8b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1bb8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1bb8bc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1bb8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1bb8c0: 0xa2430048  sb          $v1, 0x48($s2)
    ctx->pc = 0x1bb8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 72), (uint8_t)GPR_U32(ctx, 3));
    // 0x1bb8c4: 0xa2420049  sb          $v0, 0x49($s2)
    ctx->pc = 0x1bb8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x1bb8c8: 0x924201c0  lbu         $v0, 0x1C0($s2)
    ctx->pc = 0x1bb8c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 448)));
    // 0x1bb8cc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BB8CCu;
    {
        const bool branch_taken_0x1bb8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8CCu;
        // 0x1bb8d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb8cc) {
            ctx->pc = 0x1BB8E8u;
            goto label_1bb8e8;
        }
    }
    ctx->pc = 0x1BB8D4u;
    // 0x1bb8d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bb8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb8d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1bb8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb8dc: 0xc04dc5c  jal         func_137170
    ctx->pc = 0x1BB8DCu;
    SET_GPR_U32(ctx, 31, 0x1BB8E4u);
    ctx->pc = 0x1BB8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB8DCu;
    // 0x1bb8e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137170u, 0x1BB8DCu, 0x1BB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB8E4u;
label_1bb8e4:
    // 0x1bb8e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bb8e8:
    // 0x1bb8e8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bb8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bb8ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bb8ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb8f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb8f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bb8f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb8f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bb8f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB8FCu;
        // 0x1bb900: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB904u;
    // 0x1bb904: 0x0  nop
    ctx->pc = 0x1bb904u;
    // NOP
    // 0x1bb908: 0x0  nop
    ctx->pc = 0x1bb908u;
    // NOP
    // 0x1bb90c: 0x0  nop
    ctx->pc = 0x1bb90cu;
    // NOP
    ctx->pc = 0x1bb910u;
}
