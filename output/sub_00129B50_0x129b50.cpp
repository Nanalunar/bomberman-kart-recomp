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

// Function: sub_00129B50
// Address: 0x129b50 - 0x12acf0
void sub_00129B50_0x129b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129B50_0x129b50");
#endif

    switch (ctx->pc) {
        case 0x129b70u: goto label_129b70;
        case 0x129b78u: goto label_129b78;
        case 0x129b90u: goto label_129b90;
        case 0x129bc0u: goto label_129bc0;
        case 0x129c1cu: goto label_129c1c;
        case 0x129c68u: goto label_129c68;
        case 0x129cecu: goto label_129cec;
        case 0x129d04u: goto label_129d04;
        case 0x129d0cu: goto label_129d0c;
        case 0x129d3cu: goto label_129d3c;
        case 0x129da8u: goto label_129da8;
        case 0x129db0u: goto label_129db0;
        case 0x129dd4u: goto label_129dd4;
        case 0x129e48u: goto label_129e48;
        case 0x129e50u: goto label_129e50;
        case 0x129ec8u: goto label_129ec8;
        case 0x129f1cu: goto label_129f1c;
        case 0x129fc4u: goto label_129fc4;
        case 0x12a008u: goto label_12a008;
        case 0x12a08cu: goto label_12a08c;
        case 0x12a0a4u: goto label_12a0a4;
        case 0x12a0acu: goto label_12a0ac;
        case 0x12a0dcu: goto label_12a0dc;
        case 0x12a148u: goto label_12a148;
        case 0x12a150u: goto label_12a150;
        case 0x12a174u: goto label_12a174;
        case 0x12a1e8u: goto label_12a1e8;
        case 0x12a1f0u: goto label_12a1f0;
        case 0x12a268u: goto label_12a268;
        case 0x12a2bcu: goto label_12a2bc;
        case 0x12a3a4u: goto label_12a3a4;
        case 0x12a3c4u: goto label_12a3c4;
        case 0x12a45cu: goto label_12a45c;
        case 0x12a4b8u: goto label_12a4b8;
        case 0x12a504u: goto label_12a504;
        case 0x12a57cu: goto label_12a57c;
        case 0x12a594u: goto label_12a594;
        case 0x12a59cu: goto label_12a59c;
        case 0x12a5ccu: goto label_12a5cc;
        case 0x12a638u: goto label_12a638;
        case 0x12a640u: goto label_12a640;
        case 0x12a664u: goto label_12a664;
        case 0x12a6d8u: goto label_12a6d8;
        case 0x12a6e0u: goto label_12a6e0;
        case 0x12a758u: goto label_12a758;
        case 0x12a7acu: goto label_12a7ac;
        case 0x12a854u: goto label_12a854;
        case 0x12a8a4u: goto label_12a8a4;
        case 0x12a938u: goto label_12a938;
        case 0x12a950u: goto label_12a950;
        case 0x12a958u: goto label_12a958;
        case 0x12a988u: goto label_12a988;
        case 0x12aa00u: goto label_12aa00;
        case 0x12aa24u: goto label_12aa24;
        case 0x12aa98u: goto label_12aa98;
        case 0x12aaa0u: goto label_12aaa0;
        case 0x12ab18u: goto label_12ab18;
        case 0x12ab6cu: goto label_12ab6c;
        case 0x12ac54u: goto label_12ac54;
        case 0x12ac74u: goto label_12ac74;
        default: break;
    }

    ctx->pc = 0x129b50u;

    // 0x129b50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x129b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x129b54: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x129b54u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x129b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x129b5c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x129b5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129b60: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x129B60u;
    {
        const bool branch_taken_0x129b60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x129B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B60u;
        // 0x129b64: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129b60) {
            ctx->pc = 0x129B78u;
            goto label_129b78;
        }
    }
    ctx->pc = 0x129B68u;
    // 0x129b68: 0xc046118  jal         func_118460
    ctx->pc = 0x129B68u;
    SET_GPR_U32(ctx, 31, 0x129B70u);
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x129B68u, 0x129B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B70u;
label_129b70:
    // 0x129b70: 0x1000045a  b           . + 4 + (0x45A << 2)
    ctx->pc = 0x129B70u;
    {
        const bool branch_taken_0x129b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B70u;
        // 0x129b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129b70) {
            ctx->pc = 0x12ACDCu;
            goto label_12acdc;
        }
    }
    ctx->pc = 0x129B78u;
label_129b78:
    // 0x129b78: 0x24680010  addiu       $t0, $v1, 0x10
    ctx->pc = 0x129b78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x129b7c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x129b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x129b80: 0xf9800000  sqc2        $vf0, 0x0($t4)
    ctx->pc = 0x129b80u;
    WRITE128(ADD32(GPR_U32(ctx, 12), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x129b84: 0xf8400000  sqc2        $vf0, 0x0($v0)
    ctx->pc = 0x129b84u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x129b88: 0xc04a404  jal         func_129010
    ctx->pc = 0x129B88u;
    SET_GPR_U32(ctx, 31, 0x129B90u);
    ctx->pc = 0x129B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129B88u;
    // 0x129b8c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129010u, 0x129B88u, 0x129B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129B90u;
label_129b90:
    // 0x129b90: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x129b90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129b94: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x129b94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x129b98: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x129B98u;
    {
        const bool branch_taken_0x129b98 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x129B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129B98u;
        // 0x129b9c: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129b98) {
            ctx->pc = 0x129BACu;
            goto label_129bac;
        }
    }
    ctx->pc = 0x129BA0u;
    // 0x129ba0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x129ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129ba4: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x129ba4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129ba8: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
label_129bac:
    // 0x129bac: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x129bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x129bb0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129bb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129bb8: 0xc04a424  jal         func_129090
    ctx->pc = 0x129BB8u;
    SET_GPR_U32(ctx, 31, 0x129BC0u);
    ctx->pc = 0x129BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129BB8u;
    // 0x129bbc: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x129BB8u, 0x129BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129BC0u;
label_129bc0:
    // 0x129bc0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129bc4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129bc8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129bcc: 0x486821  addu        $t5, $v0, $t0
    ctx->pc = 0x129bccu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129bd0: 0xc7a60010  lwc1        $f6, 0x10($sp)
    ctx->pc = 0x129bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x129bd4: 0xc5a30014  lwc1        $f3, 0x14($t5)
    ctx->pc = 0x129bd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129bd8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x129bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129bdc: 0xc5a20010  lwc1        $f2, 0x10($t5)
    ctx->pc = 0x129bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129be0: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x129be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x129be4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x129be4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129be8: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x129be8u;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x129bec: 0x4603301a  mula.s      $f6, $f3
    ctx->pc = 0x129becu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x129bf0: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x129bf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x129bf4: 0x4602285c  madd.s      $f1, $f5, $f2
    ctx->pc = 0x129bf4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x129bf8: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x129bf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x129bfc: 0xc5a30010  lwc1        $f3, 0x10($t5)
    ctx->pc = 0x129bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129c00: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x129c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129c04: 0xc5a20014  lwc1        $f2, 0x14($t5)
    ctx->pc = 0x129c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129c08: 0x4603201a  mula.s      $f4, $f3
    ctx->pc = 0x129c08u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x129c0c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x129c0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129c10: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x129c10u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x129c14: 0x450000e5  bc1f        . + 4 + (0xE5 << 2)
    ctx->pc = 0x129C14u;
    {
        const bool branch_taken_0x129c14 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129C14u;
        // 0x129c18: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x129c14) {
            ctx->pc = 0x129FACu;
            goto label_129fac;
        }
    }
    ctx->pc = 0x129C1Cu;
label_129c1c:
    // 0x129c1c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x129c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129c20: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x129c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x129c24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x129c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129c28: 0x49082b  sltu        $at, $v0, $t1
    ctx->pc = 0x129c28u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x129c2c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x129C2Cu;
    {
        const bool branch_taken_0x129c2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x129c2c) {
            ctx->pc = 0x129C38u;
            goto label_129c38;
        }
    }
    ctx->pc = 0x129C34u;
    // 0x129c34: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x129c34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_129c38:
    // 0x129c38: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x129c38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x129c3c: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x129C3Cu;
    {
        const bool branch_taken_0x129c3c = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x129c3c) {
            ctx->pc = 0x129C4Cu;
            goto label_129c4c;
        }
    }
    ctx->pc = 0x129C44u;
    // 0x129c44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x129c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129c48: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x129c48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_129c4c:
    // 0x129c4c: 0x0  nop
    ctx->pc = 0x129c4cu;
    // NOP
    // 0x129c50: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129c54: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129c58: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x129c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x129c5c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129c60: 0xc04a424  jal         func_129090
    ctx->pc = 0x129C60u;
    SET_GPR_U32(ctx, 31, 0x129C68u);
    ctx->pc = 0x129C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129C60u;
    // 0x129c64: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x129C60u, 0x129C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129C68u;
