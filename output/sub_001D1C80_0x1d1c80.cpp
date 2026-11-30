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

// Function: sub_001D1C80
// Address: 0x1d1c80 - 0x1d1fc0
void sub_001D1C80_0x1d1c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1C80_0x1d1c80");
#endif

    switch (ctx->pc) {
        case 0x1d1cb8u: goto label_1d1cb8;
        case 0x1d1cc0u: goto label_1d1cc0;
        case 0x1d1cd4u: goto label_1d1cd4;
        case 0x1d1cdcu: goto label_1d1cdc;
        case 0x1d1d00u: goto label_1d1d00;
        case 0x1d1d0cu: goto label_1d1d0c;
        case 0x1d1d14u: goto label_1d1d14;
        case 0x1d1d30u: goto label_1d1d30;
        case 0x1d1d44u: goto label_1d1d44;
        case 0x1d1d4cu: goto label_1d1d4c;
        case 0x1d1d68u: goto label_1d1d68;
        case 0x1d1d9cu: goto label_1d1d9c;
        case 0x1d1db0u: goto label_1d1db0;
        case 0x1d1dccu: goto label_1d1dcc;
        case 0x1d1de4u: goto label_1d1de4;
        case 0x1d1df8u: goto label_1d1df8;
        case 0x1d1e08u: goto label_1d1e08;
        case 0x1d1e18u: goto label_1d1e18;
        case 0x1d1e2cu: goto label_1d1e2c;
        case 0x1d1e44u: goto label_1d1e44;
        case 0x1d1e50u: goto label_1d1e50;
        case 0x1d1e68u: goto label_1d1e68;
        case 0x1d1e78u: goto label_1d1e78;
        case 0x1d1e8cu: goto label_1d1e8c;
        case 0x1d1ed0u: goto label_1d1ed0;
        case 0x1d1edcu: goto label_1d1edc;
        case 0x1d1ef0u: goto label_1d1ef0;
        case 0x1d1ef8u: goto label_1d1ef8;
        case 0x1d1f0cu: goto label_1d1f0c;
        case 0x1d1f1cu: goto label_1d1f1c;
        case 0x1d1f2cu: goto label_1d1f2c;
        case 0x1d1f6cu: goto label_1d1f6c;
        case 0x1d1f80u: goto label_1d1f80;
        case 0x1d1f98u: goto label_1d1f98;
        default: break;
    }

    ctx->pc = 0x1d1c80u;

    // 0x1d1c80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d1c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d1c84: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1d1c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1d1c88: 0x27a30090  addiu       $v1, $sp, 0x90
    ctx->pc = 0x1d1c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d1c8c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d1c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d1c90: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x1d1c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d1c94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d1c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1d1c98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d1c98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1c9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d1c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d1ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d1ca4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1ca4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1d1ca8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1ca8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1d1cac: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1d1cacu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1d1cb0: 0xc06ee54  jal         func_1BB950
    ctx->pc = 0x1D1CB0u;
    SET_GPR_U32(ctx, 31, 0x1D1CB8u);
    ctx->pc = 0x1D1CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CB0u;
    // 0x1d1cb4: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB950u, 0x1D1CB0u, 0x1D1CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CB8u;
label_1d1cb8:
    // 0x1d1cb8: 0xc04e264  jal         func_138990
    ctx->pc = 0x1D1CB8u;
    SET_GPR_U32(ctx, 31, 0x1D1CC0u);
    ctx->pc = 0x1D1CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CB8u;
    // 0x1d1cbc: 0x8fa400ac  lw          $a0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x1D1CB8u, 0x1D1CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CC0u;
label_1d1cc0:
    // 0x1d1cc0: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1d1cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1d1cc4: 0x8e6505dc  lw          $a1, 0x5DC($s3)
    ctx->pc = 0x1d1cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1500)));
    // 0x1d1cc8: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x1d1cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d1ccc: 0xc07366c  jal         func_1CD9B0
    ctx->pc = 0x1D1CCCu;
    SET_GPR_U32(ctx, 31, 0x1D1CD4u);
    ctx->pc = 0x1D1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CCCu;
    // 0x1d1cd0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD9B0u, 0x1D1CCCu, 0x1D1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CD4u;
