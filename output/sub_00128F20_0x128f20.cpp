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

// Function: sub_00128F20
// Address: 0x128f20 - 0x129010
void sub_00128F20_0x128f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128F20_0x128f20");
#endif

    switch (ctx->pc) {
        case 0x128f44u: goto label_128f44;
        case 0x128f4cu: goto label_128f4c;
        case 0x128f58u: goto label_128f58;
        case 0x128f68u: goto label_128f68;
        case 0x128f98u: goto label_128f98;
        case 0x128fb0u: goto label_128fb0;
        case 0x128fc0u: goto label_128fc0;
        case 0x128fc8u: goto label_128fc8;
        case 0x128fdcu: goto label_128fdc;
        default: break;
    }

    ctx->pc = 0x128f20u;

    // 0x128f20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128f24: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x128f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f28: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x128f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x128f2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128f30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x128f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f34: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x128f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128f38: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x128f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x128f3c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x128F3Cu;
    SET_GPR_U32(ctx, 31, 0x128F44u);
    ctx->pc = 0x128F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F3Cu;
    // 0x128f40: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x128F3Cu, 0x128F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F44u;
label_128f44:
    // 0x128f44: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x128F44u;
    SET_GPR_U32(ctx, 31, 0x128F4Cu);
    ctx->pc = 0x128F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F44u;
    // 0x128f48: 0x8e040128  lw          $a0, 0x128($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x128F44u, 0x128F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F4Cu;
label_128f4c:
    // 0x128f4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x128f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f50: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x128F50u;
    SET_GPR_U32(ctx, 31, 0x128F58u);
    ctx->pc = 0x128F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F50u;
    // 0x128f54: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x128F50u, 0x128F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F58u;
label_128f58:
    // 0x128f58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x128f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f5c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x128f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128f60: 0xc051634  jal         func_1458D0
    ctx->pc = 0x128F60u;
    SET_GPR_U32(ctx, 31, 0x128F68u);
    ctx->pc = 0x128F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F60u;
    // 0x128f64: 0x26060124  addiu       $a2, $s0, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x128F60u, 0x128F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F68u;
label_128f68:
    // 0x128f68: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x128f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x128f6c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x128f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x128f70: 0xae020124  sw          $v0, 0x124($s0)
    ctx->pc = 0x128f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    // 0x128f74: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x128f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x128f78: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x128F78u;
    {
        const bool branch_taken_0x128f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x128F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F78u;
        // 0x128f7c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128f78) {
            ctx->pc = 0x128F98u;
            goto label_128f98;
        }
    }
    ctx->pc = 0x128F80u;
    // 0x128f80: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x128f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x128f84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x128f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x128f88: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x128f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x128f8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x128f8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x128f90: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x128F90u;
    {
        const bool branch_taken_0x128f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F90u;
        // 0x128f94: 0xae030120  sw          $v1, 0x120($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128f90) {
            ctx->pc = 0x128FF0u;
            goto label_128ff0;
        }
    }
    ctx->pc = 0x128F98u;
label_128f98:
    // 0x128f98: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x128f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x128f9c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x128f9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x128fa0: 0x7e020090  sq          $v0, 0x90($s0)
    ctx->pc = 0x128fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 2));
    // 0x128fa4: 0xe6140094  swc1        $f20, 0x94($s0)
    ctx->pc = 0x128fa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 148), bits); }
    // 0x128fa8: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x128FA8u;
    SET_GPR_U32(ctx, 31, 0x128FB0u);
    ctx->pc = 0x128FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FA8u;
    // 0x128fac: 0x8e040128  lw          $a0, 0x128($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x128FA8u, 0x128FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FB0u;
label_128fb0:
    // 0x128fb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128fb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128fb4: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x128fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x128fb8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x128FB8u;
    SET_GPR_U32(ctx, 31, 0x128FC0u);
    ctx->pc = 0x128FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FB8u;
    // 0x128fbc: 0x260500a0  addiu       $a1, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x128FB8u, 0x128FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FC0u;
label_128fc0:
    // 0x128fc0: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x128FC0u;
    SET_GPR_U32(ctx, 31, 0x128FC8u);
    ctx->pc = 0x128FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FC0u;
    // 0x128fc4: 0x8e040128  lw          $a0, 0x128($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x128FC0u, 0x128FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FC8u;
label_128fc8:
    // 0x128fc8: 0xc60c010c  lwc1        $f12, 0x10C($s0)
    ctx->pc = 0x128fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128fcc: 0x260400b0  addiu       $a0, $s0, 0xB0
    ctx->pc = 0x128fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x128fd0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x128fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128fd4: 0xc04608c  jal         func_118230
    ctx->pc = 0x128FD4u;
    SET_GPR_U32(ctx, 31, 0x128FDCu);
    ctx->pc = 0x128FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FD4u;
    // 0x128fd8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x128FD4u, 0x128FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FDCu;
label_128fdc:
    // 0x128fdc: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x128fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x128fe0: 0xc600010c  lwc1        $f0, 0x10C($s0)
    ctx->pc = 0x128fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128fe4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x128fe4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x128fe8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x128fe8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x128fec: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x128fecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_128ff0:
    // 0x128ff0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x128ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128ff4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x128ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x128ff8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x128ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x128FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128FFCu;
        // 0x129000: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129004u;
    // 0x129004: 0x0  nop
    ctx->pc = 0x129004u;
    // NOP
    // 0x129008: 0x0  nop
    ctx->pc = 0x129008u;
    // NOP
    // 0x12900c: 0x0  nop
    ctx->pc = 0x12900cu;
    // NOP
    ctx->pc = 0x129010u;
}
