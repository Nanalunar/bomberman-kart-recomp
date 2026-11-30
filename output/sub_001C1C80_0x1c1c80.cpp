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

// Function: sub_001C1C80
// Address: 0x1c1c80 - 0x1c1eb0
void sub_001C1C80_0x1c1c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1C80_0x1c1c80");
#endif

    switch (ctx->pc) {
        case 0x1c1d0cu: goto label_1c1d0c;
        case 0x1c1d80u: goto label_1c1d80;
        case 0x1c1d90u: goto label_1c1d90;
        case 0x1c1d98u: goto label_1c1d98;
        case 0x1c1dacu: goto label_1c1dac;
        case 0x1c1dd0u: goto label_1c1dd0;
        case 0x1c1de0u: goto label_1c1de0;
        case 0x1c1df4u: goto label_1c1df4;
        case 0x1c1e04u: goto label_1c1e04;
        case 0x1c1e1cu: goto label_1c1e1c;
        case 0x1c1e3cu: goto label_1c1e3c;
        case 0x1c1e4cu: goto label_1c1e4c;
        case 0x1c1e74u: goto label_1c1e74;
        case 0x1c1e90u: goto label_1c1e90;
        default: break;
    }

    ctx->pc = 0x1c1c80u;

    // 0x1c1c80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c1c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c1c84: 0x3c023c75  lui         $v0, 0x3C75
    ctx->pc = 0x1c1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15477 << 16));
    // 0x1c1c88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c1c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c1c8c: 0x3443c28f  ori         $v1, $v0, 0xC28F
    ctx->pc = 0x1c1c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c1c90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c1c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c1c94: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1c1c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1c1c98: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c1c98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c1c9c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1ca0: 0x8ca402f4  lw          $a0, 0x2F4($a1)
    ctx->pc = 0x1c1ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c1ca4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c1ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c1ca8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c1ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cac: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c1cacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c1cb0: 0x3c023d38  lui         $v0, 0x3D38
    ctx->pc = 0x1c1cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15672 << 16));
    // 0x1c1cb4: 0x344351ec  ori         $v1, $v0, 0x51EC
    ctx->pc = 0x1c1cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1c1cb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c1cb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1cbc: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c1cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c1cc0: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1c1cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c1cc4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1cc8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1cc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1ccc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c1cccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1cd4: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1c1cd4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1c1cd8: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x1c1cd8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c1cdc: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x1c1cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c1ce0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1c1ce0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1c1ce4: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x1c1ce4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c1ce8: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1c1ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c1cec: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1c1cecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1c1cf0: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1c1cf0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1c1cf4: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x1c1cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1cf8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c1cf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c1cfc: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1c1cfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1c1d00: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1d04: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c1d04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1d08: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c1d08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c1d0c:
    // 0x1c1d0c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1c1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c1d10: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1d14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c1d14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1d18: 0x0  nop
    ctx->pc = 0x1c1d18u;
    // NOP
    // 0x1c1d1c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D1Cu;
    {
        const bool branch_taken_0x1c1d1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1d1c) {
            ctx->pc = 0x1C1D2Cu;
            goto label_1c1d2c;
        }
    }
    ctx->pc = 0x1C1D24u;
    // 0x1c1d24: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c1d24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c1d28: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1d28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1d2c:
    // 0x1c1d2c: 0x0  nop
    ctx->pc = 0x1c1d2cu;
    // NOP
    // 0x1c1d30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1d34: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c1d34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1d38: 0x0  nop
    ctx->pc = 0x1c1d38u;
    // NOP
    // 0x1c1d3c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1D3Cu;
    {
        const bool branch_taken_0x1c1d3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1d3c) {
            ctx->pc = 0x1C1D4Cu;
            goto label_1c1d4c;
        }
    }
    ctx->pc = 0x1C1D44u;
    // 0x1c1d44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c1d44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1d48: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1d48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1d4c:
    // 0x1c1d4c: 0x0  nop
    ctx->pc = 0x1c1d4cu;
    // NOP
    // 0x1c1d50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c1d54: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1c1d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1d58: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C1D58u;
    {
        const bool branch_taken_0x1c1d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D58u;
        // 0x1c1d5c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1d58) {
            ctx->pc = 0x1C1D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1d0c;
        }
    }
    ctx->pc = 0x1C1D60u;
    // 0x1c1d60: 0x7a020290  lq          $v0, 0x290($s0)
    ctx->pc = 0x1c1d60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x1c1d64: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1c1d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1d68: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c1d68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c1d6c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c1d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c1d70: 0x8e02028c  lw          $v0, 0x28C($s0)
    ctx->pc = 0x1c1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1d74: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1c1d74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1d78: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C1D78u;
    SET_GPR_U32(ctx, 31, 0x1C1D80u);
    ctx->pc = 0x1C1D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D78u;
    // 0x1c1d7c: 0x24460003  addiu       $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C1D78u, 0x1C1D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D80u;
label_1c1d80:
    // 0x1c1d80: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1d84: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c1d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1d88: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C1D88u;
    SET_GPR_U32(ctx, 31, 0x1C1D90u);
    ctx->pc = 0x1C1D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D88u;
    // 0x1c1d8c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C1D88u, 0x1C1D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D90u;
label_1c1d90:
    // 0x1c1d90: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C1D90u;
    SET_GPR_U32(ctx, 31, 0x1C1D98u);
    ctx->pc = 0x1C1D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D90u;
    // 0x1c1d94: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C1D90u, 0x1C1D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D98u;
