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

// Function: sub_00171950
// Address: 0x171950 - 0x171bf0
void sub_00171950_0x171950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171950_0x171950");
#endif

    switch (ctx->pc) {
        case 0x17198cu: goto label_17198c;
        case 0x171994u: goto label_171994;
        case 0x17199cu: goto label_17199c;
        case 0x1719a4u: goto label_1719a4;
        case 0x1719ccu: goto label_1719cc;
        case 0x1719e0u: goto label_1719e0;
        case 0x1719fcu: goto label_1719fc;
        case 0x171a08u: goto label_171a08;
        case 0x171a20u: goto label_171a20;
        case 0x171a44u: goto label_171a44;
        case 0x171a54u: goto label_171a54;
        case 0x171aa4u: goto label_171aa4;
        case 0x171ac0u: goto label_171ac0;
        case 0x171accu: goto label_171acc;
        case 0x171b08u: goto label_171b08;
        case 0x171b58u: goto label_171b58;
        case 0x171b74u: goto label_171b74;
        case 0x171b88u: goto label_171b88;
        default: break;
    }

    ctx->pc = 0x171950u;

    // 0x171950: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x171950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x171954: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x171954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x171958: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x171958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x17195c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x17195cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x171960: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x171960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x171964: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x171964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x171968: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x171968u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17196c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x17196cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x171970: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x171970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x171974: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x171974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x171978: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x171978u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17197c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17197cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x171980: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x171980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171984: 0xc051a90  jal         func_146A40
    ctx->pc = 0x171984u;
    SET_GPR_U32(ctx, 31, 0x17198Cu);
    ctx->pc = 0x171988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171984u;
    // 0x171988: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x171984u, 0x17198Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17198Cu;
label_17198c:
    // 0x17198c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17198Cu;
    SET_GPR_U32(ctx, 31, 0x171994u);
    ctx->pc = 0x171990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17198Cu;
    // 0x171990: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17198Cu, 0x171994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171994u;
label_171994:
    // 0x171994: 0xc051c4c  jal         func_147130
    ctx->pc = 0x171994u;
    SET_GPR_U32(ctx, 31, 0x17199Cu);
    ctx->pc = 0x171998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171994u;
    // 0x171998: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x171994u, 0x17199Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17199Cu;
label_17199c:
    // 0x17199c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x17199Cu;
    SET_GPR_U32(ctx, 31, 0x1719A4u);
    ctx->pc = 0x1719A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17199Cu;
    // 0x1719a0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x17199Cu, 0x1719A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719A4u;
label_1719a4:
    // 0x1719a4: 0x32d000ff  andi        $s0, $s6, 0xFF
    ctx->pc = 0x1719a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x1719a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1719A8u;
    {
        const bool branch_taken_0x1719a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1719ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719A8u;
        // 0x1719ac: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1719a8) {
            ctx->pc = 0x1719BCu;
            goto label_1719bc;
        }
    }
    ctx->pc = 0x1719B0u;
    // 0x1719b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1719b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1719b4: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1719B4u;
    {
        const bool branch_taken_0x1719b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1719b4) {
            ctx->pc = 0x1719E0u;
            goto label_1719e0;
        }
    }
    ctx->pc = 0x1719BCu;
label_1719bc:
    // 0x1719bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1719bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719c0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1719c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719c4: 0xc05c538  jal         func_1714E0
    ctx->pc = 0x1719C4u;
    SET_GPR_U32(ctx, 31, 0x1719CCu);
    ctx->pc = 0x1719C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719C4u;
    // 0x1719c8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1714E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1714E0u, 0x1719C4u, 0x1719CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719CCu;
label_1719cc:
    // 0x1719cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1719ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719d0: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1719D0u;
    {
        const bool branch_taken_0x1719d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1719d0) {
            ctx->pc = 0x1719E0u;
            goto label_1719e0;
        }
    }
    ctx->pc = 0x1719D8u;
    // 0x1719d8: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1719D8u;
    {
        const bool branch_taken_0x1719d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1719DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1719D8u;
        // 0x1719dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1719d8) {
            ctx->pc = 0x171BBCu;
            goto label_171bbc;
        }
    }
    ctx->pc = 0x1719E0u;
