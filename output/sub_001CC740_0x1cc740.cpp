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

// Function: sub_001CC740
// Address: 0x1cc740 - 0x1cca10
void sub_001CC740_0x1cc740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC740_0x1cc740");
#endif

    switch (ctx->pc) {
        case 0x1cc7d4u: goto label_1cc7d4;
        case 0x1cc7e8u: goto label_1cc7e8;
        case 0x1cc7f8u: goto label_1cc7f8;
        case 0x1cc820u: goto label_1cc820;
        case 0x1cc82cu: goto label_1cc82c;
        case 0x1cc834u: goto label_1cc834;
        case 0x1cc858u: goto label_1cc858;
        case 0x1cc87cu: goto label_1cc87c;
        case 0x1cc890u: goto label_1cc890;
        case 0x1cc89cu: goto label_1cc89c;
        case 0x1cc8b4u: goto label_1cc8b4;
        case 0x1cc8c8u: goto label_1cc8c8;
        case 0x1cc8d4u: goto label_1cc8d4;
        case 0x1cc8ecu: goto label_1cc8ec;
        case 0x1cc8f8u: goto label_1cc8f8;
        case 0x1cc908u: goto label_1cc908;
        case 0x1cc918u: goto label_1cc918;
        case 0x1cc920u: goto label_1cc920;
        case 0x1cc93cu: goto label_1cc93c;
        case 0x1cc97cu: goto label_1cc97c;
        case 0x1cc988u: goto label_1cc988;
        case 0x1cc9a0u: goto label_1cc9a0;
        case 0x1cc9c4u: goto label_1cc9c4;
        default: break;
    }

    ctx->pc = 0x1cc740u;

    // 0x1cc740: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1cc740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1cc744: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x1cc744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x1cc748: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1cc748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1cc74c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cc74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cc750: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1cc750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1cc754: 0x2463a270  addiu       $v1, $v1, -0x5D90
    ctx->pc = 0x1cc754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943344));
    // 0x1cc758: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1cc758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1cc75c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x1cc75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cc760: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1cc760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1cc764: 0x2442a2b0  addiu       $v0, $v0, -0x5D50
    ctx->pc = 0x1cc764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943408));
    // 0x1cc768: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1cc768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1cc76c: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1cc76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1cc770: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cc770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cc774: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1cc774u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc778: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cc778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cc77c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1cc77cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cc780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cc784: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1cc784u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cc788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cc78c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cc78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cc790: 0x78670000  lq          $a3, 0x0($v1)
    ctx->pc = 0x1cc790u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x26A270u));
    // 0x1cc794: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1cc794u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x26A280u));
    // 0x1cc798: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1cc798u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x26A290u));
    // 0x1cc79c: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1cc79cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A2A0u));
    // 0x1cc7a0: 0x7d070000  sq          $a3, 0x0($t0)
    ctx->pc = 0x1cc7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 7));
    // 0x1cc7a4: 0x7d050010  sq          $a1, 0x10($t0)
    ctx->pc = 0x1cc7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 5));
    // 0x1cc7a8: 0x7d040020  sq          $a0, 0x20($t0)
    ctx->pc = 0x1cc7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 32), GPR_VEC(ctx, 4));
    // 0x1cc7ac: 0x7d030030  sq          $v1, 0x30($t0)
    ctx->pc = 0x1cc7acu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 48), GPR_VEC(ctx, 3));
    // 0x1cc7b0: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1cc7b0u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x26A2B0u));
    // 0x1cc7b4: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1cc7b4u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x26A2C0u));
    // 0x1cc7b8: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1cc7b8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x26A2D0u));
    // 0x1cc7bc: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1cc7bcu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x26A2E0u));
    // 0x1cc7c0: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1cc7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1cc7c4: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1cc7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1cc7c8: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1cc7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1cc7cc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC7CCu;
    SET_GPR_U32(ctx, 31, 0x1CC7D4u);
    ctx->pc = 0x1CC7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC7CCu;
    // 0x1cc7d0: 0x7cc20030  sq          $v0, 0x30($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC7CCu, 0x1CC7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC7D4u;
