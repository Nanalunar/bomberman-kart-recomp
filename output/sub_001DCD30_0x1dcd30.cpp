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

// Function: sub_001DCD30
// Address: 0x1dcd30 - 0x1dcef0
void sub_001DCD30_0x1dcd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCD30_0x1dcd30");
#endif

    switch (ctx->pc) {
        case 0x1dcd54u: goto label_1dcd54;
        case 0x1dcd60u: goto label_1dcd60;
        case 0x1dcd6cu: goto label_1dcd6c;
        case 0x1dcd78u: goto label_1dcd78;
        case 0x1dcd84u: goto label_1dcd84;
        case 0x1dcda4u: goto label_1dcda4;
        case 0x1dce30u: goto label_1dce30;
        case 0x1dce60u: goto label_1dce60;
        case 0x1dce68u: goto label_1dce68;
        case 0x1dce84u: goto label_1dce84;
        case 0x1dce98u: goto label_1dce98;
        case 0x1dced0u: goto label_1dced0;
        default: break;
    }

    ctx->pc = 0x1dcd30u;

    // 0x1dcd30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dcd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dcd34: 0x24040370  addiu       $a0, $zero, 0x370
    ctx->pc = 0x1dcd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 880));
    // 0x1dcd38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dcd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dcd3c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1dcd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1dcd40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dcd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dcd44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1dcd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1dcd48: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dcd48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd4c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCD4Cu;
    SET_GPR_U32(ctx, 31, 0x1DCD54u);
    ctx->pc = 0x1DCD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD4Cu;
    // 0x1dcd50: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCD4Cu, 0x1DCD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD54u;
label_1dcd54:
    // 0x1dcd54: 0xae2202ec  sw          $v0, 0x2EC($s1)
    ctx->pc = 0x1dcd54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 748), GPR_U32(ctx, 2));
    // 0x1dcd58: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCD58u;
    SET_GPR_U32(ctx, 31, 0x1DCD60u);
    ctx->pc = 0x1DCD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD58u;
    // 0x1dcd5c: 0x240400dc  addiu       $a0, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCD58u, 0x1DCD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD60u;
label_1dcd60:
    // 0x1dcd60: 0xae2202f0  sw          $v0, 0x2F0($s1)
    ctx->pc = 0x1dcd60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 752), GPR_U32(ctx, 2));
    // 0x1dcd64: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCD64u;
    SET_GPR_U32(ctx, 31, 0x1DCD6Cu);
    ctx->pc = 0x1DCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD64u;
    // 0x1dcd68: 0x240400dc  addiu       $a0, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCD64u, 0x1DCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD6Cu;
label_1dcd6c:
    // 0x1dcd6c: 0xae2202f4  sw          $v0, 0x2F4($s1)
    ctx->pc = 0x1dcd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 756), GPR_U32(ctx, 2));
    // 0x1dcd70: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCD70u;
    SET_GPR_U32(ctx, 31, 0x1DCD78u);
    ctx->pc = 0x1DCD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD70u;
    // 0x1dcd74: 0x240401b8  addiu       $a0, $zero, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCD70u, 0x1DCD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD78u;
label_1dcd78:
    // 0x1dcd78: 0xae2202f8  sw          $v0, 0x2F8($s1)
    ctx->pc = 0x1dcd78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 760), GPR_U32(ctx, 2));
    // 0x1dcd7c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCD7Cu;
    SET_GPR_U32(ctx, 31, 0x1DCD84u);
    ctx->pc = 0x1DCD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCD7Cu;
    // 0x1dcd80: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCD7Cu, 0x1DCD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCD84u;
label_1dcd84:
    // 0x1dcd84: 0xae2202fc  sw          $v0, 0x2FC($s1)
    ctx->pc = 0x1dcd84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 764), GPR_U32(ctx, 2));
    // 0x1dcd88: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1dcd88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd8c: 0x8e2402f4  lw          $a0, 0x2F4($s1)
    ctx->pc = 0x1dcd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 756)));
    // 0x1dcd90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dcd90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd94: 0x8e2502f8  lw          $a1, 0x2F8($s1)
    ctx->pc = 0x1dcd94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 760)));
    // 0x1dcd98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1dcd98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd9c: 0x8e3002fc  lw          $s0, 0x2FC($s1)
    ctx->pc = 0x1dcd9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 764)));
    // 0x1dcda0: 0x0  nop
    ctx->pc = 0x1dcda0u;
    // NOP
