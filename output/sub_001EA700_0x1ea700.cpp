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

// Function: sub_001EA700
// Address: 0x1ea700 - 0x1ea7c0
void sub_001EA700_0x1ea700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA700_0x1ea700");
#endif

    switch (ctx->pc) {
        case 0x1ea718u: goto label_1ea718;
        case 0x1ea734u: goto label_1ea734;
        case 0x1ea770u: goto label_1ea770;
        case 0x1ea784u: goto label_1ea784;
        case 0x1ea78cu: goto label_1ea78c;
        case 0x1ea79cu: goto label_1ea79c;
        case 0x1ea7a4u: goto label_1ea7a4;
        default: break;
    }

    ctx->pc = 0x1ea700u;

    // 0x1ea700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ea700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ea704: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ea704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ea708: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1ea708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea70c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ea70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ea710: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EA710u;
    SET_GPR_U32(ctx, 31, 0x1EA718u);
    ctx->pc = 0x1EA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA710u;
    // 0x1ea714: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EA710u, 0x1EA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA718u;
label_1ea718:
    // 0x1ea718: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x1ea718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea71c: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1ea71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1ea720: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1ea720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1ea724: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x1ea724u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ea728: 0x86070004  lh          $a3, 0x4($s0)
    ctx->pc = 0x1ea728u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ea72c: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x1EA72Cu;
    SET_GPR_U32(ctx, 31, 0x1EA734u);
    ctx->pc = 0x1EA730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA72Cu;
    // 0x1ea730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x1EA72Cu, 0x1EA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA734u;
label_1ea734:
    // 0x1ea734: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x1ea734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea738: 0x3c024180  lui         $v0, 0x4180
    ctx->pc = 0x1ea738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16768 << 16));
    // 0x1ea73c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea73cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea740: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x1ea740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1ea744: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea748: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1ea748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea74c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ea74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ea750: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x1ea750u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x1ea754: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x1ea754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ea758: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1ea758u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1ea75c: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x1ea75cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x1ea760: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x1ea760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ea764: 0xe6000078  swc1        $f0, 0x78($s0)
    ctx->pc = 0x1ea764u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 120), bits); }
    // 0x1ea768: 0xc046094  jal         func_118250
    ctx->pc = 0x1EA768u;
    SET_GPR_U32(ctx, 31, 0x1EA770u);
    ctx->pc = 0x1EA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA768u;
    // 0x1ea76c: 0xae02007c  sw          $v0, 0x7C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 124), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EA768u, 0x1EA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA770u;
label_1ea770:
    // 0x1ea770: 0x8e0201e0  lw          $v0, 0x1E0($s0)
    ctx->pc = 0x1ea770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 480)));
    // 0x1ea774: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA774u;
    {
        const bool branch_taken_0x1ea774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA774u;
        // 0x1ea778: 0x26050040  addiu       $a1, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea774) {
            ctx->pc = 0x1EA784u;
            goto label_1ea784;
        }
    }
    ctx->pc = 0x1EA77Cu;
    // 0x1ea77c: 0xc046950  jal         func_11A540
    ctx->pc = 0x1EA77Cu;
    SET_GPR_U32(ctx, 31, 0x1EA784u);
    ctx->pc = 0x1EA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA77Cu;
    // 0x1ea780: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1EA77Cu, 0x1EA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA784u;
label_1ea784:
    // 0x1ea784: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1EA784u;
    SET_GPR_U32(ctx, 31, 0x1EA78Cu);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1EA784u, 0x1EA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA78Cu;
label_1ea78c:
    // 0x1ea78c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA78Cu;
    {
        const bool branch_taken_0x1ea78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA78Cu;
        // 0x1ea790: 0x34048000  ori         $a0, $zero, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea78c) {
            ctx->pc = 0x1EA7A4u;
            goto label_1ea7a4;
        }
    }
    ctx->pc = 0x1EA794u;
    // 0x1ea794: 0xc04fdd0  jal         func_13F740
    ctx->pc = 0x1EA794u;
    SET_GPR_U32(ctx, 31, 0x1EA79Cu);
    ctx->pc = 0x13F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F740u, 0x1EA794u, 0x1EA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA79Cu;
label_1ea79c:
    // 0x1ea79c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1EA79Cu;
    SET_GPR_U32(ctx, 31, 0x1EA7A4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1EA79Cu, 0x1EA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA7A4u;
label_1ea7a4:
    // 0x1ea7a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ea7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea7a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ea7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA7ACu;
        // 0x1ea7b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA7B4u;
    // 0x1ea7b4: 0x0  nop
    ctx->pc = 0x1ea7b4u;
    // NOP
    // 0x1ea7b8: 0x0  nop
    ctx->pc = 0x1ea7b8u;
    // NOP
    // 0x1ea7bc: 0x0  nop
    ctx->pc = 0x1ea7bcu;
    // NOP
    ctx->pc = 0x1ea7c0u;
}
