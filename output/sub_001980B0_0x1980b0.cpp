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

// Function: sub_001980B0
// Address: 0x1980b0 - 0x1982d0
void sub_001980B0_0x1980b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001980B0_0x1980b0");
#endif

    switch (ctx->pc) {
        case 0x1980e0u: goto label_1980e0;
        case 0x19810cu: goto label_19810c;
        case 0x19812cu: goto label_19812c;
        case 0x198134u: goto label_198134;
        case 0x198148u: goto label_198148;
        case 0x198184u: goto label_198184;
        case 0x1981a0u: goto label_1981a0;
        case 0x1981a8u: goto label_1981a8;
        case 0x1981d4u: goto label_1981d4;
        case 0x198200u: goto label_198200;
        case 0x19821cu: goto label_19821c;
        case 0x198224u: goto label_198224;
        case 0x198238u: goto label_198238;
        case 0x198270u: goto label_198270;
        case 0x198298u: goto label_198298;
        case 0x1982a4u: goto label_1982a4;
        default: break;
    }

    ctx->pc = 0x1980b0u;

    // 0x1980b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1980b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1980b4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1980b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1980b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1980b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1980bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1980bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1980c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1980c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1980c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1980c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1980c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1980c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1980cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1980ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1980d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1980d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1980d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1980d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1980d8: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1980D8u;
    SET_GPR_U32(ctx, 31, 0x1980E0u);
    ctx->pc = 0x1980DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1980D8u;
    // 0x1980dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1980D8u, 0x1980E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1980E0u;
label_1980e0:
    // 0x1980e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1980E0u;
    {
        const bool branch_taken_0x1980e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1980e0) {
            ctx->pc = 0x1980F0u;
            goto label_1980f0;
        }
    }
    ctx->pc = 0x1980E8u;
    // 0x1980e8: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1980e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1980ec: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1980ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1980f0:
    // 0x1980f0: 0x16600018  bnez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1980F0u;
    {
        const bool branch_taken_0x1980f0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1980f0) {
            ctx->pc = 0x198154u;
            goto label_198154;
        }
    }
    ctx->pc = 0x1980F8u;
    // 0x1980f8: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x1980f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1980fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1980fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198100: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x198100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x198104: 0xc054060  jal         func_150180
    ctx->pc = 0x198104u;
    SET_GPR_U32(ctx, 31, 0x19810Cu);
    ctx->pc = 0x198108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198104u;
    // 0x198108: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x198104u, 0x19810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19810Cu;
label_19810c:
    // 0x19810c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19810Cu;
    {
        const bool branch_taken_0x19810c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19810c) {
            ctx->pc = 0x198134u;
            goto label_198134;
        }
    }
    ctx->pc = 0x198114u;
    // 0x198114: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x198114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x198118: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19811c: 0x24428420  addiu       $v0, $v0, -0x7BE0
    ctx->pc = 0x19811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935584));
    // 0x198120: 0x248482d0  addiu       $a0, $a0, -0x7D30
    ctx->pc = 0x198120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935248));
    // 0x198124: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198124u;
    SET_GPR_U32(ctx, 31, 0x19812Cu);
    ctx->pc = 0x198128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198124u;
    // 0x198128: 0xae420068  sw          $v0, 0x68($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198124u, 0x19812Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19812Cu;
label_19812c:
    // 0x19812c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x19812Cu;
    {
        const bool branch_taken_0x19812c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19812Cu;
        // 0x198130: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19812c) {
            ctx->pc = 0x1982A8u;
            goto label_1982a8;
        }
    }
    ctx->pc = 0x198134u;
label_198134:
    // 0x198134: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x198134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x198138: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x198138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19813c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19813cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x198140: 0xc054060  jal         func_150180
    ctx->pc = 0x198140u;
    SET_GPR_U32(ctx, 31, 0x198148u);
    ctx->pc = 0x198144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198140u;
    // 0x198144: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x198140u, 0x198148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198148u;
