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

// Function: sub_001CEAC0
// Address: 0x1ceac0 - 0x1cf330
void sub_001CEAC0_0x1ceac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEAC0_0x1ceac0");
#endif

    switch (ctx->pc) {
        case 0x1ceb08u: goto label_1ceb08;
        case 0x1ceb1cu: goto label_1ceb1c;
        case 0x1ceb2cu: goto label_1ceb2c;
        case 0x1ceb38u: goto label_1ceb38;
        case 0x1ceb90u: goto label_1ceb90;
        case 0x1ceb9cu: goto label_1ceb9c;
        case 0x1cebb0u: goto label_1cebb0;
        case 0x1cebc0u: goto label_1cebc0;
        case 0x1cebc8u: goto label_1cebc8;
        case 0x1cebd8u: goto label_1cebd8;
        case 0x1cebf0u: goto label_1cebf0;
        case 0x1cebfcu: goto label_1cebfc;
        case 0x1cec50u: goto label_1cec50;
        case 0x1cec5cu: goto label_1cec5c;
        case 0x1cec70u: goto label_1cec70;
        case 0x1cecc4u: goto label_1cecc4;
        case 0x1cecd4u: goto label_1cecd4;
        case 0x1cece0u: goto label_1cece0;
        case 0x1cece8u: goto label_1cece8;
        case 0x1ced18u: goto label_1ced18;
        case 0x1ced38u: goto label_1ced38;
        case 0x1ced44u: goto label_1ced44;
        case 0x1ced4cu: goto label_1ced4c;
        case 0x1ced60u: goto label_1ced60;
        case 0x1ced6cu: goto label_1ced6c;
        case 0x1ced7cu: goto label_1ced7c;
        case 0x1ced88u: goto label_1ced88;
        case 0x1ced98u: goto label_1ced98;
        case 0x1ceda0u: goto label_1ceda0;
        case 0x1cedc0u: goto label_1cedc0;
        case 0x1cedf8u: goto label_1cedf8;
        case 0x1cee04u: goto label_1cee04;
        case 0x1cee28u: goto label_1cee28;
        case 0x1cee30u: goto label_1cee30;
        case 0x1cee3cu: goto label_1cee3c;
        case 0x1cee44u: goto label_1cee44;
        case 0x1cee50u: goto label_1cee50;
        case 0x1cee5cu: goto label_1cee5c;
        case 0x1ceee8u: goto label_1ceee8;
        case 0x1ceefcu: goto label_1ceefc;
        case 0x1cef08u: goto label_1cef08;
        case 0x1cef1cu: goto label_1cef1c;
        case 0x1cef28u: goto label_1cef28;
        case 0x1cef34u: goto label_1cef34;
        case 0x1cef4cu: goto label_1cef4c;
        case 0x1cef60u: goto label_1cef60;
        case 0x1cef70u: goto label_1cef70;
        case 0x1cef84u: goto label_1cef84;
        case 0x1cefa8u: goto label_1cefa8;
        case 0x1cefb8u: goto label_1cefb8;
        case 0x1cefd4u: goto label_1cefd4;
        case 0x1cefe8u: goto label_1cefe8;
        case 0x1ceff8u: goto label_1ceff8;
        case 0x1cf034u: goto label_1cf034;
        case 0x1cf040u: goto label_1cf040;
        case 0x1cf070u: goto label_1cf070;
        case 0x1cf084u: goto label_1cf084;
        case 0x1cf08cu: goto label_1cf08c;
        case 0x1cf0a4u: goto label_1cf0a4;
        case 0x1cf0b8u: goto label_1cf0b8;
        case 0x1cf0dcu: goto label_1cf0dc;
        case 0x1cf0e4u: goto label_1cf0e4;
        case 0x1cf0f8u: goto label_1cf0f8;
        case 0x1cf11cu: goto label_1cf11c;
        case 0x1cf14cu: goto label_1cf14c;
        case 0x1cf16cu: goto label_1cf16c;
        case 0x1cf174u: goto label_1cf174;
        case 0x1cf1a4u: goto label_1cf1a4;
        case 0x1cf1ccu: goto label_1cf1cc;
        case 0x1cf1e0u: goto label_1cf1e0;
        case 0x1cf1ecu: goto label_1cf1ec;
        case 0x1cf210u: goto label_1cf210;
        case 0x1cf21cu: goto label_1cf21c;
        case 0x1cf238u: goto label_1cf238;
        case 0x1cf240u: goto label_1cf240;
        case 0x1cf24cu: goto label_1cf24c;
        case 0x1cf260u: goto label_1cf260;
        case 0x1cf26cu: goto label_1cf26c;
        case 0x1cf278u: goto label_1cf278;
        case 0x1cf2a4u: goto label_1cf2a4;
        case 0x1cf2b8u: goto label_1cf2b8;
        case 0x1cf2c4u: goto label_1cf2c4;
        case 0x1cf2d8u: goto label_1cf2d8;
        case 0x1cf2e0u: goto label_1cf2e0;
        default: break;
    }

    ctx->pc = 0x1ceac0u;

    // 0x1ceac0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1ceac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1ceac4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ceac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ceac8: 0x27a300d8  addiu       $v1, $sp, 0xD8
    ctx->pc = 0x1ceac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ceacc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ceaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1cead0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1cead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1cead4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1cead4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cead8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1cead8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ceadc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ceadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ceae0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ceae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ceae4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ceae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ceae8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ceae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ceaec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ceaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ceaf0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ceaf0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ceaf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ceaf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceaf8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ceaf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ceafc: 0xdf8284d0  ld          $v0, -0x7B30($gp)
    ctx->pc = 0x1ceafcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935760)));
    // 0x1ceb00: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1CEB00u;
    SET_GPR_U32(ctx, 31, 0x1CEB08u);
    ctx->pc = 0x1CEB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB00u;
    // 0x1ceb04: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1CEB00u, 0x1CEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB08u;
label_1ceb08:
    // 0x1ceb08: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1ceb08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ceb0c: 0x14200026  bnez        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1CEB0Cu;
    {
        const bool branch_taken_0x1ceb0c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB0Cu;
        // 0x1ceb10: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb0c) {
            ctx->pc = 0x1CEBA8u;
            goto label_1ceba8;
        }
    }
    ctx->pc = 0x1CEB14u;
    // 0x1ceb14: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEB14u;
    SET_GPR_U32(ctx, 31, 0x1CEB1Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEB14u, 0x1CEB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB1Cu;
label_1ceb1c:
    // 0x1ceb1c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ceb1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ceb20: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1CEB20u;
    {
        const bool branch_taken_0x1ceb20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB20u;
        // 0x1ceb24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb20) {
            ctx->pc = 0x1CEBA8u;
            goto label_1ceba8;
        }
    }
    ctx->pc = 0x1CEB28u;
    // 0x1ceb28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ceb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ceb2c:
    // 0x1ceb2c: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x1ceb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1ceb30: 0xc04e094  jal         func_138250
    ctx->pc = 0x1CEB30u;
    SET_GPR_U32(ctx, 31, 0x1CEB38u);
    ctx->pc = 0x1CEB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB30u;
    // 0x1ceb34: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138250u, 0x1CEB30u, 0x1CEB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB38u;