label_129c68:
    // 0x129c68: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129c6c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129c70: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129c74: 0x486821  addu        $t5, $v0, $t0
    ctx->pc = 0x129c74u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129c78: 0xc7a60010  lwc1        $f6, 0x10($sp)
    ctx->pc = 0x129c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x129c7c: 0xc5a30014  lwc1        $f3, 0x14($t5)
    ctx->pc = 0x129c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129c80: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x129c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129c84: 0xc5a20010  lwc1        $f2, 0x10($t5)
    ctx->pc = 0x129c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129c88: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x129c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x129c8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x129c8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x129c90: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x129c90u;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x129c94: 0x4603301a  mula.s      $f6, $f3
    ctx->pc = 0x129c94u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x129c98: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x129c98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x129c9c: 0x4602285c  madd.s      $f1, $f5, $f2
    ctx->pc = 0x129c9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x129ca0: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x129ca0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x129ca4: 0xc5a30010  lwc1        $f3, 0x10($t5)
    ctx->pc = 0x129ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129ca8: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x129ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129cac: 0xc5a20014  lwc1        $f2, 0x14($t5)
    ctx->pc = 0x129cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129cb0: 0x4603201a  mula.s      $f4, $f3
    ctx->pc = 0x129cb0u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x129cb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x129cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129cb8: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x129cb8u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x129cbc: 0x4501ffd7  bc1t        . + 4 + (-0x29 << 2)
    ctx->pc = 0x129CBCu;
    {
        const bool branch_taken_0x129cbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x129CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129CBCu;
        // 0x129cc0: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x129cbc) {
            ctx->pc = 0x129C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129c1c;
        }
    }
    ctx->pc = 0x129CC4u;
    // 0x129cc4: 0xc5a00018  lwc1        $f0, 0x18($t5)
    ctx->pc = 0x129cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129cc8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x129cc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129ccc: 0x0  nop
    ctx->pc = 0x129cccu;
    // NOP
    // 0x129cd0: 0x4501007d  bc1t        . + 4 + (0x7D << 2)
    ctx->pc = 0x129CD0u;
    {
        const bool branch_taken_0x129cd0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x129CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129CD0u;
        // 0x129cd4: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129cd0) {
            ctx->pc = 0x129EC8u;
            goto label_129ec8;
        }
    }
    ctx->pc = 0x129CD8u;
    // 0x129cd8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x129cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x129cdc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129ce0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129ce4: 0xc04a424  jal         func_129090
    ctx->pc = 0x129CE4u;
    SET_GPR_U32(ctx, 31, 0x129CECu);
    ctx->pc = 0x129CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129CE4u;
    // 0x129ce8: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x129CE4u, 0x129CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129CECu;
label_129cec:
    // 0x129cec: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x129cecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x129cf0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129cf4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129cf8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x129cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x129cfc: 0xc04a428  jal         func_1290A0
    ctx->pc = 0x129CFCu;
    SET_GPR_U32(ctx, 31, 0x129D04u);
    ctx->pc = 0x129D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129CFCu;
    // 0x129d00: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290A0u, 0x129CFCu, 0x129D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D04u;
label_129d04:
    // 0x129d04: 0xc04a43c  jal         func_1290F0
    ctx->pc = 0x129D04u;
    SET_GPR_U32(ctx, 31, 0x129D0Cu);
    ctx->pc = 0x129D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129D04u;
    // 0x129d08: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290F0u, 0x129D04u, 0x129D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D0Cu;
label_129d0c:
    // 0x129d0c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x129d0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129d10: 0x0  nop
    ctx->pc = 0x129d10u;
    // NOP
    // 0x129d14: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x129d14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129d18: 0x0  nop
    ctx->pc = 0x129d18u;
    // NOP
    // 0x129d1c: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x129D1Cu;
    {
        const bool branch_taken_0x129d1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x129d1c) {
            ctx->pc = 0x129DB0u;
            goto label_129db0;
        }
    }
    ctx->pc = 0x129D24u;
    // 0x129d24: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x129d24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129d28: 0x0  nop
    ctx->pc = 0x129d28u;
    // NOP
    // 0x129d2c: 0x450001bf  bc1f        . + 4 + (0x1BF << 2)
    ctx->pc = 0x129D2Cu;
    {
        const bool branch_taken_0x129d2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D2Cu;
        // 0x129d30: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129d2c) {
            ctx->pc = 0x12A42Cu;
            goto label_12a42c;
        }
    }
    ctx->pc = 0x129D34u;
    // 0x129d34: 0xc04a440  jal         func_129100
    ctx->pc = 0x129D34u;
    SET_GPR_U32(ctx, 31, 0x129D3Cu);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x129D34u, 0x129D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129D3Cu;
label_129d3c:
    // 0x129d3c: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x129d3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129d40: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x129d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x129d44: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x129d44u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x129d48: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129d4c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129d50: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129d54: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x129d54u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x129d58: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x129d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129d5c: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x129d5cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x129d60: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x129d60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x129d64: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x129d64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x129d68: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x129d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129d6c: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x129d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129d70: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129d74: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x129d74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x129d78: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x129d78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x129d7c: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x129d7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x129d80: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x129d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129d84: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x129d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129d88: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x129d88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129d8c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x129d8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x129d90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x129d90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129d94: 0x0  nop
    ctx->pc = 0x129d94u;
    // NOP
    // 0x129d98: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129D98u;
    {
        const bool branch_taken_0x129d98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129D98u;
        // 0x129d9c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129d98) {
            ctx->pc = 0x129DA8u;
            goto label_129da8;
        }
    }
    ctx->pc = 0x129DA0u;
    // 0x129da0: 0x100001a1  b           . + 4 + (0x1A1 << 2)
    ctx->pc = 0x129DA0u;
    {
        const bool branch_taken_0x129da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129da0) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129DA8u;
label_129da8:
    // 0x129da8: 0x1000019f  b           . + 4 + (0x19F << 2)
    ctx->pc = 0x129DA8u;
    {
        const bool branch_taken_0x129da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129DA8u;
        // 0x129dac: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129da8) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129DB0u;
label_129db0:
    // 0x129db0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x129db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x129db4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x129db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129db8: 0x0  nop
    ctx->pc = 0x129db8u;
    // NOP
    // 0x129dbc: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x129dbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129dc0: 0x0  nop
    ctx->pc = 0x129dc0u;
    // NOP
    // 0x129dc4: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x129DC4u;
    {
        const bool branch_taken_0x129dc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x129dc4) {
            ctx->pc = 0x129E50u;
            goto label_129e50;
        }
    }
    ctx->pc = 0x129DCCu;
    // 0x129dcc: 0xc04a440  jal         func_129100
    ctx->pc = 0x129DCCu;
    SET_GPR_U32(ctx, 31, 0x129DD4u);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x129DCCu, 0x129DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129DD4u;
label_129dd4:
    // 0x129dd4: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x129dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129dd8: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x129dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x129ddc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129de0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x129de0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x129de4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129de8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129dec: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x129decu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x129df0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x129df0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129df4: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x129df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129df8: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x129df8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x129dfc: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x129dfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x129e00: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x129e00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x129e04: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x129e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x129e08: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x129e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129e0c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x129e0cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x129e10: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x129e10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x129e14: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x129e14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x129e18: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x129e18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x129e1c: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x129e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x129e20: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x129e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129e24: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x129e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129e28: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x129e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129e2c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x129e2cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x129e30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x129e30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129e34: 0x0  nop
    ctx->pc = 0x129e34u;
    // NOP
    // 0x129e38: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129E38u;
    {
        const bool branch_taken_0x129e38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E38u;
        // 0x129e3c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e38) {
            ctx->pc = 0x129E48u;
            goto label_129e48;
        }
    }
    ctx->pc = 0x129E40u;
    // 0x129e40: 0x10000179  b           . + 4 + (0x179 << 2)
    ctx->pc = 0x129E40u;
    {
        const bool branch_taken_0x129e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129e40) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129E48u;