label_198148:
    // 0x198148: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x198148u;
    {
        const bool branch_taken_0x198148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198148) {
            ctx->pc = 0x198154u;
            goto label_198154;
        }
    }
    ctx->pc = 0x198150u;
    // 0x198150: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x198150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_198154:
    // 0x198154: 0x86440036  lh          $a0, 0x36($s2)
    ctx->pc = 0x198154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 54)));
    // 0x198158: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x198158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19815c: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x19815Cu;
    {
        const bool branch_taken_0x19815c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x198160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19815Cu;
        // 0x198160: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19815c) {
            ctx->pc = 0x198224u;
            goto label_198224;
        }
    }
    ctx->pc = 0x198164u;
    // 0x198164: 0x10820026  beq         $a0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x198164u;
    {
        const bool branch_taken_0x198164 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x198168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198164u;
        // 0x198168: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198164) {
            ctx->pc = 0x198200u;
            goto label_198200;
        }
    }
    ctx->pc = 0x19816Cu;
    // 0x19816c: 0x1083000e  beq         $a0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x19816Cu;
    {
        const bool branch_taken_0x19816c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19816c) {
            ctx->pc = 0x1981A8u;
            goto label_1981a8;
        }
    }
    ctx->pc = 0x198174u;
    // 0x198174: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198174u;
    {
        const bool branch_taken_0x198174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x198174) {
            ctx->pc = 0x198184u;
            goto label_198184;
        }
    }
    ctx->pc = 0x19817Cu;
    // 0x19817c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x19817Cu;
    {
        const bool branch_taken_0x19817c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19817c) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x198184u;
label_198184:
    // 0x198184: 0x12000035  beqz        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x198184u;
    {
        const bool branch_taken_0x198184 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x198188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198184u;
        // 0x198188: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198184) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x19818Cu;
    // 0x19818c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19818cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x198190: 0x24428350  addiu       $v0, $v0, -0x7CB0
    ctx->pc = 0x198190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935376));
    // 0x198194: 0x248482d0  addiu       $a0, $a0, -0x7D30
    ctx->pc = 0x198194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935248));
    // 0x198198: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198198u;
    SET_GPR_U32(ctx, 31, 0x1981A0u);
    ctx->pc = 0x19819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198198u;
    // 0x19819c: 0xae420068  sw          $v0, 0x68($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198198u, 0x1981A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1981A0u;
label_1981a0:
    // 0x1981a0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1981A0u;
    {
        const bool branch_taken_0x1981a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1981A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981A0u;
        // 0x1981a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1981a0) {
            ctx->pc = 0x1982A8u;
            goto label_1982a8;
        }
    }
    ctx->pc = 0x1981A8u;
label_1981a8:
    // 0x1981a8: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1981A8u;
    {
        const bool branch_taken_0x1981a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1981a8) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x1981B0u;
    // 0x1981b0: 0x86420034  lh          $v0, 0x34($s2)
    ctx->pc = 0x1981b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1981b4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1981b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1981b8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1981b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1981bc: 0x24440038  addiu       $a0, $v0, 0x38
    ctx->pc = 0x1981bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1981c0: 0x84420038  lh          $v0, 0x38($v0)
    ctx->pc = 0x1981c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1981c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1981C4u;
    {
        const bool branch_taken_0x1981c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1981c4) {
            ctx->pc = 0x1981D4u;
            goto label_1981d4;
        }
    }
    ctx->pc = 0x1981CCu;
    // 0x1981cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1981CCu;
    {
        const bool branch_taken_0x1981cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1981D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981CCu;
        // 0x1981d0: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1981cc) {
            ctx->pc = 0x1981D8u;
            goto label_1981d8;
        }
    }
    ctx->pc = 0x1981D4u;
label_1981d4:
    // 0x1981d4: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x1981d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
label_1981d8:
    // 0x1981d8: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x1981d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x1981dc: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1981dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1981e0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1981e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1981e4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1981e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1981e8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1981e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1981ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1981ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1981f0: 0x80630038  lb          $v1, 0x38($v1)
    ctx->pc = 0x1981f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x1981f4: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x1981f4u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x1981f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1981F8u;
    {
        const bool branch_taken_0x1981f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1981FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1981F8u;
        // 0x1981fc: 0xa023f1b0  sb          $v1, -0xE50($at) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 1), 4294963632), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1981f8) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x198200u;
label_198200:
    // 0x198200: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x198200u;
    {
        const bool branch_taken_0x198200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x198204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198200u;
        // 0x198204: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198200) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x198208u;
    // 0x198208: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x198208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19820c: 0x24428390  addiu       $v0, $v0, -0x7C70
    ctx->pc = 0x19820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935440));
    // 0x198210: 0x248482d0  addiu       $a0, $a0, -0x7D30
    ctx->pc = 0x198210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935248));
    // 0x198214: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198214u;
    SET_GPR_U32(ctx, 31, 0x19821Cu);
    ctx->pc = 0x198218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198214u;
    // 0x198218: 0xae420068  sw          $v0, 0x68($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198214u, 0x19821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19821Cu;