label_1719e0:
    // 0x1719e0: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1719E0u;
    {
        const bool branch_taken_0x1719e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1719e0) {
            ctx->pc = 0x171A20u;
            goto label_171a20;
        }
    }
    ctx->pc = 0x1719E8u;
    // 0x1719e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1719e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1719ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719f0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1719f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1719f4: 0xc05c618  jal         func_171860
    ctx->pc = 0x1719F4u;
    SET_GPR_U32(ctx, 31, 0x1719FCu);
    ctx->pc = 0x1719F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1719F4u;
    // 0x1719f8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171860u, 0x1719F4u, 0x1719FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1719FCu;
label_1719fc:
    // 0x1719fc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1719fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a00: 0xc05c700  jal         func_171C00
    ctx->pc = 0x171A00u;
    SET_GPR_U32(ctx, 31, 0x171A08u);
    ctx->pc = 0x171A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A00u;
    // 0x171a04: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171C00u, 0x171A00u, 0x171A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A08u;
label_171a08:
    // 0x171a08: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x171a08u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171a0c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x171a0cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x171a10: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x171A10u;
    {
        const bool branch_taken_0x171a10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x171a10) {
            ctx->pc = 0x171A20u;
            goto label_171a20;
        }
    }
    ctx->pc = 0x171A18u;
    // 0x171a18: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x171A18u;
    {
        const bool branch_taken_0x171a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A18u;
        // 0x171a1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171a18) {
            ctx->pc = 0x171BBCu;
            goto label_171bbc;
        }
    }
    ctx->pc = 0x171A20u;
label_171a20:
    // 0x171a20: 0x3c040017  lui         $a0, 0x17
    ctx->pc = 0x171a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
    // 0x171a24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x171a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x171a28: 0x24841fd0  addiu       $a0, $a0, 0x1FD0
    ctx->pc = 0x171a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8144));
    // 0x171a2c: 0x24a52d30  addiu       $a1, $a1, 0x2D30
    ctx->pc = 0x171a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11568));
    // 0x171a30: 0x24060360  addiu       $a2, $zero, 0x360
    ctx->pc = 0x171a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 864));
    // 0x171a34: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x171a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x171a38: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x171a38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x171a3c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x171A3Cu;
    SET_GPR_U32(ctx, 31, 0x171A44u);
    ctx->pc = 0x171A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A3Cu;
    // 0x171a40: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x171A3Cu, 0x171A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171A44u;
label_171a44:
    // 0x171a44: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x171A44u;
    {
        const bool branch_taken_0x171a44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x171A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A44u;
        // 0x171a48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171a44) {
            ctx->pc = 0x171A54u;
            goto label_171a54;
        }
    }
    ctx->pc = 0x171A4Cu;
    // 0x171a4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x171A4Cu;
    {
        const bool branch_taken_0x171a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171A4Cu;
        // 0x171a50: 0xaf9291f0  sw          $s2, -0x6E10($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939120), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171a4c) {
            ctx->pc = 0x171A58u;
            goto label_171a58;
        }
    }
    ctx->pc = 0x171A54u;
label_171a54:
    // 0x171a54: 0xaf9291f4  sw          $s2, -0x6E0C($gp)
    ctx->pc = 0x171a54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939124), GPR_U32(ctx, 18));