label_129e48:
    // 0x129e48: 0x10000177  b           . + 4 + (0x177 << 2)
    ctx->pc = 0x129E48u;
    {
        const bool branch_taken_0x129e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E48u;
        // 0x129e4c: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e48) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129E50u;
label_129e50:
    // 0x129e50: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x129e50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129e54: 0x0  nop
    ctx->pc = 0x129e54u;
    // NOP
    // 0x129e58: 0x45000173  bc1f        . + 4 + (0x173 << 2)
    ctx->pc = 0x129E58u;
    {
        const bool branch_taken_0x129e58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129E58u;
        // 0x129e5c: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129e58) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129E60u;
    // 0x129e60: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129e60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129e64: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129e68: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129e6c: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x129e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129e70: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x129e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129e74: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x129e74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x129e78: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x129e78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x129e7c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x129e7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x129e80: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x129e80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129e84: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x129e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129e88: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x129e88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x129e8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x129e8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x129e90: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x129e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x129e94: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x129e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129e98: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x129e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129e9c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x129e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129ea0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x129ea0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x129ea4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x129ea4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129ea8: 0x0  nop
    ctx->pc = 0x129ea8u;
    // NOP
    // 0x129eac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x129EACu;
    {
        const bool branch_taken_0x129eac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x129EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129EACu;
        // 0x129eb0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129eac) {
            ctx->pc = 0x129EBCu;
            goto label_129ebc;
        }
    }
    ctx->pc = 0x129EB4u;
    // 0x129eb4: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x129EB4u;
    {
        const bool branch_taken_0x129eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129eb4) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129EBCu;
label_129ebc:
    // 0x129ebc: 0x0  nop
    ctx->pc = 0x129ebcu;
    // NOP
    // 0x129ec0: 0x10000159  b           . + 4 + (0x159 << 2)
    ctx->pc = 0x129EC0u;
    {
        const bool branch_taken_0x129ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129EC0u;
        // 0x129ec4: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ec0) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129EC8u;
label_129ec8:
    // 0x129ec8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x129ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129ecc: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x129eccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129ed0: 0x0  nop
    ctx->pc = 0x129ed0u;
    // NOP
    // 0x129ed4: 0x45010154  bc1t        . + 4 + (0x154 << 2)
    ctx->pc = 0x129ED4u;
    {
        const bool branch_taken_0x129ed4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x129ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129ED4u;
        // 0x129ed8: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129ed4) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129EDCu;
    // 0x129edc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x129edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x129ee0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x129ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x129ee4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x129ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x129ee8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129eec: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129ef0: 0xc5a10004  lwc1        $f1, 0x4($t5)
    ctx->pc = 0x129ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129ef4: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x129ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129ef8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x129ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129efc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x129efcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x129f00: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x129f00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x129f04: 0xc5a10018  lwc1        $f1, 0x18($t5)
    ctx->pc = 0x129f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129f08: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x129f08u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x129f0c: 0xc5a1000c  lwc1        $f1, 0xC($t5)
    ctx->pc = 0x129f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129f10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x129f10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x129f14: 0xc04a418  jal         func_129060
    ctx->pc = 0x129F14u;
    SET_GPR_U32(ctx, 31, 0x129F1Cu);
    ctx->pc = 0x129F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129F14u;
    // 0x129f18: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x129F14u, 0x129F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129F1Cu;
label_129f1c:
    // 0x129f1c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x129f1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x129f20: 0x0  nop
    ctx->pc = 0x129f20u;
    // NOP
    // 0x129f24: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x129f24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129f28: 0x0  nop
    ctx->pc = 0x129f28u;
    // NOP
    // 0x129f2c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x129F2Cu;
    {
        const bool branch_taken_0x129f2c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x129F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129F2Cu;
        // 0x129f30: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129f2c) {
            ctx->pc = 0x129F3Cu;
            goto label_129f3c;
        }
    }
    ctx->pc = 0x129F34u;
    // 0x129f34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x129F34u;
    {
        const bool branch_taken_0x129f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129f34) {
            ctx->pc = 0x129F58u;
            goto label_129f58;
        }
    }
    ctx->pc = 0x129F3Cu;
label_129f3c:
    // 0x129f3c: 0x0  nop
    ctx->pc = 0x129f3cu;
    // NOP
    // 0x129f40: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129f44: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129f48: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129f4c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129f50: 0x8c4b001c  lw          $t3, 0x1C($v0)
    ctx->pc = 0x129f50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x129f54: 0x0  nop
    ctx->pc = 0x129f54u;
    // NOP
label_129f58:
    // 0x129f58: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129f5c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x129f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f60: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129f64: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129f64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x129f68: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x129f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x129f6c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x129f6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x129f70: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x129f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x129f74: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x129f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129f78: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x129f78u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x129f7c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x129f7cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x129f80: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x129f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f84: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x129f84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x129f88: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x129f88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x129f8c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x129f8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x129f90: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x129f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x129f94: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x129f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x129f98: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x129f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129f9c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x129f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x129fa0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x129fa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x129fa4: 0x10000120  b           . + 4 + (0x120 << 2)
    ctx->pc = 0x129FA4u;
    {
        const bool branch_taken_0x129fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129FA4u;
        // 0x129fa8: 0xe5800008  swc1        $f0, 0x8($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x129fa4) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x129FACu;
label_129fac:
    // 0x129fac: 0x0  nop
    ctx->pc = 0x129facu;
    // NOP
    // 0x129fb0: 0xc5a00018  lwc1        $f0, 0x18($t5)
    ctx->pc = 0x129fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129fb4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x129fb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x129fb8: 0x0  nop
    ctx->pc = 0x129fb8u;
    // NOP
    // 0x129fbc: 0x450100e3  bc1t        . + 4 + (0xE3 << 2)
    ctx->pc = 0x129FBCu;
    {
        const bool branch_taken_0x129fbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x129fbc) {
            ctx->pc = 0x12A34Cu;
            goto label_12a34c;
        }
    }
    ctx->pc = 0x129FC4u;
label_129fc4:
    // 0x129fc4: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x129fc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x129fc8: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x129FC8u;
    {
        const bool branch_taken_0x129fc8 = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x129fc8) {
            ctx->pc = 0x129FD8u;
            goto label_129fd8;
        }
    }
    ctx->pc = 0x129FD0u;
    // 0x129fd0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x129fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129fd4: 0x2449ffff  addiu       $t1, $v0, -0x1
    ctx->pc = 0x129fd4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_129fd8:
    // 0x129fd8: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x129fd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x129fdc: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x129FDCu;
    {
        const bool branch_taken_0x129fdc = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x129fdc) {
            ctx->pc = 0x129FECu;
            goto label_129fec;
        }
    }
    ctx->pc = 0x129FE4u;
    // 0x129fe4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x129fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x129fe8: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x129fe8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_129fec:
    // 0x129fec: 0x0  nop
    ctx->pc = 0x129fecu;
    // NOP
    // 0x129ff0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x129ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x129ff4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x129ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x129ff8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x129ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x129ffc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a000: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A000u;
    SET_GPR_U32(ctx, 31, 0x12A008u);
    ctx->pc = 0x12A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A000u;
    // 0x12a004: 0x1022821  addu        $a1, $t0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A000u, 0x12A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A008u;
label_12a008:
    // 0x12a008: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a00c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a010: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a014: 0x482821  addu        $a1, $v0, $t0
    ctx->pc = 0x12a014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a018: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x12a018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a01c: 0xc4a20014  lwc1        $f2, 0x14($a1)
    ctx->pc = 0x12a01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a020: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12a020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a024: 0xc4a10010  lwc1        $f1, 0x10($a1)
    ctx->pc = 0x12a024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a028: 0xc7a40018  lwc1        $f4, 0x18($sp)
    ctx->pc = 0x12a028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a02c: 0x460028c7  neg.s       $f3, $f5
    ctx->pc = 0x12a02cu;
    ctx->f[3] = FPU_NEG_S(ctx->f[5]);
    // 0x12a030: 0x4602281a  mula.s      $f5, $f2
    ctx->pc = 0x12a030u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a034: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x12a034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x12a038: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x12a038u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x12a03c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x12a03cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x12a040: 0xc4a20010  lwc1        $f2, 0x10($a1)
    ctx->pc = 0x12a040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a044: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x12a044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a048: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x12a048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a04c: 0x4602181a  mula.s      $f3, $f2
    ctx->pc = 0x12a04cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x12a050: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x12a050u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x12a054: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12a054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12a058: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x12a058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a05c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12a05cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a060: 0x0  nop
    ctx->pc = 0x12a060u;
    // NOP
    // 0x12a064: 0x4500ffd7  bc1f        . + 4 + (-0x29 << 2)
    ctx->pc = 0x12A064u;
    {
        const bool branch_taken_0x12a064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a064) {
            ctx->pc = 0x129FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129fc4;
        }
    }
    ctx->pc = 0x12A06Cu;
    // 0x12a06c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12a06cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a070: 0x0  nop
    ctx->pc = 0x12a070u;
    // NOP
    // 0x12a074: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12a074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a078: 0x0  nop
    ctx->pc = 0x12a078u;
    // NOP
    // 0x12a07c: 0x4500007a  bc1f        . + 4 + (0x7A << 2)
    ctx->pc = 0x12A07Cu;
    {
        const bool branch_taken_0x12a07c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A07Cu;
        // 0x12a080: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a07c) {
            ctx->pc = 0x12A268u;
            goto label_12a268;
        }
    }
    ctx->pc = 0x12A084u;
    // 0x12a084: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A084u;
    SET_GPR_U32(ctx, 31, 0x12A08Cu);
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A084u, 0x12A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A08Cu;
label_12a08c:
    // 0x12a08c: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a090: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a094: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a098: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a09c: 0xc04a428  jal         func_1290A0
    ctx->pc = 0x12A09Cu;
    SET_GPR_U32(ctx, 31, 0x12A0A4u);
    ctx->pc = 0x12A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A09Cu;
    // 0x12a0a0: 0x24450040  addiu       $a1, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290A0u, 0x12A09Cu, 0x12A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A0A4u;
label_12a0a4:
    // 0x12a0a4: 0xc04a43c  jal         func_1290F0
    ctx->pc = 0x12A0A4u;
    SET_GPR_U32(ctx, 31, 0x12A0ACu);
    ctx->pc = 0x12A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A0A4u;
    // 0x12a0a8: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290F0u, 0x12A0A4u, 0x12A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A0ACu;
label_12a0ac:
    // 0x12a0ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a0acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a0b0: 0x0  nop
    ctx->pc = 0x12a0b0u;
    // NOP
    // 0x12a0b4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x12a0b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a0b8: 0x0  nop
    ctx->pc = 0x12a0b8u;
    // NOP
    // 0x12a0bc: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x12A0BCu;
    {
        const bool branch_taken_0x12a0bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a0bc) {
            ctx->pc = 0x12A150u;
            goto label_12a150;
        }
    }
    ctx->pc = 0x12A0C4u;
    // 0x12a0c4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12a0c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a0c8: 0x0  nop
    ctx->pc = 0x12a0c8u;
    // NOP
    // 0x12a0cc: 0x450000d6  bc1f        . + 4 + (0xD6 << 2)
    ctx->pc = 0x12A0CCu;
    {
        const bool branch_taken_0x12a0cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a0cc) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A0D4u;
    // 0x12a0d4: 0xc04a440  jal         func_129100
    ctx->pc = 0x12A0D4u;
    SET_GPR_U32(ctx, 31, 0x12A0DCu);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12A0D4u, 0x12A0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A0DCu;