label_1ceb38:
    // 0x1ceb38: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x1ceb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ceb3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ceb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ceb40: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CEB40u;
    {
        const bool branch_taken_0x1ceb40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEB40u;
        // 0x1ceb44: 0x2121821  addu        $v1, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceb40) {
            ctx->pc = 0x1CEB54u;
            goto label_1ceb54;
        }
    }
    ctx->pc = 0x1CEB48u;
    // 0x1ceb48: 0x8c620480  lw          $v0, 0x480($v1)
    ctx->pc = 0x1ceb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1152)));
    // 0x1ceb4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ceb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ceb50: 0xac620480  sw          $v0, 0x480($v1)
    ctx->pc = 0x1ceb50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 1152), GPR_U32(ctx, 2));
label_1ceb54:
    // 0x1ceb54: 0x0  nop
    ctx->pc = 0x1ceb54u;
    // NOP
    // 0x1ceb58: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1ceb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1ceb5c: 0x24430480  addiu       $v1, $v0, 0x480
    ctx->pc = 0x1ceb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x1ceb60: 0x8c420480  lw          $v0, 0x480($v0)
    ctx->pc = 0x1ceb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1152)));
    // 0x1ceb64: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1ceb64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1ceb68: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CEB68u;
    {
        const bool branch_taken_0x1ceb68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ceb68) {
            ctx->pc = 0x1CEB90u;
            goto label_1ceb90;
        }
    }
    ctx->pc = 0x1CEB70u;
    // 0x1ceb70: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1ceb70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1ceb74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ceb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceb78: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1ceb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ceb7c: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x1ceb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1ceb80: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ceb80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ceb84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ceb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ceb88: 0xc04e0a8  jal         func_1382A0
    ctx->pc = 0x1CEB88u;
    SET_GPR_U32(ctx, 31, 0x1CEB90u);
    ctx->pc = 0x1CEB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB88u;
    // 0x1ceb8c: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1382A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1382A0u, 0x1CEB88u, 0x1CEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB90u;
label_1ceb90:
    // 0x1ceb90: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ceb90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ceb94: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEB94u;
    SET_GPR_U32(ctx, 31, 0x1CEB9Cu);
    ctx->pc = 0x1CEB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEB94u;
    // 0x1ceb98: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEB94u, 0x1CEB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEB9Cu;
label_1ceb9c:
    // 0x1ceb9c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ceb9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ceba0: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1CEBA0u;
    {
        const bool branch_taken_0x1ceba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBA0u;
        // 0x1ceba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ceba0) {
            ctx->pc = 0x1CEB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceb2c;
        }
    }
    ctx->pc = 0x1CEBA8u;
label_1ceba8:
    // 0x1ceba8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEBA8u;
    SET_GPR_U32(ctx, 31, 0x1CEBB0u);
    ctx->pc = 0x1CEBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEBA8u;
    // 0x1cebac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEBA8u, 0x1CEBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBB0u;
label_1cebb0:
    // 0x1cebb0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cebb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cebb4: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1CEBB4u;
    {
        const bool branch_taken_0x1cebb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cebb4) {
            ctx->pc = 0x1CEBE4u;
            goto label_1cebe4;
        }
    }
    ctx->pc = 0x1CEBBCu;
    // 0x1cebbc: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cebbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
label_1cebc0:
    // 0x1cebc0: 0xc062470  jal         func_1891C0
    ctx->pc = 0x1CEBC0u;
    SET_GPR_U32(ctx, 31, 0x1CEBC8u);
    ctx->pc = 0x1CEBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEBC0u;
    // 0x1cebc4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1891C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1891C0u, 0x1CEBC0u, 0x1CEBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBC8u;
label_1cebc8:
    // 0x1cebc8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1cebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cebcc: 0xa0620010  sb          $v0, 0x10($v1)
    ctx->pc = 0x1cebccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cebd0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEBD0u;
    SET_GPR_U32(ctx, 31, 0x1CEBD8u);
    ctx->pc = 0x1CEBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEBD0u;
    // 0x1cebd4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEBD0u, 0x1CEBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBD8u;
label_1cebd8:
    // 0x1cebd8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cebd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cebdc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1CEBDCu;
    {
        const bool branch_taken_0x1cebdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBDCu;
        // 0x1cebe0: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cebdc) {
            ctx->pc = 0x1CEBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cebc0;
        }
    }
    ctx->pc = 0x1CEBE4u;
label_1cebe4:
    // 0x1cebe4: 0x0  nop
    ctx->pc = 0x1cebe4u;
    // NOP
    // 0x1cebe8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEBE8u;
    SET_GPR_U32(ctx, 31, 0x1CEBF0u);
    ctx->pc = 0x1CEBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEBE8u;
    // 0x1cebec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEBE8u, 0x1CEBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEBF0u;
label_1cebf0:
    // 0x1cebf0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cebf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cebf4: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1CEBF4u;
    {
        const bool branch_taken_0x1cebf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEBF4u;
        // 0x1cebf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cebf4) {
            ctx->pc = 0x1CEC68u;
            goto label_1cec68;
        }
    }
    ctx->pc = 0x1CEBFCu;
label_1cebfc:
    // 0x1cebfc: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1cebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cec00: 0xc441004c  lwc1        $f1, 0x4C($v0)
    ctx->pc = 0x1cec00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cec04: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1cec04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1cec08: 0x0  nop
    ctx->pc = 0x1cec08u;
    // NOP
    // 0x1cec0c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x1cec0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cec10: 0x0  nop
    ctx->pc = 0x1cec10u;
    // NOP
    // 0x1cec14: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x1CEC14u;
    {
        const bool branch_taken_0x1cec14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC14u;
        // 0x1cec18: 0x2443004c  addiu       $v1, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cec14) {
            ctx->pc = 0x1CEC50u;
            goto label_1cec50;
        }
    }
    ctx->pc = 0x1CEC1Cu;
    // 0x1cec1c: 0x3c023c88  lui         $v0, 0x3C88
    ctx->pc = 0x1cec1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15496 << 16));
    // 0x1cec20: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x1cec20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x1cec24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cec24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cec28: 0x0  nop
    ctx->pc = 0x1cec28u;
    // NOP
    // 0x1cec2c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cec2cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cec30: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1cec30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1cec34: 0x0  nop
    ctx->pc = 0x1cec34u;
    // NOP
    // 0x1cec38: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEC38u;
    {
        const bool branch_taken_0x1cec38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC38u;
        // 0x1cec3c: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cec38) {
            ctx->pc = 0x1CEC50u;
            goto label_1cec50;
        }
    }
    ctx->pc = 0x1CEC40u;
    // 0x1cec40: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x1cec40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1cec44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1cec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec48: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CEC48u;
    SET_GPR_U32(ctx, 31, 0x1CEC50u);
    ctx->pc = 0x1CEC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC48u;
    // 0x1cec4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CEC48u, 0x1CEC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC50u;
label_1cec50:
    // 0x1cec50: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cec50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cec54: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEC54u;
    SET_GPR_U32(ctx, 31, 0x1CEC5Cu);
    ctx->pc = 0x1CEC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC54u;
    // 0x1cec58: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEC54u, 0x1CEC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC5Cu;
label_1cec5c:
    // 0x1cec5c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cec5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cec60: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1CEC60u;
    {
        const bool branch_taken_0x1cec60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec60) {
            ctx->pc = 0x1CEBFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cebfc;
        }
    }
    ctx->pc = 0x1CEC68u;
