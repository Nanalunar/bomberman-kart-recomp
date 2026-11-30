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

// Function: sub_001F0BB0
// Address: 0x1f0bb0 - 0x1f1810
void sub_001F0BB0_0x1f0bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0BB0_0x1f0bb0");
#endif

    switch (ctx->pc) {
        case 0x1f0c08u: goto label_1f0c08;
        case 0x1f0c24u: goto label_1f0c24;
        case 0x1f0c74u: goto label_1f0c74;
        case 0x1f0c8cu: goto label_1f0c8c;
        case 0x1f0c9cu: goto label_1f0c9c;
        case 0x1f0cd8u: goto label_1f0cd8;
        case 0x1f0d14u: goto label_1f0d14;
        case 0x1f0d34u: goto label_1f0d34;
        case 0x1f0d3cu: goto label_1f0d3c;
        case 0x1f0d84u: goto label_1f0d84;
        case 0x1f0de4u: goto label_1f0de4;
        case 0x1f0e08u: goto label_1f0e08;
        case 0x1f0e18u: goto label_1f0e18;
        case 0x1f0e28u: goto label_1f0e28;
        case 0x1f0e3cu: goto label_1f0e3c;
        case 0x1f0e80u: goto label_1f0e80;
        case 0x1f0e90u: goto label_1f0e90;
        case 0x1f0ea0u: goto label_1f0ea0;
        case 0x1f0eb4u: goto label_1f0eb4;
        case 0x1f0f04u: goto label_1f0f04;
        case 0x1f0f18u: goto label_1f0f18;
        case 0x1f0f24u: goto label_1f0f24;
        case 0x1f0f44u: goto label_1f0f44;
        case 0x1f0f50u: goto label_1f0f50;
        case 0x1f0f58u: goto label_1f0f58;
        case 0x1f0f78u: goto label_1f0f78;
        case 0x1f0fa0u: goto label_1f0fa0;
        case 0x1f106cu: goto label_1f106c;
        case 0x1f1078u: goto label_1f1078;
        case 0x1f1080u: goto label_1f1080;
        case 0x1f109cu: goto label_1f109c;
        case 0x1f10e8u: goto label_1f10e8;
        case 0x1f1178u: goto label_1f1178;
        case 0x1f1184u: goto label_1f1184;
        case 0x1f1194u: goto label_1f1194;
        case 0x1f11b0u: goto label_1f11b0;
        case 0x1f11b8u: goto label_1f11b8;
        case 0x1f11d8u: goto label_1f11d8;
        case 0x1f12a0u: goto label_1f12a0;
        case 0x1f12acu: goto label_1f12ac;
        case 0x1f12b4u: goto label_1f12b4;
        case 0x1f12d0u: goto label_1f12d0;
        case 0x1f12f8u: goto label_1f12f8;
        case 0x1f13acu: goto label_1f13ac;
        case 0x1f13b8u: goto label_1f13b8;
        case 0x1f13c0u: goto label_1f13c0;
        case 0x1f13e0u: goto label_1f13e0;
        case 0x1f1408u: goto label_1f1408;
        case 0x1f14acu: goto label_1f14ac;
        case 0x1f14b8u: goto label_1f14b8;
        case 0x1f14c4u: goto label_1f14c4;
        case 0x1f1504u: goto label_1f1504;
        case 0x1f1554u: goto label_1f1554;
        case 0x1f1560u: goto label_1f1560;
        case 0x1f1568u: goto label_1f1568;
        case 0x1f1588u: goto label_1f1588;
        case 0x1f15b0u: goto label_1f15b0;
        case 0x1f1660u: goto label_1f1660;
        case 0x1f166cu: goto label_1f166c;
        case 0x1f1704u: goto label_1f1704;
        case 0x1f1728u: goto label_1f1728;
        case 0x1f1730u: goto label_1f1730;
        case 0x1f1738u: goto label_1f1738;
        case 0x1f1744u: goto label_1f1744;
        case 0x1f174cu: goto label_1f174c;
        case 0x1f1754u: goto label_1f1754;
        case 0x1f1784u: goto label_1f1784;
        case 0x1f1794u: goto label_1f1794;
        case 0x1f17a0u: goto label_1f17a0;
        case 0x1f17b0u: goto label_1f17b0;
        case 0x1f17c0u: goto label_1f17c0;
        case 0x1f17d8u: goto label_1f17d8;
        default: break;
    }

    ctx->pc = 0x1f0bb0u;

    // 0x1f0bb0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1f0bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1f0bb4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1f0bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1f0bb8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1f0bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1f0bbc: 0x24422210  addiu       $v0, $v0, 0x2210
    ctx->pc = 0x1f0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8720));
    // 0x1f0bc0: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1f0bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1f0bc4: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1f0bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1f0bc8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1f0bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x1f0bcc: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1f0bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1f0bd0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1f0bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1f0bd4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1f0bd4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0bd8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f0bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f0bdc: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1f0bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f0be0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f0be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f0be4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f0be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f0be8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f0be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f0bec: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x1f0becu;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2C2210u));
    // 0x1f0bf0: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1f0bf0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2C2220u));
    // 0x1f0bf4: 0x78420020  lq          $v0, 0x20($v0)
    ctx->pc = 0x1f0bf4u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2C2230u));
    // 0x1f0bf8: 0x7ca40000  sq          $a0, 0x0($a1)
    ctx->pc = 0x1f0bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 4));
    // 0x1f0bfc: 0x7ca30010  sq          $v1, 0x10($a1)
    ctx->pc = 0x1f0bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 3));
    // 0x1f0c00: 0xc0794d0  jal         func_1E5340
    ctx->pc = 0x1F0C00u;
    SET_GPR_U32(ctx, 31, 0x1F0C08u);
    ctx->pc = 0x1F0C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C00u;
    // 0x1f0c04: 0x7ca20020  sq          $v0, 0x20($a1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5340u, 0x1F0C00u, 0x1F0C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C08u;
label_1f0c08:
    // 0x1f0c08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f0c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f0c0c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f0c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f0c10: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f0c10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f0c14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f0c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f0c18: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1f0c18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f0c1c: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1F0C1Cu;
    SET_GPR_U32(ctx, 31, 0x1F0C24u);
    ctx->pc = 0x1F0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C1Cu;
    // 0x1f0c20: 0xafa200e0  sw          $v0, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1F0C1Cu, 0x1F0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C24u;
label_1f0c24:
    // 0x1f0c24: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1F0C24u;
    {
        const bool branch_taken_0x1f0c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0c24) {
            ctx->pc = 0x1F0D3Cu;
            goto label_1f0d3c;
        }
    }
    ctx->pc = 0x1F0C2Cu;
    // 0x1f0c2c: 0x8ea21070  lw          $v0, 0x1070($s5)
    ctx->pc = 0x1f0c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4208)));
    // 0x1f0c30: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F0C30u;
    {
        const bool branch_taken_0x1f0c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C30u;
        // 0x1f0c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c30) {
            ctx->pc = 0x1F0C8Cu;
            goto label_1f0c8c;
        }
    }
    ctx->pc = 0x1F0C38u;
    // 0x1f0c38: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0c3c: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1f0c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1f0c40: 0xaea21074  sw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0c40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 2));
    // 0x1f0c44: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0c48: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x1f0c48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1f0c4c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0C4Cu;
    {
        const bool branch_taken_0x1f0c4c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C4Cu;
        // 0x1f0c50: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c4c) {
            ctx->pc = 0x1F0C64u;
            goto label_1f0c64;
        }
    }
    ctx->pc = 0x1F0C54u;
    // 0x1f0c54: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1f0c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1f0c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0c5c: 0xaea31074  sw          $v1, 0x1074($s5)
    ctx->pc = 0x1f0c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 3));
    // 0x1f0c60: 0xaea21070  sw          $v0, 0x1070($s5)
    ctx->pc = 0x1f0c60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4208), GPR_U32(ctx, 2));