label_1cc7d4:
    // 0x1cc7d4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cc7d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc7d8: 0x1020007d  beqz        $at, . + 4 + (0x7D << 2)
    ctx->pc = 0x1CC7D8u;
    {
        const bool branch_taken_0x1cc7d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC7D8u;
        // 0x1cc7dc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc7d8) {
            ctx->pc = 0x1CC9D0u;
            goto label_1cc9d0;
        }
    }
    ctx->pc = 0x1CC7E0u;
    // 0x1cc7e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cc7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc7e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cc7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc7e8:
    // 0x1cc7e8: 0x2771021  addu        $v0, $s3, $s7
    ctx->pc = 0x1cc7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x1cc7ec: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1cc7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1cc7f0: 0x24460650  addiu       $a2, $v0, 0x650
    ctx->pc = 0x1cc7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1616));
    // 0x1cc7f4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1cc7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1cc7f8:
    // 0x1cc7f8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1cc7f8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1cc7fc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1cc7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1cc800: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1cc800u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1cc804: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1cc804u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1cc808: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1cc808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1cc80c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1cc80cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1cc810: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CC810u;
    {
        const bool branch_taken_0x1cc810 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1CC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC810u;
        // 0x1cc814: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc810) {
            ctx->pc = 0x1CC7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc7f8;
        }
    }
    ctx->pc = 0x1CC818u;
    // 0x1cc818: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1CC818u;
    SET_GPR_U32(ctx, 31, 0x1CC820u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1CC818u, 0x1CC820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC820u;
label_1cc820:
    // 0x1cc820: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1cc820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1cc824: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x1CC824u;
    SET_GPR_U32(ctx, 31, 0x1CC82Cu);
    ctx->pc = 0x1CC828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC824u;
    // 0x1cc828: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x1CC824u, 0x1CC82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC82Cu;
label_1cc82c:
    // 0x1cc82c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1cc82cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc830: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1cc830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cc834:
    // 0x1cc834: 0x0  nop
    ctx->pc = 0x1cc834u;
    // NOP
    // 0x1cc838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc83c: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x1cc83cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x1cc840: 0x3c21024  and         $v0, $fp, $v0
    ctx->pc = 0x1cc840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    // 0x1cc844: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC844u;
    {
        const bool branch_taken_0x1cc844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC844u;
        // 0x1cc848: 0x2711021  addu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc844) {
            ctx->pc = 0x1CC858u;
            goto label_1cc858;
        }
    }
    ctx->pc = 0x1CC84Cu;
    // 0x1cc84c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc850: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1CC850u;
    {
        const bool branch_taken_0x1cc850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC850u;
        // 0x1cc854: 0xa0400850  sb          $zero, 0x850($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 2128), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc850) {
            ctx->pc = 0x1CC9A0u;
            goto label_1cc9a0;
        }
    }
    ctx->pc = 0x1CC858u;
label_1cc858:
    // 0x1cc858: 0x16160051  bne         $s0, $s6, . + 4 + (0x51 << 2)
    ctx->pc = 0x1CC858u;
    {
        const bool branch_taken_0x1cc858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x1CC85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC858u;
        // 0x1cc85c: 0x2711021  addu        $v0, $s3, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc858) {
            ctx->pc = 0x1CC9A0u;
            goto label_1cc9a0;
        }
    }
    ctx->pc = 0x1CC860u;
    // 0x1cc860: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1cc860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1cc864: 0x90420850  lbu         $v0, 0x850($v0)
    ctx->pc = 0x1cc864u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2128)));
    // 0x1cc868: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x1cc868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1cc86c: 0x1020004c  beqz        $at, . + 4 + (0x4C << 2)
    ctx->pc = 0x1CC86Cu;
    {
        const bool branch_taken_0x1cc86c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc86c) {
            ctx->pc = 0x1CC9A0u;
            goto label_1cc9a0;
        }
    }
    ctx->pc = 0x1CC874u;
    // 0x1cc874: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CC874u;
    SET_GPR_U32(ctx, 31, 0x1CC87Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CC874u, 0x1CC87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC87Cu;
label_1cc87c:
    // 0x1cc87c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1cc87cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1cc880: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1CC880u;
    {
        const bool branch_taken_0x1cc880 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC880u;
        // 0x1cc884: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc880) {
            ctx->pc = 0x1CC8BCu;
            goto label_1cc8bc;
        }
    }
    ctx->pc = 0x1CC888u;
    // 0x1cc888: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1CC888u;
    SET_GPR_U32(ctx, 31, 0x1CC890u);
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1CC888u, 0x1CC890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC890u;
label_1cc890:
    // 0x1cc890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1cc890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc894: 0xc046740  jal         func_119D00
    ctx->pc = 0x1CC894u;
    SET_GPR_U32(ctx, 31, 0x1CC89Cu);
    ctx->pc = 0x1CC898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC894u;
    // 0x1cc898: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1CC894u, 0x1CC89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC89Cu;