label_1cec68:
    // 0x1cec68: 0xc049248  jal         func_124920
    ctx->pc = 0x1CEC68u;
    SET_GPR_U32(ctx, 31, 0x1CEC70u);
    ctx->pc = 0x1CEC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC68u;
    // 0x1cec6c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1CEC68u, 0x1CEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC70u;
label_1cec70:
    // 0x1cec70: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CEC70u;
    {
        const bool branch_taken_0x1cec70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec70) {
            ctx->pc = 0x1CEC94u;
            goto label_1cec94;
        }
    }
    ctx->pc = 0x1CEC78u;
    // 0x1cec78: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x1cec78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1cec7c: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1cec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1cec80: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1cec80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1cec84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cec84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cec88: 0x0  nop
    ctx->pc = 0x1cec88u;
    // NOP
    // 0x1cec8c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1cec8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1cec90: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x1cec90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_1cec94:
    // 0x1cec94: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1cec94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cec98: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1cec98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1cec9c: 0x0  nop
    ctx->pc = 0x1cec9cu;
    // NOP
    // 0x1ceca0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1ceca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ceca4: 0x0  nop
    ctx->pc = 0x1ceca4u;
    // NOP
    // 0x1ceca8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1CECA8u;
    {
        const bool branch_taken_0x1ceca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceca8) {
            ctx->pc = 0x1CED10u;
            goto label_1ced10;
        }
    }
    ctx->pc = 0x1CECB0u;
    // 0x1cecb0: 0x920200de  lbu         $v0, 0xDE($s0)
    ctx->pc = 0x1cecb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 222)));
    // 0x1cecb4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CECB4u;
    {
        const bool branch_taken_0x1cecb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CECB4u;
        // 0x1cecb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cecb4) {
            ctx->pc = 0x1CED08u;
            goto label_1ced08;
        }
    }
    ctx->pc = 0x1CECBCu;
    // 0x1cecbc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CECBCu;
    SET_GPR_U32(ctx, 31, 0x1CECC4u);
    ctx->pc = 0x1CECC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECBCu;
    // 0x1cecc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CECBCu, 0x1CECC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECC4u;
label_1cecc4:
    // 0x1cecc4: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cecc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cecc8: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1CECC8u;
    {
        const bool branch_taken_0x1cecc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cecc8) {
            ctx->pc = 0x1CECF4u;
            goto label_1cecf4;
        }
    }
    ctx->pc = 0x1CECD0u;
    // 0x1cecd0: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cecd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
label_1cecd4:
    // 0x1cecd4: 0x260500dd  addiu       $a1, $s0, 0xDD
    ctx->pc = 0x1cecd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 221));
    // 0x1cecd8: 0xc064874  jal         func_1921D0
    ctx->pc = 0x1CECD8u;
    SET_GPR_U32(ctx, 31, 0x1CECE0u);
    ctx->pc = 0x1CECDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECD8u;
    // 0x1cecdc: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921D0u, 0x1CECD8u, 0x1CECE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECE0u;
label_1cece0:
    // 0x1cece0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CECE0u;
    SET_GPR_U32(ctx, 31, 0x1CECE8u);
    ctx->pc = 0x1CECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CECE0u;
    // 0x1cece4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CECE0u, 0x1CECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CECE8u;
label_1cece8:
    // 0x1cece8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cece8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cecec: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CECECu;
    {
        const bool branch_taken_0x1cecec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CECECu;
        // 0x1cecf0: 0x11243c  dsll32      $a0, $s1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cecec) {
            ctx->pc = 0x1CECD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cecd4;
        }
    }
    ctx->pc = 0x1CECF4u;
label_1cecf4:
    // 0x1cecf4: 0x0  nop
    ctx->pc = 0x1cecf4u;
    // NOP
    // 0x1cecf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cecfc: 0xa20200dd  sb          $v0, 0xDD($s0)
    ctx->pc = 0x1cecfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 221), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ced00: 0xa20200dc  sb          $v0, 0xDC($s0)
    ctx->pc = 0x1ced00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 220), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ced04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ced04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ced08:
    // 0x1ced08: 0xa20200de  sb          $v0, 0xDE($s0)
    ctx->pc = 0x1ced08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 222), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ced0c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ced0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1ced10:
    // 0x1ced10: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1CED10u;
    SET_GPR_U32(ctx, 31, 0x1CED18u);
    ctx->pc = 0x1CED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED10u;
    // 0x1ced14: 0xc60c000c  lwc1        $f12, 0xC($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1CED10u, 0x1CED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED18u;
label_1ced18:
    // 0x1ced18: 0x920200dc  lbu         $v0, 0xDC($s0)
    ctx->pc = 0x1ced18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x1ced1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CED1Cu;
    {
        const bool branch_taken_0x1ced1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED1Cu;
        // 0x1ced20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced1c) {
            ctx->pc = 0x1CED44u;
            goto label_1ced44;
        }
    }
    ctx->pc = 0x1CED24u;
    // 0x1ced24: 0x920200dd  lbu         $v0, 0xDD($s0)
    ctx->pc = 0x1ced24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 221)));
    // 0x1ced28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CED28u;
    {
        const bool branch_taken_0x1ced28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED28u;
        // 0x1ced2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced28) {
            ctx->pc = 0x1CED3Cu;
            goto label_1ced3c;
        }
    }
    ctx->pc = 0x1CED30u;
    // 0x1ced30: 0xc04927c  jal         func_1249F0
    ctx->pc = 0x1CED30u;
    SET_GPR_U32(ctx, 31, 0x1CED38u);
    ctx->pc = 0x1249F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249F0u, 0x1CED30u, 0x1CED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED38u;
label_1ced38:
    // 0x1ced38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ced38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ced3c:
    // 0x1ced3c: 0x1000016e  b           . + 4 + (0x16E << 2)
    ctx->pc = 0x1CED3Cu;
    {
        const bool branch_taken_0x1ced3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED3Cu;
        // 0x1ced40: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced3c) {
            ctx->pc = 0x1CF2F8u;
            goto label_1cf2f8;
        }
    }
    ctx->pc = 0x1CED44u;
label_1ced44:
    // 0x1ced44: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1CED44u;
    {
        const bool branch_taken_0x1ced44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED44u;
        // 0x1ced48: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced44) {
            ctx->pc = 0x1CEDE0u;
            goto label_1cede0;
        }
    }
    ctx->pc = 0x1CED4Cu;
label_1ced4c:
    // 0x1ced4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ced4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced50: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1ced50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1ced54: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1ced54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1ced58: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CED58u;
    SET_GPR_U32(ctx, 31, 0x1CED60u);
    ctx->pc = 0x1CED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED58u;
    // 0x1ced5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CED58u, 0x1CED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED60u;
label_1ced60:
    // 0x1ced60: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1ced60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ced64: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CED64u;
    {
        const bool branch_taken_0x1ced64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ced64) {
            ctx->pc = 0x1CEDCCu;
            goto label_1cedcc;
        }
    }
    ctx->pc = 0x1CED6Cu;
