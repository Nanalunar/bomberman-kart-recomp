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

// Function: sub_00130EF0
// Address: 0x130ef0 - 0x1310d0
void sub_00130EF0_0x130ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130EF0_0x130ef0");
#endif

    switch (ctx->pc) {
        case 0x130f50u: goto label_130f50;
        case 0x130f58u: goto label_130f58;
        case 0x130f70u: goto label_130f70;
        case 0x130f84u: goto label_130f84;
        case 0x130f8cu: goto label_130f8c;
        case 0x130facu: goto label_130fac;
        case 0x130fb8u: goto label_130fb8;
        case 0x130fc8u: goto label_130fc8;
        case 0x130ffcu: goto label_130ffc;
        case 0x131018u: goto label_131018;
        case 0x13103cu: goto label_13103c;
        default: break;
    }

    ctx->pc = 0x130ef0u;

    // 0x130ef0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x130ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x130ef4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x130ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x130ef8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x130ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x130efc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x130efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x130f00: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x130f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x130f04: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x130f04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130f08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x130f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x130f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x130f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x130f10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x130f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x130f14: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x130f14u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x130f18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x130f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130f1c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x130f1cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x130f20: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x130f20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x130f24: 0xc4810a78  lwc1        $f1, 0xA78($a0)
    ctx->pc = 0x130f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130f28: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x130f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x130f2c: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x130f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x130f30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130f30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130f34: 0x0  nop
    ctx->pc = 0x130f34u;
    // NOP
    // 0x130f38: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x130f38u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130f3c: 0x0  nop
    ctx->pc = 0x130f3cu;
    // NOP
    // 0x130f40: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x130F40u;
    {
        const bool branch_taken_0x130f40 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x130F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F40u;
        // 0x130f44: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x130f40) {
            ctx->pc = 0x130F50u;
            goto label_130f50;
        }
    }
    ctx->pc = 0x130F48u;
    // 0x130f48: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x130F48u;
    {
        const bool branch_taken_0x130f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F48u;
        // 0x130f4c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x130f48) {
            ctx->pc = 0x1310A8u;
            goto label_1310a8;
        }
    }
    ctx->pc = 0x130F50u;
label_130f50:
    // 0x130f50: 0xc051a98  jal         func_146A60
    ctx->pc = 0x130F50u;
    SET_GPR_U32(ctx, 31, 0x130F58u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x130F50u, 0x130F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F58u;
label_130f58:
    // 0x130f58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x130F58u;
    {
        const bool branch_taken_0x130f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x130f58) {
            ctx->pc = 0x130F70u;
            goto label_130f70;
        }
    }
    ctx->pc = 0x130F60u;
    // 0x130f60: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x130f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x130f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130f68: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x130F68u;
    {
        const bool branch_taken_0x130f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x130F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130F68u;
        // 0x130f6c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130f68) {
            ctx->pc = 0x1310ACu;
            goto label_1310ac;
        }
    }
    ctx->pc = 0x130F70u;
label_130f70:
    // 0x130f70: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x130f70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x130f74: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x130f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x130f78: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x130f78u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x130f7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x130f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130f80: 0xe7b50080  swc1        $f21, 0x80($sp)
    ctx->pc = 0x130f80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_130f84:
    // 0x130f84: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x130F84u;
    SET_GPR_U32(ctx, 31, 0x130F8Cu);
    ctx->pc = 0x130F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130F84u;
    // 0x130f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x130F84u, 0x130F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130F8Cu;
