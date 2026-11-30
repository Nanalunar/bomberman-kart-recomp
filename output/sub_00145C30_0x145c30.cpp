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

// Function: sub_00145C30
// Address: 0x145c30 - 0x145e90
void sub_00145C30_0x145c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145C30_0x145c30");
#endif

    switch (ctx->pc) {
        case 0x145c80u: goto label_145c80;
        case 0x145c88u: goto label_145c88;
        case 0x145c90u: goto label_145c90;
        case 0x145c98u: goto label_145c98;
        case 0x145ca0u: goto label_145ca0;
        case 0x145cc0u: goto label_145cc0;
        case 0x145cd0u: goto label_145cd0;
        case 0x145cf0u: goto label_145cf0;
        case 0x145d00u: goto label_145d00;
        case 0x145d20u: goto label_145d20;
        case 0x145d34u: goto label_145d34;
        case 0x145d48u: goto label_145d48;
        case 0x145d5cu: goto label_145d5c;
        case 0x145d88u: goto label_145d88;
        case 0x145da8u: goto label_145da8;
        case 0x145dbcu: goto label_145dbc;
        case 0x145de8u: goto label_145de8;
        case 0x145e04u: goto label_145e04;
        case 0x145e20u: goto label_145e20;
        case 0x145e4cu: goto label_145e4c;
        default: break;
    }

    ctx->pc = 0x145c30u;

    // 0x145c30: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x145c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x145c34: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x145c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x145c38: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x145c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x145c3c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x145c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x145c40: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x145c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x145c44: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x145c44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x145c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x145c4c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x145c4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c50: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x145c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x145c54: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x145c54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c58: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x145c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x145c5c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x145c5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x145c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x145c64: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x145c64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x145c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x145c6c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x145c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145c70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x145c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x145c74: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x145c74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x145c78: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145C78u;
    SET_GPR_U32(ctx, 31, 0x145C80u);
    ctx->pc = 0x145C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C78u;
    // 0x145c7c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145C78u, 0x145C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C80u;
label_145c80:
    // 0x145c80: 0xc049240  jal         func_124900
    ctx->pc = 0x145C80u;
    SET_GPR_U32(ctx, 31, 0x145C88u);
    ctx->pc = 0x145C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C80u;
    // 0x145c84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x145C80u, 0x145C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C88u;
label_145c88:
    // 0x145c88: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x145C88u;
    SET_GPR_U32(ctx, 31, 0x145C90u);
    ctx->pc = 0x145C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C88u;
    // 0x145c8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x145C88u, 0x145C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C90u;
label_145c90:
    // 0x145c90: 0xc049244  jal         func_124910
    ctx->pc = 0x145C90u;
    SET_GPR_U32(ctx, 31, 0x145C98u);
    ctx->pc = 0x145C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C90u;
    // 0x145c94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124910u, 0x145C90u, 0x145C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C98u;
label_145c98:
    // 0x145c98: 0xc0520a4  jal         func_148290
    ctx->pc = 0x145C98u;
    SET_GPR_U32(ctx, 31, 0x145CA0u);
    ctx->pc = 0x145C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C98u;
    // 0x145c9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148290u, 0x145C98u, 0x145CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145CA0u;
label_145ca0:
    // 0x145ca0: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x145CA0u;
    {
        const bool branch_taken_0x145ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CA0u;
        // 0x145ca4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ca0) {
            ctx->pc = 0x145D34u;
            goto label_145d34;
        }
    }
    ctx->pc = 0x145CA8u;
    // 0x145ca8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x145cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cb0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x145cb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cb4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x145cb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cb8: 0xc04de34  jal         func_1378D0
    ctx->pc = 0x145CB8u;
    SET_GPR_U32(ctx, 31, 0x145CC0u);
    ctx->pc = 0x145CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145CB8u;
    // 0x145cbc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1378D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378D0u, 0x145CB8u, 0x145CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145CC0u;
label_145cc0:
    // 0x145cc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145CC0u;
    {
        const bool branch_taken_0x145cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CC0u;
        // 0x145cc4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cc0) {
            ctx->pc = 0x145CD0u;
            goto label_145cd0;
        }
    }
    ctx->pc = 0x145CC8u;
    // 0x145cc8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x145CC8u;
    {
        const bool branch_taken_0x145cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CC8u;
        // 0x145ccc: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cc8) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145CD0u;
label_145cd0:
    // 0x145cd0: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x145CD0u;
    {
        const bool branch_taken_0x145cd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CD0u;
        // 0x145cd4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cd0) {
            ctx->pc = 0x145D00u;
            goto label_145d00;
        }
    }
    ctx->pc = 0x145CD8u;
    // 0x145cd8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x145cd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cdc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ce0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x145ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ce4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x145ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145ce8: 0xc051454  jal         func_145150
    ctx->pc = 0x145CE8u;
    SET_GPR_U32(ctx, 31, 0x145CF0u);
    ctx->pc = 0x145CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145CE8u;
    // 0x145cec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145150u, 0x145CE8u, 0x145CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145CF0u;