label_1ced6c:
    // 0x1ced6c: 0x0  nop
    ctx->pc = 0x1ced6cu;
    // NOP
    // 0x1ced70: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1ced70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ced74: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CED74u;
    SET_GPR_U32(ctx, 31, 0x1CED7Cu);
    ctx->pc = 0x1CED78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED74u;
    // 0x1ced78: 0x8c440220  lw          $a0, 0x220($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CED74u, 0x1CED7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED7Cu;
label_1ced7c:
    // 0x1ced7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ced7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced80: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CED80u;
    SET_GPR_U32(ctx, 31, 0x1CED88u);
    ctx->pc = 0x1CED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED80u;
    // 0x1ced84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CED80u, 0x1CED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED88u;
label_1ced88:
    // 0x1ced88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ced88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ced8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced90: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1CED90u;
    SET_GPR_U32(ctx, 31, 0x1CED98u);
    ctx->pc = 0x1CED94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED90u;
    // 0x1ced94: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1CED90u, 0x1CED98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED98u;
label_1ced98:
    // 0x1ced98: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1CED98u;
    SET_GPR_U32(ctx, 31, 0x1CEDA0u);
    ctx->pc = 0x1CED9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED98u;
    // 0x1ced9c: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1CED98u, 0x1CEDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDA0u;
label_1ceda0:
    // 0x1ceda0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1ceda0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ceda4: 0x0  nop
    ctx->pc = 0x1ceda4u;
    // NOP
    // 0x1ceda8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1CEDA8u;
    {
        const bool branch_taken_0x1ceda8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ceda8) {
            ctx->pc = 0x1CEDB8u;
            goto label_1cedb8;
        }
    }
    ctx->pc = 0x1CEDB0u;
    // 0x1cedb0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1cedb0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1cedb4: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1cedb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1cedb8:
    // 0x1cedb8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEDB8u;
    SET_GPR_U32(ctx, 31, 0x1CEDC0u);
    ctx->pc = 0x1CEDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEDB8u;
    // 0x1cedbc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEDB8u, 0x1CEDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEDC0u;
label_1cedc0:
    // 0x1cedc0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1cedc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cedc4: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CEDC4u;
    {
        const bool branch_taken_0x1cedc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cedc4) {
            ctx->pc = 0x1CED6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ced6c;
        }
    }
    ctx->pc = 0x1CEDCCu;
label_1cedcc:
    // 0x1cedcc: 0x0  nop
    ctx->pc = 0x1cedccu;
    // NOP
    // 0x1cedd0: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1cedd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1cedd4: 0xac530260  sw          $s3, 0x260($v0)
    ctx->pc = 0x1cedd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 608), GPR_U32(ctx, 19));
    // 0x1cedd8: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1cedd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ceddc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1ceddcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1cede0:
    // 0x1cede0: 0x8e0203e0  lw          $v0, 0x3E0($s0)
    ctx->pc = 0x1cede0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 992)));
    // 0x1cede4: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1cede4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cede8: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1CEDE8u;
    {
        const bool branch_taken_0x1cede8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDE8u;
        // 0x1cedec: 0x3c02461c  lui         $v0, 0x461C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cede8) {
            ctx->pc = 0x1CED4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ced4c;
        }
    }
    ctx->pc = 0x1CEDF0u;
    // 0x1cedf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEDF0u;
    {
        const bool branch_taken_0x1cedf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDF0u;
        // 0x1cedf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cedf0) {
            ctx->pc = 0x1CEE08u;
            goto label_1cee08;
        }
    }
    ctx->pc = 0x1CEDF8u;
label_1cedf8:
    // 0x1cedf8: 0x26050220  addiu       $a1, $s0, 0x220
    ctx->pc = 0x1cedf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x1cedfc: 0xc075478  jal         func_1D51E0
    ctx->pc = 0x1CEDFCu;
    SET_GPR_U32(ctx, 31, 0x1CEE04u);
    ctx->pc = 0x1CEE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEDFCu;
    // 0x1cee00: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D51E0u, 0x1CEDFCu, 0x1CEE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE04u;
label_1cee04:
    // 0x1cee04: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1cee04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1cee08:
    // 0x1cee08: 0x8e0203e0  lw          $v0, 0x3E0($s0)
    ctx->pc = 0x1cee08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 992)));
    // 0x1cee0c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cee0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cee10: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CEE10u;
    {
        const bool branch_taken_0x1cee10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE10u;
        // 0x1cee14: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee10) {
            ctx->pc = 0x1CEDF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cedf8;
        }
    }
    ctx->pc = 0x1CEE18u;
    // 0x1cee18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1cee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee1c: 0x26050220  addiu       $a1, $s0, 0x220
    ctx->pc = 0x1cee1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    // 0x1cee20: 0xc0756d4  jal         func_1D5B50
    ctx->pc = 0x1CEE20u;
    SET_GPR_U32(ctx, 31, 0x1CEE28u);
    ctx->pc = 0x1CEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEE20u;
    // 0x1cee24: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5B50u, 0x1CEE20u, 0x1CEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE28u;
label_1cee28:
    // 0x1cee28: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEE28u;
    SET_GPR_U32(ctx, 31, 0x1CEE30u);
    ctx->pc = 0x1CEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEE28u;
    // 0x1cee2c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEE28u, 0x1CEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE30u;
label_1cee30:
    // 0x1cee30: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cee30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cee34: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x1CEE34u;
    {
        const bool branch_taken_0x1cee34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE34u;
        // 0x1cee38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee34) {
            ctx->pc = 0x1CEF58u;
            goto label_1cef58;
        }
    }
    ctx->pc = 0x1CEE3Cu;
label_1cee3c:
    // 0x1cee3c: 0xc075168  jal         func_1D45A0
    ctx->pc = 0x1CEE3Cu;
    SET_GPR_U32(ctx, 31, 0x1CEE44u);
    ctx->pc = 0x1CEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEE3Cu;
    // 0x1cee40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D45A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D45A0u, 0x1CEE3Cu, 0x1CEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE44u;
label_1cee44:
    // 0x1cee44: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1cee44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee48: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEE48u;
    SET_GPR_U32(ctx, 31, 0x1CEE50u);
    ctx->pc = 0x1CEE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEE48u;
    // 0x1cee4c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEE48u, 0x1CEE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEE50u;
label_1cee50:
    // 0x1cee50: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cee50u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cee54: 0x1020003a  beqz        $at, . + 4 + (0x3A << 2)
    ctx->pc = 0x1CEE54u;
    {
        const bool branch_taken_0x1cee54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE54u;
        // 0x1cee58: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee54) {
            ctx->pc = 0x1CEF40u;
            goto label_1cef40;
        }
    }
    ctx->pc = 0x1CEE5Cu;
