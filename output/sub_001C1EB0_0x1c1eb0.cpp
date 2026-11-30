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

// Function: sub_001C1EB0
// Address: 0x1c1eb0 - 0x1c20e0
void sub_001C1EB0_0x1c1eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1EB0_0x1c1eb0");
#endif

    switch (ctx->pc) {
        case 0x1c1f3cu: goto label_1c1f3c;
        case 0x1c1fb0u: goto label_1c1fb0;
        case 0x1c1fc0u: goto label_1c1fc0;
        case 0x1c1fc8u: goto label_1c1fc8;
        case 0x1c1fdcu: goto label_1c1fdc;
        case 0x1c2000u: goto label_1c2000;
        case 0x1c2010u: goto label_1c2010;
        case 0x1c2024u: goto label_1c2024;
        case 0x1c2034u: goto label_1c2034;
        case 0x1c204cu: goto label_1c204c;
        case 0x1c206cu: goto label_1c206c;
        case 0x1c207cu: goto label_1c207c;
        case 0x1c20a0u: goto label_1c20a0;
        case 0x1c20bcu: goto label_1c20bc;
        default: break;
    }

    ctx->pc = 0x1c1eb0u;

    // 0x1c1eb0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c1eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c1eb4: 0x3c023c75  lui         $v0, 0x3C75
    ctx->pc = 0x1c1eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15477 << 16));
    // 0x1c1eb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1c1eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1c1ebc: 0x3443c28f  ori         $v1, $v0, 0xC28F
    ctx->pc = 0x1c1ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49807);
    // 0x1c1ec0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c1ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c1ec4: 0x3c023d23  lui         $v0, 0x3D23
    ctx->pc = 0x1c1ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15651 << 16));
    // 0x1c1ec8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1c1ec8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1c1ecc: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1ed0: 0x8ca402f4  lw          $a0, 0x2F4($a1)
    ctx->pc = 0x1c1ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1c1ed4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c1ed4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c1ed8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c1ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1edc: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1c1edcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1c1ee0: 0x3c023d38  lui         $v0, 0x3D38
    ctx->pc = 0x1c1ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15672 << 16));
    // 0x1c1ee4: 0x344351ec  ori         $v1, $v0, 0x51EC
    ctx->pc = 0x1c1ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x1c1ee8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1c1ee8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1eec: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1c1eecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1c1ef0: 0xc4840000  lwc1        $f4, 0x0($a0)
    ctx->pc = 0x1c1ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1c1ef4: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c1ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c1ef8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1ef8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1efc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c1efcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c1f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1f04: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x1c1f04u;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x1c1f08: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x1c1f08u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c1f0c: 0xc4830004  lwc1        $f3, 0x4($a0)
    ctx->pc = 0x1c1f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c1f10: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1c1f10u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1c1f14: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x1c1f14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c1f18: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x1c1f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c1f1c: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x1c1f1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1c1f20: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x1c1f20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1c1f24: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x1c1f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c1f28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1c1f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1c1f2c: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1c1f2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1c1f30: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1f34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c1f34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c1f38: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1c1f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1c1f3c:
    // 0x1c1f3c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1c1f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c1f40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1f44: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c1f44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1f48: 0x0  nop
    ctx->pc = 0x1c1f48u;
    // NOP
    // 0x1c1f4c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1F4Cu;
    {
        const bool branch_taken_0x1c1f4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1f4c) {
            ctx->pc = 0x1C1F5Cu;
            goto label_1c1f5c;
        }
    }
    ctx->pc = 0x1C1F54u;
    // 0x1c1f54: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1c1f54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1c1f58: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1f58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1f5c:
    // 0x1c1f5c: 0x0  nop
    ctx->pc = 0x1c1f5cu;
    // NOP
    // 0x1c1f60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1f60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c1f64: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x1c1f64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c1f68: 0x0  nop
    ctx->pc = 0x1c1f68u;
    // NOP
    // 0x1c1f6c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C1F6Cu;
    {
        const bool branch_taken_0x1c1f6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c1f6c) {
            ctx->pc = 0x1C1F7Cu;
            goto label_1c1f7c;
        }
    }
    ctx->pc = 0x1C1F74u;
    // 0x1c1f74: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1c1f74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1c1f78: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c1f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1c1f7c:
    // 0x1c1f7c: 0x0  nop
    ctx->pc = 0x1c1f7cu;
    // NOP
    // 0x1c1f80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c1f84: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1c1f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c1f88: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C1F88u;
    {
        const bool branch_taken_0x1c1f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1F88u;
        // 0x1c1f8c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1f88) {
            ctx->pc = 0x1C1F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1f3c;
        }
    }
    ctx->pc = 0x1C1F90u;
    // 0x1c1f90: 0x7a020290  lq          $v0, 0x290($s0)
    ctx->pc = 0x1c1f90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 656)));
    // 0x1c1f94: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1c1f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1f98: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c1f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c1f9c: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1c1f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1c1fa0: 0x8e02028c  lw          $v0, 0x28C($s0)
    ctx->pc = 0x1c1fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c1fa4: 0x8e0502e0  lw          $a1, 0x2E0($s0)
    ctx->pc = 0x1c1fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c1fa8: 0xc04a608  jal         func_129820
    ctx->pc = 0x1C1FA8u;
    SET_GPR_U32(ctx, 31, 0x1C1FB0u);
    ctx->pc = 0x1C1FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FA8u;
    // 0x1c1fac: 0x24460003  addiu       $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1C1FA8u, 0x1C1FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FB0u;
