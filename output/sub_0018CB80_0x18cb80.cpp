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

// Function: sub_0018CB80
// Address: 0x18cb80 - 0x18cc60
void sub_0018CB80_0x18cb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CB80_0x18cb80");
#endif

    switch (ctx->pc) {
        case 0x18cbc0u: goto label_18cbc0;
        case 0x18cbe8u: goto label_18cbe8;
        case 0x18cbf4u: goto label_18cbf4;
        case 0x18cc1cu: goto label_18cc1c;
        default: break;
    }

    ctx->pc = 0x18cb80u;

    // 0x18cb80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18cb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18cb84: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18cb88: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18cb88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18cb8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18cb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18cb90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18cb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18cb94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18cb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18cb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18cb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18cb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cba0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18cba0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18cba4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18cba4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cba8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x18cba8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18cbac: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18cbacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18cbb0: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x18cbb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x18cbb4: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x18cbb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x18cbb8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18CBB8u;
    SET_GPR_U32(ctx, 31, 0x18CBC0u);
    ctx->pc = 0x18CBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CBB8u;
    // 0x18cbbc: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18CBB8u, 0x18CBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBC0u;
label_18cbc0:
    // 0x18cbc0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18cbc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cbc4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CBC4u;
    {
        const bool branch_taken_0x18cbc4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBC4u;
        // 0x18cbc8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbc4) {
            ctx->pc = 0x18CBD8u;
            goto label_18cbd8;
        }
    }
    ctx->pc = 0x18CBCCu;
    // 0x18cbcc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CBCCu;
    {
        const bool branch_taken_0x18cbcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cbcc) {
            ctx->pc = 0x18CBD8u;
            goto label_18cbd8;
        }
    }
    ctx->pc = 0x18CBD4u;
    // 0x18cbd4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18cbd8:
    // 0x18cbd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CBD8u;
    {
        const bool branch_taken_0x18cbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBD8u;
        // 0x18cbdc: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbd8) {
            ctx->pc = 0x18CBE8u;
            goto label_18cbe8;
        }
    }
    ctx->pc = 0x18CBE0u;
    // 0x18cbe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18CBE0u;
    {
        const bool branch_taken_0x18cbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBE0u;
        // 0x18cbe4: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbe0) {
            ctx->pc = 0x18CBECu;
            goto label_18cbec;
        }
    }
    ctx->pc = 0x18CBE8u;
label_18cbe8:
    // 0x18cbe8: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x18cbe8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_18cbec:
    // 0x18cbec: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18CBECu;
    SET_GPR_U32(ctx, 31, 0x18CBF4u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18CBECu, 0x18CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CBF4u;
label_18cbf4:
    // 0x18cbf4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18cbf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18cbf8: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CBF8u;
    {
        const bool branch_taken_0x18cbf8 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x18CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CBF8u;
        // 0x18cbfc: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cbf8) {
            ctx->pc = 0x18CC0Cu;
            goto label_18cc0c;
        }
    }
    ctx->pc = 0x18CC00u;
    // 0x18cc00: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18CC00u;
    {
        const bool branch_taken_0x18cc00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cc00) {
            ctx->pc = 0x18CC0Cu;
            goto label_18cc0c;
        }
    }
    ctx->pc = 0x18CC08u;
    // 0x18cc08: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x18cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_18cc0c:
    // 0x18cc0c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CC0Cu;
    {
        const bool branch_taken_0x18cc0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC0Cu;
        // 0x18cc10: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc0c) {
            ctx->pc = 0x18CC1Cu;
            goto label_18cc1c;
        }
    }
    ctx->pc = 0x18CC14u;
    // 0x18cc14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18CC14u;
    {
        const bool branch_taken_0x18cc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC14u;
        // 0x18cc18: 0xe6540008  swc1        $f20, 0x8($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc14) {
            ctx->pc = 0x18CC20u;
            goto label_18cc20;
        }
    }
    ctx->pc = 0x18CC1Cu;
label_18cc1c:
    // 0x18cc1c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x18cc1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_18cc20:
    // 0x18cc20: 0x7a240000  lq          $a0, 0x0($s1)
    ctx->pc = 0x18cc20u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18cc24: 0x240300b4  addiu       $v1, $zero, 0xB4
    ctx->pc = 0x18cc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x18cc28: 0x7e440020  sq          $a0, 0x20($s2)
    ctx->pc = 0x18cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 4));
    // 0x18cc2c: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x18cc2cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18cc30: 0x7e440030  sq          $a0, 0x30($s2)
    ctx->pc = 0x18cc30u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), GPR_VEC(ctx, 4));
    // 0x18cc34: 0xa6400040  sh          $zero, 0x40($s2)
    ctx->pc = 0x18cc34u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x18cc38: 0xa6430042  sh          $v1, 0x42($s2)
    ctx->pc = 0x18cc38u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x18cc3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18cc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18cc40: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18cc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18cc44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18cc44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18cc48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18cc48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cc4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18cc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cc50: 0x3e00008  jr          $ra
    ctx->pc = 0x18CC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC50u;
        // 0x18cc54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CC58u;
    // 0x18cc58: 0x0  nop
    ctx->pc = 0x18cc58u;
    // NOP
    // 0x18cc5c: 0x0  nop
    ctx->pc = 0x18cc5cu;
    // NOP
    ctx->pc = 0x18cc60u;
}