label_1d1cd4:
    // 0x1d1cd4: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1CD4u;
    SET_GPR_U32(ctx, 31, 0x1D1CDCu);
    ctx->pc = 0x1D1CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CD4u;
    // 0x1d1cd8: 0x8fb000ac  lw          $s0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1CD4u, 0x1D1CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1CDCu;
label_1d1cdc:
    // 0x1d1cdc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d1cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1ce0: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1D1CE0u;
    {
        const bool branch_taken_0x1d1ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1CE0u;
        // 0x1d1ce4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1ce0) {
            ctx->pc = 0x1D1E44u;
            goto label_1d1e44;
        }
    }
    ctx->pc = 0x1D1CE8u;
    // 0x1d1ce8: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1d1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1d1cec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d1cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1cf0: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1d1cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1d1cf4: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x1d1cf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1d1cf8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1CF8u;
    SET_GPR_U32(ctx, 31, 0x1D1D00u);
    ctx->pc = 0x1D1CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1CF8u;
    // 0x1d1cfc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1CF8u, 0x1D1D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D00u;
label_1d1d00:
    // 0x1d1d00: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d1d00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1d04: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D1D04u;
    {
        const bool branch_taken_0x1d1d04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1D04u;
        // 0x1d1d08: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1d04) {
            ctx->pc = 0x1D1DA8u;
            goto label_1d1da8;
        }
    }
    ctx->pc = 0x1D1D0Cu;
label_1d1d0c:
    // 0x1d1d0c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1D0Cu;
    SET_GPR_U32(ctx, 31, 0x1D1D14u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1D0Cu, 0x1D1D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D14u;
label_1d1d14:
    // 0x1d1d14: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d1d18: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d1d18u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d1d1c: 0x0  nop
    ctx->pc = 0x1d1d1cu;
    // NOP
    // 0x1d1d20: 0x0  nop
    ctx->pc = 0x1d1d20u;
    // NOP
    // 0x1d1d24: 0x2010  mfhi        $a0
    ctx->pc = 0x1d1d24u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1d1d28: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D1D28u;
    SET_GPR_U32(ctx, 31, 0x1D1D30u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D1D28u, 0x1D1D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D30u;
label_1d1d30:
    // 0x1d1d30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d1d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d34: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d1d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1d38: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x1d1d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d1d3c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1D3Cu;
    SET_GPR_U32(ctx, 31, 0x1D1D44u);
    ctx->pc = 0x1D1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D3Cu;
    // 0x1d1d40: 0x24450500  addiu       $a1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1D3Cu, 0x1D1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D44u;
label_1d1d44:
    // 0x1d1d44: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1D1D44u;
    SET_GPR_U32(ctx, 31, 0x1D1D4Cu);
    ctx->pc = 0x1D1D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D44u;
    // 0x1d1d48: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1D1D44u, 0x1D1D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D4Cu;
label_1d1d4c:
    // 0x1d1d4c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1d1d4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1d50: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x1d1d50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1d54: 0x0  nop
    ctx->pc = 0x1d1d54u;
    // NOP
    // 0x1d1d58: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1D1D58u;
    {
        const bool branch_taken_0x1d1d58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d1d58) {
            ctx->pc = 0x1D1D8Cu;
            goto label_1d1d8c;
        }
    }
    ctx->pc = 0x1D1D60u;
    // 0x1d1d60: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1D60u;
    SET_GPR_U32(ctx, 31, 0x1D1D68u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1D60u, 0x1D1D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D68u;
label_1d1d68:
    // 0x1d1d68: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d1d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d1d6c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d1d6cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d1d70: 0x0  nop
    ctx->pc = 0x1d1d70u;
    // NOP
    // 0x1d1d74: 0x0  nop
    ctx->pc = 0x1d1d74u;
    // NOP
    // 0x1d1d78: 0x1010  mfhi        $v0
    ctx->pc = 0x1d1d78u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1d1d7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D1D7Cu;
    {
        const bool branch_taken_0x1d1d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d1d7c) {
            ctx->pc = 0x1D1D8Cu;
            goto label_1d1d8c;
        }
    }
    ctx->pc = 0x1D1D84u;
    // 0x1d1d84: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x1d1d84u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
    // 0x1d1d88: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1d1d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d1d8c:
    // 0x1d1d8c: 0x0  nop
    ctx->pc = 0x1d1d8cu;
    // NOP
    // 0x1d1d90: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1d1d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1d1d94: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1D94u;
    SET_GPR_U32(ctx, 31, 0x1D1D9Cu);
    ctx->pc = 0x1D1D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1D94u;
    // 0x1d1d98: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1D94u, 0x1D1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D9Cu;
label_1d1d9c:
    // 0x1d1d9c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1d1d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d1da0: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D1DA0u;
    {
        const bool branch_taken_0x1d1da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1da0) {
            ctx->pc = 0x1D1D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1d0c;
        }
    }
    ctx->pc = 0x1D1DA8u;
