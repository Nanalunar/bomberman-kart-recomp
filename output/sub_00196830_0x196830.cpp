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

// Function: sub_00196830
// Address: 0x196830 - 0x1969f0
void sub_00196830_0x196830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196830_0x196830");
#endif

    switch (ctx->pc) {
        case 0x196894u: goto label_196894;
        case 0x1968d4u: goto label_1968d4;
        case 0x1968dcu: goto label_1968dc;
        case 0x1968e4u: goto label_1968e4;
        case 0x1968f4u: goto label_1968f4;
        case 0x196928u: goto label_196928;
        case 0x196964u: goto label_196964;
        case 0x19696cu: goto label_19696c;
        default: break;
    }

    ctx->pc = 0x196830u;

    // 0x196830: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x196830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x196834: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x196834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196838: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x196838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x19683c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x19683cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x196840: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x196840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x196844: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x196844u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196848: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x196848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x19684c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x19684cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196850: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x196850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x196854: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x196854u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196858: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x196858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x19685c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x196860: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x196860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x196864: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x196864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x196868: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x196868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19686c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19686cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196870: 0xafaa00c8  sw          $t2, 0xC8($sp)
    ctx->pc = 0x196870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 10));
    // 0x196874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x196874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196878: 0xafab00c4  sw          $t3, 0xC4($sp)
    ctx->pc = 0x196878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 11));
    // 0x19687c: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x19687cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x196880: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x196880u;
    {
        const bool branch_taken_0x196880 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x196884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196880u;
        // 0x196884: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196880) {
            ctx->pc = 0x196894u;
            goto label_196894;
        }
    }
    ctx->pc = 0x196888u;
    // 0x196888: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19688c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19688Cu;
    {
        const bool branch_taken_0x19688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19688Cu;
        // 0x196890: 0xafa300b0  sw          $v1, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19688c) {
            ctx->pc = 0x1968A4u;
            goto label_1968a4;
        }
    }
    ctx->pc = 0x196894u;
label_196894:
    // 0x196894: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x196894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x196898: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x196898u;
    {
        const bool branch_taken_0x196898 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x19689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196898u;
        // 0x19689c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196898) {
            ctx->pc = 0x1968A4u;
            goto label_1968a4;
        }
    }
    ctx->pc = 0x1968A0u;
    // 0x1968a0: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x1968a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_1968a4:
    // 0x1968a4: 0x3104ffff  andi        $a0, $t0, 0xFFFF
    ctx->pc = 0x1968a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x1968a8: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1968a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1968ac: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1968ACu;
    {
        const bool branch_taken_0x1968ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1968B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968ACu;
        // 0x1968b0: 0x27938258  addiu       $s3, $gp, -0x7DA8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968ac) {
            ctx->pc = 0x1968E8u;
            goto label_1968e8;
        }
    }
    ctx->pc = 0x1968B4u;
    // 0x1968b4: 0x24032000  addiu       $v1, $zero, 0x2000
    ctx->pc = 0x1968b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x1968b8: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1968B8u;
    {
        const bool branch_taken_0x1968b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1968BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968B8u;
        // 0x1968bc: 0x27938250  addiu       $s3, $gp, -0x7DB0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968b8) {
            ctx->pc = 0x1968DCu;
            goto label_1968dc;
        }
    }
    ctx->pc = 0x1968C0u;
    // 0x1968c0: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x1968c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1968c4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1968C4u;
    {
        const bool branch_taken_0x1968c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1968C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968C4u;
        // 0x1968c8: 0x27938248  addiu       $s3, $gp, -0x7DB8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968c4) {
            ctx->pc = 0x1968D4u;
            goto label_1968d4;
        }
    }
    ctx->pc = 0x1968CCu;
    // 0x1968cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1968CCu;
    {
        const bool branch_taken_0x1968cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1968cc) {
            ctx->pc = 0x1968E4u;
            goto label_1968e4;
        }
    }
    ctx->pc = 0x1968D4u;
label_1968d4:
    // 0x1968d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1968D4u;
    {
        const bool branch_taken_0x1968d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1968D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968D4u;
        // 0x1968d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968d4) {
            ctx->pc = 0x1968ECu;
            goto label_1968ec;
        }
    }
    ctx->pc = 0x1968DCu;
label_1968dc:
    // 0x1968dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1968DCu;
    {
        const bool branch_taken_0x1968dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1968dc) {
            ctx->pc = 0x1968E8u;
            goto label_1968e8;
        }
    }
    ctx->pc = 0x1968E4u;
label_1968e4:
    // 0x1968e4: 0x27938258  addiu       $s3, $gp, -0x7DA8
    ctx->pc = 0x1968e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935128));
