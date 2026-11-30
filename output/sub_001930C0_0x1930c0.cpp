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

// Function: sub_001930C0
// Address: 0x1930c0 - 0x193250
void sub_001930C0_0x1930c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001930C0_0x1930c0");
#endif

    switch (ctx->pc) {
        case 0x1930e8u: goto label_1930e8;
        case 0x193148u: goto label_193148;
        case 0x1931b8u: goto label_1931b8;
        case 0x1931ccu: goto label_1931cc;
        case 0x1931ecu: goto label_1931ec;
        case 0x1931fcu: goto label_1931fc;
        case 0x193204u: goto label_193204;
        case 0x19320cu: goto label_19320c;
        case 0x193218u: goto label_193218;
        case 0x193228u: goto label_193228;
        default: break;
    }

    ctx->pc = 0x1930c0u;

    // 0x1930c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1930c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1930c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1930c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1930c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1930c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1930cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1930ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1930d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1930d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1930d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1930d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1930d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1930dc: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1930dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1930e0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1930E0u;
    SET_GPR_U32(ctx, 31, 0x1930E8u);
    ctx->pc = 0x1930E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1930E0u;
    // 0x1930e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1930E0u, 0x1930E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1930E8u;
label_1930e8:
    // 0x1930e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1930E8u;
    {
        const bool branch_taken_0x1930e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1930e8) {
            ctx->pc = 0x1930F4u;
            goto label_1930f4;
        }
    }
    ctx->pc = 0x1930F0u;
    // 0x1930f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1930f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1930f4:
    // 0x1930f4: 0x9222143e  lbu         $v0, 0x143E($s1)
    ctx->pc = 0x1930f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5182)));
    // 0x1930f8: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1930F8u;
    {
        const bool branch_taken_0x1930f8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1930f8) {
            ctx->pc = 0x193114u;
            goto label_193114;
        }
    }
    ctx->pc = 0x193100u;
    // 0x193100: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x193100u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x193104: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193104u;
    {
        const bool branch_taken_0x193104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x193108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193104u;
        // 0x193108: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193104) {
            ctx->pc = 0x193114u;
            goto label_193114;
        }
    }
    ctx->pc = 0x19310Cu;
    // 0x19310c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x19310cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193110: 0xa38282a0  sb          $v0, -0x7D60($gp)
    ctx->pc = 0x193110u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935200), (uint8_t)GPR_U32(ctx, 2));
label_193114:
    // 0x193114: 0x92221454  lbu         $v0, 0x1454($s1)
    ctx->pc = 0x193114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5204)));
    // 0x193118: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x193118u;
    {
        const bool branch_taken_0x193118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193118) {
            ctx->pc = 0x193154u;
            goto label_193154;
        }
    }
    ctx->pc = 0x193120u;
    // 0x193120: 0x9222143e  lbu         $v0, 0x143E($s1)
    ctx->pc = 0x193120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5182)));
    // 0x193124: 0x28410031  slti        $at, $v0, 0x31
    ctx->pc = 0x193124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x193128: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x193128u;
    {
        const bool branch_taken_0x193128 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x19312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193128u;
        // 0x19312c: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193128) {
            ctx->pc = 0x193140u;
            goto label_193140;
        }
    }
    ctx->pc = 0x193130u;
    // 0x193130: 0x938382a0  lbu         $v1, -0x7D60($gp)
    ctx->pc = 0x193130u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935200)));
    // 0x193134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x193134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x193138: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x193138u;
    {
        const bool branch_taken_0x193138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x193138) {
            ctx->pc = 0x193154u;
            goto label_193154;
        }
    }
    ctx->pc = 0x193140u;
label_193140:
    // 0x193140: 0xc0504c0  jal         func_141300
    ctx->pc = 0x193140u;
    SET_GPR_U32(ctx, 31, 0x193148u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x193140u, 0x193148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193148u;
label_193148:
    // 0x193148: 0xae221450  sw          $v0, 0x1450($s1)
    ctx->pc = 0x193148u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5200), GPR_U32(ctx, 2));
    // 0x19314c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19314cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193150: 0xa2221454  sb          $v0, 0x1454($s1)
    ctx->pc = 0x193150u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5204), (uint8_t)GPR_U32(ctx, 2));