label_1d1da8:
    // 0x1d1da8: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1D1DA8u;
    SET_GPR_U32(ctx, 31, 0x1D1DB0u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1D1DA8u, 0x1D1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DB0u;
label_1d1db0:
    // 0x1d1db0: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x1d1db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d1db4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1d1db4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d1db8: 0x0  nop
    ctx->pc = 0x1d1db8u;
    // NOP
    // 0x1d1dbc: 0x0  nop
    ctx->pc = 0x1d1dbcu;
    // NOP
    // 0x1d1dc0: 0x2010  mfhi        $a0
    ctx->pc = 0x1d1dc0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1d1dc4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1D1DC4u;
    SET_GPR_U32(ctx, 31, 0x1D1DCCu);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1D1DC4u, 0x1D1DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DCCu;
label_1d1dcc:
    // 0x1d1dcc: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1d1dccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1d1dd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d1dd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1dd4: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x1d1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1d1dd8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d1dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1ddc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1DDCu;
    SET_GPR_U32(ctx, 31, 0x1D1DE4u);
    ctx->pc = 0x1D1DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1DDCu;
    // 0x1d1de0: 0x24450500  addiu       $a1, $v0, 0x500 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1DDCu, 0x1D1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DE4u;
label_1d1de4:
    // 0x1d1de4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d1de8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d1de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1dec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1decu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1df0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1DF0u;
    SET_GPR_U32(ctx, 31, 0x1D1DF8u);
    ctx->pc = 0x1D1DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1DF0u;
    // 0x1d1df4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1DF0u, 0x1D1DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DF8u;
label_1d1df8:
    // 0x1d1df8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d1df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1dfc: 0x26660070  addiu       $a2, $s3, 0x70
    ctx->pc = 0x1d1dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x1d1e00: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1E00u;
    SET_GPR_U32(ctx, 31, 0x1D1E08u);
    ctx->pc = 0x1D1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E00u;
    // 0x1d1e04: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1E00u, 0x1D1E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E08u;
label_1d1e08:
    // 0x1d1e08: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d1e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1e0c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1d1e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1e10: 0xc046102  jal         func_118408
    ctx->pc = 0x1D1E10u;
    SET_GPR_U32(ctx, 31, 0x1D1E18u);
    ctx->pc = 0x1D1E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E10u;
    // 0x1d1e14: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D1E10u, 0x1D1E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E18u;
label_1d1e18:
    // 0x1d1e18: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1d1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1d1e1c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d1e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1e20: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1e20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1e24: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1E24u;
    SET_GPR_U32(ctx, 31, 0x1D1E2Cu);
    ctx->pc = 0x1D1E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E24u;
    // 0x1d1e28: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1E24u, 0x1D1E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E2Cu;
label_1d1e2c:
    // 0x1d1e2c: 0x3c03c000  lui         $v1, 0xC000
    ctx->pc = 0x1d1e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49152 << 16));
    // 0x1d1e30: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1d1e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1e34: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x1d1e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x1d1e38: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d1e38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1e3c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1D1E3Cu;
    {
        const bool branch_taken_0x1d1e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E3Cu;
        // 0x1d1e40: 0x7e6200b0  sq          $v0, 0xB0($s3) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 19), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e3c) {
            ctx->pc = 0x1D1F84u;
            goto label_1d1f84;
        }
    }
    ctx->pc = 0x1D1E44u;