label_19821c:
    // 0x19821c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x19821Cu;
    {
        const bool branch_taken_0x19821c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19821Cu;
        // 0x198220: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19821c) {
            ctx->pc = 0x1982A8u;
            goto label_1982a8;
        }
    }
    ctx->pc = 0x198224u;
label_198224:
    // 0x198224: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x198224u;
    {
        const bool branch_taken_0x198224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x198224) {
            ctx->pc = 0x19825Cu;
            goto label_19825c;
        }
    }
    ctx->pc = 0x19822Cu;
    // 0x19822c: 0x86450034  lh          $a1, 0x34($s2)
    ctx->pc = 0x19822cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x198230: 0xc065fac  jal         func_197EB0
    ctx->pc = 0x198230u;
    SET_GPR_U32(ctx, 31, 0x198238u);
    ctx->pc = 0x198234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198230u;
    // 0x198234: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197EB0u, 0x198230u, 0x198238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198238u;
label_198238:
    // 0x198238: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x198238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x19823c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x19823cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x198240: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x198240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198244: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x198244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x198248: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x198248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19824c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x19824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x198250: 0x610821  addu        $at, $v1, $at
    ctx->pc = 0x198250u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x198254: 0x9023f1b0  lbu         $v1, -0xE50($at)
    ctx->pc = 0x198254u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963632)));
    // 0x198258: 0xa4430038  sh          $v1, 0x38($v0)
    ctx->pc = 0x198258u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 3));
label_19825c:
    // 0x19825c: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x19825Cu;
    {
        const bool branch_taken_0x19825c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x198260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19825Cu;
        // 0x198260: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19825c) {
            ctx->pc = 0x19829Cu;
            goto label_19829c;
        }
    }
    ctx->pc = 0x198264u;
    // 0x198264: 0x86440034  lh          $a0, 0x34($s2)
    ctx->pc = 0x198264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x198268: 0xc065a7c  jal         func_1969F0
    ctx->pc = 0x198268u;
    SET_GPR_U32(ctx, 31, 0x198270u);
    ctx->pc = 0x19826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198268u;
    // 0x19826c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969F0u, 0x198268u, 0x198270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198270u;
label_198270:
    // 0x198270: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x198270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198274: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x198274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198278: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x198278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    // 0x19827c: 0x26440036  addiu       $a0, $s2, 0x36
    ctx->pc = 0x19827cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 54));
    // 0x198280: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x198280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198284: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x198284u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x198288: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x198288u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19828c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x19828cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x198290: 0xc065948  jal         func_196520
    ctx->pc = 0x198290u;
    SET_GPR_U32(ctx, 31, 0x198298u);
    ctx->pc = 0x198294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198290u;
    // 0x198294: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196520u, 0x198290u, 0x198298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198298u;
label_198298:
    // 0x198298: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x198298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19829c:
    // 0x19829c: 0xc066134  jal         func_1984D0
    ctx->pc = 0x19829Cu;
    SET_GPR_U32(ctx, 31, 0x1982A4u);
    ctx->pc = 0x1984D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1984D0u, 0x19829Cu, 0x1982A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1982A4u;
label_1982a4:
    // 0x1982a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1982a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1982a8:
    // 0x1982a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1982a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1982ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1982acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1982b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1982b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1982b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1982b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1982b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1982b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1982bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1982BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1982C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982BCu;
        // 0x1982c0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1982BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1982C4u;
    // 0x1982c4: 0x0  nop
    ctx->pc = 0x1982c4u;
    // NOP
    // 0x1982c8: 0x0  nop
    ctx->pc = 0x1982c8u;
    // NOP
    // 0x1982cc: 0x0  nop
    ctx->pc = 0x1982ccu;
    // NOP
    ctx->pc = 0x1982d0u;
}