label_145cf0:
    // 0x145cf0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145CF0u;
    {
        const bool branch_taken_0x145cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CF0u;
        // 0x145cf4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cf0) {
            ctx->pc = 0x145D00u;
            goto label_145d00;
        }
    }
    ctx->pc = 0x145CF8u;
    // 0x145cf8: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x145CF8u;
    {
        const bool branch_taken_0x145cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CF8u;
        // 0x145cfc: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cf8) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145D00u;
label_145d00:
    // 0x145d00: 0x12000053  beqz        $s0, . + 4 + (0x53 << 2)
    ctx->pc = 0x145D00u;
    {
        const bool branch_taken_0x145d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D00u;
        // 0x145d04: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d00) {
            ctx->pc = 0x145E50u;
            goto label_145e50;
        }
    }
    ctx->pc = 0x145D08u;
    // 0x145d08: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x145d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d10: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x145d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d14: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x145d14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d18: 0xc04a6d4  jal         func_129B50
    ctx->pc = 0x145D18u;
    SET_GPR_U32(ctx, 31, 0x145D20u);
    ctx->pc = 0x145D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145D18u;
    // 0x145d1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B50u, 0x145D18u, 0x145D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D20u;
label_145d20:
    // 0x145d20: 0x7a630000  lq          $v1, 0x0($s3)
    ctx->pc = 0x145d20u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x145d24: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x145D24u;
    {
        const bool branch_taken_0x145d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D24u;
        // 0x145d28: 0x7ea30000  sq          $v1, 0x0($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d24) {
            ctx->pc = 0x145E4Cu;
            goto label_145e4c;
        }
    }
    ctx->pc = 0x145D2Cu;
    // 0x145d2c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x145D2Cu;
    {
        const bool branch_taken_0x145d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D2Cu;
        // 0x145d30: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d2c) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145D34u;
label_145d34:
    // 0x145d34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x145d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d38: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x145d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d3c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x145d3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d40: 0xc04de34  jal         func_1378D0
    ctx->pc = 0x145D40u;
    SET_GPR_U32(ctx, 31, 0x145D48u);
    ctx->pc = 0x145D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145D40u;
    // 0x145d44: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1378D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1378D0u, 0x145D40u, 0x145D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D48u;
label_145d48:
    // 0x145d48: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x145d48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d4c: 0x13c0000e  beqz        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x145D4Cu;
    {
        const bool branch_taken_0x145d4c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D4Cu;
        // 0x145d50: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d4c) {
            ctx->pc = 0x145D88u;
            goto label_145d88;
        }
    }
    ctx->pc = 0x145D54u;
    // 0x145d54: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145D54u;
    SET_GPR_U32(ctx, 31, 0x145D5Cu);
    ctx->pc = 0x145D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145D54u;
    // 0x145d58: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145D54u, 0x145D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145D5Cu;
label_145d5c:
    // 0x145d5c: 0x3c023089  lui         $v0, 0x3089
    ctx->pc = 0x145d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12425 << 16));
    // 0x145d60: 0x3442705f  ori         $v0, $v0, 0x705F
    ctx->pc = 0x145d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28767);
    // 0x145d64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145d68: 0x0  nop
    ctx->pc = 0x145d68u;
    // NOP
    // 0x145d6c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145d6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145d70: 0x0  nop
    ctx->pc = 0x145d70u;
    // NOP
    // 0x145d74: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x145D74u;
    {
        const bool branch_taken_0x145d74 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D74u;
        // 0x145d78: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d74) {
            ctx->pc = 0x145D88u;
            goto label_145d88;
        }
    }
    ctx->pc = 0x145D7Cu;
    // 0x145d7c: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x145d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d80: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x145D80u;
    {
        const bool branch_taken_0x145d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D80u;
        // 0x145d84: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d80) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145D88u;
label_145d88:
    // 0x145d88: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x145D88u;
    {
        const bool branch_taken_0x145d88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x145D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145D88u;
        // 0x145d8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145d88) {
            ctx->pc = 0x145DE8u;
            goto label_145de8;
        }
    }
    ctx->pc = 0x145D90u;
    // 0x145d90: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x145d90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d94: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x145d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145d9c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x145d9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145da0: 0xc051454  jal         func_145150
    ctx->pc = 0x145DA0u;
    SET_GPR_U32(ctx, 31, 0x145DA8u);
    ctx->pc = 0x145DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145DA0u;
    // 0x145da4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x145150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145150u, 0x145DA0u, 0x145DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145DA8u;