label_1f0c64:
    // 0x1f0c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c68: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f0c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f0c6c: 0xc054060  jal         func_150180
    ctx->pc = 0x1F0C6Cu;
    SET_GPR_U32(ctx, 31, 0x1F0C74u);
    ctx->pc = 0x1F0C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C6Cu;
    // 0x1f0c70: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F0C6Cu, 0x1F0C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C74u;
label_1f0c74:
    // 0x1f0c74: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F0C74u;
    {
        const bool branch_taken_0x1f0c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C74u;
        // 0x1f0c78: 0x24030100  addiu       $v1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c74) {
            ctx->pc = 0x1F0D3Cu;
            goto label_1f0d3c;
        }
    }
    ctx->pc = 0x1F0C7Cu;
    // 0x1f0c7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0c80: 0xaea31074  sw          $v1, 0x1074($s5)
    ctx->pc = 0x1f0c80u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 3));
    // 0x1f0c84: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1F0C84u;
    {
        const bool branch_taken_0x1f0c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C84u;
        // 0x1f0c88: 0xaea21070  sw          $v0, 0x1070($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c84) {
            ctx->pc = 0x1F0D3Cu;
            goto label_1f0d3c;
        }
    }
    ctx->pc = 0x1F0C8Cu;
label_1f0c8c:
    // 0x1f0c8c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1f0c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0c90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0c90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0c94: 0xc054060  jal         func_150180
    ctx->pc = 0x1F0C94u;
    SET_GPR_U32(ctx, 31, 0x1F0C9Cu);
    ctx->pc = 0x1F0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C94u;
    // 0x1f0c98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F0C94u, 0x1F0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C9Cu;
label_1f0c9c:
    // 0x1f0c9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0C9Cu;
    {
        const bool branch_taken_0x1f0c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C9Cu;
        // 0x1f0ca0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c9c) {
            ctx->pc = 0x1F0CC8u;
            goto label_1f0cc8;
        }
    }
    ctx->pc = 0x1F0CA4u;
    // 0x1f0ca4: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0ca8: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x1f0ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x1f0cac: 0xaea21074  sw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0cacu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 2));
    // 0x1f0cb0: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0cb4: 0x2841d900  slti        $at, $v0, -0x2700
    ctx->pc = 0x1f0cb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294957312) ? 1 : 0);
    // 0x1f0cb8: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0CB8u;
    {
        const bool branch_taken_0x1f0cb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CB8u;
        // 0x1f0cbc: 0x2402d900  addiu       $v0, $zero, -0x2700 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294957312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cb8) {
            ctx->pc = 0x1F0CC4u;
            goto label_1f0cc4;
        }
    }
    ctx->pc = 0x1F0CC0u;
    // 0x1f0cc0: 0xaea21074  sw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 2));
label_1f0cc4:
    // 0x1f0cc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cc8:
    // 0x1f0cc8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f0cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0ccc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0cd0: 0xc054060  jal         func_150180
    ctx->pc = 0x1F0CD0u;
    SET_GPR_U32(ctx, 31, 0x1F0CD8u);
    ctx->pc = 0x1F0CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CD0u;
    // 0x1f0cd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F0CD0u, 0x1F0CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CD8u;
label_1f0cd8:
    // 0x1f0cd8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F0CD8u;
    {
        const bool branch_taken_0x1f0cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CD8u;
        // 0x1f0cdc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cd8) {
            ctx->pc = 0x1F0D04u;
            goto label_1f0d04;
        }
    }
    ctx->pc = 0x1F0CE0u;
    // 0x1f0ce0: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0ce4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1f0ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1f0ce8: 0xaea21074  sw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 2));
    // 0x1f0cec: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0cf0: 0x28410101  slti        $at, $v0, 0x101
    ctx->pc = 0x1f0cf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1f0cf4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0CF4u;
    {
        const bool branch_taken_0x1f0cf4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CF4u;
        // 0x1f0cf8: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cf4) {
            ctx->pc = 0x1F0D00u;
            goto label_1f0d00;
        }
    }
    ctx->pc = 0x1F0CFCu;
    // 0x1f0cfc: 0xaea21074  sw          $v0, 0x1074($s5)
    ctx->pc = 0x1f0cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4212), GPR_U32(ctx, 2));
label_1f0d00:
    // 0x1f0d00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f0d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0d04:
    // 0x1f0d04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0d08: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f0d08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f0d0c: 0xc054060  jal         func_150180
    ctx->pc = 0x1F0D0Cu;
    SET_GPR_U32(ctx, 31, 0x1F0D14u);
    ctx->pc = 0x1F0D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D0Cu;
    // 0x1f0d10: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F0D0Cu, 0x1F0D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D14u;
label_1f0d14:
    // 0x1f0d14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F0D14u;
    {
        const bool branch_taken_0x1f0d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d14) {
            ctx->pc = 0x1F0D3Cu;
            goto label_1f0d3c;
        }
    }
    ctx->pc = 0x1F0D1Cu;
    // 0x1f0d1c: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1f0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1f0d20: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x1f0d20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x1f0d24: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0D24u;
    {
        const bool branch_taken_0x1f0d24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D24u;
        // 0x1f0d28: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d24) {
            ctx->pc = 0x1F0D34u;
            goto label_1f0d34;
        }
    }
    ctx->pc = 0x1F0D2Cu;
    // 0x1f0d2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0D2Cu;
    {
        const bool branch_taken_0x1f0d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D2Cu;
        // 0x1f0d30: 0xaea21068  sw          $v0, 0x1068($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4200), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d2c) {
            ctx->pc = 0x1F0D3Cu;
            goto label_1f0d3c;
        }
    }
    ctx->pc = 0x1F0D34u;
label_1f0d34:
    // 0x1f0d34: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F0D34u;
    SET_GPR_U32(ctx, 31, 0x1F0D3Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F0D34u, 0x1F0D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D3Cu;
label_1f0d3c:
    // 0x1f0d3c: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1f0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1f0d40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f0d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f0d44: 0xaea21068  sw          $v0, 0x1068($s5)
    ctx->pc = 0x1f0d44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4200), GPR_U32(ctx, 2));
    // 0x1f0d48: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1f0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1f0d4c: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1f0d4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1f0d50: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0D50u;
    {
        const bool branch_taken_0x1f0d50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d50) {
            ctx->pc = 0x1F0D60u;
            goto label_1f0d60;
        }
    }
    ctx->pc = 0x1F0D58u;
    // 0x1f0d58: 0x2442ffc4  addiu       $v0, $v0, -0x3C
    ctx->pc = 0x1f0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967236));
    // 0x1f0d5c: 0xaea2106c  sw          $v0, 0x106C($s5)
    ctx->pc = 0x1f0d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4204), GPR_U32(ctx, 2));
label_1f0d60:
    // 0x1f0d60: 0x8ea2106c  lw          $v0, 0x106C($s5)
    ctx->pc = 0x1f0d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1f0d64: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1f0d64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1f0d68: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0D68u;
    {
        const bool branch_taken_0x1f0d68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D68u;
        // 0x1f0d6c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d68) {
            ctx->pc = 0x1F0D74u;
            goto label_1f0d74;
        }
    }
    ctx->pc = 0x1F0D70u;
    // 0x1f0d70: 0xaea2106c  sw          $v0, 0x106C($s5)
    ctx->pc = 0x1f0d70u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4204), GPR_U32(ctx, 2));
