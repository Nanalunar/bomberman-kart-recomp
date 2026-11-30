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

// Function: entry_106c10
// Address: 0x106c10 - 0x106df0
void entry_106c10_0x106df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_106c10_0x106df0");
#endif

    switch (ctx->pc) {
        case 0x106c58u: goto label_106c58;
        case 0x106c64u: goto label_106c64;
        case 0x106c7cu: goto label_106c7c;
        case 0x106c98u: goto label_106c98;
        case 0x106ca0u: goto label_106ca0;
        case 0x106cb8u: goto label_106cb8;
        case 0x106cc0u: goto label_106cc0;
        case 0x106cd0u: goto label_106cd0;
        case 0x106cdcu: goto label_106cdc;
        case 0x106d08u: goto label_106d08;
        case 0x106d34u: goto label_106d34;
        case 0x106d68u: goto label_106d68;
        case 0x106d78u: goto label_106d78;
        case 0x106d80u: goto label_106d80;
        case 0x106d88u: goto label_106d88;
        case 0x106d94u: goto label_106d94;
        case 0x106da4u: goto label_106da4;
        case 0x106dacu: goto label_106dac;
        case 0x106db4u: goto label_106db4;
        case 0x106dbcu: goto label_106dbc;
        default: break;
    }

    ctx->pc = 0x106c10u;

    // 0x106c10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x106c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x106c14: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x106c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x106c18: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x106c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x106c1c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x106c1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c20: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x106c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x106c24: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x106c24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c28: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x106c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x106c2c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x106c2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c30: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x106c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x106c34: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x106c34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c38: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x106c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x106c3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x106c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c40: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x106c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x106c44: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x106c44u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
    // 0x106c48: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x106c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x106c4c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x106c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x106c50: 0xc04154c  jal         func_105530
    ctx->pc = 0x106C50u;
    SET_GPR_U32(ctx, 31, 0x106C58u);
    ctx->pc = 0x106C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C50u;
    // 0x106c54: 0x26d18c00  addiu       $s1, $s6, -0x7400 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105530u, 0x106C50u, 0x106C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C58u;
label_106c58:
    // 0x106c58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x106c58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106c5c: 0xc04166c  jal         func_1059B0
    ctx->pc = 0x106C5Cu;
    SET_GPR_U32(ctx, 31, 0x106C64u);
    ctx->pc = 0x106C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106C5Cu;
    // 0x106c60: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059B0u, 0x106C5Cu, 0x106C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C64u;
label_106c64:
    // 0x106c64: 0x3c020025  lui         $v0, 0x25
    ctx->pc = 0x106c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)37 << 16));
    // 0x106c68: 0x8c435fb8  lw          $v1, 0x5FB8($v0)
    ctx->pc = 0x106c68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x255FB8u));
    // 0x106c6c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x106C6Cu;
    {
        const bool branch_taken_0x106c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x106c6c) {
            ctx->pc = 0x106C7Cu;
            goto label_106c7c;
        }
    }
    ctx->pc = 0x106C74u;
    // 0x106c74: 0xc0416ae  jal         func_105AB8
    ctx->pc = 0x106C74u;
    SET_GPR_U32(ctx, 31, 0x106C7Cu);
    ctx->pc = 0x105AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105AB8u, 0x106C74u, 0x106C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C7Cu;
label_106c7c:
    // 0x106c7c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x106C7Cu;
    {
        const bool branch_taken_0x106c7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x106c7c) {
            ctx->pc = 0x106C90u;
            goto label_106c90;
        }
    }
    ctx->pc = 0x106C84u;
    // 0x106c84: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x106c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x106c88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106C88u;
    {
        const bool branch_taken_0x106c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C88u;
        // 0x106c8c: 0x2e620401  sltiu       $v0, $s3, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c88) {
            ctx->pc = 0x106CA0u;
            goto label_106ca0;
        }
    }
    ctx->pc = 0x106C90u;
label_106c90:
    // 0x106c90: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106C90u;
    SET_GPR_U32(ctx, 31, 0x106C98u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106C90u, 0x106C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106C98u;
label_106c98:
    // 0x106c98: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x106C98u;
    {
        const bool branch_taken_0x106c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106C98u;
        // 0x106c9c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106c98) {
            ctx->pc = 0x106DC0u;
            goto label_106dc0;
        }
    }
    ctx->pc = 0x106CA0u;
