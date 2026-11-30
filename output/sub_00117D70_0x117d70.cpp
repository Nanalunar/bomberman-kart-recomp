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

// Function: sub_00117D70
// Address: 0x117d70 - 0x117fa8
void sub_00117D70_0x117d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117D70_0x117d70");
#endif

    switch (ctx->pc) {
        case 0x117d9cu: goto label_117d9c;
        case 0x117dd8u: goto label_117dd8;
        case 0x117de4u: goto label_117de4;
        case 0x117df4u: goto label_117df4;
        case 0x117e24u: goto label_117e24;
        case 0x117e30u: goto label_117e30;
        case 0x117e44u: goto label_117e44;
        case 0x117e50u: goto label_117e50;
        case 0x117ec8u: goto label_117ec8;
        case 0x117ed4u: goto label_117ed4;
        case 0x117ee8u: goto label_117ee8;
        case 0x117f24u: goto label_117f24;
        case 0x117f3cu: goto label_117f3c;
        case 0x117f5cu: goto label_117f5c;
        case 0x117f6cu: goto label_117f6c;
        case 0x117f7cu: goto label_117f7c;
        case 0x117f8cu: goto label_117f8c;
        default: break;
    }

    ctx->pc = 0x117d70u;

    // 0x117d70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x117d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x117d74: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x117d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x117d78: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117d7c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x117d7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d80: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x117d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x117d84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x117d84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x117d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d8c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x117d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x117d90: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x117d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117d94: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x117D94u;
    SET_GPR_U32(ctx, 31, 0x117D9Cu);
    ctx->pc = 0x117D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D94u;
    // 0x117d98: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x117D94u, 0x117D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D9Cu;
label_117d9c:
    // 0x117d9c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x117d9cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x117da0: 0xc7808024  lwc1        $f0, -0x7FDC($gp)
    ctx->pc = 0x117da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117da4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x117da4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117da8: 0x0  nop
    ctx->pc = 0x117da8u;
    // NOP
    // 0x117dac: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x117DACu;
    {
        const bool branch_taken_0x117dac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117dac) {
            ctx->pc = 0x117DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117DACu;
            // 0x117db0: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x117DF8u;
            goto label_117df8;
        }
    }
    ctx->pc = 0x117DB4u;
    // 0x117db4: 0xc7808028  lwc1        $f0, -0x7FD8($gp)
    ctx->pc = 0x117db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117db8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x117db8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117dbc: 0x0  nop
    ctx->pc = 0x117dbcu;
    // NOP
    // 0x117dc0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x117DC0u;
    {
        const bool branch_taken_0x117dc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117DC0u;
        // 0x117dc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117dc0) {
            ctx->pc = 0x117DF4u;
            goto label_117df4;
        }
    }
    ctx->pc = 0x117DC8u;
    // 0x117dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x117dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dd0: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117DD0u;
    SET_GPR_U32(ctx, 31, 0x117DD8u);
    ctx->pc = 0x117DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117DD0u;
    // 0x117dd4: 0x26300020  addiu       $s0, $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117DD0u, 0x117DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DD8u;
label_117dd8:
    // 0x117dd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ddc: 0xc046102  jal         func_118408
    ctx->pc = 0x117DDCu;
    SET_GPR_U32(ctx, 31, 0x117DE4u);
    ctx->pc = 0x117DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117DDCu;
    // 0x117de0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117DDCu, 0x117DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117DE4u;
label_117de4:
    // 0x117de4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117de8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x117DECu;
    {
        const bool branch_taken_0x117dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117DECu;
        // 0x117df0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117dec) {
            ctx->pc = 0x117E3Cu;
            goto label_117e3c;
        }
    }
    ctx->pc = 0x117DF4u;
label_117df4:
    // 0x117df4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x117df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_117df8:
    // 0x117df8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117dfc: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x117dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117e00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x117e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e04: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x117e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117e08: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117e08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e0c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x117e0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x117e10: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x117e10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x117e14: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x117e14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x117e18: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x117e18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x117e1c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117E1Cu;
    SET_GPR_U32(ctx, 31, 0x117E24u);
    ctx->pc = 0x117E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117E1Cu;
    // 0x117e20: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117E1Cu, 0x117E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E24u;
label_117e24:
    // 0x117e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e28: 0xc046102  jal         func_118408
    ctx->pc = 0x117E28u;
    SET_GPR_U32(ctx, 31, 0x117E30u);
    ctx->pc = 0x117E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117E28u;
    // 0x117e2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117E28u, 0x117E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E30u;
label_117e30:
    // 0x117e30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_117e3c:
    // 0x117e3c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117E3Cu;
    SET_GPR_U32(ctx, 31, 0x117E44u);
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117E3Cu, 0x117E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E44u;
label_117e44:
    // 0x117e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117e48: 0xc046102  jal         func_118408
    ctx->pc = 0x117E48u;
    SET_GPR_U32(ctx, 31, 0x117E50u);
    ctx->pc = 0x117E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117E48u;
    // 0x117e4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117E48u, 0x117E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117E50u;