label_171a58:
    // 0x171a58: 0x12400057  beqz        $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x171A58u;
    {
        const bool branch_taken_0x171a58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x171a58) {
            ctx->pc = 0x171BB8u;
            goto label_171bb8;
        }
    }
    ctx->pc = 0x171A60u;
    // 0x171a60: 0xae540310  sw          $s4, 0x310($s2)
    ctx->pc = 0x171a60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 784), GPR_U32(ctx, 20));
    // 0x171a64: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x171a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x171a68: 0xae550314  sw          $s5, 0x314($s2)
    ctx->pc = 0x171a68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 788), GPR_U32(ctx, 21));
    // 0x171a6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x171a6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x171a70: 0xa6570318  sh          $s7, 0x318($s2)
    ctx->pc = 0x171a70u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 792), (uint16_t)GPR_U32(ctx, 23));
    // 0x171a74: 0xae5e0304  sw          $fp, 0x304($s2)
    ctx->pc = 0x171a74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 772), GPR_U32(ctx, 30));
    // 0x171a78: 0xa256032d  sb          $s6, 0x32D($s2)
    ctx->pc = 0x171a78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 813), (uint8_t)GPR_U32(ctx, 22));
    // 0x171a7c: 0xae53031c  sw          $s3, 0x31C($s2)
    ctx->pc = 0x171a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 796), GPR_U32(ctx, 19));
    // 0x171a80: 0xa240035c  sb          $zero, 0x35C($s2)
    ctx->pc = 0x171a80u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 860), (uint8_t)GPR_U32(ctx, 0));
    // 0x171a84: 0xae420308  sw          $v0, 0x308($s2)
    ctx->pc = 0x171a84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 776), GPR_U32(ctx, 2));
    // 0x171a88: 0x8e430308  lw          $v1, 0x308($s2)
    ctx->pc = 0x171a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 776)));
    // 0x171a8c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x171a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x171a90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171a94: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x171a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x171a98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x171a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x171a9c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x171A9Cu;
    SET_GPR_U32(ctx, 31, 0x171AA4u);
    ctx->pc = 0x171AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171A9Cu;
    // 0x171aa0: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x171A9Cu, 0x171AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171AA4u;
label_171aa4:
    // 0x171aa4: 0xae420300  sw          $v0, 0x300($s2)
    ctx->pc = 0x171aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 768), GPR_U32(ctx, 2));
    // 0x171aa8: 0x9243032d  lbu         $v1, 0x32D($s2)
    ctx->pc = 0x171aa8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 813)));
    // 0x171aac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x171aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x171ab0: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x171AB0u;
    {
        const bool branch_taken_0x171ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x171AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AB0u;
        // 0x171ab4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ab0) {
            ctx->pc = 0x171AC4u;
            goto label_171ac4;
        }
    }
    ctx->pc = 0x171AB8u;
    // 0x171ab8: 0xc05c56c  jal         func_1715B0
    ctx->pc = 0x171AB8u;
    SET_GPR_U32(ctx, 31, 0x171AC0u);
    ctx->pc = 0x171ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171AB8u;
    // 0x171abc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1715B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1715B0u, 0x171AB8u, 0x171AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171AC0u;
label_171ac0:
    // 0x171ac0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x171ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_171ac4:
    // 0x171ac4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x171AC4u;
    {
        const bool branch_taken_0x171ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171AC4u;
        // 0x171ac8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171ac4) {
            ctx->pc = 0x171BA0u;
            goto label_171ba0;
        }
    }
    ctx->pc = 0x171ACCu;
label_171acc:
    // 0x171acc: 0x8e420300  lw          $v0, 0x300($s2)
    ctx->pc = 0x171accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 768)));
    // 0x171ad0: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x171ad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x171ad4: 0xae000088  sw          $zero, 0x88($s0)
    ctx->pc = 0x171ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 0));
    // 0x171ad8: 0x9242032d  lbu         $v0, 0x32D($s2)
    ctx->pc = 0x171ad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 813)));
    // 0x171adc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x171ADCu;
    {
        const bool branch_taken_0x171adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171adc) {
            ctx->pc = 0x171B08u;
            goto label_171b08;
        }
    }
    ctx->pc = 0x171AE4u;
    // 0x171ae4: 0xa6000084  sh          $zero, 0x84($s0)
    ctx->pc = 0x171ae4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x171ae8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x171ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x171aec: 0xae02008c  sw          $v0, 0x8C($s0)
    ctx->pc = 0x171aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 2));
    // 0x171af0: 0xa2000115  sb          $zero, 0x115($s0)
    ctx->pc = 0x171af0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 277), (uint8_t)GPR_U32(ctx, 0));
    // 0x171af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171af8: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x171af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x171afc: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x171afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x171b00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x171B00u;
    {
        const bool branch_taken_0x171b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x171B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171B00u;
        // 0x171b04: 0xa202011a  sb          $v0, 0x11A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 282), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x171b00) {
            ctx->pc = 0x171B28u;
            goto label_171b28;
        }
    }
    ctx->pc = 0x171B08u;