label_1c1d98:
    // 0x1c1d98: 0xc60c02c8  lwc1        $f12, 0x2C8($s0)
    ctx->pc = 0x1c1d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c1d9c: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1da0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1c1da0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1c1da4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1DA4u;
    SET_GPR_U32(ctx, 31, 0x1C1DACu);
    ctx->pc = 0x1C1DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DA4u;
    // 0x1c1da8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1DA4u, 0x1C1DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DACu;
label_1c1dac:
    // 0x1c1dac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1db0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1db4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1db4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1db8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c1db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1dbc: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1c1dbcu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1c1dc0: 0x0  nop
    ctx->pc = 0x1c1dc0u;
    // NOP
    // 0x1c1dc4: 0x0  nop
    ctx->pc = 0x1c1dc4u;
    // NOP
    // 0x1c1dc8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1DC8u;
    SET_GPR_U32(ctx, 31, 0x1C1DD0u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1DC8u, 0x1C1DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DD0u;
label_1c1dd0:
    // 0x1c1dd0: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c1dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c1dd4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c1dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1dd8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C1DD8u;
    SET_GPR_U32(ctx, 31, 0x1C1DE0u);
    ctx->pc = 0x1C1DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DD8u;
    // 0x1c1ddc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C1DD8u, 0x1C1DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DE0u;
label_1c1de0:
    // 0x1c1de0: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c1de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c1de4: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1de8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c1de8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1dec: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1DECu;
    SET_GPR_U32(ctx, 31, 0x1C1DF4u);
    ctx->pc = 0x1C1DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DECu;
    // 0x1c1df0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1DECu, 0x1C1DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1DF4u;
label_1c1df4:
    // 0x1c1df4: 0x8e0402e0  lw          $a0, 0x2E0($s0)
    ctx->pc = 0x1c1df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1df8: 0x8e05028c  lw          $a1, 0x28C($s0)
    ctx->pc = 0x1c1df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1dfc: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C1DFCu;
    SET_GPR_U32(ctx, 31, 0x1C1E04u);
    ctx->pc = 0x1C1E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1DFCu;
    // 0x1c1e00: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C1DFCu, 0x1C1E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E04u;
label_1c1e04:
    // 0x1c1e04: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1c1e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
    // 0x1c1e08: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1c1e08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c1e0c: 0x8e0402e0  lw          $a0, 0x2E0($s0)
    ctx->pc = 0x1c1e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1e10: 0x8e05028c  lw          $a1, 0x28C($s0)
    ctx->pc = 0x1c1e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1e14: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C1E14u;
    SET_GPR_U32(ctx, 31, 0x1C1E1Cu);
    ctx->pc = 0x1C1E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E14u;
    // 0x1c1e18: 0x27a7007c  addiu       $a3, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C1E14u, 0x1C1E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E1Cu;
label_1c1e1c:
    // 0x1c1e1c: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x1c1e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x1c1e20: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1c1e20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c1e24: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1e28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c1e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c1e2c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c1e2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c1e30: 0xe6000294  swc1        $f0, 0x294($s0)
    ctx->pc = 0x1c1e30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 660), bits); }
    // 0x1c1e34: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C1E34u;
    SET_GPR_U32(ctx, 31, 0x1C1E3Cu);
    ctx->pc = 0x1C1E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E34u;
    // 0x1c1e38: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C1E34u, 0x1C1E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E3Cu;
label_1c1e3c:
    // 0x1c1e3c: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1c1e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1c1e40: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c1e40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c1e44: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C1E44u;
    SET_GPR_U32(ctx, 31, 0x1C1E4Cu);
    ctx->pc = 0x1C1E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E44u;
    // 0x1c1e48: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C1E44u, 0x1C1E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E4Cu;
label_1c1e4c:
    // 0x1c1e4c: 0xc60102d0  lwc1        $f1, 0x2D0($s0)
    ctx->pc = 0x1c1e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1e50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1e54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1e54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1e58: 0x0  nop
    ctx->pc = 0x1c1e58u;
    // NOP
    // 0x1c1e5c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1c1e5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1e60: 0x0  nop
    ctx->pc = 0x1c1e60u;
    // NOP
    // 0x1c1e64: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1E64u;
    {
        const bool branch_taken_0x1c1e64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1E64u;
        // 0x1c1e68: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1e64) {
            ctx->pc = 0x1C1E74u;
            goto label_1c1e74;
        }
    }
    ctx->pc = 0x1C1E6Cu;
    // 0x1c1e6c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C1E6Cu;
    SET_GPR_U32(ctx, 31, 0x1C1E74u);
    ctx->pc = 0x1C1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E6Cu;
    // 0x1c1e70: 0x248420e0  addiu       $a0, $a0, 0x20E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C1E6Cu, 0x1C1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E74u;
label_1c1e74:
    // 0x1c1e74: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c1e78: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c1e78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c1e7c: 0x248416b0  addiu       $a0, $a0, 0x16B0
    ctx->pc = 0x1c1e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5808));
    // 0x1c1e80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c1e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1e84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c1e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c1e88: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C1E88u;
    SET_GPR_U32(ctx, 31, 0x1C1E90u);
    ctx->pc = 0x1C1E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1E88u;
    // 0x1c1e8c: 0xae0202e8  sw          $v0, 0x2E8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C1E88u, 0x1C1E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1E90u;
label_1c1e90:
    // 0x1c1e90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c1e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1e94: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c1e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c1e98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c1e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1e9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c1e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1EA0u;
        // 0x1c1ea4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1EA8u;
    // 0x1c1ea8: 0x0  nop
    ctx->pc = 0x1c1ea8u;
    // NOP
    // 0x1c1eac: 0x0  nop
    ctx->pc = 0x1c1eacu;
    // NOP
    ctx->pc = 0x1c1eb0u;
}