label_12a0dc:
    // 0x12a0dc: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12a0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a0e0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a0e4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12a0e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12a0e8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a0ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a0f0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a0f4: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x12a0f4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x12a0f8: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12a0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a0fc: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12a0fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12a100: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12a100u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12a104: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12a104u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a108: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a10c: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12a10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a110: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12a110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a114: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x12a114u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x12a118: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a118u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a11c: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a120: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12a120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a124: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x12a124u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a128: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a12c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a12cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a130: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a130u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a134: 0x0  nop
    ctx->pc = 0x12a134u;
    // NOP
    // 0x12a138: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A138u;
    {
        const bool branch_taken_0x12a138 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A138u;
        // 0x12a13c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a138) {
            ctx->pc = 0x12A148u;
            goto label_12a148;
        }
    }
    ctx->pc = 0x12A140u;
    // 0x12a140: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x12A140u;
    {
        const bool branch_taken_0x12a140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a140) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A148u;
label_12a148:
    // 0x12a148: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x12A148u;
    {
        const bool branch_taken_0x12a148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A148u;
        // 0x12a14c: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a148) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A150u;
label_12a150:
    // 0x12a150: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x12a150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x12a154: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12a154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a158: 0x0  nop
    ctx->pc = 0x12a158u;
    // NOP
    // 0x12a15c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x12a15cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a160: 0x0  nop
    ctx->pc = 0x12a160u;
    // NOP
    // 0x12a164: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x12A164u;
    {
        const bool branch_taken_0x12a164 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a164) {
            ctx->pc = 0x12A1F0u;
            goto label_12a1f0;
        }
    }
    ctx->pc = 0x12A16Cu;
    // 0x12a16c: 0xc04a440  jal         func_129100
    ctx->pc = 0x12A16Cu;
    SET_GPR_U32(ctx, 31, 0x12A174u);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12A16Cu, 0x12A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A174u;
label_12a174:
    // 0x12a174: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12a174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a178: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a17c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a180: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12a180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12a184: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a188: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a18c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12a18cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12a190: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x12a190u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a194: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12a194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a198: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12a198u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12a19c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12a19cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12a1a0: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12a1a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a1a4: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x12a1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a1a8: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12a1a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a1ac: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12a1acu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12a1b0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12a1b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a1b4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x12a1b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12a1b8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a1b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a1bc: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a1bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a1c0: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12a1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a1c4: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x12a1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a1c8: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a1cc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a1ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a1d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a1d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a1d4: 0x0  nop
    ctx->pc = 0x12a1d4u;
    // NOP
    // 0x12a1d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A1D8u;
    {
        const bool branch_taken_0x12a1d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1D8u;
        // 0x12a1dc: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1d8) {
            ctx->pc = 0x12A1E8u;
            goto label_12a1e8;
        }
    }
    ctx->pc = 0x12A1E0u;
    // 0x12a1e0: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x12A1E0u;
    {
        const bool branch_taken_0x12a1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a1e0) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A1E8u;
label_12a1e8:
    // 0x12a1e8: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x12A1E8u;
    {
        const bool branch_taken_0x12a1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1E8u;
        // 0x12a1ec: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1e8) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A1F0u;
label_12a1f0:
    // 0x12a1f0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12a1f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a1f4: 0x0  nop
    ctx->pc = 0x12a1f4u;
    // NOP
    // 0x12a1f8: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
    ctx->pc = 0x12A1F8u;
    {
        const bool branch_taken_0x12a1f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1F8u;
        // 0x12a1fc: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a1f8) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A200u;
    // 0x12a200: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a204: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a208: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a20c: 0xc4410040  lwc1        $f1, 0x40($v0)
    ctx->pc = 0x12a20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a210: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12a210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a214: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12a214u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12a218: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a218u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a21c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12a21cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a220: 0xc4410048  lwc1        $f1, 0x48($v0)
    ctx->pc = 0x12a220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a224: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12a224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a228: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12a228u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12a22c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a22cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a230: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a230u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a234: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12a234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a238: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x12a238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a23c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a240: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a240u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a244: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a248: 0x0  nop
    ctx->pc = 0x12a248u;
    // NOP
    // 0x12a24c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A24Cu;
    {
        const bool branch_taken_0x12a24c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A24Cu;
        // 0x12a250: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a24c) {
            ctx->pc = 0x12A25Cu;
            goto label_12a25c;
        }
    }
    ctx->pc = 0x12A254u;
    // 0x12a254: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x12A254u;
    {
        const bool branch_taken_0x12a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a254) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A25Cu;
label_12a25c:
    // 0x12a25c: 0x0  nop
    ctx->pc = 0x12a25cu;
    // NOP
    // 0x12a260: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x12A260u;
    {
        const bool branch_taken_0x12a260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A260u;
        // 0x12a264: 0x8c4b001c  lw          $t3, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a260) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A268u;
label_12a268:
    // 0x12a268: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a26c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12a26cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a270: 0x0  nop
    ctx->pc = 0x12a270u;
    // NOP
    // 0x12a274: 0x4501006c  bc1t        . + 4 + (0x6C << 2)
    ctx->pc = 0x12A274u;
    {
        const bool branch_taken_0x12a274 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A274u;
        // 0x12a278: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a274) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A27Cu;
    // 0x12a27c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12a27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12a280: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a284: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a284u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a288: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a28c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x12a28cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a290: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12a290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a294: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x12a294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a298: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12a298u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12a29c: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x12a29cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12a2a0: 0xc4a10018  lwc1        $f1, 0x18($a1)
    ctx->pc = 0x12a2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a2a4: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x12a2a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12a2a8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x12a2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a2ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12a2acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12a2b0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12a2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12a2b4: 0xc04a418  jal         func_129060
    ctx->pc = 0x12A2B4u;
    SET_GPR_U32(ctx, 31, 0x12A2BCu);
    ctx->pc = 0x12A2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A2B4u;
    // 0x12a2b8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x12A2B4u, 0x12A2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A2BCu;
label_12a2bc:
    // 0x12a2bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a2bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a2c0: 0x0  nop
    ctx->pc = 0x12a2c0u;
    // NOP
    // 0x12a2c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12a2c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a2c8: 0x0  nop
    ctx->pc = 0x12a2c8u;
    // NOP
    // 0x12a2cc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A2CCu;
    {
        const bool branch_taken_0x12a2cc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A2CCu;
        // 0x12a2d0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a2cc) {
            ctx->pc = 0x12A2DCu;
            goto label_12a2dc;
        }
    }
    ctx->pc = 0x12A2D4u;
    // 0x12a2d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12A2D4u;
    {
        const bool branch_taken_0x12a2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a2d4) {
            ctx->pc = 0x12A2F8u;
            goto label_12a2f8;
        }
    }
    ctx->pc = 0x12A2DCu;
label_12a2dc:
    // 0x12a2dc: 0x0  nop
    ctx->pc = 0x12a2dcu;
    // NOP
    // 0x12a2e0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a2e4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a2e8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a2ec: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a2f0: 0x8c4b001c  lw          $t3, 0x1C($v0)
    ctx->pc = 0x12a2f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x12a2f4: 0x0  nop
    ctx->pc = 0x12a2f4u;
    // NOP
label_12a2f8:
    // 0x12a2f8: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a2fc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a300: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a304: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a304u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a308: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a30c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12a30cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12a310: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12a310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12a314: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x12a314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a318: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x12a318u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12a31c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x12a31cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12a320: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12a320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a324: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a324u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a328: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a328u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a32c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12a32cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a330: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x12a330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a334: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a338: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12a338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a33c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a33cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a340: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a340u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a344: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x12A344u;
    {
        const bool branch_taken_0x12a344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A344u;
        // 0x12a348: 0xe5800008  swc1        $f0, 0x8($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a344) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A34Cu;
label_12a34c:
    // 0x12a34c: 0x0  nop
    ctx->pc = 0x12a34cu;
    // NOP
    // 0x12a350: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a354: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12a354u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a358: 0x0  nop
    ctx->pc = 0x12a358u;
    // NOP
    // 0x12a35c: 0x45010032  bc1t        . + 4 + (0x32 << 2)
    ctx->pc = 0x12A35Cu;
    {
        const bool branch_taken_0x12a35c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A35Cu;
        // 0x12a360: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a35c) {
            ctx->pc = 0x12A428u;
            goto label_12a428;
        }
    }
    ctx->pc = 0x12A364u;
    // 0x12a364: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12a364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12a368: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a36c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12a36cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12a370: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a374: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a378: 0xc5a10004  lwc1        $f1, 0x4($t5)
    ctx->pc = 0x12a378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a37c: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x12a37cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a380: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x12a380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a384: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12a384u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12a388: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x12a388u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12a38c: 0xc5a10018  lwc1        $f1, 0x18($t5)
    ctx->pc = 0x12a38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a390: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x12a390u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12a394: 0xc5a1000c  lwc1        $f1, 0xC($t5)
    ctx->pc = 0x12a394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a398: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12a398u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12a39c: 0xc04a418  jal         func_129060
    ctx->pc = 0x12A39Cu;
    SET_GPR_U32(ctx, 31, 0x12A3A4u);
    ctx->pc = 0x12A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A39Cu;
    // 0x12a3a0: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x12A39Cu, 0x12A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A3A4u;
label_12a3a4:
    // 0x12a3a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a3a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a3a8: 0x0  nop
    ctx->pc = 0x12a3a8u;
    // NOP
    // 0x12a3ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12a3acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a3b0: 0x0  nop
    ctx->pc = 0x12a3b0u;
    // NOP
    // 0x12a3b4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A3B4u;
    {
        const bool branch_taken_0x12a3b4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3B4u;
        // 0x12a3b8: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a3b4) {
            ctx->pc = 0x12A3C4u;
            goto label_12a3c4;
        }
    }
    ctx->pc = 0x12A3BCu;
    // 0x12a3bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12A3BCu;
    {
        const bool branch_taken_0x12a3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A3BCu;
        // 0x12a3c0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a3bc) {
            ctx->pc = 0x12A3D8u;
            goto label_12a3d8;
        }
    }
    ctx->pc = 0x12A3C4u;
