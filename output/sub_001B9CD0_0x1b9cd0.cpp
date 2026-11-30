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

// Function: sub_001B9CD0
// Address: 0x1b9cd0 - 0x1b9ea0
void sub_001B9CD0_0x1b9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9CD0_0x1b9cd0");
#endif

    switch (ctx->pc) {
        case 0x1b9d18u: goto label_1b9d18;
        case 0x1b9d1cu: goto label_1b9d1c;
        case 0x1b9d64u: goto label_1b9d64;
        case 0x1b9d84u: goto label_1b9d84;
        case 0x1b9d94u: goto label_1b9d94;
        case 0x1b9dbcu: goto label_1b9dbc;
        case 0x1b9de0u: goto label_1b9de0;
        case 0x1b9decu: goto label_1b9dec;
        case 0x1b9df8u: goto label_1b9df8;
        case 0x1b9e20u: goto label_1b9e20;
        case 0x1b9e34u: goto label_1b9e34;
        default: break;
    }

    ctx->pc = 0x1b9cd0u;

    // 0x1b9cd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b9cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b9cd4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b9cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b9cd8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b9cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b9cdc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b9cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b9ce0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b9ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b9ce4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b9ce4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9ce8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b9ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b9cec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b9cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b9cf0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b9cf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9cf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b9cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b9cf8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b9cf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9cfc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b9cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b9d00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b9d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b9d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b9d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b9d08: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9d08u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b9d0c: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x1b9d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
    // 0x1b9d10: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1B9D10u;
    {
        const bool branch_taken_0x1b9d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9D10u;
        // 0x1b9d14: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9d10) {
            ctx->pc = 0x1B9E58u;
            goto label_1b9e58;
        }
    }
    ctx->pc = 0x1B9D18u;
label_1b9d18:
    // 0x1b9d18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b9d18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9d1c:
    // 0x1b9d1c: 0x0  nop
    ctx->pc = 0x1b9d1cu;
    // NOP
    // 0x1b9d20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b9d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b9d24: 0x2221804  sllv        $v1, $v0, $s1
    ctx->pc = 0x1b9d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1b9d28: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1b9d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1b9d2c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b9d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b9d30: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B9D30u;
    {
        const bool branch_taken_0x1b9d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9d30) {
            ctx->pc = 0x1B9E34u;
            goto label_1b9e34;
        }
    }
    ctx->pc = 0x1B9D38u;
    // 0x1b9d38: 0x8e830100  lw          $v1, 0x100($s4)
    ctx->pc = 0x1b9d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 256)));
    // 0x1b9d3c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b9d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d40: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b9d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b9d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d48: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1b9d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1b9d4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b9d4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d50: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b9d50u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b9d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b9d58: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b9d58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9d5c: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B9D5Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D64u);
    ctx->pc = 0x1B9D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D5Cu;
    // 0x1b9d60: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B9D5Cu, 0x1B9D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D64u;
label_1b9d64:
    // 0x1b9d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d70: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b9d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b9d74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b9d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b9d78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d7c: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B9D7Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D84u);
    ctx->pc = 0x1B9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D7Cu;
    // 0x1b9d80: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B9D7Cu, 0x1B9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D84u;
label_1b9d84:
    // 0x1b9d84: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b9d84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b9d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9d8c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B9D8Cu;
    SET_GPR_U32(ctx, 31, 0x1B9D94u);
    ctx->pc = 0x1B9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9D8Cu;
    // 0x1b9d90: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B9D8Cu, 0x1B9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9D94u;
label_1b9d94:
    // 0x1b9d94: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9D94u;
    {
        const bool branch_taken_0x1b9d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9d94) {
            ctx->pc = 0x1B9DC4u;
            goto label_1b9dc4;
        }
    }
    ctx->pc = 0x1B9D9Cu;
    // 0x1b9d9c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b9da0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b9da0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9da4: 0x24429220  addiu       $v0, $v0, -0x6DE0
    ctx->pc = 0x1b9da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939168));
    // 0x1b9da8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b9da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9dac: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9db0: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1b9db0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9db4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B9DB4u;
    SET_GPR_U32(ctx, 31, 0x1B9DBCu);
    ctx->pc = 0x1B9DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DB4u;
    // 0x1b9db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B9DB4u, 0x1B9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DBCu;