label_117e50:
    // 0x117e50: 0xde620000  ld          $v0, 0x0($s3)
    ctx->pc = 0x117e50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x117e54: 0xfe220010  sd          $v0, 0x10($s1)
    ctx->pc = 0x117e54u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 2));
    // 0x117e58: 0xde630008  ld          $v1, 0x8($s3)
    ctx->pc = 0x117e58u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x117e5c: 0xfe230018  sd          $v1, 0x18($s1)
    ctx->pc = 0x117e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 3));
    // 0x117e60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117e60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117e64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117e64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117e68: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x117e68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x117e6c: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x117e6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x117e70: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x117e70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x117e74: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x117e74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x117e78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x117e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x117e7c: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x117e7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117e80: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x117e80u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117e84: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x117e84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117e88: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117e88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117e8c: 0x3e00008  jr          $ra
    ctx->pc = 0x117E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117E8Cu;
        // 0x117e90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117E94u;
    // 0x117e94: 0x0  nop
    ctx->pc = 0x117e94u;
    // NOP
    // 0x117e98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x117e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x117e9c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x117e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ea0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x117ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x117ea4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x117ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ea8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x117ea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117eac: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x117eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x117eb0: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x117eb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x117eb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x117eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117eb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x117eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x117ebc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x117ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ec0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x117EC0u;
    SET_GPR_U32(ctx, 31, 0x117EC8u);
    ctx->pc = 0x117EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EC0u;
    // 0x117ec4: 0xffb10030  sd          $s1, 0x30($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x117EC0u, 0x117EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EC8u;
label_117ec8:
    // 0x117ec8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x117ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ecc: 0xc046102  jal         func_118408
    ctx->pc = 0x117ECCu;
    SET_GPR_U32(ctx, 31, 0x117ED4u);
    ctx->pc = 0x117ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117ECCu;
    // 0x117ed0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117ECCu, 0x117ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117ED4u;
label_117ed4:
    // 0x117ed4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x117ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x117ed8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x117ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117edc: 0x2450a4d0  addiu       $s0, $v0, -0x5B30
    ctx->pc = 0x117edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943952));
    // 0x117ee0: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x117EE0u;
    SET_GPR_U32(ctx, 31, 0x117EE8u);
    ctx->pc = 0x117EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117EE0u;
    // 0x117ee4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x117EE0u, 0x117EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117EE8u;
label_117ee8:
    // 0x117ee8: 0xc781802c  lwc1        $f1, -0x7FD4($gp)
    ctx->pc = 0x117ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934572)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x117eec: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x117eecu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x117ef0: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x117ef0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117ef4: 0x0  nop
    ctx->pc = 0x117ef4u;
    // NOP
    // 0x117ef8: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x117EF8u;
    {
        const bool branch_taken_0x117ef8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x117ef8) {
            ctx->pc = 0x117EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117EF8u;
            // 0x117efc: 0x2610ffe0  addiu       $s0, $s0, -0x20 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117F18u;
            goto label_117f18;
        }
    }
    ctx->pc = 0x117F00u;
    // 0x117f00: 0xc7808030  lwc1        $f0, -0x7FD0($gp)
    ctx->pc = 0x117f00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117f04: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x117f04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117f08: 0x0  nop
    ctx->pc = 0x117f08u;
    // NOP
    // 0x117f0c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x117F0Cu;
    {
        const bool branch_taken_0x117f0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F0Cu;
        // 0x117f10: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f0c) {
            ctx->pc = 0x117F6Cu;
            goto label_117f6c;
        }
    }
    ctx->pc = 0x117F14u;
    // 0x117f14: 0x2610ffe0  addiu       $s0, $s0, -0x20
    ctx->pc = 0x117f14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
label_117f18:
    // 0x117f18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x117f18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f1c: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x117F1Cu;
    SET_GPR_U32(ctx, 31, 0x117F24u);
    ctx->pc = 0x117F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F1Cu;
    // 0x117f20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x117F1Cu, 0x117F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F24u;
label_117f24:
    // 0x117f24: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x117f24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x117f28: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x117f28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x117f2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f34: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117F34u;
    SET_GPR_U32(ctx, 31, 0x117F3Cu);
    ctx->pc = 0x117F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F34u;
    // 0x117f38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117F34u, 0x117F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F3Cu;
label_117f3c:
    // 0x117f3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x117f3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117f40: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x117f40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117f44: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x117F44u;
    {
        const bool branch_taken_0x117f44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117f44) {
            ctx->pc = 0x117F5Cu;
            goto label_117f5c;
        }
    }
    ctx->pc = 0x117F4Cu;
    // 0x117f4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117f4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117f50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117f54: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x117F54u;
    {
        const bool branch_taken_0x117f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F54u;
        // 0x117f58: 0x46140501  sub.s       $f20, $f0, $f20 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f54) {
            ctx->pc = 0x117F7Cu;
            goto label_117f7c;
        }
    }
    ctx->pc = 0x117F5Cu;
label_117f5c:
    // 0x117f5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117f5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117f60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117f60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117f64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x117F64u;
    {
        const bool branch_taken_0x117f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F64u;
        // 0x117f68: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f64) {
            ctx->pc = 0x117F7Cu;
            goto label_117f7c;
        }
    }
    ctx->pc = 0x117F6Cu;
label_117f6c:
    // 0x117f6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117f6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f74: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117F74u;
    SET_GPR_U32(ctx, 31, 0x117F7Cu);
    ctx->pc = 0x117F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F74u;
    // 0x117f78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117F74u, 0x117F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F7Cu;
label_117f7c:
    // 0x117f7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x117f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117f84: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x117F84u;
    SET_GPR_U32(ctx, 31, 0x117F8Cu);
    ctx->pc = 0x117F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117F84u;
    // 0x117f88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x117F84u, 0x117F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117F8Cu;
label_117f8c:
    // 0x117f8c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x117f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x117f90: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x117f90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117f94: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x117f94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117f98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x117f98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117f9c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x117f9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x117FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FA0u;
        // 0x117fa4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117FA8u;
}