label_106ca0:
    // 0x106ca0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106CA0u;
    {
        const bool branch_taken_0x106ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CA0u;
        // 0x106ca4: 0x2e820401  sltiu       $v0, $s4, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ca0) {
            ctx->pc = 0x106CB0u;
            goto label_106cb0;
        }
    }
    ctx->pc = 0x106CA8u;
    // 0x106ca8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106CA8u;
    {
        const bool branch_taken_0x106ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x106ca8) {
            ctx->pc = 0x106CC0u;
            goto label_106cc0;
        }
    }
    ctx->pc = 0x106CB0u;
label_106cb0:
    // 0x106cb0: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106CB0u;
    SET_GPR_U32(ctx, 31, 0x106CB8u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106CB0u, 0x106CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CB8u;
label_106cb8:
    // 0x106cb8: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x106CB8u;
    {
        const bool branch_taken_0x106cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CB8u;
        // 0x106cbc: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cb8) {
            ctx->pc = 0x106DC0u;
            goto label_106dc0;
        }
    }
    ctx->pc = 0x106CC0u;
label_106cc0:
    // 0x106cc0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106CC0u;
    {
        const bool branch_taken_0x106cc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x106CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CC0u;
        // 0x106cc4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cc0) {
            ctx->pc = 0x106CD0u;
            goto label_106cd0;
        }
    }
    ctx->pc = 0x106CC8u;
    // 0x106cc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x106CC8u;
    {
        const bool branch_taken_0x106cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106CC8u;
        // 0x106ccc: 0xae20041c  sw          $zero, 0x41C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106cc8) {
            ctx->pc = 0x106CDCu;
            goto label_106cdc;
        }
    }
    ctx->pc = 0x106CD0u;
label_106cd0:
    // 0x106cd0: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x106cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x106cd4: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x106CD4u;
    SET_GPR_U32(ctx, 31, 0x106CDCu);
    ctx->pc = 0x106CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106CD4u;
    // 0x106cd8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x106CD4u, 0x106CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106CDCu;
label_106cdc:
    // 0x106cdc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x106cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x106ce0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x106ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106ce4: 0xae350010  sw          $s5, 0x10($s1)
    ctx->pc = 0x106ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 21));
    // 0x106ce8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x106ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x106cec: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x106cecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x106cf0: 0x26d08c00  addiu       $s0, $s6, -0x7400
    ctx->pc = 0x106cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937600));
    // 0x106cf4: 0xae33041c  sw          $s3, 0x41C($s1)
    ctx->pc = 0x106cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 19));
    // 0x106cf8: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x106cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x106cfc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x106cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x106d00: 0xc040728  jal         func_101CA0
    ctx->pc = 0x106D00u;
    SET_GPR_U32(ctx, 31, 0x106D08u);
    ctx->pc = 0x106D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D00u;
    // 0x106d04: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x106D00u, 0x106D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D08u;
label_106d08:
    // 0x106d08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x106d08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d0c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x106d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x106d10: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x106d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x106d14: 0xae340418  sw          $s4, 0x418($s1)
    ctx->pc = 0x106d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1048), GPR_U32(ctx, 20));
    // 0x106d18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x106d18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x106d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d20: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x106d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x106d24: 0x24050420  addiu       $a1, $zero, 0x420
    ctx->pc = 0x106d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x106d28: 0xae370414  sw          $s7, 0x414($s1)
    ctx->pc = 0x106d28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1044), GPR_U32(ctx, 23));
    // 0x106d2c: 0xc04110e  jal         func_104438
    ctx->pc = 0x106D2Cu;
    SET_GPR_U32(ctx, 31, 0x106D34u);
    ctx->pc = 0x106D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D2Cu;
    // 0x106d30: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104438u, 0x106D2Cu, 0x106D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D34u;