label_1f0d74:
    // 0x1f0d74: 0xaea00054  sw          $zero, 0x54($s5)
    ctx->pc = 0x1f0d74u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 0));
    // 0x1f0d78: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1f0d78u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0d7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0d80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d84:
    // 0x1f0d84: 0xdd1821  addu        $v1, $a2, $sp
    ctx->pc = 0x1f0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x1f0d88: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x1f0d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f0d8c: 0x246700f0  addiu       $a3, $v1, 0xF0
    ctx->pc = 0x1f0d8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x1f0d90: 0x24a40002  addiu       $a0, $a1, 0x2
    ctx->pc = 0x1f0d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x1f0d94: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x1f0d94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x1f0d98: 0x24a30003  addiu       $v1, $a1, 0x3
    ctx->pc = 0x1f0d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x1f0d9c: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1f0d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x1f0da0: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x1f0da0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x1f0da4: 0x24a20004  addiu       $v0, $a1, 0x4
    ctx->pc = 0x1f0da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1f0da8: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x1f0da8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x1f0dac: 0x24a40005  addiu       $a0, $a1, 0x5
    ctx->pc = 0x1f0dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x1f0db0: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x1f0db0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x1f0db4: 0x24a30006  addiu       $v1, $a1, 0x6
    ctx->pc = 0x1f0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x1f0db8: 0xace40014  sw          $a0, 0x14($a3)
    ctx->pc = 0x1f0db8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 4));
    // 0x1f0dbc: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x1f0dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1f0dc0: 0xace30018  sw          $v1, 0x18($a3)
    ctx->pc = 0x1f0dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 3));
    // 0x1f0dc4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1f0dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1f0dc8: 0xace2001c  sw          $v0, 0x1C($a3)
    ctx->pc = 0x1f0dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 2));
    // 0x1f0dcc: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1f0dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1f0dd0: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F0DD0u;
    {
        const bool branch_taken_0x1f0dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DD0u;
        // 0x1f0dd4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0dd0) {
            ctx->pc = 0x1F0D84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0d84;
        }
    }
    ctx->pc = 0x1F0DD8u;
    // 0x1f0dd8: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1f0dd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0ddc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F0DDCu;
    {
        const bool branch_taken_0x1f0ddc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DDCu;
        // 0x1f0de0: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ddc) {
            ctx->pc = 0x1F0E00u;
            goto label_1f0e00;
        }
    }
    ctx->pc = 0x1F0DE4u;
label_1f0de4:
    // 0x1f0de4: 0x7d1021  addu        $v0, $v1, $sp
    ctx->pc = 0x1f0de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1f0de8: 0xac4500f0  sw          $a1, 0xF0($v0)
    ctx->pc = 0x1f0de8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 5));
    // 0x1f0dec: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1f0decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1f0df0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f0df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f0df4: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1f0df4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0df8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F0DF8u;
    {
        const bool branch_taken_0x1f0df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0df8) {
            ctx->pc = 0x1F0DE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0de4;
        }
    }
    ctx->pc = 0x1F0E00u;
label_1f0e00:
    // 0x1f0e00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0e00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e04: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f0e04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0e08:
    // 0x1f0e08: 0x2a81000c  slti        $at, $s4, 0xC
    ctx->pc = 0x1f0e08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0e0c: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x1F0E0Cu;
    {
        const bool branch_taken_0x1f0e0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E0Cu;
        // 0x1f0e10: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e0c) {
            ctx->pc = 0x1F0E68u;
            goto label_1f0e68;
        }
    }
    ctx->pc = 0x1F0E14u;
    // 0x1f0e14: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x1f0e14u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_1f0e18:
    // 0x1f0e18: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1f0e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1f0e1c: 0x245200f0  addiu       $s2, $v0, 0xF0
    ctx->pc = 0x1f0e1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f0e20: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0E20u;
    SET_GPR_U32(ctx, 31, 0x1F0E28u);
    ctx->pc = 0x1F0E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E20u;
    // 0x1f0e24: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0E20u, 0x1F0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E28u;
label_1f0e28:
    // 0x1f0e28: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f0e28u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e2c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1f0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f0e30: 0x245300f0  addiu       $s3, $v0, 0xF0
    ctx->pc = 0x1f0e30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f0e34: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0E34u;
    SET_GPR_U32(ctx, 31, 0x1F0E3Cu);
    ctx->pc = 0x1F0E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E34u;
    // 0x1f0e38: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0E34u, 0x1F0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0E3Cu;
label_1f0e3c:
    // 0x1f0e3c: 0x2e2082a  slt         $at, $s7, $v0
    ctx->pc = 0x1f0e3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f0e40: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0E40u;
    {
        const bool branch_taken_0x1f0e40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0e40) {
            ctx->pc = 0x1F0E58u;
            goto label_1f0e58;
        }
    }
    ctx->pc = 0x1F0E48u;
    // 0x1f0e48: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1f0e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f0e4c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1f0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f0e50: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1f0e50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1f0e54: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1f0e54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_1f0e58:
    // 0x1f0e58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f0e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f0e5c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x1f0e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0e60: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1F0E60u;
    {
        const bool branch_taken_0x1f0e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E60u;
        // 0x1f0e64: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e60) {
            ctx->pc = 0x1F0E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0e18;
        }
    }
    ctx->pc = 0x1F0E68u;
label_1f0e68:
    // 0x1f0e68: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f0e68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f0e6c: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x1f0e6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f0e70: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F0E70u;
    {
        const bool branch_taken_0x1f0e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E70u;
        // 0x1f0e74: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e70) {
            ctx->pc = 0x1F0E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0e08;
        }
    }
    ctx->pc = 0x1F0E78u;
    // 0x1f0e78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f0e78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0e7c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f0e7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0e80:
    // 0x1f0e80: 0x2a61000c  slti        $at, $s3, 0xC
    ctx->pc = 0x1f0e80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0e84: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x1F0E84u;
    {
        const bool branch_taken_0x1f0e84 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0E84u;
        // 0x1f0e88: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0e84) {
            ctx->pc = 0x1F0EE8u;
            goto label_1f0ee8;
        }
    }
    ctx->pc = 0x1F0E8Cu;
    // 0x1f0e8c: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x1f0e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1f0e90:
    // 0x1f0e90: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1f0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1f0e94: 0x245200f0  addiu       $s2, $v0, 0xF0
    ctx->pc = 0x1f0e94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f0e98: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0E98u;
    SET_GPR_U32(ctx, 31, 0x1F0EA0u);
    ctx->pc = 0x1F0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0E98u;
    // 0x1f0e9c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0E98u, 0x1F0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0EA0u;
label_1f0ea0:
    // 0x1f0ea0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f0ea0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0ea4: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1f0ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1f0ea8: 0x245100f0  addiu       $s1, $v0, 0xF0
    ctx->pc = 0x1f0ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f0eac: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0EACu;
    SET_GPR_U32(ctx, 31, 0x1F0EB4u);
    ctx->pc = 0x1F0EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0EACu;
    // 0x1f0eb0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0EACu, 0x1F0EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0EB4u;
label_1f0eb4:
    // 0x1f0eb4: 0x16e20008  bne         $s7, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F0EB4u;
    {
        const bool branch_taken_0x1f0eb4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f0eb4) {
            ctx->pc = 0x1F0ED8u;
            goto label_1f0ed8;
        }
    }
    ctx->pc = 0x1F0EBCu;
    // 0x1f0ebc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1f0ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f0ec0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1f0ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f0ec4: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1f0ec4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f0ec8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F0EC8u;
    {
        const bool branch_taken_0x1f0ec8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0ec8) {
            ctx->pc = 0x1F0ED8u;
            goto label_1f0ed8;
        }
    }
    ctx->pc = 0x1F0ED0u;
    // 0x1f0ed0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1f0ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1f0ed4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1f0ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1f0ed8:
    // 0x1f0ed8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f0ed8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f0edc: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x1f0edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0ee0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F0EE0u;
    {
        const bool branch_taken_0x1f0ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EE0u;
        // 0x1f0ee4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ee0) {
            ctx->pc = 0x1F0E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0e90;
        }
    }
    ctx->pc = 0x1F0EE8u;