label_1b9dbc:
    // 0x1b9dbc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B9DBCu;
    {
        const bool branch_taken_0x1b9dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9dbc) {
            ctx->pc = 0x1B9E34u;
            goto label_1b9e34;
        }
    }
    ctx->pc = 0x1B9DC4u;
label_1b9dc4:
    // 0x1b9dc4: 0x0  nop
    ctx->pc = 0x1b9dc4u;
    // NOP
    // 0x1b9dc8: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b9dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b9dcc: 0x24429220  addiu       $v0, $v0, -0x6DE0
    ctx->pc = 0x1b9dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939168));
    // 0x1b9dd0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9dd4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x1b9dd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1b9dd8: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B9DD8u;
    SET_GPR_U32(ctx, 31, 0x1B9DE0u);
    ctx->pc = 0x1B9DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DD8u;
    // 0x1b9ddc: 0x24530002  addiu       $s3, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B9DD8u, 0x1B9DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DE0u;
label_1b9de0:
    // 0x1b9de0: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b9de0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9de4: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B9DE4u;
    SET_GPR_U32(ctx, 31, 0x1B9DECu);
    ctx->pc = 0x1B9DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DE4u;
    // 0x1b9de8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B9DE4u, 0x1B9DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DECu;
label_1b9dec:
    // 0x1b9dec: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b9decu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9df0: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x1B9DF0u;
    SET_GPR_U32(ctx, 31, 0x1B9DF8u);
    ctx->pc = 0x1B9DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9DF0u;
    // 0x1b9df4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x1B9DF0u, 0x1B9DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9DF8u;
label_1b9df8:
    // 0x1b9df8: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1b9df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b9dfc: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x1b9dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x1b9e00: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b9e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b9e04: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1b9e04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e08: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1b9e08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b9e0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b9e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e10: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b9e10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b9e14: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1b9e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e18: 0xc045040  jal         func_114100
    ctx->pc = 0x1B9E18u;
    SET_GPR_U32(ctx, 31, 0x1B9E20u);
    ctx->pc = 0x1B9E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E18u;
    // 0x1b9e1c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x114100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114100u, 0x1B9E18u, 0x1B9E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E20u;
label_1b9e20:
    // 0x1b9e20: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b9e20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9e24: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1b9e24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b9e28: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b9e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e2c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B9E2Cu;
    SET_GPR_U32(ctx, 31, 0x1B9E34u);
    ctx->pc = 0x1B9E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9E2Cu;
    // 0x1b9e30: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B9E2Cu, 0x1B9E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9E34u;
label_1b9e34:
    // 0x1b9e34: 0x0  nop
    ctx->pc = 0x1b9e34u;
    // NOP
    // 0x1b9e38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b9e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b9e3c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b9e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b9e40: 0x1440ffb6  bnez        $v0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1B9E40u;
    {
        const bool branch_taken_0x1b9e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E40u;
        // 0x1b9e44: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e40) {
            ctx->pc = 0x1B9D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9d1c;
        }
    }
    ctx->pc = 0x1B9E48u;
    // 0x1b9e48: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b9e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b9e4c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1b9e4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1b9e50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1b9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1b9e54: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1b9e54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1b9e58:
    // 0x1b9e58: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x1b9e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1b9e5c: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x1b9e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b9e60: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1B9E60u;
    {
        const bool branch_taken_0x1b9e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E60u;
        // 0x1b9e64: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9e60) {
            ctx->pc = 0x1B9D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9d18;
        }
    }
    ctx->pc = 0x1B9E68u;
    // 0x1b9e68: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1b9e68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9e6c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b9e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b9e70: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b9e70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9e74: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b9e78: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b9e78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b9e7c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b9e7cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9e80: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b9e80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9e84: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b9e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9e88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b9e88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9e8c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b9e8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9e90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9e90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9e94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b9e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9e98: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9E98u;
        // 0x1b9e9c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9EA0u;
}