label_1968e8:
    // 0x1968e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1968e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1968ec:
    // 0x1968ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1968ECu;
    {
        const bool branch_taken_0x1968ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1968F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1968ECu;
        // 0x1968f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1968ec) {
            ctx->pc = 0x196978u;
            goto label_196978;
        }
    }
    ctx->pc = 0x1968F4u;
label_1968f4:
    // 0x1968f4: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x1968f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1968f8: 0x2741021  addu        $v0, $s3, $s4
    ctx->pc = 0x1968f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x1968fc: 0x8faa00c8  lw          $t2, 0xC8($sp)
    ctx->pc = 0x1968fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x196900: 0x27a400ce  addiu       $a0, $sp, 0xCE
    ctx->pc = 0x196900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 206));
    // 0x196904: 0x8fab00c4  lw          $t3, 0xC4($sp)
    ctx->pc = 0x196904u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x196908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x196908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19690c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x19690cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196910: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x196910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196914: 0xa7a300ce  sh          $v1, 0xCE($sp)
    ctx->pc = 0x196914u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 206), (uint16_t)GPR_U32(ctx, 3));
    // 0x196918: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x196918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x19691c: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x19691cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x196920: 0xc065948  jal         func_196520
    ctx->pc = 0x196920u;
    SET_GPR_U32(ctx, 31, 0x196928u);
    ctx->pc = 0x196924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196920u;
    // 0x196924: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x196920u, 0x196928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196928u;
label_196928:
    // 0x196928: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x196928u;
    {
        const bool branch_taken_0x196928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196928u;
        // 0x19692c: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196928) {
            ctx->pc = 0x19696Cu;
            goto label_19696c;
        }
    }
    ctx->pc = 0x196930u;
    // 0x196930: 0x8faa00c8  lw          $t2, 0xC8($sp)
    ctx->pc = 0x196930u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x196934: 0x151040  sll         $v0, $s5, 1
    ctx->pc = 0x196934u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x196938: 0x8fab00c4  lw          $t3, 0xC4($sp)
    ctx->pc = 0x196938u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x19693c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19693cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196940: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x196940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x196944: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x196944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196948: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x196948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19694c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x19694cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196950: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x196950u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196954: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x196954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x196958: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x196958u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19695c: 0xc065948  jal         func_196520
    ctx->pc = 0x19695Cu;
    SET_GPR_U32(ctx, 31, 0x196964u);
    ctx->pc = 0x196960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19695Cu;
    // 0x196960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x19695Cu, 0x196964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196964u;
label_196964:
    // 0x196964: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x196964u;
    {
        const bool branch_taken_0x196964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x196964) {
            ctx->pc = 0x19698Cu;
            goto label_19698c;
        }
    }
    ctx->pc = 0x19696Cu;
label_19696c:
    // 0x19696c: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x19696cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x196970: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x196970u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x196974: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x196974u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_196978:
    // 0x196978: 0x12ac3c  dsll32      $s5, $s2, 16
    ctx->pc = 0x196978u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19697c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x19697cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x196980: 0x2aa30004  slti        $v1, $s5, 0x4
    ctx->pc = 0x196980u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x196984: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x196984u;
    {
        const bool branch_taken_0x196984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x196984) {
            ctx->pc = 0x1968F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1968f4;
        }
    }
    ctx->pc = 0x19698Cu;
label_19698c:
    // 0x19698c: 0x0  nop
    ctx->pc = 0x19698cu;
    // NOP
    // 0x196990: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x196990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x196994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x196994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196998: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x196998u;
    {
        const bool branch_taken_0x196998 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x196998) {
            ctx->pc = 0x1969C0u;
            goto label_1969c0;
        }
    }
    ctx->pc = 0x1969A0u;
    // 0x1969a0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1969a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1969a4: 0x18600002  blez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1969A4u;
    {
        const bool branch_taken_0x1969a4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1969A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969A4u;
        // 0x1969a8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1969a4) {
            ctx->pc = 0x1969B0u;
            goto label_1969b0;
        }
    }
    ctx->pc = 0x1969ACu;
    // 0x1969ac: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x1969acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
label_1969b0:
    // 0x1969b0: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1969b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1969b4: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1969B4u;
    {
        const bool branch_taken_0x1969b4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x1969b4) {
            ctx->pc = 0x1969C0u;
            goto label_1969c0;
        }
    }
    ctx->pc = 0x1969BCu;
    // 0x1969bc: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x1969bcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
label_1969c0:
    // 0x1969c0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1969c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1969c4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1969c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1969c8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1969c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1969cc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1969ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1969d0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1969d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1969d4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1969d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1969d8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1969d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1969dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1969dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1969e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1969e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1969e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1969e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1969e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1969E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1969ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1969E8u;
        // 0x1969ec: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1969E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1969F0u;
}