label_1f0ee8:
    // 0x1f0ee8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1f0ee8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1f0eec: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x1f0eecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1f0ef0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1F0EF0u;
    {
        const bool branch_taken_0x1f0ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0EF0u;
        // 0x1f0ef4: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0ef0) {
            ctx->pc = 0x1F0E80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0e80;
        }
    }
    ctx->pc = 0x1F0EF8u;
    // 0x1f0ef8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f0ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0efc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f0efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0f00: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f04:
    // 0x1f0f04: 0x1a40000c  blez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x1F0F04u;
    {
        const bool branch_taken_0x1f0f04 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1F0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F04u;
        // 0x1f0f08: 0x21d1021  addu        $v0, $s0, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f04) {
            ctx->pc = 0x1F0F38u;
            goto label_1f0f38;
        }
    }
    ctx->pc = 0x1F0F0Cu;
    // 0x1f0f0c: 0x245300f0  addiu       $s3, $v0, 0xF0
    ctx->pc = 0x1f0f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1f0f10: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0F10u;
    SET_GPR_U32(ctx, 31, 0x1F0F18u);
    ctx->pc = 0x1F0F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F10u;
    // 0x1f0f14: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0F10u, 0x1F0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F18u;
label_1f0f18:
    // 0x1f0f18: 0x8e64fffc  lw          $a0, -0x4($s3)
    ctx->pc = 0x1f0f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294967292)));
    // 0x1f0f1c: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F0F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F0F24u);
    ctx->pc = 0x1F0F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F1Cu;
    // 0x1f0f20: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F0F1Cu, 0x1F0F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F24u;
label_1f0f24:
    // 0x1f0f24: 0x2621026  xor         $v0, $s3, $v0
    ctx->pc = 0x1f0f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 2));
    // 0x1f0f28: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1f0f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1f0f2c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F0F2Cu;
    {
        const bool branch_taken_0x1f0f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0f2c) {
            ctx->pc = 0x1F0F38u;
            goto label_1f0f38;
        }
    }
    ctx->pc = 0x1F0F34u;
    // 0x1f0f34: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x1f0f34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0f38:
    // 0x1f0f38: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0f3c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F0F3Cu;
    SET_GPR_U32(ctx, 31, 0x1F0F44u);
    ctx->pc = 0x1F0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F3Cu;
    // 0x1f0f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F0F3Cu, 0x1F0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F44u;
label_1f0f44:
    // 0x1f0f44: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f0f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f0f48: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F0F48u;
    SET_GPR_U32(ctx, 31, 0x1F0F50u);
    ctx->pc = 0x1F0F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F48u;
    // 0x1f0f4c: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F0F48u, 0x1F0F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F50u;
label_1f0f50:
    // 0x1f0f50: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0F50u;
    SET_GPR_U32(ctx, 31, 0x1F0F58u);
    ctx->pc = 0x1F0F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F50u;
    // 0x1f0f54: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0F50u, 0x1F0F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0F58u;
label_1f0f58:
    // 0x1f0f58: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f0f5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f0f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f0f60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f0f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f0f64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f0f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f0f68: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f0f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f0f6c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f0f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f0f70: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f0f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1f0f74: 0x0  nop
    ctx->pc = 0x1f0f74u;
    // NOP
label_1f0f78:
    // 0x1f0f78: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f0f78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f0f7c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f0f80: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f0f80u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f0f84: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f0f84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f0f88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f0f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f0f8c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f0f8cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f0f90: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F0F90u;
    {
        const bool branch_taken_0x1f0f90 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F0F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0F90u;
        // 0x1f0f94: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0f90) {
            ctx->pc = 0x1F0F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0f78;
        }
    }
    ctx->pc = 0x1F0F98u;
    // 0x1f0f98: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F0F98u;
    SET_GPR_U32(ctx, 31, 0x1F0FA0u);
    ctx->pc = 0x1F0F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0F98u;
    // 0x1f0f9c: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F0F98u, 0x1F0FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0FA0u;
label_1f0fa0:
    // 0x1f0fa0: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f0fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f0fa4: 0x113900  sll         $a3, $s1, 4
    ctx->pc = 0x1f0fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1f0fa8: 0x94480016  lhu         $t0, 0x16($v0)
    ctx->pc = 0x1f0fa8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f0fac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1f0facu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f0fb0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f0fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f0fb4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f0fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f0fb8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1f0fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1f0fbc: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1f0fbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1f0fc0: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1f0fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f0fc4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f0fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f0fc8: 0x2a42000c  slti        $v0, $s2, 0xC
    ctx->pc = 0x1f0fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f0fcc: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f0fccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f0fd0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f0fd4: 0xa4680072  sh          $t0, 0x72($v1)
    ctx->pc = 0x1f0fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 114), (uint16_t)GPR_U32(ctx, 8));
    // 0x1f0fd8: 0x86a31074  lh          $v1, 0x1074($s5)
    ctx->pc = 0x1f0fd8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f0fdc: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f0fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f0fe0: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x1f0fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f0fe4: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x1f0fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f0fe8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1f0fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1f0fec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f0fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f0ff0: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x1f0ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f0ff4: 0x84c30060  lh          $v1, 0x60($a2)
    ctx->pc = 0x1f0ff4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1f0ff8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1f0ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1f0ffc: 0xa4c30060  sh          $v1, 0x60($a2)
    ctx->pc = 0x1f0ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f1000: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1004: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1008: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f1008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f100c: 0xa065065c  sb          $a1, 0x65C($v1)
    ctx->pc = 0x1f100cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1010: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1014: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1018: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f1018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f101c: 0xa065065d  sb          $a1, 0x65D($v1)
    ctx->pc = 0x1f101cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1020: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1024: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1028: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f1028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f102c: 0xa065065e  sb          $a1, 0x65E($v1)
    ctx->pc = 0x1f102cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1030: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1034: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1034u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1038: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f1038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f103c: 0xa065065f  sb          $a1, 0x65F($v1)
    ctx->pc = 0x1f103cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1040: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1044: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1048: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f1048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f104c: 0xac640660  sw          $a0, 0x660($v1)
    ctx->pc = 0x1f104cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1632), GPR_U32(ctx, 4));
    // 0x1f1050: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f1050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1054: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1f1054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1f1058: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x1F1058u;
    {
        const bool branch_taken_0x1f1058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1058u;
        // 0x1f105c: 0xaea30054  sw          $v1, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1058) {
            ctx->pc = 0x1F0F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0f04;
        }
    }
    ctx->pc = 0x1F1060u;
    // 0x1f1060: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f1064: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F1064u;
    SET_GPR_U32(ctx, 31, 0x1F106Cu);
    ctx->pc = 0x1F1068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1064u;
    // 0x1f1068: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F1064u, 0x1F106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F106Cu;
label_1f106c:
    // 0x1f106c: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f106cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f1070: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F1070u;
    SET_GPR_U32(ctx, 31, 0x1F1078u);
    ctx->pc = 0x1F1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1070u;
    // 0x1f1074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F1070u, 0x1F1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1078u;
label_1f1078:
    // 0x1f1078: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F1078u;
    SET_GPR_U32(ctx, 31, 0x1F1080u);
    ctx->pc = 0x1F107Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1078u;
    // 0x1f107c: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F1078u, 0x1F1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1080u;
label_1f1080:
    // 0x1f1080: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f1080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1084: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f1084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f1088: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f108c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f108cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1090: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f1094: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x1f1094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1f1098: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f1098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
