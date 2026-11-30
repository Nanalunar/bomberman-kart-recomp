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

// Function: sub_0016FE80
// Address: 0x16fe80 - 0x16ff20
void sub_0016FE80_0x16fe80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016FE80_0x16fe80");
#endif

    switch (ctx->pc) {
        case 0x16fea8u: goto label_16fea8;
        case 0x16feb4u: goto label_16feb4;
        case 0x16fec8u: goto label_16fec8;
        case 0x16fed4u: goto label_16fed4;
        case 0x16fee0u: goto label_16fee0;
        case 0x16fef0u: goto label_16fef0;
        default: break;
    }

    ctx->pc = 0x16fe80u;

    // 0x16fe80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16fe80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16fe84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x16fe84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x16fe88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16fe88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16fe8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16fe8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16fe90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x16fe90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fe94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16fe94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16fe98: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x16fe98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x16fe9c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x16fe9cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x16fea0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x16FEA0u;
    SET_GPR_U32(ctx, 31, 0x16FEA8u);
    ctx->pc = 0x16FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEA0u;
    // 0x16fea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x16FEA0u, 0x16FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEA8u;
label_16fea8:
    // 0x16fea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16fea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16feac: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x16FEACu;
    SET_GPR_U32(ctx, 31, 0x16FEB4u);
    ctx->pc = 0x16FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEACu;
    // 0x16feb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x16FEACu, 0x16FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEB4u;
label_16feb4:
    // 0x16feb4: 0x24510020  addiu       $s1, $v0, 0x20
    ctx->pc = 0x16feb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x16feb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16feb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16febc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x16febcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16fec0: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x16FEC0u;
    SET_GPR_U32(ctx, 31, 0x16FEC8u);
    ctx->pc = 0x16FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEC0u;
    // 0x16fec4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x16FEC0u, 0x16FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEC8u;
label_16fec8:
    // 0x16fec8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x16fec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x16fecc: 0xc046102  jal         func_118408
    ctx->pc = 0x16FECCu;
    SET_GPR_U32(ctx, 31, 0x16FED4u);
    ctx->pc = 0x16FED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FECCu;
    // 0x16fed0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x16FECCu, 0x16FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FED4u;
label_16fed4:
    // 0x16fed4: 0xc7ad0048  lwc1        $f13, 0x48($sp)
    ctx->pc = 0x16fed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x16fed8: 0xc0459d8  jal         func_116760
    ctx->pc = 0x16FED8u;
    SET_GPR_U32(ctx, 31, 0x16FEE0u);
    ctx->pc = 0x16FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FED8u;
    // 0x16fedc: 0xc7ac0040  lwc1        $f12, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x16FED8u, 0x16FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEE0u;
label_16fee0:
    // 0x16fee0: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x16fee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x16fee4: 0xc62d0008  lwc1        $f13, 0x8($s1)
    ctx->pc = 0x16fee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x16fee8: 0xc0459d8  jal         func_116760
    ctx->pc = 0x16FEE8u;
    SET_GPR_U32(ctx, 31, 0x16FEF0u);
    ctx->pc = 0x16FEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16FEE8u;
    // 0x16feec: 0x24501000  addiu       $s0, $v0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116760u, 0x16FEE8u, 0x16FEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16FEF0u;
label_16fef0:
    // 0x16fef0: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x16fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x16fef4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x16fef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16fef8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16fef8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16fefc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x16fefcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x16ff00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16ff00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ff04: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16ff04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16ff08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16ff08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ff0c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16ff0cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16ff10: 0x3e00008  jr          $ra
    ctx->pc = 0x16FF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FF10u;
        // 0x16ff14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16FF18u;
    // 0x16ff18: 0x0  nop
    ctx->pc = 0x16ff18u;
    // NOP
    // 0x16ff1c: 0x0  nop
    ctx->pc = 0x16ff1cu;
    // NOP
    ctx->pc = 0x16ff20u;
}
