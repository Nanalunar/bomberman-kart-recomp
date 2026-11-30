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

// Function: sub_00117C70
// Address: 0x117c70 - 0x117d70
void sub_00117C70_0x117c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117C70_0x117c70");
#endif

    switch (ctx->pc) {
        case 0x117c98u: goto label_117c98;
        case 0x117cd4u: goto label_117cd4;
        case 0x117d08u: goto label_117d08;
        case 0x117d14u: goto label_117d14;
        case 0x117d24u: goto label_117d24;
        case 0x117d30u: goto label_117d30;
        default: break;
    }

    ctx->pc = 0x117c70u;

    // 0x117c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x117c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x117c74: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x117c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x117c78: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x117c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x117c7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x117c7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c80: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x117c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x117c84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x117c84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c88: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x117c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117c8c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x117c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x117c90: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x117C90u;
    SET_GPR_U32(ctx, 31, 0x117C98u);
    ctx->pc = 0x117C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117C90u;
    // 0x117c94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x117C90u, 0x117C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117C98u;
label_117c98:
    // 0x117c98: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x117c98u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x117c9c: 0xc7808024  lwc1        $f0, -0x7FDC($gp)
    ctx->pc = 0x117c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934564)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117ca0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x117ca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117ca4: 0x0  nop
    ctx->pc = 0x117ca4u;
    // NOP
    // 0x117ca8: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x117CA8u;
    {
        const bool branch_taken_0x117ca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x117ca8) {
            ctx->pc = 0x117CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117CA8u;
            // 0x117cac: 0xc6410008  lwc1        $f1, 0x8($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x117CD8u;
            goto label_117cd8;
        }
    }
    ctx->pc = 0x117CB0u;
    // 0x117cb0: 0xc7808028  lwc1        $f0, -0x7FD8($gp)
    ctx->pc = 0x117cb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117cb4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x117cb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x117cb8: 0x0  nop
    ctx->pc = 0x117cb8u;
    // NOP
    // 0x117cbc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x117CBCu;
    {
        const bool branch_taken_0x117cbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x117CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117CBCu;
        // 0x117cc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117cbc) {
            ctx->pc = 0x117CD4u;
            goto label_117cd4;
        }
    }
    ctx->pc = 0x117CC4u;
    // 0x117cc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117cc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cc8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ccc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x117CCCu;
    {
        const bool branch_taken_0x117ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117CCCu;
        // 0x117cd0: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117ccc) {
            ctx->pc = 0x117D00u;
            goto label_117d00;
        }
    }
    ctx->pc = 0x117CD4u;
label_117cd4:
    // 0x117cd4: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x117cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_117cd8:
    // 0x117cd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cdc: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x117cdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x117ce0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x117ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117ce4: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x117ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x117ce8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x117ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117cec: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x117cecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x117cf0: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x117cf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x117cf4: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x117cf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x117cf8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x117cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x117cfc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x117cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_117d00:
    // 0x117d00: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117D00u;
    SET_GPR_U32(ctx, 31, 0x117D08u);
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117D00u, 0x117D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D08u;
label_117d08:
    // 0x117d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x117d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d0c: 0xc046102  jal         func_118408
    ctx->pc = 0x117D0Cu;
    SET_GPR_U32(ctx, 31, 0x117D14u);
    ctx->pc = 0x117D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D0Cu;
    // 0x117d10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117D0Cu, 0x117D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D14u;
label_117d14:
    // 0x117d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x117d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d1c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x117D1Cu;
    SET_GPR_U32(ctx, 31, 0x117D24u);
    ctx->pc = 0x117D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D1Cu;
    // 0x117d20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x117D1Cu, 0x117D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D24u;
label_117d24:
    // 0x117d24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x117d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117d28: 0xc046102  jal         func_118408
    ctx->pc = 0x117D28u;
    SET_GPR_U32(ctx, 31, 0x117D30u);
    ctx->pc = 0x117D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117D28u;
    // 0x117d2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x117D28u, 0x117D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117D30u;
label_117d30:
    // 0x117d30: 0xde420000  ld          $v0, 0x0($s2)
    ctx->pc = 0x117d30u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x117d34: 0xfe220020  sd          $v0, 0x20($s1)
    ctx->pc = 0x117d34u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 2));
    // 0x117d38: 0xde430008  ld          $v1, 0x8($s2)
    ctx->pc = 0x117d38u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x117d3c: 0xfe230028  sd          $v1, 0x28($s1)
    ctx->pc = 0x117d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 3));
    // 0x117d40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x117d40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x117d44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x117d44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x117d48: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x117d48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x117d4c: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x117d4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x117d50: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x117d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x117d54: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x117d54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x117d58: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x117d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x117d5c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x117d5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x117d60: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x117d60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x117d64: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x117d64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x117d68: 0x3e00008  jr          $ra
    ctx->pc = 0x117D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117D68u;
        // 0x117d6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117D70u;
}