label_1f109c:
    // 0x1f109c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f109cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f10a0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f10a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f10a4: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f10a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f10a8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f10a8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f10ac: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f10acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f10b0: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f10b0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f10b4: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F10B4u;
    {
        const bool branch_taken_0x1f10b4 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F10B4u;
        // 0x1f10b8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f10b4) {
            ctx->pc = 0x1F109Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f109c;
        }
    }
    ctx->pc = 0x1F10BCu;
    // 0x1f10bc: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f10bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f10c0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f10c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f10c4: 0x86a51074  lh          $a1, 0x1074($s5)
    ctx->pc = 0x1f10c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f10c8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f10cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f10ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f10d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f10d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f10d4: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x1f10d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f10d8: 0x84620060  lh          $v0, 0x60($v1)
    ctx->pc = 0x1f10d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x1f10dc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f10dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f10e0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F10E0u;
    SET_GPR_U32(ctx, 31, 0x1F10E8u);
    ctx->pc = 0x1F10E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10E0u;
    // 0x1f10e4: 0xa4620060  sh          $v0, 0x60($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 96), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F10E0u, 0x1F10E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10E8u;
label_1f10e8:
    // 0x1f10e8: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1f10e8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f10ec: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f10f0: 0x8ea50054  lw          $a1, 0x54($s5)
    ctx->pc = 0x1f10f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f10f4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f10f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f10f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f10f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10fc: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f10fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1100: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f1100u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1104: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f1104u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1108: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f1108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f110c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f110cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1110: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1110u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1114: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1118: 0xa4460072  sh          $a2, 0x72($v0)
    ctx->pc = 0x1f1118u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f111c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f111cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1120: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1124: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1128: 0xa044065c  sb          $a0, 0x65C($v0)
    ctx->pc = 0x1f1128u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f112c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1130: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1134: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1138: 0xa044065d  sb          $a0, 0x65D($v0)
    ctx->pc = 0x1f1138u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f113c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f113cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1140: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1144: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1148: 0xa044065e  sb          $a0, 0x65E($v0)
    ctx->pc = 0x1f1148u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f114c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f114cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1150: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1154: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1158: 0xa044065f  sb          $a0, 0x65F($v0)
    ctx->pc = 0x1f1158u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f115c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f115cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1160: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1164: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f1164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f1168: 0xac430660  sw          $v1, 0x660($v0)
    ctx->pc = 0x1f1168u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    // 0x1f116c: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1170: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f1174: 0xaea20054  sw          $v0, 0x54($s5)
    ctx->pc = 0x1f1174u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
label_1f1178:
    // 0x1f1178: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f117c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F117Cu;
    SET_GPR_U32(ctx, 31, 0x1F1184u);
    ctx->pc = 0x1F1180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F117Cu;
    // 0x1f1180: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F117Cu, 0x1F1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1184u;
label_1f1184:
    // 0x1f1184: 0x2dd1021  addu        $v0, $s6, $sp
    ctx->pc = 0x1f1184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 29)));
    // 0x1f1188: 0x8c5000f0  lw          $s0, 0xF0($v0)
    ctx->pc = 0x1f1188u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x1f118c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1F118Cu;
    SET_GPR_U32(ctx, 31, 0x1F1194u);
    ctx->pc = 0x1F1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F118Cu;
    // 0x1f1190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1F118Cu, 0x1F1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1194u;
label_1f1194:
    // 0x1f1194: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x1f1194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1f1198: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f119c: 0x8ea21068  lw          $v0, 0x1068($s5)
    ctx->pc = 0x1f119cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4200)));
    // 0x1f11a0: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1f11a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1f11a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f11a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f11a8: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F11A8u;
    SET_GPR_U32(ctx, 31, 0x1F11B0u);
    ctx->pc = 0x1F11ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F11A8u;
    // 0x1f11ac: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F11A8u, 0x1F11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11B0u;
label_1f11b0:
    // 0x1f11b0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F11B0u;
    SET_GPR_U32(ctx, 31, 0x1F11B8u);
    ctx->pc = 0x1F11B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F11B0u;
    // 0x1f11b4: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F11B0u, 0x1F11B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11B8u;
label_1f11b8:
    // 0x1f11b8: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f11b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f11bc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f11bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f11c0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f11c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f11c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f11c8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f11c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f11cc: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f11ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f11d0: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f11d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1f11d4: 0x0  nop
    ctx->pc = 0x1f11d4u;
    // NOP
label_1f11d8:
    // 0x1f11d8: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f11d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f11dc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f11dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f11e0: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f11e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f11e4: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f11e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f11e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f11ec: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f11ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f11f0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F11F0u;
    {
        const bool branch_taken_0x1f11f0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F11F0u;
        // 0x1f11f4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f11f0) {
            ctx->pc = 0x1F11D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f11d8;
        }
    }
    ctx->pc = 0x1F11F8u;
    // 0x1f11f8: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f11f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f11fc: 0x119900  sll         $s3, $s1, 4
    ctx->pc = 0x1f11fcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1f1200: 0x8ea50054  lw          $a1, 0x54($s5)
    ctx->pc = 0x1f1200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1204: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f1204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f1208: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f1208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f120c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f120cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f1210: 0x2343c  dsll32      $a2, $v0, 16
    ctx->pc = 0x1f1210u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f1214: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f1214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f1218: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1f1218u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1f121c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f121cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1220: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1224: 0x2a22821  addu        $a1, $s5, $v0
    ctx->pc = 0x1f1224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1228: 0x84a20060  lh          $v0, 0x60($a1)
    ctx->pc = 0x1f1228u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1f122c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f1230: 0xa4a20060  sh          $v0, 0x60($a1)
    ctx->pc = 0x1f1230u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1234: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1238: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1238u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f123c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f123cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1240: 0xa044065c  sb          $a0, 0x65C($v0)
    ctx->pc = 0x1f1240u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1244: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1248: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f124c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1250: 0xa044065d  sb          $a0, 0x65D($v0)
    ctx->pc = 0x1f1250u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1254: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1258: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f125c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f125cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1260: 0xa044065e  sb          $a0, 0x65E($v0)
    ctx->pc = 0x1f1260u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1264: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1268: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f126c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1270: 0xa044065f  sb          $a0, 0x65F($v0)
    ctx->pc = 0x1f1270u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1274: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1278: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f127c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1280: 0xac430660  sw          $v1, 0x660($v0)
    ctx->pc = 0x1f1280u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    // 0x1f1284: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1288: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f128c: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x1F128Cu;
    {
        const bool branch_taken_0x1f128c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F128Cu;
        // 0x1f1290: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f128c) {
            ctx->pc = 0x1F13A0u;
            goto label_1f13a0;
        }
    }
    ctx->pc = 0x1F1294u;
    // 0x1f1294: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1294u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f1298: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F1298u;
    SET_GPR_U32(ctx, 31, 0x1F12A0u);
    ctx->pc = 0x1F129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1298u;
    // 0x1f129c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F1298u, 0x1F12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12A0u;
label_1f12a0:
    // 0x1f12a0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f12a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f12a4: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F12A4u;
    SET_GPR_U32(ctx, 31, 0x1F12ACu);
    ctx->pc = 0x1F12A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12A4u;
    // 0x1f12a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F12A4u, 0x1F12ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12ACu;
label_1f12ac:
    // 0x1f12ac: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F12ACu;
    SET_GPR_U32(ctx, 31, 0x1F12B4u);
    ctx->pc = 0x1F12B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12ACu;
    // 0x1f12b0: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F12ACu, 0x1F12B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12B4u;
label_1f12b4:
    // 0x1f12b4: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f12b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f12b8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f12b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f12bc: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f12bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f12c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f12c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f12c4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f12c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f12c8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f12c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f12cc: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f12ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
label_1f12d0:
    // 0x1f12d0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f12d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f12d4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f12d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f12d8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f12d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f12dc: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f12dcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f12e0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f12e4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f12e4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f12e8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F12E8u;
    {
        const bool branch_taken_0x1f12e8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12E8u;
        // 0x1f12ec: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f12e8) {
            ctx->pc = 0x1F12D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f12d0;
        }
    }
    ctx->pc = 0x1F12F0u;
    // 0x1f12f0: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F12F0u;
    SET_GPR_U32(ctx, 31, 0x1F12F8u);
    ctx->pc = 0x1F12F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F12F0u;
    // 0x1f12f4: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F12F0u, 0x1F12F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12F8u;