label_12a3c4:
    // 0x12a3c4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a3c8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a3cc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a3d0: 0x8c4b001c  lw          $t3, 0x1C($v0)
    ctx->pc = 0x12a3d0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x12a3d4: 0x0  nop
    ctx->pc = 0x12a3d4u;
    // NOP
label_12a3d8:
    // 0x12a3d8: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a3dc: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a3e0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a3e4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a3e8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a3ec: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12a3ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12a3f0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12a3f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12a3f4: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x12a3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a3f8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x12a3f8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12a3fc: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x12a3fcu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12a400: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12a400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a404: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a404u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a408: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a408u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a40c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12a40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a410: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x12a410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a414: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a418: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12a418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a41c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a41cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a420: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a420u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a424: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a424u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
label_12a428:
    // 0x12a428: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x12a428u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_12a42c:
    // 0x12a42c: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x12a42cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12a430: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A430u;
    {
        const bool branch_taken_0x12a430 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x12A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A430u;
        // 0x12a434: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a430) {
            ctx->pc = 0x12A444u;
            goto label_12a444;
        }
    }
    ctx->pc = 0x12A438u;
    // 0x12a438: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12a438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a43c: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x12a43cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12a440: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12a440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
label_12a444:
    // 0x12a444: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x12a444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12a448: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a44c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a450: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a454: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A454u;
    SET_GPR_U32(ctx, 31, 0x12A45Cu);
    ctx->pc = 0x12A458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A454u;
    // 0x12a458: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A454u, 0x12A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A45Cu;
label_12a45c:
    // 0x12a45c: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a460: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a464: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a468: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x12a468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a46c: 0xc7a60010  lwc1        $f6, 0x10($sp)
    ctx->pc = 0x12a46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12a470: 0xc4c30034  lwc1        $f3, 0x34($a2)
    ctx->pc = 0x12a470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a474: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x12a474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a478: 0xc4c20030  lwc1        $f2, 0x30($a2)
    ctx->pc = 0x12a478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a47c: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x12a47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a480: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12a480u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a484: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x12a484u;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x12a488: 0x4603301a  mula.s      $f6, $f3
    ctx->pc = 0x12a488u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x12a48c: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x12a48cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x12a490: 0x4602285c  madd.s      $f1, $f5, $f2
    ctx->pc = 0x12a490u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a494: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x12a494u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x12a498: 0xc4c30030  lwc1        $f3, 0x30($a2)
    ctx->pc = 0x12a498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a49c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x12a49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a4a0: 0xc4c20034  lwc1        $f2, 0x34($a2)
    ctx->pc = 0x12a4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a4a4: 0x4603201a  mula.s      $f4, $f3
    ctx->pc = 0x12a4a4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x12a4a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12a4a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a4ac: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x12a4acu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a4b0: 0x450000e2  bc1f        . + 4 + (0xE2 << 2)
    ctx->pc = 0x12A4B0u;
    {
        const bool branch_taken_0x12a4b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A4B0u;
        // 0x12a4b4: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a4b0) {
            ctx->pc = 0x12A83Cu;
            goto label_12a83c;
        }
    }
    ctx->pc = 0x12A4B8u;
label_12a4b8:
    // 0x12a4b8: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x12a4b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12a4bc: 0x5210003  bgez        $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A4BCu;
    {
        const bool branch_taken_0x12a4bc = (GPR_S64(ctx, 9) >= 0);
        if (branch_taken_0x12a4bc) {
            ctx->pc = 0x12A4CCu;
            goto label_12a4cc;
        }
    }
    ctx->pc = 0x12A4C4u;
    // 0x12a4c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a4c8: 0x2449ffff  addiu       $t1, $v0, -0x1
    ctx->pc = 0x12a4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12a4cc:
    // 0x12a4cc: 0x0  nop
    ctx->pc = 0x12a4ccu;
    // NOP
    // 0x12a4d0: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x12a4d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12a4d4: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A4D4u;
    {
        const bool branch_taken_0x12a4d4 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x12a4d4) {
            ctx->pc = 0x12A4E4u;
            goto label_12a4e4;
        }
    }
    ctx->pc = 0x12A4DCu;
    // 0x12a4dc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a4e0: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x12a4e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12a4e4:
    // 0x12a4e4: 0x0  nop
    ctx->pc = 0x12a4e4u;
    // NOP
    // 0x12a4e8: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x12a4ec: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a4f0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x12a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12a4f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a4f8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a4fc: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A4FCu;
    SET_GPR_U32(ctx, 31, 0x12A504u);
    ctx->pc = 0x12A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A4FCu;
    // 0x12a500: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A4FCu, 0x12A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A504u;
label_12a504:
    // 0x12a504: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a504u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a508: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a50c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a510: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x12a510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a514: 0xc7a60010  lwc1        $f6, 0x10($sp)
    ctx->pc = 0x12a514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x12a518: 0xc4c30034  lwc1        $f3, 0x34($a2)
    ctx->pc = 0x12a518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a51c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x12a51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a520: 0xc4c20030  lwc1        $f2, 0x30($a2)
    ctx->pc = 0x12a520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a524: 0xc7a50018  lwc1        $f5, 0x18($sp)
    ctx->pc = 0x12a524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a528: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12a528u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a52c: 0x46003107  neg.s       $f4, $f6
    ctx->pc = 0x12a52cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[6]);
    // 0x12a530: 0x4603301a  mula.s      $f6, $f3
    ctx->pc = 0x12a530u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[6], ctx->f[3]));
    // 0x12a534: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x12a534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x12a538: 0x4602285c  madd.s      $f1, $f5, $f2
    ctx->pc = 0x12a538u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a53c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x12a53cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x12a540: 0xc4c30030  lwc1        $f3, 0x30($a2)
    ctx->pc = 0x12a540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a544: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x12a544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a548: 0xc4c20034  lwc1        $f2, 0x34($a2)
    ctx->pc = 0x12a548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a54c: 0x4603201a  mula.s      $f4, $f3
    ctx->pc = 0x12a54cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x12a550: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12a550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a554: 0x4602289c  madd.s      $f2, $f5, $f2
    ctx->pc = 0x12a554u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a558: 0x4501ffd7  bc1t        . + 4 + (-0x29 << 2)
    ctx->pc = 0x12A558u;
    {
        const bool branch_taken_0x12a558 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A558u;
        // 0x12a55c: 0xe7a20028  swc1        $f2, 0x28($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a558) {
            ctx->pc = 0x12A4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a4b8;
        }
    }
    ctx->pc = 0x12A560u;
    // 0x12a560: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x12a560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a564: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12a564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a568: 0x0  nop
    ctx->pc = 0x12a568u;
    // NOP
    // 0x12a56c: 0x4501007a  bc1t        . + 4 + (0x7A << 2)
    ctx->pc = 0x12A56Cu;
    {
        const bool branch_taken_0x12a56c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A56Cu;
        // 0x12a570: 0x24c50020  addiu       $a1, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a56c) {
            ctx->pc = 0x12A758u;
            goto label_12a758;
        }
    }
    ctx->pc = 0x12A574u;
    // 0x12a574: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A574u;
    SET_GPR_U32(ctx, 31, 0x12A57Cu);
    ctx->pc = 0x12A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A574u;
    // 0x12a578: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A574u, 0x12A57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A57Cu;
label_12a57c:
    // 0x12a57c: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a580: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a584: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a584u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a588: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a58c: 0xc04a428  jal         func_1290A0
    ctx->pc = 0x12A58Cu;
    SET_GPR_U32(ctx, 31, 0x12A594u);
    ctx->pc = 0x12A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A58Cu;
    // 0x12a590: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290A0u, 0x12A58Cu, 0x12A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A594u;
label_12a594:
    // 0x12a594: 0xc04a43c  jal         func_1290F0
    ctx->pc = 0x12A594u;
    SET_GPR_U32(ctx, 31, 0x12A59Cu);
    ctx->pc = 0x12A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A594u;
    // 0x12a598: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290F0u, 0x12A594u, 0x12A59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A59Cu;
label_12a59c:
    // 0x12a59c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a59cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a5a0: 0x0  nop
    ctx->pc = 0x12a5a0u;
    // NOP
    // 0x12a5a4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x12a5a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a5a8: 0x0  nop
    ctx->pc = 0x12a5a8u;
    // NOP
    // 0x12a5ac: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x12A5ACu;
    {
        const bool branch_taken_0x12a5ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a5ac) {
            ctx->pc = 0x12A640u;
            goto label_12a640;
        }
    }
    ctx->pc = 0x12A5B4u;
    // 0x12a5b4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12a5b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a5b8: 0x0  nop
    ctx->pc = 0x12a5b8u;
    // NOP
    // 0x12a5bc: 0x450001c7  bc1f        . + 4 + (0x1C7 << 2)
    ctx->pc = 0x12A5BCu;
    {
        const bool branch_taken_0x12a5bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5BCu;
        // 0x12a5c0: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5bc) {
            ctx->pc = 0x12ACDCu;
            goto label_12acdc;
        }
    }
    ctx->pc = 0x12A5C4u;
    // 0x12a5c4: 0xc04a440  jal         func_129100
    ctx->pc = 0x12A5C4u;
    SET_GPR_U32(ctx, 31, 0x12A5CCu);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12A5C4u, 0x12A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A5CCu;