label_1cee5c:
    // 0x1cee5c: 0x0  nop
    ctx->pc = 0x1cee5cu;
    // NOP
    // 0x1cee60: 0x12c00031  beqz        $s6, . + 4 + (0x31 << 2)
    ctx->pc = 0x1CEE60u;
    {
        const bool branch_taken_0x1cee60 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE60u;
        // 0x1cee64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee60) {
            ctx->pc = 0x1CEF28u;
            goto label_1cef28;
        }
    }
    ctx->pc = 0x1CEE68u;
    // 0x1cee68: 0x2a21004  sllv        $v0, $v0, $s5
    ctx->pc = 0x1cee68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x1cee6c: 0x2c21024  and         $v0, $s6, $v0
    ctx->pc = 0x1cee6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    // 0x1cee70: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1CEE70u;
    {
        const bool branch_taken_0x1cee70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE70u;
        // 0x1cee74: 0x2123021  addu        $a2, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee70) {
            ctx->pc = 0x1CEF28u;
            goto label_1cef28;
        }
    }
    ctx->pc = 0x1CEE78u;
    // 0x1cee78: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x1cee78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1cee7c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEE7Cu;
    {
        const bool branch_taken_0x1cee7c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1CEE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE7Cu;
        // 0x1cee80: 0x24c5001c  addiu       $a1, $a2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee7c) {
            ctx->pc = 0x1CEE88u;
            goto label_1cee88;
        }
    }
    ctx->pc = 0x1CEE84u;
    // 0x1cee84: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1cee84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1cee88:
    // 0x1cee88: 0x2141021  addu        $v0, $s0, $s4
    ctx->pc = 0x1cee88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1cee8c: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x1cee8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cee90: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1cee90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1cee94: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1CEE94u;
    {
        const bool branch_taken_0x1cee94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEE94u;
        // 0x1cee98: 0x2112021  addu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cee94) {
            ctx->pc = 0x1CEED4u;
            goto label_1ceed4;
        }
    }
    ctx->pc = 0x1CEE9Cu;
    // 0x1cee9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceea0: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x1ceea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1ceea4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ceea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ceea8: 0xac83001c  sw          $v1, 0x1C($a0)
    ctx->pc = 0x1ceea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 3));
    // 0x1ceeac: 0xacc2007c  sw          $v0, 0x7C($a2)
    ctx->pc = 0x1ceeacu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 124), GPR_U32(ctx, 2));
    // 0x1ceeb0: 0xacc000ac  sw          $zero, 0xAC($a2)
    ctx->pc = 0x1ceeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 0));
    // 0x1ceeb4: 0xacc201e0  sw          $v0, 0x1E0($a2)
    ctx->pc = 0x1ceeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 480), GPR_U32(ctx, 2));
    // 0x1ceeb8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ceeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ceebc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1ceebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1ceec0: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1ceec0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1ceec4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1ceec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ceec8: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEEC8u;
    {
        const bool branch_taken_0x1ceec8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1ceec8) {
            ctx->pc = 0x1CEED4u;
            goto label_1ceed4;
        }
    }
    ctx->pc = 0x1CEED0u;
    // 0x1ceed0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1ceed0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_1ceed4:
    // 0x1ceed4: 0x0  nop
    ctx->pc = 0x1ceed4u;
    // NOP
    // 0x1ceed8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ceed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceedc: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1ceedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceee0: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CEEE0u;
    SET_GPR_U32(ctx, 31, 0x1CEEE8u);
    ctx->pc = 0x1CEEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEEE0u;
    // 0x1ceee4: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CEEE0u, 0x1CEEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEEE8u;
label_1ceee8:
    // 0x1ceee8: 0x2119821  addu        $s3, $s0, $s1
    ctx->pc = 0x1ceee8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1ceeec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ceeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceef0: 0xc660001c  lwc1        $f0, 0x1C($s3)
    ctx->pc = 0x1ceef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ceef4: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CEEF4u;
    SET_GPR_U32(ctx, 31, 0x1CEEFCu);
    ctx->pc = 0x1CEEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEEF4u;
    // 0x1ceef8: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CEEF4u, 0x1CEEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEEFCu;
label_1ceefc:
    // 0x1ceefc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ceefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef00: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CEF00u;
    SET_GPR_U32(ctx, 31, 0x1CEF08u);
    ctx->pc = 0x1CEF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF00u;
    // 0x1cef04: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CEF00u, 0x1CEF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF08u;
label_1cef08:
    // 0x1cef08: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1cef08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1cef0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cef0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef10: 0xae62004c  sw          $v0, 0x4C($s3)
    ctx->pc = 0x1cef10u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 2));
    // 0x1cef14: 0xc075158  jal         func_1D4560
    ctx->pc = 0x1CEF14u;
    SET_GPR_U32(ctx, 31, 0x1CEF1Cu);
    ctx->pc = 0x1CEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF14u;
    // 0x1cef18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4560u, 0x1CEF14u, 0x1CEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF1Cu;
label_1cef1c:
    // 0x1cef1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1cef1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef20: 0xc075158  jal         func_1D4560
    ctx->pc = 0x1CEF20u;
    SET_GPR_U32(ctx, 31, 0x1CEF28u);
    ctx->pc = 0x1CEF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF20u;
    // 0x1cef24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4560u, 0x1CEF20u, 0x1CEF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF28u;
label_1cef28:
    // 0x1cef28: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cef28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cef2c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEF2Cu;
    SET_GPR_U32(ctx, 31, 0x1CEF34u);
    ctx->pc = 0x1CEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF2Cu;
    // 0x1cef30: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEF2Cu, 0x1CEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF34u;
label_1cef34:
    // 0x1cef34: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x1cef34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cef38: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1CEF38u;
    {
        const bool branch_taken_0x1cef38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef38) {
            ctx->pc = 0x1CEE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cee5c;
        }
    }
    ctx->pc = 0x1CEF40u;
label_1cef40:
    // 0x1cef40: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cef40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cef44: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEF44u;
    SET_GPR_U32(ctx, 31, 0x1CEF4Cu);
    ctx->pc = 0x1CEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF44u;
    // 0x1cef48: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEF44u, 0x1CEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF4Cu;
label_1cef4c:
    // 0x1cef4c: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1cef4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cef50: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x1CEF50u;
    {
        const bool branch_taken_0x1cef50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cef50) {
            ctx->pc = 0x1CEE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cee3c;
        }
    }
    ctx->pc = 0x1CEF58u;
label_1cef58:
    // 0x1cef58: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEF58u;
    SET_GPR_U32(ctx, 31, 0x1CEF60u);
    ctx->pc = 0x1CEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF58u;
    // 0x1cef5c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEF58u, 0x1CEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF60u;
label_1cef60:
    // 0x1cef60: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cef60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cef64: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CEF64u;
    {
        const bool branch_taken_0x1cef64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF64u;
        // 0x1cef68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef64) {
            ctx->pc = 0x1CEFE0u;
            goto label_1cefe0;
        }
    }
    ctx->pc = 0x1CEF6Cu;
    // 0x1cef6c: 0x2119021  addu        $s2, $s0, $s1
    ctx->pc = 0x1cef6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_1cef70:
    // 0x1cef70: 0x8e4201e0  lw          $v0, 0x1E0($s2)
    ctx->pc = 0x1cef70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 480)));
    // 0x1cef74: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1CEF74u;
    {
        const bool branch_taken_0x1cef74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEF74u;
        // 0x1cef78: 0x265301e0  addiu       $s3, $s2, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cef74) {
            ctx->pc = 0x1CEFB0u;
            goto label_1cefb0;
        }
    }
    ctx->pc = 0x1CEF7Cu;
    // 0x1cef7c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1CEF7Cu;
    SET_GPR_U32(ctx, 31, 0x1CEF84u);
    ctx->pc = 0x1CEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEF7Cu;
    // 0x1cef80: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1CEF7Cu, 0x1CEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEF84u;