label_1f12f8:
    // 0x1f12f8: 0x94460016  lhu         $a2, 0x16($v0)
    ctx->pc = 0x1f12f8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f12fc: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x1f12fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f1300: 0x8ea50054  lw          $a1, 0x54($s5)
    ctx->pc = 0x1f1300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1304: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f1304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f1308: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f1308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f130c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f130cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1310: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1310u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1314: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1318: 0xa4460072  sh          $a2, 0x72($v0)
    ctx->pc = 0x1f1318u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 6));
    // 0x1f131c: 0x86a21074  lh          $v0, 0x1074($s5)
    ctx->pc = 0x1f131cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f1320: 0x8ea50054  lw          $a1, 0x54($s5)
    ctx->pc = 0x1f1320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1324: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x1f1324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f1328: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1f1328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1f132c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f1330: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1334: 0x2a22821  addu        $a1, $s5, $v0
    ctx->pc = 0x1f1334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1338: 0x84a20060  lh          $v0, 0x60($a1)
    ctx->pc = 0x1f1338u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x1f133c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f133cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f1340: 0xa4a20060  sh          $v0, 0x60($a1)
    ctx->pc = 0x1f1340u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1344: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1348: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f134c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f134cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1350: 0xa044065c  sb          $a0, 0x65C($v0)
    ctx->pc = 0x1f1350u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1354: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1358: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1358u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f135c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1360: 0xa044065d  sb          $a0, 0x65D($v0)
    ctx->pc = 0x1f1360u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1364: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1368: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f136c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f136cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1370: 0xa044065e  sb          $a0, 0x65E($v0)
    ctx->pc = 0x1f1370u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1374: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1378: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1378u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f137c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f137cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1380: 0xa044065f  sb          $a0, 0x65F($v0)
    ctx->pc = 0x1f1380u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 4));
    // 0x1f1384: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1388: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f138c: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f138cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1390: 0xac430660  sw          $v1, 0x660($v0)
    ctx->pc = 0x1f1390u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    // 0x1f1394: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1398: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f139c: 0xaea20054  sw          $v0, 0x54($s5)
    ctx->pc = 0x1f139cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
label_1f13a0:
    // 0x1f13a0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f13a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f13a4: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F13A4u;
    SET_GPR_U32(ctx, 31, 0x1F13ACu);
    ctx->pc = 0x1F13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F13A4u;
    // 0x1f13a8: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F13A4u, 0x1F13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F13ACu;
label_1f13ac:
    // 0x1f13ac: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f13acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f13b0: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F13B0u;
    SET_GPR_U32(ctx, 31, 0x1F13B8u);
    ctx->pc = 0x1F13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F13B0u;
    // 0x1f13b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F13B0u, 0x1F13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F13B8u;
label_1f13b8:
    // 0x1f13b8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F13B8u;
    SET_GPR_U32(ctx, 31, 0x1F13C0u);
    ctx->pc = 0x1F13BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F13B8u;
    // 0x1f13bc: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F13B8u, 0x1F13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F13C0u;
label_1f13c0:
    // 0x1f13c0: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f13c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f13c4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f13c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f13c8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f13c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f13cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f13ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f13d0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f13d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f13d4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f13d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f13d8: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f13d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1f13dc: 0x0  nop
    ctx->pc = 0x1f13dcu;
    // NOP
label_1f13e0:
    // 0x1f13e0: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f13e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f13e4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f13e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f13e8: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f13e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f13ec: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f13ecu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f13f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f13f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f13f4: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f13f4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f13f8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F13F8u;
    {
        const bool branch_taken_0x1f13f8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F13FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F13F8u;
        // 0x1f13fc: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f13f8) {
            ctx->pc = 0x1F13E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f13e0;
        }
    }
    ctx->pc = 0x1F1400u;
    // 0x1f1400: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F1400u;
    SET_GPR_U32(ctx, 31, 0x1F1408u);
    ctx->pc = 0x1F1404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1400u;
    // 0x1f1404: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F1400u, 0x1F1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1408u;
label_1f1408:
    // 0x1f1408: 0x94470016  lhu         $a3, 0x16($v0)
    ctx->pc = 0x1f1408u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f140c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f140cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f1410: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f1410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1414: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f1414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f1418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f141c: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1f141cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f1420: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f1420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f1424: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1428: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f142c: 0xa4470072  sh          $a3, 0x72($v0)
    ctx->pc = 0x1f142cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f1430: 0x86a21074  lh          $v0, 0x1074($s5)
    ctx->pc = 0x1f1430u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f1434: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f1434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1438: 0x533821  addu        $a3, $v0, $s3
    ctx->pc = 0x1f1438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f143c: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1f143cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f1440: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f1440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f1444: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1448: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x1f1448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f144c: 0x84c20060  lh          $v0, 0x60($a2)
    ctx->pc = 0x1f144cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1f1450: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f1450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f1454: 0xa4c20060  sh          $v0, 0x60($a2)
    ctx->pc = 0x1f1454u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1458: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f145c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f145cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1460: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1464: 0xa045065c  sb          $a1, 0x65C($v0)
    ctx->pc = 0x1f1464u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1468: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f146c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f146cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1470: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1474: 0xa045065d  sb          $a1, 0x65D($v0)
    ctx->pc = 0x1f1474u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1478: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f147c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f147cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1480: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1484: 0xa045065e  sb          $a1, 0x65E($v0)
    ctx->pc = 0x1f1484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1488: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f148c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f148cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1490: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f1494: 0xa045065f  sb          $a1, 0x65F($v0)
    ctx->pc = 0x1f1494u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1498: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f149c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f149cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f14a0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f14a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f14a4: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1F14A4u;
    SET_GPR_U32(ctx, 31, 0x1F14ACu);
    ctx->pc = 0x1F14A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F14A4u;
    // 0x1f14a8: 0xac430660  sw          $v1, 0x660($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1F14A4u, 0x1F14ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14ACu;
label_1f14ac:
    // 0x1f14ac: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f14acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14b0: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F14B0u;
    SET_GPR_U32(ctx, 31, 0x1F14B8u);
    ctx->pc = 0x1F14B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F14B0u;
    // 0x1f14b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F14B0u, 0x1F14B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14B8u;
label_1f14b8:
    // 0x1f14b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1f14b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14bc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F14BCu;
    SET_GPR_U32(ctx, 31, 0x1F14C4u);
    ctx->pc = 0x1F14C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F14BCu;
    // 0x1f14c0: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F14BCu, 0x1F14C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14C4u;
label_1f14c4:
    // 0x1f14c4: 0x9446000e  lhu         $a2, 0xE($v0)
    ctx->pc = 0x1f14c4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f14c8: 0x3d72823  subu        $a1, $fp, $s7
    ctx->pc = 0x1f14c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x1f14cc: 0x8ea3106c  lw          $v1, 0x106C($s5)
    ctx->pc = 0x1f14ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1f14d0: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f14d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f14d4: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x1f14d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1f14d8: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1f14d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1f14dc: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1f14dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1f14e0: 0x652818  mult        $a1, $v1, $a1
    ctx->pc = 0x1f14e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1f14e4: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x1f14e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f14e8: 0x51fc2  srl         $v1, $a1, 31
    ctx->pc = 0x1f14e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x1f14ec: 0x0  nop
    ctx->pc = 0x1f14ecu;
    // NOP
    // 0x1f14f0: 0x1010  mfhi        $v0
    ctx->pc = 0x1f14f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1f14f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f14f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f14f8: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x1f14f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x1f14fc: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F14FCu;
    SET_GPR_U32(ctx, 31, 0x1F1504u);
    ctx->pc = 0x1F1500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F14FCu;
    // 0x1f1500: 0x43f021  addu        $fp, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F14FCu, 0x1F1504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1504u;