label_130f8c:
    // 0x130f8c: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x130f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x130f90: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x130F90u;
    {
        const bool branch_taken_0x130f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x130f90) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x130F98u;
    // 0x130f98: 0x8e820a6c  lw          $v0, 0xA6C($s4)
    ctx->pc = 0x130f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 2668)));
    // 0x130f9c: 0x1202003e  beq         $s0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x130F9Cu;
    {
        const bool branch_taken_0x130f9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x130f9c) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x130FA4u;
    // 0x130fa4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x130FA4u;
    SET_GPR_U32(ctx, 31, 0x130FACu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x130FA4u, 0x130FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FACu;
label_130fac:
    // 0x130fac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x130facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130fb0: 0xc04922c  jal         func_1248B0
    ctx->pc = 0x130FB0u;
    SET_GPR_U32(ctx, 31, 0x130FB8u);
    ctx->pc = 0x130FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130FB0u;
    // 0x130fb4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1248B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1248B0u, 0x130FB0u, 0x130FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FB8u;
label_130fb8:
    // 0x130fb8: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x130FB8u;
    {
        const bool branch_taken_0x130fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x130FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130FB8u;
        // 0x130fbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130fb8) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x130FC0u;
    // 0x130fc0: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x130FC0u;
    SET_GPR_U32(ctx, 31, 0x130FC8u);
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x130FC0u, 0x130FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FC8u;
label_130fc8:
    // 0x130fc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x130fc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130fcc: 0x12400032  beqz        $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x130FCCu;
    {
        const bool branch_taken_0x130fcc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x130fcc) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x130FD4u;
    // 0x130fd4: 0xc6410a78  lwc1        $f1, 0xA78($s2)
    ctx->pc = 0x130fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x130fd8: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x130fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x130fdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x130fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x130fe0: 0x0  nop
    ctx->pc = 0x130fe0u;
    // NOP
    // 0x130fe4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x130fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x130fe8: 0x0  nop
    ctx->pc = 0x130fe8u;
    // NOP
    // 0x130fec: 0x4501002a  bc1t        . + 4 + (0x2A << 2)
    ctx->pc = 0x130FECu;
    {
        const bool branch_taken_0x130fec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x130FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130FECu;
        // 0x130ff0: 0x26840080  addiu       $a0, $s4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x130fec) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x130FF4u;
    // 0x130ff4: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x130FF4u;
    SET_GPR_U32(ctx, 31, 0x130FFCu);
    ctx->pc = 0x130FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130FF4u;
    // 0x130ff8: 0x26450080  addiu       $a1, $s2, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x130FF4u, 0x130FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130FFCu;
label_130ffc:
    // 0x130ffc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x130ffcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131000: 0x0  nop
    ctx->pc = 0x131000u;
    // NOP
    // 0x131004: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x131004u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131008: 0x0  nop
    ctx->pc = 0x131008u;
    // NOP
    // 0x13100c: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x13100Cu;
    {
        const bool branch_taken_0x13100c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x131010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13100Cu;
        // 0x131010: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13100c) {
            ctx->pc = 0x131098u;
            goto label_131098;
        }
    }
    ctx->pc = 0x131014u;
    // 0x131014: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x131014u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_131018:
    // 0x131018: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x131018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x13101c: 0x784209e0  lq          $v0, 0x9E0($v0)
    ctx->pc = 0x13101cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 2528)));
    // 0x131020: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x131020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x131024: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x131024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131028: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x131028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x13102c: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x13102cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x131030: 0xc6400a50  lwc1        $f0, 0xA50($s2)
    ctx->pc = 0x131030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 2640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x131034: 0xc04b25c  jal         func_12C970
    ctx->pc = 0x131034u;
    SET_GPR_U32(ctx, 31, 0x13103Cu);
    ctx->pc = 0x131038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x131034u;
    // 0x131038: 0xe7a000a0  swc1        $f0, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C970u, 0x131034u, 0x13103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13103Cu;
label_13103c:
    // 0x13103c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13103cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x131040: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x131040u;
    {
        const bool branch_taken_0x131040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x131044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131040u;
        // 0x131044: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131040) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131048u;
    // 0x131048: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x131048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x13104c: 0x712023  subu        $a0, $v1, $s1
    ctx->pc = 0x13104cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x131050: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x131050u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x131054: 0x3443d70a  ori         $v1, $v0, 0xD70A
    ctx->pc = 0x131054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x131058: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x131058u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13105c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x13105cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x131060: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x131060u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x131064: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x131064u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x131068: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x131068u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13106c: 0x0  nop
    ctx->pc = 0x13106cu;
    // NOP
    // 0x131070: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x131070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x131074: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x131074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x131078: 0x0  nop
    ctx->pc = 0x131078u;
    // NOP
    // 0x13107c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x13107Cu;
    {
        const bool branch_taken_0x13107c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13107c) {
            ctx->pc = 0x131088u;
            goto label_131088;
        }
    }
    ctx->pc = 0x131084u;
    // 0x131084: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x131084u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_131088:
    // 0x131088: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x131088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13108c: 0x2a220007  slti        $v0, $s1, 0x7
    ctx->pc = 0x13108cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x131090: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x131090u;
    {
        const bool branch_taken_0x131090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x131094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131090u;
        // 0x131094: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131090) {
            ctx->pc = 0x131018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_131018;
        }
    }
    ctx->pc = 0x131098u;
label_131098:
    // 0x131098: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x131098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x13109c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x13109cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1310a0: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1310A0u;
    {
        const bool branch_taken_0x1310a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1310A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1310A0u;
        // 0x1310a4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1310a0) {
            ctx->pc = 0x130F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130f84;
        }
    }
    ctx->pc = 0x1310A8u;
label_1310a8:
    // 0x1310a8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1310a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1310ac:
    // 0x1310ac: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1310acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1310b0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1310b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1310b4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1310b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1310b8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1310b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1310bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1310bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1310c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1310c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1310c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1310c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1310c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1310C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1310CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1310C8u;
        // 0x1310cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1310C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1310D0u;
}