label_145da8:
    // 0x145da8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x145da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145dac: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x145DACu;
    {
        const bool branch_taken_0x145dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DACu;
        // 0x145db0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145dac) {
            ctx->pc = 0x145DE8u;
            goto label_145de8;
        }
    }
    ctx->pc = 0x145DB4u;
    // 0x145db4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145DB4u;
    SET_GPR_U32(ctx, 31, 0x145DBCu);
    ctx->pc = 0x145DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145DB4u;
    // 0x145db8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145DB4u, 0x145DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145DBCu;
label_145dbc:
    // 0x145dbc: 0x3c023089  lui         $v0, 0x3089
    ctx->pc = 0x145dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12425 << 16));
    // 0x145dc0: 0x3442705f  ori         $v0, $v0, 0x705F
    ctx->pc = 0x145dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28767);
    // 0x145dc4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145dc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145dc8: 0x0  nop
    ctx->pc = 0x145dc8u;
    // NOP
    // 0x145dcc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145dccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145dd0: 0x0  nop
    ctx->pc = 0x145dd0u;
    // NOP
    // 0x145dd4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x145DD4u;
    {
        const bool branch_taken_0x145dd4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x145DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DD4u;
        // 0x145dd8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145dd4) {
            ctx->pc = 0x145DE8u;
            goto label_145de8;
        }
    }
    ctx->pc = 0x145DDCu;
    // 0x145ddc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x145ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145de0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x145DE0u;
    {
        const bool branch_taken_0x145de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DE0u;
        // 0x145de4: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145de0) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145DE8u;
label_145de8:
    // 0x145de8: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x145DE8u;
    {
        const bool branch_taken_0x145de8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145DE8u;
        // 0x145dec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145de8) {
            ctx->pc = 0x145E4Cu;
            goto label_145e4c;
        }
    }
    ctx->pc = 0x145DF0u;
    // 0x145df0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x145df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145df4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x145df4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x145df8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145dfc: 0xc04a6d4  jal         func_129B50
    ctx->pc = 0x145DFCu;
    SET_GPR_U32(ctx, 31, 0x145E04u);
    ctx->pc = 0x145E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145DFCu;
    // 0x145e00: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129B50u, 0x145DFCu, 0x145E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E04u;
label_145e04:
    // 0x145e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x145e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145e08: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x145e08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x145e0c: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x145E0Cu;
    {
        const bool branch_taken_0x145e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E0Cu;
        // 0x145e10: 0x7ea20000  sq          $v0, 0x0($s5) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 21), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e0c) {
            ctx->pc = 0x145E4Cu;
            goto label_145e4c;
        }
    }
    ctx->pc = 0x145E14u;
    // 0x145e14: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x145e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145e18: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x145E18u;
    SET_GPR_U32(ctx, 31, 0x145E20u);
    ctx->pc = 0x145E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145E18u;
    // 0x145e1c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x145E18u, 0x145E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145E20u;
label_145e20:
    // 0x145e20: 0x3c023089  lui         $v0, 0x3089
    ctx->pc = 0x145e20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12425 << 16));
    // 0x145e24: 0x3442705f  ori         $v0, $v0, 0x705F
    ctx->pc = 0x145e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28767);
    // 0x145e28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x145e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x145e2c: 0x0  nop
    ctx->pc = 0x145e2cu;
    // NOP
    // 0x145e30: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x145e30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x145e34: 0x0  nop
    ctx->pc = 0x145e34u;
    // NOP
    // 0x145e38: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x145E38u;
    {
        const bool branch_taken_0x145e38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x145e38) {
            ctx->pc = 0x145E4Cu;
            goto label_145e4c;
        }
    }
    ctx->pc = 0x145E40u;
    // 0x145e40: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x145e40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x145e44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x145E44u;
    {
        const bool branch_taken_0x145e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E44u;
        // 0x145e48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145e44) {
            ctx->pc = 0x145E58u;
            goto label_145e58;
        }
    }
    ctx->pc = 0x145E4Cu;
label_145e4c:
    // 0x145e4c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x145e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_145e50:
    // 0x145e50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145e54: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x145e54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_145e58:
    // 0x145e58: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x145e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x145e5c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x145e5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x145e60: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x145e60u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x145e64: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x145e64u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x145e68: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x145e68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x145e6c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x145e6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x145e70: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x145e70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145e74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x145e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145e78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x145e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x145e7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x145e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145e80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x145e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145e84: 0x3e00008  jr          $ra
    ctx->pc = 0x145E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145E84u;
        // 0x145e88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145E8Cu;
    // 0x145e8c: 0x0  nop
    ctx->pc = 0x145e8cu;
    // NOP
    ctx->pc = 0x145e90u;
}