label_1cef84:
    // 0x1cef84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CEF84u;
    {
        const bool branch_taken_0x1cef84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cef84) {
            ctx->pc = 0x1CEFB0u;
            goto label_1cefb0;
        }
    }
    ctx->pc = 0x1CEF8Cu;
    // 0x1cef8c: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x1cef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1cef90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1cef90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cef94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cef94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cef98: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x1cef98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x1cef9c: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x1cef9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cefa0: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CEFA0u;
    SET_GPR_U32(ctx, 31, 0x1CEFA8u);
    ctx->pc = 0x1CEFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFA0u;
    // 0x1cefa4: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CEFA0u, 0x1CEFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFA8u;
label_1cefa8:
    // 0x1cefa8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cefac: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1cefacu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1cefb0:
    // 0x1cefb0: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x1CEFB0u;
    SET_GPR_U32(ctx, 31, 0x1CEFB8u);
    ctx->pc = 0x1CEFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFB0u;
    // 0x1cefb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x1CEFB0u, 0x1CEFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFB8u;
label_1cefb8:
    // 0x1cefb8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEFB8u;
    {
        const bool branch_taken_0x1cefb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cefb8) {
            ctx->pc = 0x1CEFC4u;
            goto label_1cefc4;
        }
    }
    ctx->pc = 0x1CEFC0u;
    // 0x1cefc0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1cefc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1cefc4:
    // 0x1cefc4: 0x0  nop
    ctx->pc = 0x1cefc4u;
    // NOP
    // 0x1cefc8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cefc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cefcc: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEFCCu;
    SET_GPR_U32(ctx, 31, 0x1CEFD4u);
    ctx->pc = 0x1CEFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFCCu;
    // 0x1cefd0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEFCCu, 0x1CEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFD4u;
label_1cefd4:
    // 0x1cefd4: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1cefd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cefd8: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1CEFD8u;
    {
        const bool branch_taken_0x1cefd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFD8u;
        // 0x1cefdc: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cefd8) {
            ctx->pc = 0x1CEF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cef70;
        }
    }
    ctx->pc = 0x1CEFE0u;
label_1cefe0:
    // 0x1cefe0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CEFE0u;
    SET_GPR_U32(ctx, 31, 0x1CEFE8u);
    ctx->pc = 0x1CEFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEFE0u;
    // 0x1cefe4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CEFE0u, 0x1CEFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEFE8u;
label_1cefe8:
    // 0x1cefe8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cefe8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cefec: 0x1020007a  beqz        $at, . + 4 + (0x7A << 2)
    ctx->pc = 0x1CEFECu;
    {
        const bool branch_taken_0x1cefec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEFECu;
        // 0x1ceff0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cefec) {
            ctx->pc = 0x1CF1D8u;
            goto label_1cf1d8;
        }
    }
    ctx->pc = 0x1CEFF4u;
    // 0x1ceff4: 0x2123021  addu        $a2, $s0, $s2
    ctx->pc = 0x1ceff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_1ceff8:
    // 0x1ceff8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ceff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ceffc: 0x8cc4007c  lw          $a0, 0x7C($a2)
    ctx->pc = 0x1ceffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 124)));
    // 0x1cf000: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1CF000u;
    {
        const bool branch_taken_0x1cf000 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CF004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF000u;
        // 0x1cf004: 0x24d3007c  addiu       $s3, $a2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf000) {
            ctx->pc = 0x1CF040u;
            goto label_1cf040;
        }
    }
    ctx->pc = 0x1CF008u;
    // 0x1cf008: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf00c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf010: 0xacc200ac  sw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf010u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 2));
    // 0x1cf014: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf018: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1cf018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1cf01c: 0x14200067  bnez        $at, . + 4 + (0x67 << 2)
    ctx->pc = 0x1CF01Cu;
    {
        const bool branch_taken_0x1cf01c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF01Cu;
        // 0x1cf020: 0x24c400ac  addiu       $a0, $a2, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf01c) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF024u;
    // 0x1cf024: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1cf024u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1cf028: 0x2232804  sllv        $a1, $v1, $s1
    ctx->pc = 0x1cf028u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x1cf02c: 0xc051008  jal         func_144020
    ctx->pc = 0x1CF02Cu;
    SET_GPR_U32(ctx, 31, 0x1CF034u);
    ctx->pc = 0x1CF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF02Cu;
    // 0x1cf030: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1CF02Cu, 0x1CF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF034u;
label_1cf034:
    // 0x1cf034: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cf034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf038: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1CF038u;
    {
        const bool branch_taken_0x1cf038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF038u;
        // 0x1cf03c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf038) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF040u;
label_1cf040:
    // 0x1cf040: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1cf040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cf044: 0x14820037  bne         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1CF044u;
    {
        const bool branch_taken_0x1cf044 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf044) {
            ctx->pc = 0x1CF124u;
            goto label_1cf124;
        }
    }
    ctx->pc = 0x1CF04Cu;
    // 0x1cf04c: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf050: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf054: 0xacc200ac  sw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 2));
    // 0x1cf058: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf05c: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1cf05cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1cf060: 0x14200056  bnez        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x1CF060u;
    {
        const bool branch_taken_0x1cf060 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF060u;
        // 0x1cf064: 0x24d400ac  addiu       $s4, $a2, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf060) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF068u;
    // 0x1cf068: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CF068u;
    SET_GPR_U32(ctx, 31, 0x1CF070u);
    ctx->pc = 0x1CF06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF068u;
    // 0x1cf06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CF068u, 0x1CF070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF070u;
label_1cf070:
    // 0x1cf070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cf070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf074: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1cf074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1cf078: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1cf078u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1cf07c: 0xc063608  jal         func_18D820
    ctx->pc = 0x1CF07Cu;
    SET_GPR_U32(ctx, 31, 0x1CF084u);
    ctx->pc = 0x18D820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D820u, 0x1CF07Cu, 0x1CF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF084u;
label_1cf084:
    // 0x1cf084: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CF084u;
    SET_GPR_U32(ctx, 31, 0x1CF08Cu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CF084u, 0x1CF08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF08Cu;
label_1cf08c:
    // 0x1cf08c: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1cf08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1cf090: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1cf090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1cf094: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1cf094u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cf098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf09c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CF09Cu;
    SET_GPR_U32(ctx, 31, 0x1CF0A4u);
    ctx->pc = 0x1CF0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF09Cu;
    // 0x1cf0a0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CF09Cu, 0x1CF0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0A4u;
label_1cf0a4:
    // 0x1cf0a4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x1cf0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1cf0a8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1cf0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1cf0ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf0acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf0b0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CF0B0u;
    SET_GPR_U32(ctx, 31, 0x1CF0B8u);
    ctx->pc = 0x1CF0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF0B0u;
    // 0x1cf0b4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CF0B0u, 0x1CF0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0B8u;
label_1cf0b8:
    // 0x1cf0b8: 0x304307ff  andi        $v1, $v0, 0x7FF
    ctx->pc = 0x1cf0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x1cf0bc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1cf0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cf0c0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x1cf0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x1cf0c4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1cf0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1cf0c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cf0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1cf0cc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1cf0ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1cf0d0: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1cf0d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1cf0d4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1CF0D4u;
    SET_GPR_U32(ctx, 31, 0x1CF0DCu);
    ctx->pc = 0x1CF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF0D4u;
    // 0x1cf0d8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1CF0D4u, 0x1CF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0DCu;
label_1cf0dc:
    // 0x1cf0dc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1CF0DCu;
    SET_GPR_U32(ctx, 31, 0x1CF0E4u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1CF0DCu, 0x1CF0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0E4u;
label_1cf0e4:
    // 0x1cf0e4: 0x30460fff  andi        $a2, $v0, 0xFFF
    ctx->pc = 0x1cf0e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1cf0e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cf0e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf0ec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1cf0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cf0f0: 0xc04e280  jal         func_138A00
    ctx->pc = 0x1CF0F0u;
    SET_GPR_U32(ctx, 31, 0x1CF0F8u);
    ctx->pc = 0x1CF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF0F0u;
    // 0x1cf0f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138A00u, 0x1CF0F0u, 0x1CF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF0F8u;
label_1cf0f8:
    // 0x1cf0f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cf0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cf0fc: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x1cf0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cf100: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1cf100u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1cf104: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x1cf104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x1cf108: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf10c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1cf10cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x1cf110: 0x2222804  sllv        $a1, $v0, $s1
    ctx->pc = 0x1cf110u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1cf114: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1CF114u;
    SET_GPR_U32(ctx, 31, 0x1CF11Cu);
    ctx->pc = 0x1CF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF114u;
    // 0x1cf118: 0xa0600010  sb          $zero, 0x10($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1CF114u, 0x1CF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF11Cu;
label_1cf11c:
    // 0x1cf11c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1CF11Cu;
    {
        const bool branch_taken_0x1cf11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf11c) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF124u;
label_1cf124:
    // 0x1cf124: 0x0  nop
    ctx->pc = 0x1cf124u;
    // NOP
    // 0x1cf128: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1cf128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cf12c: 0x14850013  bne         $a0, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CF12Cu;
    {
        const bool branch_taken_0x1cf12c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1cf12c) {
            ctx->pc = 0x1CF17Cu;
            goto label_1cf17c;
        }
    }
    ctx->pc = 0x1CF134u;
    // 0x1cf134: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf138: 0x24d400ac  addiu       $s4, $a2, 0xAC
    ctx->pc = 0x1cf138u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 172));
    // 0x1cf13c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cf13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf140: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf144: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1CF144u;
    SET_GPR_U32(ctx, 31, 0x1CF14Cu);
    ctx->pc = 0x1CF148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF144u;
    // 0x1cf148: 0xacc200ac  sw          $v0, 0xAC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1CF144u, 0x1CF14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF14Cu;
label_1cf14c:
    // 0x1cf14c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1cf14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1cf150: 0x2841003d  slti        $at, $v0, 0x3D
    ctx->pc = 0x1cf150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1cf154: 0x14200019  bnez        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1CF154u;
    {
        const bool branch_taken_0x1cf154 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF154u;
        // 0x1cf158: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf154) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF15Cu;
    // 0x1cf15c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cf15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf160: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1cf160u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1cf164: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1CF164u;
    SET_GPR_U32(ctx, 31, 0x1CF16Cu);
    ctx->pc = 0x1CF168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF164u;
    // 0x1cf168: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1CF164u, 0x1CF16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF16Cu;
label_1cf16c:
    // 0x1cf16c: 0xc063814  jal         func_18E050
    ctx->pc = 0x1CF16Cu;
    SET_GPR_U32(ctx, 31, 0x1CF174u);
    ctx->pc = 0x1CF170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF16Cu;
    // 0x1cf170: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E050u, 0x1CF16Cu, 0x1CF174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF174u;
label_1cf174:
    // 0x1cf174: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1CF174u;
    {
        const bool branch_taken_0x1cf174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf174) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF17Cu;
label_1cf17c:
    // 0x1cf17c: 0x0  nop
    ctx->pc = 0x1cf17cu;
    // NOP
    // 0x1cf180: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1cf180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1cf184: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1CF184u;
    {
        const bool branch_taken_0x1cf184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cf184) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF18Cu;
    // 0x1cf18c: 0x8cc200ac  lw          $v0, 0xAC($a2)
    ctx->pc = 0x1cf18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
    // 0x1cf190: 0x24d400ac  addiu       $s4, $a2, 0xAC
    ctx->pc = 0x1cf190u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), 172));
    // 0x1cf194: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1cf194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf198: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cf198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cf19c: 0xc04e948  jal         func_13A520
    ctx->pc = 0x1CF19Cu;
    SET_GPR_U32(ctx, 31, 0x1CF1A4u);
    ctx->pc = 0x1CF1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF19Cu;
    // 0x1cf1a0: 0xacc200ac  sw          $v0, 0xAC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A520u, 0x1CF19Cu, 0x1CF1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF1A4u;