label_12a5cc:
    // 0x12a5cc: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12a5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a5d0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a5d4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12a5d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12a5d8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a5dc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a5e0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a5e4: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x12a5e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x12a5e8: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12a5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a5ec: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12a5ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12a5f0: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12a5f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12a5f4: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12a5f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a5f8: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a5fc: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12a5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a600: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12a600u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a604: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x12a604u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x12a608: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a608u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a60c: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a610: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12a610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a614: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12a614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a618: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a61c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a61cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a620: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a620u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a624: 0x0  nop
    ctx->pc = 0x12a624u;
    // NOP
    // 0x12a628: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A628u;
    {
        const bool branch_taken_0x12a628 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A628u;
        // 0x12a62c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a628) {
            ctx->pc = 0x12A638u;
            goto label_12a638;
        }
    }
    ctx->pc = 0x12A630u;
    // 0x12a630: 0x100001a9  b           . + 4 + (0x1A9 << 2)
    ctx->pc = 0x12A630u;
    {
        const bool branch_taken_0x12a630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a630) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A638u;
label_12a638:
    // 0x12a638: 0x100001a7  b           . + 4 + (0x1A7 << 2)
    ctx->pc = 0x12A638u;
    {
        const bool branch_taken_0x12a638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A638u;
        // 0x12a63c: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a638) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A640u;
label_12a640:
    // 0x12a640: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x12a640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x12a644: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12a644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a648: 0x0  nop
    ctx->pc = 0x12a648u;
    // NOP
    // 0x12a64c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x12a64cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a650: 0x0  nop
    ctx->pc = 0x12a650u;
    // NOP
    // 0x12a654: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x12A654u;
    {
        const bool branch_taken_0x12a654 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a654) {
            ctx->pc = 0x12A6E0u;
            goto label_12a6e0;
        }
    }
    ctx->pc = 0x12A65Cu;
    // 0x12a65c: 0xc04a440  jal         func_129100
    ctx->pc = 0x12A65Cu;
    SET_GPR_U32(ctx, 31, 0x12A664u);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12A65Cu, 0x12A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A664u;
label_12a664:
    // 0x12a664: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12a664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a668: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a66c: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a670: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12a670u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12a674: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a678: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a67c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12a67cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12a680: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x12a680u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a684: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12a684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a688: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12a688u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12a68c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12a68cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12a690: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12a690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a694: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x12a694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a698: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12a698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a69c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12a69cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12a6a0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12a6a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a6a4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x12a6a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12a6a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a6a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a6ac: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a6b0: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12a6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a6b4: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12a6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a6b8: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a6bc: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a6bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a6c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a6c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a6c4: 0x0  nop
    ctx->pc = 0x12a6c4u;
    // NOP
    // 0x12a6c8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A6C8u;
    {
        const bool branch_taken_0x12a6c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6C8u;
        // 0x12a6cc: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6c8) {
            ctx->pc = 0x12A6D8u;
            goto label_12a6d8;
        }
    }
    ctx->pc = 0x12A6D0u;
    // 0x12a6d0: 0x10000181  b           . + 4 + (0x181 << 2)
    ctx->pc = 0x12A6D0u;
    {
        const bool branch_taken_0x12a6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a6d0) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A6D8u;
label_12a6d8:
    // 0x12a6d8: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x12A6D8u;
    {
        const bool branch_taken_0x12a6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6D8u;
        // 0x12a6dc: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6d8) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A6E0u;
label_12a6e0:
    // 0x12a6e0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12a6e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a6e4: 0x0  nop
    ctx->pc = 0x12a6e4u;
    // NOP
    // 0x12a6e8: 0x4500017b  bc1f        . + 4 + (0x17B << 2)
    ctx->pc = 0x12A6E8u;
    {
        const bool branch_taken_0x12a6e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6E8u;
        // 0x12a6ec: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6e8) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A6F0u;
    // 0x12a6f0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a6f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a6f8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a6fc: 0xc4410050  lwc1        $f1, 0x50($v0)
    ctx->pc = 0x12a6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a700: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12a700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a704: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12a704u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12a708: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a708u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a70c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12a70cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a710: 0xc4410058  lwc1        $f1, 0x58($v0)
    ctx->pc = 0x12a710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a714: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12a714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a718: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12a718u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12a71c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a71cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a720: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a724: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12a724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a728: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12a728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a72c: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a72cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a730: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a730u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a734: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a734u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a738: 0x0  nop
    ctx->pc = 0x12a738u;
    // NOP
    // 0x12a73c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A73Cu;
    {
        const bool branch_taken_0x12a73c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A73Cu;
        // 0x12a740: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a73c) {
            ctx->pc = 0x12A74Cu;
            goto label_12a74c;
        }
    }
    ctx->pc = 0x12A744u;
    // 0x12a744: 0x10000164  b           . + 4 + (0x164 << 2)
    ctx->pc = 0x12A744u;
    {
        const bool branch_taken_0x12a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a744) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A74Cu;
label_12a74c:
    // 0x12a74c: 0x0  nop
    ctx->pc = 0x12a74cu;
    // NOP
    // 0x12a750: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x12A750u;
    {
        const bool branch_taken_0x12a750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A750u;
        // 0x12a754: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a750) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A758u;
label_12a758:
    // 0x12a758: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a75c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12a75cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a760: 0x0  nop
    ctx->pc = 0x12a760u;
    // NOP
    // 0x12a764: 0x4501015c  bc1t        . + 4 + (0x15C << 2)
    ctx->pc = 0x12A764u;
    {
        const bool branch_taken_0x12a764 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A764u;
        // 0x12a768: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a764) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A76Cu;
    // 0x12a76c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12a76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12a770: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a774: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12a774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12a778: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a77c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a780: 0xc4c20024  lwc1        $f2, 0x24($a2)
    ctx->pc = 0x12a780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a784: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x12a784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a788: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x12a788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a78c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12a78cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12a790: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x12a790u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12a794: 0xc4c10038  lwc1        $f1, 0x38($a2)
    ctx->pc = 0x12a794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a798: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x12a798u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12a79c: 0xc4c1002c  lwc1        $f1, 0x2C($a2)
    ctx->pc = 0x12a79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a7a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12a7a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12a7a4: 0xc04a418  jal         func_129060
    ctx->pc = 0x12A7A4u;
    SET_GPR_U32(ctx, 31, 0x12A7ACu);
    ctx->pc = 0x12A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A7A4u;
    // 0x12a7a8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x12A7A4u, 0x12A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A7ACu;
label_12a7ac:
    // 0x12a7ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a7acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a7b0: 0x0  nop
    ctx->pc = 0x12a7b0u;
    // NOP
    // 0x12a7b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12a7b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a7b8: 0x0  nop
    ctx->pc = 0x12a7b8u;
    // NOP
    // 0x12a7bc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A7BCu;
    {
        const bool branch_taken_0x12a7bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A7BCu;
        // 0x12a7c0: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a7bc) {
            ctx->pc = 0x12A7CCu;
            goto label_12a7cc;
        }
    }
    ctx->pc = 0x12A7C4u;
    // 0x12a7c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12A7C4u;
    {
        const bool branch_taken_0x12a7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a7c4) {
            ctx->pc = 0x12A7E8u;
            goto label_12a7e8;
        }
    }
    ctx->pc = 0x12A7CCu;
label_12a7cc:
    // 0x12a7cc: 0x0  nop
    ctx->pc = 0x12a7ccu;
    // NOP
    // 0x12a7d0: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a7d4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a7d8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a7dc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a7e0: 0x8c4b003c  lw          $t3, 0x3C($v0)
    ctx->pc = 0x12a7e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x12a7e4: 0x0  nop
    ctx->pc = 0x12a7e4u;
    // NOP
label_12a7e8:
    // 0x12a7e8: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a7ec: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12a7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a7f0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a7f4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a7f8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a7fc: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12a7fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12a800: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12a800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12a804: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x12a804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a808: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x12a808u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12a80c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x12a80cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12a810: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12a810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a814: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a814u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a818: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a818u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a81c: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12a81cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a820: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x12a820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a824: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a828: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12a828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a82c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12a82cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12a830: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12a830u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12a834: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x12A834u;
    {
        const bool branch_taken_0x12a834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A834u;
        // 0x12a838: 0xe5800008  swc1        $f0, 0x8($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a834) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A83Cu;
label_12a83c:
    // 0x12a83c: 0x0  nop
    ctx->pc = 0x12a83cu;
    // NOP
    // 0x12a840: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x12a840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a844: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12a844u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a848: 0x0  nop
    ctx->pc = 0x12a848u;
    // NOP
    // 0x12a84c: 0x450100eb  bc1t        . + 4 + (0xEB << 2)
    ctx->pc = 0x12A84Cu;
    {
        const bool branch_taken_0x12a84c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a84c) {
            ctx->pc = 0x12ABFCu;
            goto label_12abfc;
        }
    }
    ctx->pc = 0x12A854u;
label_12a854:
    // 0x12a854: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12a854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a858: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x12a858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x12a85c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x12a860: 0x49082b  sltu        $at, $v0, $t1
    ctx->pc = 0x12a860u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x12a864: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x12A864u;
    {
        const bool branch_taken_0x12a864 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a864) {
            ctx->pc = 0x12A870u;
            goto label_12a870;
        }
    }
    ctx->pc = 0x12A86Cu;
    // 0x12a86c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12a86cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12a870:
    // 0x12a870: 0x252affff  addiu       $t2, $t1, -0x1
    ctx->pc = 0x12a870u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12a874: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A874u;
    {
        const bool branch_taken_0x12a874 = (GPR_S64(ctx, 10) >= 0);
        if (branch_taken_0x12a874) {
            ctx->pc = 0x12A884u;
            goto label_12a884;
        }
    }
    ctx->pc = 0x12A87Cu;
    // 0x12a87c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12a880: 0x244affff  addiu       $t2, $v0, -0x1
    ctx->pc = 0x12a880u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12a884:
    // 0x12a884: 0x0  nop
    ctx->pc = 0x12a884u;
    // NOP
    // 0x12a888: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12a888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x12a88c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a890: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x12a890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12a894: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a898: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a89c: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A89Cu;
    SET_GPR_U32(ctx, 31, 0x12A8A4u);
    ctx->pc = 0x12A8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A89Cu;
    // 0x12a8a0: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A89Cu, 0x12A8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A8A4u;