label_1d1e44:
    // 0x1d1e44: 0x26650070  addiu       $a1, $s3, 0x70
    ctx->pc = 0x1d1e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x1d1e48: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1D1E48u;
    SET_GPR_U32(ctx, 31, 0x1D1E50u);
    ctx->pc = 0x1D1E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E48u;
    // 0x1d1e4c: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1D1E48u, 0x1D1E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E50u;
label_1d1e50:
    // 0x1d1e50: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d1e50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1e54: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x1d1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x1d1e58: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1d1e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1d1e5c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1d1e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1e60: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D1E60u;
    SET_GPR_U32(ctx, 31, 0x1D1E68u);
    ctx->pc = 0x1D1E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E60u;
    // 0x1d1e64: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D1E60u, 0x1D1E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E68u;
label_1d1e68:
    // 0x1d1e68: 0x266400c0  addiu       $a0, $s3, 0xC0
    ctx->pc = 0x1d1e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x1d1e6c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1d1e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1e70: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x1D1E70u;
    SET_GPR_U32(ctx, 31, 0x1D1E78u);
    ctx->pc = 0x1D1E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E70u;
    // 0x1d1e74: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x1D1E70u, 0x1D1E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E78u;
label_1d1e78:
    // 0x1d1e78: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x1d1e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1e7c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x1d1e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1e80: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x1d1e80u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x1d1e84: 0xc045b8e  jal         func_116E38
    ctx->pc = 0x1D1E84u;
    SET_GPR_U32(ctx, 31, 0x1D1E8Cu);
    ctx->pc = 0x1D1E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1E84u;
    // 0x1d1e88: 0x4600031c  madd.s      $f12, $f0, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E38u, 0x1D1E84u, 0x1D1E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E8Cu;
label_1d1e8c:
    // 0x1d1e8c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d1e8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1e90: 0x0  nop
    ctx->pc = 0x1d1e90u;
    // NOP
    // 0x1d1e94: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x1d1e94u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1d1e98: 0x0  nop
    ctx->pc = 0x1d1e98u;
    // NOP
    // 0x1d1e9c: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x1D1E9Cu;
    {
        const bool branch_taken_0x1d1e9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D1EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E9Cu;
        // 0x1d1ea0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e9c) {
            ctx->pc = 0x1D1EC4u;
            goto label_1d1ec4;
        }
    }
    ctx->pc = 0x1D1EA4u;
    // 0x1d1ea4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d1ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1ea8: 0x3c024240  lui         $v0, 0x4240
    ctx->pc = 0x1d1ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16960 << 16));
    // 0x1d1eac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1d1eacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1d1eb0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1d1eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1d1eb4: 0x0  nop
    ctx->pc = 0x1d1eb4u;
    // NOP
    // 0x1d1eb8: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x1d1eb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x1d1ebc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1d1ebcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1d1ec0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d1ec0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1d1ec4:
    // 0x1d1ec4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x1d1ec4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x1d1ec8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1EC8u;
    SET_GPR_U32(ctx, 31, 0x1D1ED0u);
    ctx->pc = 0x1D1ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1EC8u;
    // 0x1d1ecc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1EC8u, 0x1D1ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1ED0u;
label_1d1ed0:
    // 0x1d1ed0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d1ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1ed4: 0xc046102  jal         func_118408
    ctx->pc = 0x1D1ED4u;
    SET_GPR_U32(ctx, 31, 0x1D1EDCu);
    ctx->pc = 0x1D1ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1ED4u;
    // 0x1d1ed8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x1D1ED4u, 0x1D1EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EDCu;
label_1d1edc:
    // 0x1d1edc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1ee0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d1ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1ee4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1ee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1ee8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1EE8u;
    SET_GPR_U32(ctx, 31, 0x1D1EF0u);
    ctx->pc = 0x1D1EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1EE8u;
    // 0x1d1eec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1EE8u, 0x1D1EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EF0u;
label_1d1ef0:
    // 0x1d1ef0: 0xc04e000  jal         func_138000
    ctx->pc = 0x1D1EF0u;
    SET_GPR_U32(ctx, 31, 0x1D1EF8u);
    ctx->pc = 0x1D1EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1EF0u;
    // 0x1d1ef4: 0x8fa400ac  lw          $a0, 0xAC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138000u, 0x1D1EF0u, 0x1D1EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EF8u;