label_1cc89c:
    // 0x1cc89c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1cc89cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8a0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1cc8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8a4: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1cc8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1cc8a8: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1cc8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1cc8ac: 0xc04646e  jal         func_1191B8
    ctx->pc = 0x1CC8ACu;
    SET_GPR_U32(ctx, 31, 0x1CC8B4u);
    ctx->pc = 0x1CC8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8ACu;
    // 0x1cc8b0: 0x244500e0  addiu       $a1, $v0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1191B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1191B8u, 0x1CC8ACu, 0x1CC8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8B4u;
label_1cc8b4:
    // 0x1cc8b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CC8B4u;
    {
        const bool branch_taken_0x1cc8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cc8b4) {
            ctx->pc = 0x1CC8ECu;
            goto label_1cc8ec;
        }
    }
    ctx->pc = 0x1CC8BCu;
label_1cc8bc:
    // 0x1cc8bc: 0x0  nop
    ctx->pc = 0x1cc8bcu;
    // NOP
    // 0x1cc8c0: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1CC8C0u;
    SET_GPR_U32(ctx, 31, 0x1CC8C8u);
    ctx->pc = 0x1CC8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8C0u;
    // 0x1cc8c4: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1CC8C0u, 0x1CC8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8C8u;
label_1cc8c8:
    // 0x1cc8c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1cc8c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8cc: 0xc046740  jal         func_119D00
    ctx->pc = 0x1CC8CCu;
    SET_GPR_U32(ctx, 31, 0x1CC8D4u);
    ctx->pc = 0x1CC8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8CCu;
    // 0x1cc8d0: 0x26040006  addiu       $a0, $s0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D00u, 0x1CC8CCu, 0x1CC8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8D4u;
label_1cc8d4:
    // 0x1cc8d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1cc8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8d8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1cc8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8dc: 0x25d1021  addu        $v0, $s2, $sp
    ctx->pc = 0x1cc8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x1cc8e0: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1cc8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1cc8e4: 0xc04646e  jal         func_1191B8
    ctx->pc = 0x1CC8E4u;
    SET_GPR_U32(ctx, 31, 0x1CC8ECu);
    ctx->pc = 0x1CC8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8E4u;
    // 0x1cc8e8: 0x244500a0  addiu       $a1, $v0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1191B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1191B8u, 0x1CC8E4u, 0x1CC8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8ECu;
label_1cc8ec:
    // 0x1cc8ec: 0x0  nop
    ctx->pc = 0x1cc8ecu;
    // NOP
    // 0x1cc8f0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1CC8F0u;
    SET_GPR_U32(ctx, 31, 0x1CC8F8u);
    ctx->pc = 0x1CC8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC8F0u;
    // 0x1cc8f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1CC8F0u, 0x1CC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC8F8u;
label_1cc8f8:
    // 0x1cc8f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1cc8f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc8fc: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1cc8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1cc900: 0xc047600  jal         func_11D800
    ctx->pc = 0x1CC900u;
    SET_GPR_U32(ctx, 31, 0x1CC908u);
    ctx->pc = 0x1CC904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC900u;
    // 0x1cc904: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1CC900u, 0x1CC908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC908u;
label_1cc908:
    // 0x1cc908: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc90c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1cc90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1cc910: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1CC910u;
    SET_GPR_U32(ctx, 31, 0x1CC918u);
    ctx->pc = 0x1CC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC910u;
    // 0x1cc914: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1CC910u, 0x1CC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC918u;
label_1cc918:
    // 0x1cc918: 0xc046650  jal         func_119940
    ctx->pc = 0x1CC918u;
    SET_GPR_U32(ctx, 31, 0x1CC920u);
    ctx->pc = 0x1CC91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC918u;
    // 0x1cc91c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1CC918u, 0x1CC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC920u;