label_12a8a4:
    // 0x12a8a4: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12a8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12a8a8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12a8ac: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a8b0: 0x483021  addu        $a2, $v0, $t0
    ctx->pc = 0x12a8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a8b4: 0xc7a50010  lwc1        $f5, 0x10($sp)
    ctx->pc = 0x12a8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x12a8b8: 0xc4c20034  lwc1        $f2, 0x34($a2)
    ctx->pc = 0x12a8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a8bc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x12a8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8c0: 0xc4c10030  lwc1        $f1, 0x30($a2)
    ctx->pc = 0x12a8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a8c4: 0xc7a40018  lwc1        $f4, 0x18($sp)
    ctx->pc = 0x12a8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x12a8c8: 0x460028c7  neg.s       $f3, $f5
    ctx->pc = 0x12a8c8u;
    ctx->f[3] = FPU_NEG_S(ctx->f[5]);
    // 0x12a8cc: 0x4602281a  mula.s      $f5, $f2
    ctx->pc = 0x12a8ccu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x12a8d0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x12a8d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x12a8d4: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x12a8d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x12a8d8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x12a8d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x12a8dc: 0xc4c20030  lwc1        $f2, 0x30($a2)
    ctx->pc = 0x12a8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a8e0: 0xc4c00034  lwc1        $f0, 0x34($a2)
    ctx->pc = 0x12a8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8e4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x12a8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a8e8: 0x4602181a  mula.s      $f3, $f2
    ctx->pc = 0x12a8e8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x12a8ec: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x12a8ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x12a8f0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12a8f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12a8f4: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x12a8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a8f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12a8f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a8fc: 0x0  nop
    ctx->pc = 0x12a8fcu;
    // NOP
    // 0x12a900: 0x4500ffd4  bc1f        . + 4 + (-0x2C << 2)
    ctx->pc = 0x12A900u;
    {
        const bool branch_taken_0x12a900 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a900) {
            ctx->pc = 0x12A854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a854;
        }
    }
    ctx->pc = 0x12A908u;
    // 0x12a908: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12a908u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12a90c: 0x0  nop
    ctx->pc = 0x12a90cu;
    // NOP
    // 0x12a910: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12a910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a914: 0x0  nop
    ctx->pc = 0x12a914u;
    // NOP
    // 0x12a918: 0x4500007f  bc1f        . + 4 + (0x7F << 2)
    ctx->pc = 0x12A918u;
    {
        const bool branch_taken_0x12a918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A918u;
        // 0x12a91c: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a918) {
            ctx->pc = 0x12AB18u;
            goto label_12ab18;
        }
    }
    ctx->pc = 0x12A920u;
    // 0x12a920: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12a920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12a924: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a928: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a92c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a930: 0xc04a424  jal         func_129090
    ctx->pc = 0x12A930u;
    SET_GPR_U32(ctx, 31, 0x12A938u);
    ctx->pc = 0x12A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A930u;
    // 0x12a934: 0x24450020  addiu       $a1, $v0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129090u, 0x12A930u, 0x12A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A938u;
label_12a938:
    // 0x12a938: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12a938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x12a93c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a940: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a944: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x12a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x12a948: 0xc04a428  jal         func_1290A0
    ctx->pc = 0x12A948u;
    SET_GPR_U32(ctx, 31, 0x12A950u);
    ctx->pc = 0x12A94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A948u;
    // 0x12a94c: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290A0u, 0x12A948u, 0x12A950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A950u;
label_12a950:
    // 0x12a950: 0xc04a43c  jal         func_1290F0
    ctx->pc = 0x12A950u;
    SET_GPR_U32(ctx, 31, 0x12A958u);
    ctx->pc = 0x12A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A950u;
    // 0x12a954: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1290F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1290F0u, 0x12A950u, 0x12A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A958u;
label_12a958:
    // 0x12a958: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12a958u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12a95c: 0x0  nop
    ctx->pc = 0x12a95cu;
    // NOP
    // 0x12a960: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x12a960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a964: 0x0  nop
    ctx->pc = 0x12a964u;
    // NOP
    // 0x12a968: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x12A968u;
    {
        const bool branch_taken_0x12a968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a968) {
            ctx->pc = 0x12AA00u;
            goto label_12aa00;
        }
    }
    ctx->pc = 0x12A970u;
    // 0x12a970: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12a970u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a974: 0x0  nop
    ctx->pc = 0x12a974u;
    // NOP
    // 0x12a978: 0x450000d7  bc1f        . + 4 + (0xD7 << 2)
    ctx->pc = 0x12A978u;
    {
        const bool branch_taken_0x12a978 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12a978) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A980u;
    // 0x12a980: 0xc04a440  jal         func_129100
    ctx->pc = 0x12A980u;
    SET_GPR_U32(ctx, 31, 0x12A988u);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12A980u, 0x12A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A988u;
label_12a988:
    // 0x12a988: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12a988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12a98c: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12a98cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x12a990: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12a990u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12a994: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12a994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12a998: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12a998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12a99c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12a9a0: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x12a9a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x12a9a4: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12a9a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a9a8: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12a9a8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12a9ac: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12a9acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12a9b0: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12a9b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12a9b4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12a9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a9b8: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12a9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a9bc: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12a9bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12a9c0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x12a9c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x12a9c4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12a9c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12a9c8: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12a9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12a9cc: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12a9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12a9d0: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12a9d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12a9d4: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12a9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12a9d8: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12a9d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12a9dc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12a9dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12a9e0: 0x0  nop
    ctx->pc = 0x12a9e0u;
    // NOP
    // 0x12a9e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12A9E4u;
    {
        const bool branch_taken_0x12a9e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9E4u;
        // 0x12a9e8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a9e4) {
            ctx->pc = 0x12A9F4u;
            goto label_12a9f4;
        }
    }
    ctx->pc = 0x12A9ECu;
    // 0x12a9ec: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x12A9ECu;
    {
        const bool branch_taken_0x12a9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a9ec) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12A9F4u;
label_12a9f4:
    // 0x12a9f4: 0x0  nop
    ctx->pc = 0x12a9f4u;
    // NOP
    // 0x12a9f8: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x12A9F8u;
    {
        const bool branch_taken_0x12a9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A9F8u;
        // 0x12a9fc: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a9f8) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AA00u;
label_12aa00:
    // 0x12aa00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x12aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x12aa04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12aa04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12aa08: 0x0  nop
    ctx->pc = 0x12aa08u;
    // NOP
    // 0x12aa0c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x12aa0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12aa10: 0x0  nop
    ctx->pc = 0x12aa10u;
    // NOP
    // 0x12aa14: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x12AA14u;
    {
        const bool branch_taken_0x12aa14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12aa14) {
            ctx->pc = 0x12AAA0u;
            goto label_12aaa0;
        }
    }
    ctx->pc = 0x12AA1Cu;
    // 0x12aa1c: 0xc04a440  jal         func_129100
    ctx->pc = 0x12AA1Cu;
    SET_GPR_U32(ctx, 31, 0x12AA24u);
    ctx->pc = 0x129100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129100u, 0x12AA1Cu, 0x12AA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AA24u;
label_12aa24:
    // 0x12aa24: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x12aa24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12aa28: 0xa10c0  sll         $v0, $t2, 3
    ctx->pc = 0x12aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x12aa2c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12aa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12aa30: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x12aa30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x12aa34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12aa38: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12aa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12aa3c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12aa3cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12aa40: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x12aa40u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12aa44: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x12aa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aa48: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x12aa48u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x12aa4c: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x12aa4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x12aa50: 0xe5810000  swc1        $f1, 0x0($t4)
    ctx->pc = 0x12aa50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12aa54: 0xc7a30028  lwc1        $f3, 0x28($sp)
    ctx->pc = 0x12aa54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12aa58: 0xc5810008  lwc1        $f1, 0x8($t4)
    ctx->pc = 0x12aa58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aa5c: 0x46001887  neg.s       $f2, $f3
    ctx->pc = 0x12aa5cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[3]);
    // 0x12aa60: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12aa60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x12aa64: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x12aa64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x12aa68: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x12aa68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x12aa6c: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12aa6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12aa70: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12aa70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12aa74: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12aa74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aa78: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12aa78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aa7c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12aa7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12aa80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12aa80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12aa84: 0x0  nop
    ctx->pc = 0x12aa84u;
    // NOP
    // 0x12aa88: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12AA88u;
    {
        const bool branch_taken_0x12aa88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA88u;
        // 0x12aa8c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa88) {
            ctx->pc = 0x12AA98u;
            goto label_12aa98;
        }
    }
    ctx->pc = 0x12AA90u;
    // 0x12aa90: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x12AA90u;
    {
        const bool branch_taken_0x12aa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12aa90) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AA98u;