label_193154:
    // 0x193154: 0x9222143e  lbu         $v0, 0x143E($s1)
    ctx->pc = 0x193154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5182)));
    // 0x193158: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x193158u;
    {
        const bool branch_taken_0x193158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x193158) {
            ctx->pc = 0x1931CCu;
            goto label_1931cc;
        }
    }
    ctx->pc = 0x193160u;
    // 0x193160: 0x96221458  lhu         $v0, 0x1458($s1)
    ctx->pc = 0x193160u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 5208)));
    // 0x193164: 0x2841001a  slti        $at, $v0, 0x1A
    ctx->pc = 0x193164u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x193168: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x193168u;
    {
        const bool branch_taken_0x193168 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x193168) {
            ctx->pc = 0x1931CCu;
            goto label_1931cc;
        }
    }
    ctx->pc = 0x193170u;
    // 0x193170: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x193170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x193174: 0xa6221458  sh          $v0, 0x1458($s1)
    ctx->pc = 0x193174u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 5208), (uint16_t)GPR_U32(ctx, 2));
    // 0x193178: 0x96221458  lhu         $v0, 0x1458($s1)
    ctx->pc = 0x193178u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 5208)));
    // 0x19317c: 0x2841000b  slti        $at, $v0, 0xB
    ctx->pc = 0x19317cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x193180: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x193180u;
    {
        const bool branch_taken_0x193180 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x193184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193180u;
        // 0x193184: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193180) {
            ctx->pc = 0x1931CCu;
            goto label_1931cc;
        }
    }
    ctx->pc = 0x193188u;
    // 0x193188: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x193188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x19318c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x19318cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x193190: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x193190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x193194: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x193194u;
    {
        const bool branch_taken_0x193194 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x193194) {
            ctx->pc = 0x1931B8u;
            goto label_1931b8;
        }
    }
    ctx->pc = 0x19319Cu;
    // 0x19319c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x19319cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1931a0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1931A0u;
    {
        const bool branch_taken_0x1931a0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1931A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931A0u;
        // 0x1931a4: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931a0) {
            ctx->pc = 0x1931B0u;
            goto label_1931b0;
        }
    }
    ctx->pc = 0x1931A8u;
    // 0x1931a8: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x1931a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x1931ac: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1931acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_1931b0:
    // 0x1931b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1931B0u;
    {
        const bool branch_taken_0x1931b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1931B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931B0u;
        // 0x1931b4: 0xa222145a  sb          $v0, 0x145A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5210), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931b0) {
            ctx->pc = 0x1931CCu;
            goto label_1931cc;
        }
    }
    ctx->pc = 0x1931B8u;
label_1931b8:
    // 0x1931b8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1931b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1931bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1931BCu;
    {
        const bool branch_taken_0x1931bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1931C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931BCu;
        // 0x1931c0: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931bc) {
            ctx->pc = 0x1931CCu;
            goto label_1931cc;
        }
    }
    ctx->pc = 0x1931C4u;
    // 0x1931c4: 0xc052b84  jal         func_14AE10
    ctx->pc = 0x1931C4u;
    SET_GPR_U32(ctx, 31, 0x1931CCu);
    ctx->pc = 0x1931C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1931C4u;
    // 0x1931c8: 0xa222145a  sb          $v0, 0x145A($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 5210), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14AE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14AE10u, 0x1931C4u, 0x1931CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1931CCu;
label_1931cc:
    // 0x1931cc: 0x96220040  lhu         $v0, 0x40($s1)
    ctx->pc = 0x1931ccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1931d0: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1931D0u;
    {
        const bool branch_taken_0x1931d0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x1931d0) {
            ctx->pc = 0x1931DCu;
            goto label_1931dc;
        }
    }
    ctx->pc = 0x1931D8u;
    // 0x1931d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1931d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1931dc:
    // 0x1931dc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1931DCu;
    {
        const bool branch_taken_0x1931dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1931E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1931DCu;
        // 0x1931e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1931dc) {
            ctx->pc = 0x193210u;
            goto label_193210;
        }
    }
    ctx->pc = 0x1931E4u;
    // 0x1931e4: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1931E4u;
    SET_GPR_U32(ctx, 31, 0x1931ECu);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1931E4u, 0x1931ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1931ECu;
label_1931ec:
    // 0x1931ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1931ECu;
    {
        const bool branch_taken_0x1931ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1931ec) {
            ctx->pc = 0x19320Cu;
            goto label_19320c;
        }
    }
    ctx->pc = 0x1931F4u;
    // 0x1931f4: 0xc0506dc  jal         func_141B70
    ctx->pc = 0x1931F4u;
    SET_GPR_U32(ctx, 31, 0x1931FCu);
    ctx->pc = 0x1931F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1931F4u;
    // 0x1931f8: 0x8e241450  lw          $a0, 0x1450($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141B70u, 0x1931F4u, 0x1931FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1931FCu;
label_1931fc:
    // 0x1931fc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1931FCu;
    SET_GPR_U32(ctx, 31, 0x193204u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1931FCu, 0x193204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193204u;
label_193204:
    // 0x193204: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x193204u;
    {
        const bool branch_taken_0x193204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193204u;
        // 0x193208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193204) {
            ctx->pc = 0x19322Cu;
            goto label_19322c;
        }
    }
    ctx->pc = 0x19320Cu;
label_19320c:
    // 0x19320c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19320cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_193210:
    // 0x193210: 0xc0673fc  jal         func_19CFF0
    ctx->pc = 0x193210u;
    SET_GPR_U32(ctx, 31, 0x193218u);
    ctx->pc = 0x193214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193210u;
    // 0x193214: 0x2625142c  addiu       $a1, $s1, 0x142C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CFF0u, 0x193210u, 0x193218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193218u;
label_193218:
    // 0x193218: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x193218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19321c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19321cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193220: 0xc064ce0  jal         func_193380
    ctx->pc = 0x193220u;
    SET_GPR_U32(ctx, 31, 0x193228u);
    ctx->pc = 0x193224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193220u;
    // 0x193224: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193380u, 0x193220u, 0x193228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193228u;
label_193228:
    // 0x193228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19322c:
    // 0x19322c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19322cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193230: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x193230u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193234: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193234u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193238: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19323c: 0x3e00008  jr          $ra
    ctx->pc = 0x19323Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19323Cu;
        // 0x193240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19323Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193244u;
    // 0x193244: 0x0  nop
    ctx->pc = 0x193244u;
    // NOP
    // 0x193248: 0x0  nop
    ctx->pc = 0x193248u;
    // NOP
    // 0x19324c: 0x0  nop
    ctx->pc = 0x19324cu;
    // NOP
    ctx->pc = 0x193250u;
}