label_1f1504:
    // 0x1f1504: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x1f1504u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x1f1508: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f150c: 0x8ea30054  lw          $v1, 0x54($s5)
    ctx->pc = 0x1f150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1510: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f1510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f1514: 0x2e23018  mult        $a2, $s7, $v0
    ctx->pc = 0x1f1514u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1f1518: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1f1518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1f151c: 0xde3021  addu        $a2, $a2, $fp
    ctx->pc = 0x1f151cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 30)));
    // 0x1f1520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f1520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f1524: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1528: 0x2a21821  addu        $v1, $s5, $v0
    ctx->pc = 0x1f1528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f152c: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1f152cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f1530: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x1f1530u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f1534: 0x0  nop
    ctx->pc = 0x1f1534u;
    // NOP
    // 0x1f1538: 0x0  nop
    ctx->pc = 0x1f1538u;
    // NOP
    // 0x1f153c: 0x1012  mflo        $v0
    ctx->pc = 0x1f153cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1f1540: 0xa462006a  sh          $v0, 0x6A($v1)
    ctx->pc = 0x1f1540u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1544: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1548: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f154c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F154Cu;
    SET_GPR_U32(ctx, 31, 0x1F1554u);
    ctx->pc = 0x1F1550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F154Cu;
    // 0x1f1550: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F154Cu, 0x1F1554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1554u;
label_1f1554:
    // 0x1f1554: 0x26a40978  addiu       $a0, $s5, 0x978
    ctx->pc = 0x1f1554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f1558: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F1558u;
    SET_GPR_U32(ctx, 31, 0x1F1560u);
    ctx->pc = 0x1F155Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1558u;
    // 0x1f155c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F1558u, 0x1F1560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1560u;
label_1f1560:
    // 0x1f1560: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F1560u;
    SET_GPR_U32(ctx, 31, 0x1F1568u);
    ctx->pc = 0x1F1564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1560u;
    // 0x1f1564: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F1560u, 0x1F1568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1568u;
label_1f1568:
    // 0x1f1568: 0x8ea40054  lw          $a0, 0x54($s5)
    ctx->pc = 0x1f1568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f156c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f156cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f1570: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f1570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f1574: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1578: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1f1578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1f157c: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1f157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1f1580: 0x2466005c  addiu       $a2, $v1, 0x5C
    ctx->pc = 0x1f1580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x1f1584: 0x0  nop
    ctx->pc = 0x1f1584u;
    // NOP
label_1f1588:
    // 0x1f1588: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f1588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f158c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f158cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f1590: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f1590u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f1594: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f1594u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f1598: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f1598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f159c: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f159cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f15a0: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F15A0u;
    {
        const bool branch_taken_0x1f15a0 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F15A0u;
        // 0x1f15a4: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f15a0) {
            ctx->pc = 0x1F1588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1588;
        }
    }
    ctx->pc = 0x1F15A8u;
    // 0x1f15a8: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F15A8u;
    SET_GPR_U32(ctx, 31, 0x1F15B0u);
    ctx->pc = 0x1F15ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F15A8u;
    // 0x1f15ac: 0x26a40978  addiu       $a0, $s5, 0x978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F15A8u, 0x1F15B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F15B0u;
label_1f15b0:
    // 0x1f15b0: 0x94470016  lhu         $a3, 0x16($v0)
    ctx->pc = 0x1f15b0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x1f15b4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1f15b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f15b8: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f15b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f15bc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1f15bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1f15c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f15c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f15c4: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1f15c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f15c8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f15c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f15cc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f15ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f15d0: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f15d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f15d4: 0xa4470072  sh          $a3, 0x72($v0)
    ctx->pc = 0x1f15d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x1f15d8: 0x86a21074  lh          $v0, 0x1074($s5)
    ctx->pc = 0x1f15d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f15dc: 0x8ea60054  lw          $a2, 0x54($s5)
    ctx->pc = 0x1f15dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f15e0: 0x533821  addu        $a3, $v0, $s3
    ctx->pc = 0x1f15e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f15e4: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1f15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1f15e8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1f15e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1f15ec: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f15ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f15f0: 0x2a23021  addu        $a2, $s5, $v0
    ctx->pc = 0x1f15f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f15f4: 0x84c20060  lh          $v0, 0x60($a2)
    ctx->pc = 0x1f15f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
    // 0x1f15f8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1f15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1f15fc: 0xa4c20060  sh          $v0, 0x60($a2)
    ctx->pc = 0x1f15fcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1f1600: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1604: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1608: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f160c: 0xa045065c  sb          $a1, 0x65C($v0)
    ctx->pc = 0x1f160cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1628), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1610: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1614: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1618: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f161c: 0xa045065d  sb          $a1, 0x65D($v0)
    ctx->pc = 0x1f161cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1629), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1620: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1624: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1628: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f162c: 0xa045065e  sb          $a1, 0x65E($v0)
    ctx->pc = 0x1f162cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1630), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1630: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1634: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1638: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f163c: 0xa045065f  sb          $a1, 0x65F($v0)
    ctx->pc = 0x1f163cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1631), (uint8_t)GPR_U32(ctx, 5));
    // 0x1f1640: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1644: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1f1644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1f1648: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1f1648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1f164c: 0xac430660  sw          $v1, 0x660($v0)
    ctx->pc = 0x1f164cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1632), GPR_U32(ctx, 3));
    // 0x1f1650: 0x8ea20054  lw          $v0, 0x54($s5)
    ctx->pc = 0x1f1650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x1f1654: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f1654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f1658: 0xc0794e8  jal         func_1E53A0
    ctx->pc = 0x1F1658u;
    SET_GPR_U32(ctx, 31, 0x1F1660u);
    ctx->pc = 0x1F165Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1658u;
    // 0x1f165c: 0xaea20054  sw          $v0, 0x54($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53A0u, 0x1F1658u, 0x1F1660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1660u;
label_1f1660:
    // 0x1f1660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f1660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1664: 0xc079504  jal         func_1E5410
    ctx->pc = 0x1F1664u;
    SET_GPR_U32(ctx, 31, 0x1F166Cu);
    ctx->pc = 0x1F1668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1664u;
    // 0x1f1668: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5410u, 0x1F1664u, 0x1F166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F166Cu;
label_1f166c:
    // 0x1f166c: 0x8ea9106c  lw          $t1, 0x106C($s5)
    ctx->pc = 0x1f166cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4204)));
    // 0x1f1670: 0x505023  subu        $t2, $v0, $s0
    ctx->pc = 0x1f1670u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1f1674: 0x3407fffa  ori         $a3, $zero, 0xFFFA
    ctx->pc = 0x1f1674u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65530);
    // 0x1f1678: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x1f1678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x1f167c: 0x344c8889  ori         $t4, $v0, 0x8889
    ctx->pc = 0x1f167cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1f1680: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1f1680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f1684: 0x2b21021  addu        $v0, $s5, $s2
    ctx->pc = 0x1f1684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1f1688: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1f1688u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f168c: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1f168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f1690: 0x24441078  addiu       $a0, $v0, 0x1078
    ctx->pc = 0x1f1690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4216));
    // 0x1f1694: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x1f1694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f1698: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x1f1698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f169c: 0x12a6818  mult        $t5, $t1, $t2
    ctx->pc = 0x1f169cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1f16a0: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x1f16a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x1f16a4: 0xffa80008  sd          $t0, 0x8($sp)
    ctx->pc = 0x1f16a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 8));
    // 0x1f16a8: 0x26a70978  addiu       $a3, $s5, 0x978
    ctx->pc = 0x1f16a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 2424));
    // 0x1f16ac: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x1f16acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x1f16b0: 0xffa00018  sd          $zero, 0x18($sp)
    ctx->pc = 0x1f16b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 0));
    // 0x1f16b4: 0x18d0018  mult        $zero, $t4, $t5
    ctx->pc = 0x1f16b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f16b8: 0xffab0020  sd          $t3, 0x20($sp)
    ctx->pc = 0x1f16b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 11));
    // 0x1f16bc: 0xffa00028  sd          $zero, 0x28($sp)
    ctx->pc = 0x1f16bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 0));
    // 0x1f16c0: 0xd5fc2  srl         $t3, $t5, 31
    ctx->pc = 0x1f16c0u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 13), 31));
    // 0x1f16c4: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x1f16c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
    // 0x1f16c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f16c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f16cc: 0x8ea21074  lw          $v0, 0x1074($s5)
    ctx->pc = 0x1f16ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4212)));
    // 0x1f16d0: 0x240afff0  addiu       $t2, $zero, -0x10
    ctx->pc = 0x1f16d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1f16d4: 0x1810  mfhi        $v1
    ctx->pc = 0x1f16d4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1f16d8: 0x6d1821  addu        $v1, $v1, $t5
    ctx->pc = 0x1f16d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1f16dc: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x1f16dcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x1f16e0: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x1f16e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x1f16e4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1f16e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1f16e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1f16e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1f16ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1f16ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f16f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f16f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f16f4: 0x25c3c  dsll32      $t3, $v0, 16
    ctx->pc = 0x1f16f4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1f16f8: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x1f16f8u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x1f16fc: 0xc05bf20  jal         func_16FC80
    ctx->pc = 0x1F16FCu;
    SET_GPR_U32(ctx, 31, 0x1F1704u);
    ctx->pc = 0x1F1700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F16FCu;
    // 0x1f1700: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC80u, 0x1F16FCu, 0x1F1704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1704u;