label_1cc920:
    // 0x1cc920: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1cc920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cc924: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cc924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cc928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cc92c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1cc92cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1cc930: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1cc930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1cc934: 0xc047618  jal         func_11D860
    ctx->pc = 0x1CC934u;
    SET_GPR_U32(ctx, 31, 0x1CC93Cu);
    ctx->pc = 0x1CC938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC934u;
    // 0x1cc938: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1CC934u, 0x1CC93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC93Cu;
label_1cc93c:
    // 0x1cc93c: 0xc7a00124  lwc1        $f0, 0x124($sp)
    ctx->pc = 0x1cc93cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cc940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cc940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc944: 0xc7a10120  lwc1        $f1, 0x120($sp)
    ctx->pc = 0x1cc944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cc948: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1cc948u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1cc94c: 0x24081000  addiu       $t0, $zero, 0x1000
    ctx->pc = 0x1cc94cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1cc950: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x1cc950u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1cc954: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cc954u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1cc958: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1cc958u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1cc95c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1cc95cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1cc960: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x1cc960u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1cc964: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1cc964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cc968: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1cc968u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1cc96c: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x1cc96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
    // 0x1cc970: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1cc970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1cc974: 0xc064ae4  jal         func_192B90
    ctx->pc = 0x1CC974u;
    SET_GPR_U32(ctx, 31, 0x1CC97Cu);
    ctx->pc = 0x1CC978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC974u;
    // 0x1cc978: 0x6343f  dsra32      $a2, $a2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192B90u, 0x1CC974u, 0x1CC97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC97Cu;
label_1cc97c:
    // 0x1cc97c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1cc97cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc980: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1CC980u;
    SET_GPR_U32(ctx, 31, 0x1CC988u);
    ctx->pc = 0x1CC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC980u;
    // 0x1cc984: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1CC980u, 0x1CC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC988u;
label_1cc988:
    // 0x1cc988: 0x26030016  addiu       $v1, $s0, 0x16
    ctx->pc = 0x1cc988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 22));
    // 0x1cc98c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cc98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cc990: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1cc990u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1cc994: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cc994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc998: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1CC998u;
    SET_GPR_U32(ctx, 31, 0x1CC9A0u);
    ctx->pc = 0x1CC99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC998u;
    // 0x1cc99c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1CC998u, 0x1CC9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC9A0u;
label_1cc9a0:
    // 0x1cc9a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cc9a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1cc9a4: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x1cc9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cc9a8: 0x1440ffa2  bnez        $v0, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1CC9A8u;
    {
        const bool branch_taken_0x1cc9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9a8) {
            ctx->pc = 0x1CC834u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc834;
        }
    }
    ctx->pc = 0x1CC9B0u;
    // 0x1cc9b0: 0x26f70080  addiu       $s7, $s7, 0x80
    ctx->pc = 0x1cc9b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 128));
    // 0x1cc9b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cc9b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cc9b8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1cc9b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1cc9bc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CC9BCu;
    SET_GPR_U32(ctx, 31, 0x1CC9C4u);
    ctx->pc = 0x1CC9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC9BCu;
    // 0x1cc9c0: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CC9BCu, 0x1CC9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC9C4u;
label_1cc9c4:
    // 0x1cc9c4: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1cc9c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cc9c8: 0x1440ff87  bnez        $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x1CC9C8u;
    {
        const bool branch_taken_0x1cc9c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc9c8) {
            ctx->pc = 0x1CC7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cc7e8;
        }
    }
    ctx->pc = 0x1CC9D0u;
label_1cc9d0:
    // 0x1cc9d0: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1cc9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc9d4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cc9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cc9d8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1cc9d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cc9dc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1cc9dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cc9e0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1cc9e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cc9e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1cc9e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cc9e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1cc9e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cc9ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cc9ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cc9f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cc9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc9f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cc9f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc9f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cc9f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CCA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC9FCu;
        // 0x1cca00: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CCA04u;
    // 0x1cca04: 0x0  nop
    ctx->pc = 0x1cca04u;
    // NOP
    // 0x1cca08: 0x0  nop
    ctx->pc = 0x1cca08u;
    // NOP
    // 0x1cca0c: 0x0  nop
    ctx->pc = 0x1cca0cu;
    // NOP
    ctx->pc = 0x1cca10u;
}