label_1c1fb0:
    // 0x1c1fb0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1fb4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x1c1fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c1fb8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C1FB8u;
    SET_GPR_U32(ctx, 31, 0x1C1FC0u);
    ctx->pc = 0x1C1FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FB8u;
    // 0x1c1fbc: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C1FB8u, 0x1C1FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FC0u;
label_1c1fc0:
    // 0x1c1fc0: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1C1FC0u;
    SET_GPR_U32(ctx, 31, 0x1C1FC8u);
    ctx->pc = 0x1C1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FC0u;
    // 0x1c1fc4: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1C1FC0u, 0x1C1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FC8u;
label_1c1fc8:
    // 0x1c1fc8: 0xc60c02c8  lwc1        $f12, 0x2C8($s0)
    ctx->pc = 0x1c1fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c1fcc: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1fd0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1c1fd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1c1fd4: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1FD4u;
    SET_GPR_U32(ctx, 31, 0x1C1FDCu);
    ctx->pc = 0x1C1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1FD4u;
    // 0x1c1fd8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1FD4u, 0x1C1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1FDCu;
label_1c1fdc:
    // 0x1c1fdc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c1fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c1fe0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c1fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c1fe4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1c1fe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c1fe8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1c1fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1fec: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x1c1fecu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1c1ff0: 0x0  nop
    ctx->pc = 0x1c1ff0u;
    // NOP
    // 0x1c1ff4: 0x0  nop
    ctx->pc = 0x1c1ff4u;
    // NOP
    // 0x1c1ff8: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C1FF8u;
    SET_GPR_U32(ctx, 31, 0x1C2000u);
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C1FF8u, 0x1C2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2000u;
label_1c2000:
    // 0x1c2000: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c2000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c2004: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1c2004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c2008: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1C2008u;
    SET_GPR_U32(ctx, 31, 0x1C2010u);
    ctx->pc = 0x1C200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2008u;
    // 0x1c200c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1C2008u, 0x1C2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2010u;
label_1c2010:
    // 0x1c2010: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1c2010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1c2014: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x1c2014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c2018: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2018u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c201c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C201Cu;
    SET_GPR_U32(ctx, 31, 0x1C2024u);
    ctx->pc = 0x1C2020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C201Cu;
    // 0x1c2020: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C201Cu, 0x1C2024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2024u;
label_1c2024:
    // 0x1c2024: 0x8e0402e0  lw          $a0, 0x2E0($s0)
    ctx->pc = 0x1c2024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c2028: 0x8e05028c  lw          $a1, 0x28C($s0)
    ctx->pc = 0x1c2028u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c202c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1C202Cu;
    SET_GPR_U32(ctx, 31, 0x1C2034u);
    ctx->pc = 0x1C2030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C202Cu;
    // 0x1c2030: 0x26060290  addiu       $a2, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1C202Cu, 0x1C2034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2034u;