label_12aa98:
    // 0x12aa98: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x12AA98u;
    {
        const bool branch_taken_0x12aa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AA98u;
        // 0x12aa9c: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aa98) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AAA0u;
label_12aaa0:
    // 0x12aaa0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12aaa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12aaa4: 0x0  nop
    ctx->pc = 0x12aaa4u;
    // NOP
    // 0x12aaa8: 0x4500008b  bc1f        . + 4 + (0x8B << 2)
    ctx->pc = 0x12AAA8u;
    {
        const bool branch_taken_0x12aaa8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAA8u;
        // 0x12aaac: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aaa8) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AAB0u;
    // 0x12aab0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12aab4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12aab8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12aabc: 0xc4410050  lwc1        $f1, 0x50($v0)
    ctx->pc = 0x12aabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aac0: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12aac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aac4: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12aac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12aac8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12aac8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12aacc: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12aaccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12aad0: 0xc4410058  lwc1        $f1, 0x58($v0)
    ctx->pc = 0x12aad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aad4: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12aad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aad8: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x12aad8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x12aadc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12aadcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12aae0: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12aae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
    // 0x12aae4: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x12aae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12aae8: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x12aae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aaec: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x12aaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12aaf0: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x12aaf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x12aaf4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12aaf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12aaf8: 0x0  nop
    ctx->pc = 0x12aaf8u;
    // NOP
    // 0x12aafc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x12AAFCu;
    {
        const bool branch_taken_0x12aafc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AAFCu;
        // 0x12ab00: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12aafc) {
            ctx->pc = 0x12AB0Cu;
            goto label_12ab0c;
        }
    }
    ctx->pc = 0x12AB04u;
    // 0x12ab04: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x12AB04u;
    {
        const bool branch_taken_0x12ab04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ab04) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AB0Cu;
label_12ab0c:
    // 0x12ab0c: 0x0  nop
    ctx->pc = 0x12ab0cu;
    // NOP
    // 0x12ab10: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x12AB10u;
    {
        const bool branch_taken_0x12ab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB10u;
        // 0x12ab14: 0x8c4b003c  lw          $t3, 0x3C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab10) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AB18u;
label_12ab18:
    // 0x12ab18: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12ab18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ab1c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12ab1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ab20: 0x0  nop
    ctx->pc = 0x12ab20u;
    // NOP
    // 0x12ab24: 0x4501006c  bc1t        . + 4 + (0x6C << 2)
    ctx->pc = 0x12AB24u;
    {
        const bool branch_taken_0x12ab24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB24u;
        // 0x12ab28: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab24) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AB2Cu;
    // 0x12ab2c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12ab2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ab30: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12ab34: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12ab34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12ab38: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ab3c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12ab40: 0xc4c20024  lwc1        $f2, 0x24($a2)
    ctx->pc = 0x12ab40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ab44: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x12ab44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ab48: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x12ab48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ab4c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12ab4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12ab50: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x12ab50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12ab54: 0xc4c10038  lwc1        $f1, 0x38($a2)
    ctx->pc = 0x12ab54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ab58: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x12ab58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12ab5c: 0xc4c1002c  lwc1        $f1, 0x2C($a2)
    ctx->pc = 0x12ab5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ab60: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12ab60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12ab64: 0xc04a418  jal         func_129060
    ctx->pc = 0x12AB64u;
    SET_GPR_U32(ctx, 31, 0x12AB6Cu);
    ctx->pc = 0x12AB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AB64u;
    // 0x12ab68: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x12AB64u, 0x12AB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AB6Cu;
label_12ab6c:
    // 0x12ab6c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12ab6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ab70: 0x0  nop
    ctx->pc = 0x12ab70u;
    // NOP
    // 0x12ab74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12ab74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ab78: 0x0  nop
    ctx->pc = 0x12ab78u;
    // NOP
    // 0x12ab7c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12AB7Cu;
    {
        const bool branch_taken_0x12ab7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AB7Cu;
        // 0x12ab80: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ab7c) {
            ctx->pc = 0x12AB8Cu;
            goto label_12ab8c;
        }
    }
    ctx->pc = 0x12AB84u;
    // 0x12ab84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12AB84u;
    {
        const bool branch_taken_0x12ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ab84) {
            ctx->pc = 0x12ABA8u;
            goto label_12aba8;
        }
    }
    ctx->pc = 0x12AB8Cu;
label_12ab8c:
    // 0x12ab8c: 0x0  nop
    ctx->pc = 0x12ab8cu;
    // NOP
    // 0x12ab90: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12ab90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12ab94: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12ab94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12ab98: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ab9c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12aba0: 0x8c4b003c  lw          $t3, 0x3C($v0)
    ctx->pc = 0x12aba0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x12aba4: 0x0  nop
    ctx->pc = 0x12aba4u;
    // NOP
label_12aba8:
    // 0x12aba8: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12abac: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12abacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12abb0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12abb4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12abb8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12abbc: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12abbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12abc0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12abc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12abc4: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x12abc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12abc8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x12abc8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12abcc: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x12abccu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12abd0: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12abd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12abd4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12abd4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12abd8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12abd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12abdc: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12abdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12abe0: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x12abe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12abe4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12abe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12abe8: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12abe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12abec: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12abecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12abf0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12abf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12abf4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x12ABF4u;
    {
        const bool branch_taken_0x12abf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ABF4u;
        // 0x12abf8: 0xe5800008  swc1        $f0, 0x8($t4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12abf4) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12ABFCu;
label_12abfc:
    // 0x12abfc: 0x0  nop
    ctx->pc = 0x12abfcu;
    // NOP
    // 0x12ac00: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12ac00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ac04: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12ac04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ac08: 0x0  nop
    ctx->pc = 0x12ac08u;
    // NOP
    // 0x12ac0c: 0x45010032  bc1t        . + 4 + (0x32 << 2)
    ctx->pc = 0x12AC0Cu;
    {
        const bool branch_taken_0x12ac0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC0Cu;
        // 0x12ac10: 0xa10c0  sll         $v0, $t2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac0c) {
            ctx->pc = 0x12ACD8u;
            goto label_12acd8;
        }
    }
    ctx->pc = 0x12AC14u;
    // 0x12ac14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12ac14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12ac18: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x12ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x12ac1c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x12ac1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12ac20: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ac24: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12ac28: 0xc4c20024  lwc1        $f2, 0x24($a2)
    ctx->pc = 0x12ac28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12ac2c: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x12ac2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ac30: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x12ac30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ac34: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x12ac34u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x12ac38: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x12ac38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x12ac3c: 0xc4c10038  lwc1        $f1, 0x38($a2)
    ctx->pc = 0x12ac3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ac40: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x12ac40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x12ac44: 0xc4c1002c  lwc1        $f1, 0x2C($a2)
    ctx->pc = 0x12ac44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12ac48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x12ac48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x12ac4c: 0xc04a418  jal         func_129060
    ctx->pc = 0x12AC4Cu;
    SET_GPR_U32(ctx, 31, 0x12AC54u);
    ctx->pc = 0x12AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12AC4Cu;
    // 0x12ac50: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129060u, 0x12AC4Cu, 0x12AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12AC54u;
label_12ac54:
    // 0x12ac54: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x12ac54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12ac58: 0x0  nop
    ctx->pc = 0x12ac58u;
    // NOP
    // 0x12ac5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12ac5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12ac60: 0x0  nop
    ctx->pc = 0x12ac60u;
    // NOP
    // 0x12ac64: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x12AC64u;
    {
        const bool branch_taken_0x12ac64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC64u;
        // 0x12ac68: 0x910c0  sll         $v0, $t1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac64) {
            ctx->pc = 0x12AC74u;
            goto label_12ac74;
        }
    }
    ctx->pc = 0x12AC6Cu;
    // 0x12ac6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x12AC6Cu;
    {
        const bool branch_taken_0x12ac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12AC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12AC6Cu;
        // 0x12ac70: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ac6c) {
            ctx->pc = 0x12AC88u;
            goto label_12ac88;
        }
    }
    ctx->pc = 0x12AC74u;
label_12ac74:
    // 0x12ac74: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12ac74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12ac78: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ac7c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12ac80: 0x8c4b003c  lw          $t3, 0x3C($v0)
    ctx->pc = 0x12ac80u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x12ac84: 0x0  nop
    ctx->pc = 0x12ac84u;
    // NOP
label_12ac88:
    // 0x12ac88: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x12ac88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ac8c: 0x910c0  sll         $v0, $t1, 3
    ctx->pc = 0x12ac8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x12ac90: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x12ac90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x12ac94: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x12ac94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12ac98: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x12ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x12ac9c: 0x46006001  sub.s       $f0, $f12, $f0
    ctx->pc = 0x12ac9cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x12aca0: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x12aca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x12aca4: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x12aca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12aca8: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x12aca8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x12acac: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x12acacu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x12acb0: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x12acb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12acb4: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12acb4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12acb8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12acb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12acbc: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x12acbcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x12acc0: 0xc4410034  lwc1        $f1, 0x34($v0)
    ctx->pc = 0x12acc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12acc4: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x12acc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12acc8: 0xc5800008  lwc1        $f0, 0x8($t4)
    ctx->pc = 0x12acc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12accc: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x12acccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x12acd0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x12acd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x12acd4: 0xe5800008  swc1        $f0, 0x8($t4)
    ctx->pc = 0x12acd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 8), bits); }
label_12acd8:
    // 0x12acd8: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x12acd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_12acdc:
    // 0x12acdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12acdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ace0: 0x3e00008  jr          $ra
    ctx->pc = 0x12ACE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ACE0u;
        // 0x12ace4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12ACE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12ACE8u;
    // 0x12ace8: 0x0  nop
    ctx->pc = 0x12ace8u;
    // NOP
    // 0x12acec: 0x0  nop
    ctx->pc = 0x12acecu;
    // NOP
    ctx->pc = 0x12acf0u;
}