label_1dcda4:
    // 0x1dcda4: 0x864821  addu        $t1, $a0, $a2
    ctx->pc = 0x1dcda4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1dcda8: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x1dcda8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1dcdac: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x1dcdacu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x1dcdb0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1dcdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1dcdb4: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1dcdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1dcdb8: 0x2862002f  slti        $v0, $v1, 0x2F
    ctx->pc = 0x1dcdb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)47) ? 1 : 0);
    // 0x1dcdbc: 0xad000004  sw          $zero, 0x4($t0)
    ctx->pc = 0x1dcdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
    // 0x1dcdc0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1dcdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1dcdc4: 0xad200004  sw          $zero, 0x4($t1)
    ctx->pc = 0x1dcdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 0));
    // 0x1dcdc8: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x1dcdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1dcdcc: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x1dcdccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x1dcdd0: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x1dcdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x1dcdd4: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x1dcdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x1dcdd8: 0xad000010  sw          $zero, 0x10($t0)
    ctx->pc = 0x1dcdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 0));
    // 0x1dcddc: 0xad000014  sw          $zero, 0x14($t0)
    ctx->pc = 0x1dcddcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 20), GPR_U32(ctx, 0));
    // 0x1dcde0: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x1dcde0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x1dcde4: 0xad000018  sw          $zero, 0x18($t0)
    ctx->pc = 0x1dcde4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 0));
    // 0x1dcde8: 0xad00001c  sw          $zero, 0x1C($t0)
    ctx->pc = 0x1dcde8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 0));
    // 0x1dcdec: 0xad200010  sw          $zero, 0x10($t1)
    ctx->pc = 0x1dcdecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 0));
    // 0x1dcdf0: 0xad000020  sw          $zero, 0x20($t0)
    ctx->pc = 0x1dcdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 0));
    // 0x1dcdf4: 0xad000024  sw          $zero, 0x24($t0)
    ctx->pc = 0x1dcdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 36), GPR_U32(ctx, 0));
    // 0x1dcdf8: 0xad200014  sw          $zero, 0x14($t1)
    ctx->pc = 0x1dcdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 0));
    // 0x1dcdfc: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x1dcdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
    // 0x1dce00: 0xad00002c  sw          $zero, 0x2C($t0)
    ctx->pc = 0x1dce00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 0));
    // 0x1dce04: 0xad200018  sw          $zero, 0x18($t1)
    ctx->pc = 0x1dce04u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 0));
    // 0x1dce08: 0xad000030  sw          $zero, 0x30($t0)
    ctx->pc = 0x1dce08u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 0));
    // 0x1dce0c: 0xad000034  sw          $zero, 0x34($t0)
    ctx->pc = 0x1dce0cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 0));
    // 0x1dce10: 0xad20001c  sw          $zero, 0x1C($t1)
    ctx->pc = 0x1dce10u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 28), GPR_U32(ctx, 0));
    // 0x1dce14: 0xad000038  sw          $zero, 0x38($t0)
    ctx->pc = 0x1dce14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 0));
    // 0x1dce18: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1DCE18u;
    {
        const bool branch_taken_0x1dce18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE18u;
        // 0x1dce1c: 0xad00003c  sw          $zero, 0x3C($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce18) {
            ctx->pc = 0x1DCDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcda4;
        }
    }
    ctx->pc = 0x1DCE20u;
    // 0x1dce20: 0x28610037  slti        $at, $v1, 0x37
    ctx->pc = 0x1dce20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1dce24: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1DCE24u;
    {
        const bool branch_taken_0x1dce24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE24u;
        // 0x1dce28: 0x33080  sll         $a2, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce24) {
            ctx->pc = 0x1DCE58u;
            goto label_1dce58;
        }
    }
    ctx->pc = 0x1DCE2Cu;
    // 0x1dce2c: 0x338c0  sll         $a3, $v1, 3
    ctx->pc = 0x1dce2cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1dce30:
    // 0x1dce30: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1dce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1dce34: 0xa74021  addu        $t0, $a1, $a3
    ctx->pc = 0x1dce34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1dce38: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1dce38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1dce3c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dce3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dce40: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1dce40u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1dce44: 0x28620037  slti        $v0, $v1, 0x37
    ctx->pc = 0x1dce44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1dce48: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1dce48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x1dce4c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1dce4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1dce50: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DCE50u;
    {
        const bool branch_taken_0x1dce50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE50u;
        // 0x1dce54: 0xad000004  sw          $zero, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce50) {
            ctx->pc = 0x1DCE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dce30;
        }
    }
    ctx->pc = 0x1DCE58u;