label_1f1704:
    // 0x1f1704: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1f1704u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1f1708: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x1f1708u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x1f170c: 0x2a82000c  slti        $v0, $s4, 0xC
    ctx->pc = 0x1f170cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1f1710: 0x26310050  addiu       $s1, $s1, 0x50
    ctx->pc = 0x1f1710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1f1714: 0x1440fe98  bnez        $v0, . + 4 + (-0x168 << 2)
    ctx->pc = 0x1F1714u;
    {
        const bool branch_taken_0x1f1714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1714u;
        // 0x1f1718: 0x2652002c  addiu       $s2, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1714) {
            ctx->pc = 0x1F1178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1178;
        }
    }
    ctx->pc = 0x1F171Cu;
    // 0x1f171c: 0x26a40028  addiu       $a0, $s5, 0x28
    ctx->pc = 0x1f171cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x1f1720: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x1F1720u;
    SET_GPR_U32(ctx, 31, 0x1F1728u);
    ctx->pc = 0x1F1724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1720u;
    // 0x1f1724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x1F1720u, 0x1F1728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1728u;
label_1f1728:
    // 0x1f1728: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1F1728u;
    SET_GPR_U32(ctx, 31, 0x1F1730u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1F1728u, 0x1F1730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1730u;
label_1f1730:
    // 0x1f1730: 0xc051ac4  jal         func_146B10
    ctx->pc = 0x1F1730u;
    SET_GPR_U32(ctx, 31, 0x1F1738u);
    ctx->pc = 0x1F1734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1730u;
    // 0x1f1734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146B10u, 0x1F1730u, 0x1F1738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1738u;
label_1f1738:
    // 0x1f1738: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f1738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f173c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x1F173Cu;
    SET_GPR_U32(ctx, 31, 0x1F1744u);
    ctx->pc = 0x1F1740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F173Cu;
    // 0x1f1740: 0x26a40028  addiu       $a0, $s5, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x1F173Cu, 0x1F1744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1744u;
label_1f1744:
    // 0x1f1744: 0xc050acc  jal         func_142B30
    ctx->pc = 0x1F1744u;
    SET_GPR_U32(ctx, 31, 0x1F174Cu);
    ctx->pc = 0x1F1748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1744u;
    // 0x1f1748: 0x26a40028  addiu       $a0, $s5, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x1F1744u, 0x1F174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F174Cu;
label_1f174c:
    // 0x1f174c: 0x26a60010  addiu       $a2, $s5, 0x10
    ctx->pc = 0x1f174cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
    // 0x1f1750: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f1750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1f1754:
    // 0x1f1754: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x1f1754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f1758: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1f1758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f175c: 0x84430002  lh          $v1, 0x2($v0)
    ctx->pc = 0x1f175cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1f1760: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x1f1760u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1f1764: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1f1764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1f1768: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x1f1768u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x1f176c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F176Cu;
    {
        const bool branch_taken_0x1f176c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x1F1770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F176Cu;
        // 0x1f1770: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f176c) {
            ctx->pc = 0x1F1754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1754;
        }
    }
    ctx->pc = 0x1F1774u;
    // 0x1f1774: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f1774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f1778: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f1778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f177c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F177Cu;
    SET_GPR_U32(ctx, 31, 0x1F1784u);
    ctx->pc = 0x1F1780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F177Cu;
    // 0x1f1780: 0x248408d0  addiu       $a0, $a0, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F177Cu, 0x1F1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1784u;
label_1f1784:
    // 0x1f1784: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f1784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f1788: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f1788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f178c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F178Cu;
    SET_GPR_U32(ctx, 31, 0x1F1794u);
    ctx->pc = 0x1F1790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F178Cu;
    // 0x1f1790: 0x24840730  addiu       $a0, $a0, 0x730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F178Cu, 0x1F1794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1794u;
label_1f1794:
    // 0x1f1794: 0x26a41078  addiu       $a0, $s5, 0x1078
    ctx->pc = 0x1f1794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4216));
    // 0x1f1798: 0xc05bf08  jal         func_16FC20
    ctx->pc = 0x1F1798u;
    SET_GPR_U32(ctx, 31, 0x1F17A0u);
    ctx->pc = 0x1F179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1798u;
    // 0x1f179c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16FC20u, 0x1F1798u, 0x1F17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17A0u;
label_1f17a0:
    // 0x1f17a0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f17a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f17a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f17a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17a8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F17A8u;
    SET_GPR_U32(ctx, 31, 0x1F17B0u);
    ctx->pc = 0x1F17ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17A8u;
    // 0x1f17ac: 0x24840990  addiu       $a0, $a0, 0x990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F17A8u, 0x1F17B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17B0u;
label_1f17b0:
    // 0x1f17b0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f17b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f17b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f17b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17b8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F17B8u;
    SET_GPR_U32(ctx, 31, 0x1F17C0u);
    ctx->pc = 0x1F17BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17B8u;
    // 0x1f17bc: 0x24840790  addiu       $a0, $a0, 0x790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F17B8u, 0x1F17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17C0u;
label_1f17c0:
    // 0x1f17c0: 0x8ea3004c  lw          $v1, 0x4C($s5)
    ctx->pc = 0x1f17c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
    // 0x1f17c4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F17C4u;
    {
        const bool branch_taken_0x1f17c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F17C4u;
        // 0x1f17c8: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f17c4) {
            ctx->pc = 0x1F17D8u;
            goto label_1f17d8;
        }
    }
    ctx->pc = 0x1F17CCu;
    // 0x1f17cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1f17ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f17d0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F17D0u;
    SET_GPR_U32(ctx, 31, 0x1F17D8u);
    ctx->pc = 0x1F17D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F17D0u;
    // 0x1f17d4: 0x24840820  addiu       $a0, $a0, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F17D0u, 0x1F17D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F17D8u;
label_1f17d8:
    // 0x1f17d8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1f17d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f17dc: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1f17dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f17e0: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1f17e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f17e4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1f17e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f17e8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1f17e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f17ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1f17ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f17f0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f17f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f17f4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f17f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f17f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f17f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f17fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f17fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f1800: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1800u;
        // 0x1f1804: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1808u;
    // 0x1f1808: 0x0  nop
    ctx->pc = 0x1f1808u;
    // NOP
    // 0x1f180c: 0x0  nop
    ctx->pc = 0x1f180cu;
    // NOP
    ctx->pc = 0x1f1810u;
}