label_171b08:
    // 0x171b08: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x171b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x171b0c: 0xa6020084  sh          $v0, 0x84($s0)
    ctx->pc = 0x171b0cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x171b10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171b14: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x171b14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x171b18: 0xa2020115  sb          $v0, 0x115($s0)
    ctx->pc = 0x171b18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 277), (uint8_t)GPR_U32(ctx, 2));
    // 0x171b1c: 0xae0000d8  sw          $zero, 0xD8($s0)
    ctx->pc = 0x171b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 216), GPR_U32(ctx, 0));
    // 0x171b20: 0xae0000dc  sw          $zero, 0xDC($s0)
    ctx->pc = 0x171b20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
    // 0x171b24: 0xa202011a  sb          $v0, 0x11A($s0)
    ctx->pc = 0x171b24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 282), (uint8_t)GPR_U32(ctx, 2));
label_171b28:
    // 0x171b28: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x171b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x171b2c: 0xae020110  sw          $v0, 0x110($s0)
    ctx->pc = 0x171b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 2));
    // 0x171b30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x171b30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x171b34: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x171b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x171b38: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x171b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x171b3c: 0xa6020096  sh          $v0, 0x96($s0)
    ctx->pc = 0x171b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 150), (uint16_t)GPR_U32(ctx, 2));
    // 0x171b40: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x171b40u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x171b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x171b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x171b48: 0xa202011b  sb          $v0, 0x11B($s0)
    ctx->pc = 0x171b48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 283), (uint8_t)GPR_U32(ctx, 2));
    // 0x171b4c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x171b4cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x171b50: 0xc046384  jal         func_118E10
    ctx->pc = 0x171B50u;
    SET_GPR_U32(ctx, 31, 0x171B58u);
    ctx->pc = 0x171B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B50u;
    // 0x171b54: 0xa202011c  sb          $v0, 0x11C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 284), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x171B50u, 0x171B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B58u;
label_171b58:
    // 0x171b58: 0x3c023d75  lui         $v0, 0x3D75
    ctx->pc = 0x171b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15733 << 16));
    // 0x171b5c: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x171b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x171b60: 0x3442c28f  ori         $v0, $v0, 0xC28F
    ctx->pc = 0x171b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x171b64: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x171b64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x171b68: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x171b68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x171b6c: 0xc046384  jal         func_118E10
    ctx->pc = 0x171B6Cu;
    SET_GPR_U32(ctx, 31, 0x171B74u);
    ctx->pc = 0x171B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B6Cu;
    // 0x171b70: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x171B6Cu, 0x171B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B74u;
label_171b74:
    // 0x171b74: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x171b74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x171b78: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x171b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x171b7c: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x171b7cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x171b80: 0xc046384  jal         func_118E10
    ctx->pc = 0x171B80u;
    SET_GPR_U32(ctx, 31, 0x171B88u);
    ctx->pc = 0x171B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x171B80u;
    // 0x171b84: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x171B80u, 0x171B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x171B88u;
label_171b88:
    // 0x171b88: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x171b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x171b8c: 0x26730130  addiu       $s3, $s3, 0x130
    ctx->pc = 0x171b8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 304));
    // 0x171b90: 0xa6020116  sh          $v0, 0x116($s0)
    ctx->pc = 0x171b90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 278), (uint16_t)GPR_U32(ctx, 2));
    // 0x171b94: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x171b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x171b98: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x171b98u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x171b9c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x171b9cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_171ba0:
    // 0x171ba0: 0x8e420308  lw          $v0, 0x308($s2)
    ctx->pc = 0x171ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 776)));
    // 0x171ba4: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x171ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x171ba8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x171ba8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x171bac: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x171bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x171bb0: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x171BB0u;
    {
        const bool branch_taken_0x171bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x171bb0) {
            ctx->pc = 0x171ACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_171acc;
        }
    }
    ctx->pc = 0x171BB8u;
label_171bb8:
    // 0x171bb8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x171bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_171bbc:
    // 0x171bbc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x171bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x171bc0: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x171bc0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x171bc4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x171bc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x171bc8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x171bc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x171bcc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x171bccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x171bd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x171bd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x171bd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x171bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x171bd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x171bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x171bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x171bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x171be0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x171be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x171be4: 0x3e00008  jr          $ra
    ctx->pc = 0x171BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171BE4u;
        // 0x171be8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171BECu;
    // 0x171bec: 0x0  nop
    ctx->pc = 0x171becu;
    // NOP
    ctx->pc = 0x171bf0u;
}