label_1c2034:
    // 0x1c2034: 0xae02028c  sw          $v0, 0x28C($s0)
    ctx->pc = 0x1c2034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 2));
    // 0x1c2038: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1c2038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c203c: 0x8e0402e0  lw          $a0, 0x2E0($s0)
    ctx->pc = 0x1c203cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 736)));
    // 0x1c2040: 0x8e05028c  lw          $a1, 0x28C($s0)
    ctx->pc = 0x1c2040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 652)));
    // 0x1c2044: 0xc04a510  jal         func_129440
    ctx->pc = 0x1C2044u;
    SET_GPR_U32(ctx, 31, 0x1C204Cu);
    ctx->pc = 0x1C2048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2044u;
    // 0x1c2048: 0x27a7007c  addiu       $a3, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1C2044u, 0x1C204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C204Cu;
label_1c204c:
    // 0x1c204c: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1c204cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1c2050: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1c2050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2054: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c2054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c2058: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c2058u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c205c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1c205cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1c2060: 0xe6000294  swc1        $f0, 0x294($s0)
    ctx->pc = 0x1c2060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 660), bits); }
    // 0x1c2064: 0xc046384  jal         func_118E10
    ctx->pc = 0x1C2064u;
    SET_GPR_U32(ctx, 31, 0x1C206Cu);
    ctx->pc = 0x1C2068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2064u;
    // 0x1c2068: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1C2064u, 0x1C206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C206Cu;
label_1c206c:
    // 0x1c206c: 0x260402d0  addiu       $a0, $s0, 0x2D0
    ctx->pc = 0x1c206cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 720));
    // 0x1c2070: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c2070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2074: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C2074u;
    SET_GPR_U32(ctx, 31, 0x1C207Cu);
    ctx->pc = 0x1C2078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2074u;
    // 0x1c2078: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C2074u, 0x1C207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C207Cu;
label_1c207c:
    // 0x1c207c: 0xc60102d0  lwc1        $f1, 0x2D0($s0)
    ctx->pc = 0x1c207cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c2080: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1c2080u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c2084: 0x0  nop
    ctx->pc = 0x1c2084u;
    // NOP
    // 0x1c2088: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1c2088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c208c: 0x0  nop
    ctx->pc = 0x1c208cu;
    // NOP
    // 0x1c2090: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2090u;
    {
        const bool branch_taken_0x1c2090 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C2094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2090u;
        // 0x1c2094: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2090) {
            ctx->pc = 0x1C20A0u;
            goto label_1c20a0;
        }
    }
    ctx->pc = 0x1C2098u;
    // 0x1c2098: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C2098u;
    SET_GPR_U32(ctx, 31, 0x1C20A0u);
    ctx->pc = 0x1C209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2098u;
    // 0x1c209c: 0x24841b40  addiu       $a0, $a0, 0x1B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C2098u, 0x1C20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20A0u;
label_1c20a0:
    // 0x1c20a0: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c20a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c20a4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1c20a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1c20a8: 0x248416b0  addiu       $a0, $a0, 0x16B0
    ctx->pc = 0x1c20a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5808));
    // 0x1c20ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c20acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c20b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c20b4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C20B4u;
    SET_GPR_U32(ctx, 31, 0x1C20BCu);
    ctx->pc = 0x1C20B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20B4u;
    // 0x1c20b8: 0xae0202e8  sw          $v0, 0x2E8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C20B4u, 0x1C20BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20BCu;
label_1c20bc:
    // 0x1c20bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1c20bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c20c0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1c20c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1c20c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c20c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c20c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c20c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c20cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C20CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20CCu;
        // 0x1c20d0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C20CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C20D4u;
    // 0x1c20d4: 0x0  nop
    ctx->pc = 0x1c20d4u;
    // NOP
    // 0x1c20d8: 0x0  nop
    ctx->pc = 0x1c20d8u;
    // NOP
    // 0x1c20dc: 0x0  nop
    ctx->pc = 0x1c20dcu;
    // NOP
    ctx->pc = 0x1c20e0u;
}