label_106d34:
    // 0x106d34: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x106d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x106d38: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x106d38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x106d3c: 0x24519840  addiu       $s1, $v0, -0x67C0
    ctx->pc = 0x106d3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x106d40: 0x24849ec0  addiu       $a0, $a0, -0x6140
    ctx->pc = 0x106d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    // 0x106d44: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x106d44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x106d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x106d4c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x106d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x106d50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x106d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d54: 0x24080420  addiu       $t0, $zero, 0x420
    ctx->pc = 0x106d54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x106d58: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x106d58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106d5c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x106d5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x106d60: 0xc04134a  jal         func_104D28
    ctx->pc = 0x106D60u;
    SET_GPR_U32(ctx, 31, 0x106D68u);
    ctx->pc = 0x106D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D60u;
    // 0x106d64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104D28u, 0x106D60u, 0x106D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D68u;
label_106d68:
    // 0x106d68: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x106D68u;
    {
        const bool branch_taken_0x106d68 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x106D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D68u;
        // 0x106d6c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d68) {
            ctx->pc = 0x106D88u;
            goto label_106d88;
        }
    }
    ctx->pc = 0x106D70u;
    // 0x106d70: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106D70u;
    SET_GPR_U32(ctx, 31, 0x106D78u);
    ctx->pc = 0x106D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D70u;
    // 0x106d74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106D70u, 0x106D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D78u;
label_106d78:
    // 0x106d78: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106D78u;
    SET_GPR_U32(ctx, 31, 0x106D80u);
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106D78u, 0x106D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D80u;
label_106d80:
    // 0x106d80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x106D80u;
    {
        const bool branch_taken_0x106d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106D80u;
        // 0x106d84: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106d80) {
            ctx->pc = 0x106DC0u;
            goto label_106dc0;
        }
    }
    ctx->pc = 0x106D88u;
label_106d88:
    // 0x106d88: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x106d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x106d8c: 0xc041678  jal         func_1059E0
    ctx->pc = 0x106D8Cu;
    SET_GPR_U32(ctx, 31, 0x106D94u);
    ctx->pc = 0x106D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D8Cu;
    // 0x106d90: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1059E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1059E0u, 0x106D8Cu, 0x106D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106D94u;
label_106d94:
    // 0x106d94: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x106D94u;
    {
        const bool branch_taken_0x106d94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x106d94) {
            ctx->pc = 0x106DACu;
            goto label_106dac;
        }
    }
    ctx->pc = 0x106D9Cu;
    // 0x106d9c: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106D9Cu;
    SET_GPR_U32(ctx, 31, 0x106DA4u);
    ctx->pc = 0x106DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106D9Cu;
    // 0x106da0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106D9Cu, 0x106DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106DA4u;
label_106da4:
    // 0x106da4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x106DA4u;
    {
        const bool branch_taken_0x106da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106DA4u;
        // 0x106da8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106da4) {
            ctx->pc = 0x106DC0u;
            goto label_106dc0;
        }
    }
    ctx->pc = 0x106DACu;
label_106dac:
    // 0x106dac: 0xc040738  jal         func_101CE0
    ctx->pc = 0x106DACu;
    SET_GPR_U32(ctx, 31, 0x106DB4u);
    ctx->pc = 0x106DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106DACu;
    // 0x106db0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CE0u, 0x106DACu, 0x106DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106DB4u;
label_106db4:
    // 0x106db4: 0xc04072c  jal         func_101CB0
    ctx->pc = 0x106DB4u;
    SET_GPR_U32(ctx, 31, 0x106DBCu);
    ctx->pc = 0x106DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106DB4u;
    // 0x106db8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CB0u, 0x106DB4u, 0x106DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106DBCu;
label_106dbc:
    // 0x106dbc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x106dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_106dc0:
    // 0x106dc0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x106dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x106dc4: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x106dc4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x106dc8: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x106dc8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x106dcc: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x106dccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x106dd0: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x106dd0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x106dd4: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x106dd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x106dd8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x106dd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x106ddc: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x106ddcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x106de0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x106de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x106de4: 0x3e00008  jr          $ra
    ctx->pc = 0x106DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106DE4u;
        // 0x106de8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106DECu;
    // 0x106dec: 0x0  nop
    ctx->pc = 0x106decu;
    // NOP
    ctx->pc = 0x106df0u;
}