label_1cf1a4:
    // 0x1cf1a4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1cf1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1cf1a8: 0x28410079  slti        $at, $v0, 0x79
    ctx->pc = 0x1cf1a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x1cf1ac: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF1ACu;
    {
        const bool branch_taken_0x1cf1ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf1ac) {
            ctx->pc = 0x1CF1BCu;
            goto label_1cf1bc;
        }
    }
    ctx->pc = 0x1CF1B4u;
    // 0x1cf1b4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1cf1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x1cf1b8: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x1cf1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_1cf1bc:
    // 0x1cf1bc: 0x0  nop
    ctx->pc = 0x1cf1bcu;
    // NOP
    // 0x1cf1c0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cf1c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cf1c4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF1C4u;
    SET_GPR_U32(ctx, 31, 0x1CF1CCu);
    ctx->pc = 0x1CF1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF1C4u;
    // 0x1cf1c8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF1C4u, 0x1CF1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF1CCu;
label_1cf1cc:
    // 0x1cf1cc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cf1ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf1d0: 0x1440ff89  bnez        $v0, . + 4 + (-0x77 << 2)
    ctx->pc = 0x1CF1D0u;
    {
        const bool branch_taken_0x1cf1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1D0u;
        // 0x1cf1d4: 0x2123021  addu        $a2, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1d0) {
            ctx->pc = 0x1CEFF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ceff8;
        }
    }
    ctx->pc = 0x1CF1D8u;
label_1cf1d8:
    // 0x1cf1d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF1D8u;
    SET_GPR_U32(ctx, 31, 0x1CF1E0u);
    ctx->pc = 0x1CF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF1D8u;
    // 0x1cf1dc: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF1D8u, 0x1CF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF1E0u;
label_1cf1e0:
    // 0x1cf1e0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf1e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf1e4: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x1CF1E4u;
    {
        const bool branch_taken_0x1cf1e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF1E4u;
        // 0x1cf1e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf1e4) {
            ctx->pc = 0x1CF2B0u;
            goto label_1cf2b0;
        }
    }
    ctx->pc = 0x1CF1ECu;
label_1cf1ec:
    // 0x1cf1ec: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x1cf1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1cf1f0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1cf1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1cf1f4: 0x1c400027  bgtz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1CF1F4u;
    {
        const bool branch_taken_0x1cf1f4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1cf1f4) {
            ctx->pc = 0x1CF294u;
            goto label_1cf294;
        }
    }
    ctx->pc = 0x1CF1FCu;
    // 0x1cf1fc: 0x920200dc  lbu         $v0, 0xDC($s0)
    ctx->pc = 0x1cf1fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x1cf200: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1CF200u;
    {
        const bool branch_taken_0x1cf200 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF200u;
        // 0x1cf204: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf200) {
            ctx->pc = 0x1CF294u;
            goto label_1cf294;
        }
    }
    ctx->pc = 0x1CF208u;
    // 0x1cf208: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF208u;
    SET_GPR_U32(ctx, 31, 0x1CF210u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF208u, 0x1CF210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF210u;
label_1cf210:
    // 0x1cf210: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf210u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf214: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CF214u;
    {
        const bool branch_taken_0x1cf214 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF214u;
        // 0x1cf218: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf214) {
            ctx->pc = 0x1CF284u;
            goto label_1cf284;
        }
    }
    ctx->pc = 0x1CF21Cu;