label_1dce58:
    // 0x1dce58: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dce58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dce5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dce60:
    // 0x1dce60: 0xc046112  jal         func_118448
    ctx->pc = 0x1DCE60u;
    SET_GPR_U32(ctx, 31, 0x1DCE68u);
    ctx->pc = 0x1DCE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE60u;
    // 0x1dce64: 0x2122021  addu        $a0, $s0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1DCE60u, 0x1DCE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE68u;
label_1dce68:
    // 0x1dce68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1dce68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dce6c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1dce6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1dce70: 0x2a620003  slti        $v0, $s3, 0x3
    ctx->pc = 0x1dce70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dce74: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCE74u;
    {
        const bool branch_taken_0x1dce74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dce74) {
            ctx->pc = 0x1DCE60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dce60;
        }
    }
    ctx->pc = 0x1DCE7Cu;
    // 0x1dce7c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1DCE84u);
    ctx->pc = 0x1DCE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE7Cu;
    // 0x1dce80: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DCE7Cu, 0x1DCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE84u;
label_1dce84:
    // 0x1dce84: 0xae220300  sw          $v0, 0x300($s1)
    ctx->pc = 0x1dce84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 768), GPR_U32(ctx, 2));
    // 0x1dce88: 0x8e220278  lw          $v0, 0x278($s1)
    ctx->pc = 0x1dce88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 632)));
    // 0x1dce8c: 0x8e240300  lw          $a0, 0x300($s1)
    ctx->pc = 0x1dce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 768)));
    // 0x1dce90: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1DCE90u;
    SET_GPR_U32(ctx, 31, 0x1DCE98u);
    ctx->pc = 0x1DCE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCE90u;
    // 0x1dce94: 0x24500010  addiu       $s0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1DCE90u, 0x1DCE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCE98u;
label_1dce98:
    // 0x1dce98: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x1dce98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dce9c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dce9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dcea0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dcea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcea4: 0x2484cef0  addiu       $a0, $a0, -0x3110
    ctx->pc = 0x1dcea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954736));
    // 0x1dcea8: 0xe6200290  swc1        $f0, 0x290($s1)
    ctx->pc = 0x1dcea8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 656), bits); }
    // 0x1dceac: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x1dceacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dceb0: 0xe6200294  swc1        $f0, 0x294($s1)
    ctx->pc = 0x1dceb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 660), bits); }
    // 0x1dceb4: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x1dceb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dceb8: 0xe6200298  swc1        $f0, 0x298($s1)
    ctx->pc = 0x1dceb8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 664), bits); }
    // 0x1dcebc: 0xc600003c  lwc1        $f0, 0x3C($s0)
    ctx->pc = 0x1dcebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1dcec0: 0xe620029c  swc1        $f0, 0x29C($s1)
    ctx->pc = 0x1dcec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 668), bits); }
    // 0x1dcec4: 0xae2202e8  sw          $v0, 0x2E8($s1)
    ctx->pc = 0x1dcec4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 744), GPR_U32(ctx, 2));
    // 0x1dcec8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DCEC8u;
    SET_GPR_U32(ctx, 31, 0x1DCED0u);
    ctx->pc = 0x1DCECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCEC8u;
    // 0x1dcecc: 0xa62202e6  sh          $v0, 0x2E6($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 742), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DCEC8u, 0x1DCED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCED0u;
label_1dced0:
    // 0x1dced0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1dced0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dced4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dced4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dced8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1dced8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcedc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dcedcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1dcee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcee4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dcee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dcee8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEE8u;
        // 0x1dceec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCEF0u;
}