label_1d1ef8:
    // 0x1d1ef8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d1ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1efc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1d1efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1d1f00: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1f00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1f04: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1F04u;
    SET_GPR_U32(ctx, 31, 0x1D1F0Cu);
    ctx->pc = 0x1D1F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F04u;
    // 0x1d1f08: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1F04u, 0x1D1F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F0Cu;
label_1d1f0c:
    // 0x1d1f0c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1d1f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1f10: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1d1f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1d1f14: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1F14u;
    SET_GPR_U32(ctx, 31, 0x1D1F1Cu);
    ctx->pc = 0x1D1F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F14u;
    // 0x1d1f18: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1F14u, 0x1D1F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F1Cu;
label_1d1f1c:
    // 0x1d1f1c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1d1f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1f20: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d1f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1f24: 0xc04604a  jal         func_118128
    ctx->pc = 0x1D1F24u;
    SET_GPR_U32(ctx, 31, 0x1D1F2Cu);
    ctx->pc = 0x1D1F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F24u;
    // 0x1d1f28: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1D1F24u, 0x1D1F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F2Cu;
label_1d1f2c:
    // 0x1d1f2c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x1d1f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x1d1f30: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1d1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1d1f34: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1d1f34u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d1f38: 0x7e6200b0  sq          $v0, 0xB0($s3)
    ctx->pc = 0x1d1f38u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 176), GPR_VEC(ctx, 2));
    // 0x1d1f3c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1d1f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d1f40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d1f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d1f44: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d1f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d1f48: 0x8c4205e8  lw          $v0, 0x5E8($v0)
    ctx->pc = 0x1d1f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1512)));
    // 0x1d1f4c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1d1f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d1f50: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1D1F50u;
    {
        const bool branch_taken_0x1d1f50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1F50u;
        // 0x1d1f54: 0x266400b0  addiu       $a0, $s3, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1f50) {
            ctx->pc = 0x1D1F84u;
            goto label_1d1f84;
        }
    }
    ctx->pc = 0x1D1F58u;
    // 0x1d1f58: 0x3c023fb3  lui         $v0, 0x3FB3
    ctx->pc = 0x1d1f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16307 << 16));
    // 0x1d1f5c: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1d1f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1d1f60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1d1f60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d1f64: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1D1F64u;
    SET_GPR_U32(ctx, 31, 0x1D1F6Cu);
    ctx->pc = 0x1D1F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F64u;
    // 0x1d1f68: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1D1F64u, 0x1D1F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F6Cu;
label_1d1f6c:
    // 0x1d1f6c: 0x2404008e  addiu       $a0, $zero, 0x8E
    ctx->pc = 0x1d1f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x1d1f70: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x1d1f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d1f74: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x1d1f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1d1f78: 0xc050540  jal         func_141500
    ctx->pc = 0x1D1F78u;
    SET_GPR_U32(ctx, 31, 0x1D1F80u);
    ctx->pc = 0x1D1F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F78u;
    // 0x1d1f7c: 0x24073fff  addiu       $a3, $zero, 0x3FFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1D1F78u, 0x1D1F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F80u;
label_1d1f80:
    // 0x1d1f80: 0xae6000b4  sw          $zero, 0xB4($s3)
    ctx->pc = 0x1d1f80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 180), GPR_U32(ctx, 0));
label_1d1f84:
    // 0x1d1f84: 0x2404008e  addiu       $a0, $zero, 0x8E
    ctx->pc = 0x1d1f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
    // 0x1d1f88: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x1d1f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1d1f8c: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x1d1f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1d1f90: 0xc050540  jal         func_141500
    ctx->pc = 0x1D1F90u;
    SET_GPR_U32(ctx, 31, 0x1D1F98u);
    ctx->pc = 0x1D1F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F90u;
    // 0x1d1f94: 0x24072000  addiu       $a3, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141500u, 0x1D1F90u, 0x1D1F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F98u;
label_1d1f98:
    // 0x1d1f98: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d1f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1f9c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1d1f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1d1fa0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d1fa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1fa4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1d1fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1d1fa8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d1fa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1fac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d1facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1fb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d1fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1FB4u;
        // 0x1d1fb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1FBCu;
    // 0x1d1fbc: 0x0  nop
    ctx->pc = 0x1d1fbcu;
    // NOP
    ctx->pc = 0x1d1fc0u;
}