label_1cf21c:
    // 0x1cf21c: 0x0  nop
    ctx->pc = 0x1cf21cu;
    // NOP
    // 0x1cf220: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1cf220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cf224: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1cf224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1cf228: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF228u;
    {
        const bool branch_taken_0x1cf228 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1CF22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF228u;
        // 0x1cf22c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf228) {
            ctx->pc = 0x1CF240u;
            goto label_1cf240;
        }
    }
    ctx->pc = 0x1CF230u;
    // 0x1cf230: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF230u;
    SET_GPR_U32(ctx, 31, 0x1CF238u);
    ctx->pc = 0x1CF234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF230u;
    // 0x1cf234: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF230u, 0x1CF238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF238u;
label_1cf238:
    // 0x1cf238: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF238u;
    {
        const bool branch_taken_0x1cf238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf238) {
            ctx->pc = 0x1CF24Cu;
            goto label_1cf24c;
        }
    }
    ctx->pc = 0x1CF240u;
label_1cf240:
    // 0x1cf240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf244: 0xc04e2b4  jal         func_138AD0
    ctx->pc = 0x1CF244u;
    SET_GPR_U32(ctx, 31, 0x1CF24Cu);
    ctx->pc = 0x1CF248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF244u;
    // 0x1cf248: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AD0u, 0x1CF244u, 0x1CF24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF24Cu;
label_1cf24c:
    // 0x1cf24c: 0x0  nop
    ctx->pc = 0x1cf24cu;
    // NOP
    // 0x1cf250: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x1cf250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x1cf254: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cf254u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cf258: 0xc06487c  jal         func_1921F0
    ctx->pc = 0x1CF258u;
    SET_GPR_U32(ctx, 31, 0x1CF260u);
    ctx->pc = 0x1CF25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF258u;
    // 0x1cf25c: 0x260500dd  addiu       $a1, $s0, 0xDD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 221));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921F0u, 0x1CF258u, 0x1CF260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF260u;
label_1cf260:
    // 0x1cf260: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1cf260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf264: 0xc049224  jal         func_124890
    ctx->pc = 0x1CF264u;
    SET_GPR_U32(ctx, 31, 0x1CF26Cu);
    ctx->pc = 0x1CF268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF264u;
    // 0x1cf268: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124890u, 0x1CF264u, 0x1CF26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF26Cu;
label_1cf26c:
    // 0x1cf26c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cf26cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cf270: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF270u;
    SET_GPR_U32(ctx, 31, 0x1CF278u);
    ctx->pc = 0x1CF274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF270u;
    // 0x1cf274: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF270u, 0x1CF278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF278u;
label_1cf278:
    // 0x1cf278: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1cf278u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf27c: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1CF27Cu;
    {
        const bool branch_taken_0x1cf27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf27c) {
            ctx->pc = 0x1CF21Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf21c;
        }
    }
    ctx->pc = 0x1CF284u;
label_1cf284:
    // 0x1cf284: 0x0  nop
    ctx->pc = 0x1cf284u;
    // NOP
    // 0x1cf288: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf28c: 0xa20200dd  sb          $v0, 0xDD($s0)
    ctx->pc = 0x1cf28cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 221), (uint8_t)GPR_U32(ctx, 2));
    // 0x1cf290: 0xa20200dc  sb          $v0, 0xDC($s0)
    ctx->pc = 0x1cf290u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 220), (uint8_t)GPR_U32(ctx, 2));
label_1cf294:
    // 0x1cf294: 0x0  nop
    ctx->pc = 0x1cf294u;
    // NOP
    // 0x1cf298: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cf298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cf29c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF29Cu;
    SET_GPR_U32(ctx, 31, 0x1CF2A4u);
    ctx->pc = 0x1CF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF29Cu;
    // 0x1cf2a0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF29Cu, 0x1CF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2A4u;
label_1cf2a4:
    // 0x1cf2a4: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1cf2a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf2a8: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1CF2A8u;
    {
        const bool branch_taken_0x1cf2a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf2a8) {
            ctx->pc = 0x1CF1ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf1ec;
        }
    }
    ctx->pc = 0x1CF2B0u;
label_1cf2b0:
    // 0x1cf2b0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF2B0u;
    SET_GPR_U32(ctx, 31, 0x1CF2B8u);
    ctx->pc = 0x1CF2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF2B0u;
    // 0x1cf2b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF2B0u, 0x1CF2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2B8u;
label_1cf2b8:
    // 0x1cf2b8: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1cf2b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf2bc: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1CF2BCu;
    {
        const bool branch_taken_0x1cf2bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf2bc) {
            ctx->pc = 0x1CF2ECu;
            goto label_1cf2ec;
        }
    }
    ctx->pc = 0x1CF2C4u;
label_1cf2c4:
    // 0x1cf2c4: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x1cf2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x1cf2c8: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x1cf2c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1cf2cc: 0x90450010  lbu         $a1, 0x10($v0)
    ctx->pc = 0x1cf2ccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cf2d0: 0xc062468  jal         func_1891A0
    ctx->pc = 0x1CF2D0u;
    SET_GPR_U32(ctx, 31, 0x1CF2D8u);
    ctx->pc = 0x1CF2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF2D0u;
    // 0x1cf2d4: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1891A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1891A0u, 0x1CF2D0u, 0x1CF2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2D8u;
label_1cf2d8:
    // 0x1cf2d8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1CF2D8u;
    SET_GPR_U32(ctx, 31, 0x1CF2E0u);
    ctx->pc = 0x1CF2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF2D8u;
    // 0x1cf2dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1CF2D8u, 0x1CF2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2E0u;
label_1cf2e0:
    // 0x1cf2e0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1cf2e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cf2e4: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1CF2E4u;
    {
        const bool branch_taken_0x1cf2e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cf2e4) {
            ctx->pc = 0x1CF2C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cf2c4;
        }
    }
    ctx->pc = 0x1CF2ECu;
label_1cf2ec:
    // 0x1cf2ec: 0x0  nop
    ctx->pc = 0x1cf2ecu;
    // NOP
    // 0x1cf2f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cf2f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2f4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1cf2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1cf2f8:
    // 0x1cf2f8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1cf2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1cf2fc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1cf2fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cf300: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1cf300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1cf304: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1cf304u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cf308: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1cf308u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cf30c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1cf30cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cf310: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1cf310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cf314: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1cf314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cf318: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cf318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cf31c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cf31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf320: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF320u;
        // 0x1cf324: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF328u;
    // 0x1cf328: 0x0  nop
    ctx->pc = 0x1cf328u;
    // NOP
    // 0x1cf32c: 0x0  nop
    ctx->pc = 0x1cf32cu;
    // NOP
    ctx->pc = 0x1cf330u;
}
