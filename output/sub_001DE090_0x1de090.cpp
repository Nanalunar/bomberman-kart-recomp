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

// Function: sub_001DE090
// Address: 0x1de090 - 0x1de130
void sub_001DE090_0x1de090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE090_0x1de090");
#endif

    switch (ctx->pc) {
        case 0x1de0a8u: goto label_1de0a8;
        case 0x1de0b4u: goto label_1de0b4;
        case 0x1de0e4u: goto label_1de0e4;
        case 0x1de104u: goto label_1de104;
        case 0x1de110u: goto label_1de110;
        default: break;
    }

    ctx->pc = 0x1de090u;

    // 0x1de090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1de090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1de094: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1de094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1de098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1de098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1de09c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de0a0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1DE0A0u;
    SET_GPR_U32(ctx, 31, 0x1DE0A8u);
    ctx->pc = 0x1DE0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0A0u;
    // 0x1de0a4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1DE0A0u, 0x1DE0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0A8u;
label_1de0a8:
    // 0x1de0a8: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1de0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1de0ac: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1DE0ACu;
    SET_GPR_U32(ctx, 31, 0x1DE0B4u);
    ctx->pc = 0x1DE0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0ACu;
    // 0x1de0b0: 0x8e0402ec  lw          $a0, 0x2EC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1DE0ACu, 0x1DE0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0B4u;
label_1de0b4:
    // 0x1de0b4: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x1de0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x1de0b8: 0x3c034260  lui         $v1, 0x4260
    ctx->pc = 0x1de0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16992 << 16));
    // 0x1de0bc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1de0bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de0c0: 0xae030288  sw          $v1, 0x288($s0)
    ctx->pc = 0x1de0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 648), GPR_U32(ctx, 3));
    // 0x1de0c4: 0x3c0344bb  lui         $v1, 0x44BB
    ctx->pc = 0x1de0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17595 << 16));
    // 0x1de0c8: 0x3c02456e  lui         $v0, 0x456E
    ctx->pc = 0x1de0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17774 << 16));
    // 0x1de0cc: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x1de0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x1de0d0: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x1de0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x1de0d4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1de0d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de0d8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1de0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1de0dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DE0DCu;
    SET_GPR_U32(ctx, 31, 0x1DE0E4u);
    ctx->pc = 0x1DE0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0DCu;
    // 0x1de0e0: 0x26040290  addiu       $a0, $s0, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DE0DCu, 0x1DE0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE0E4u;
label_1de0e4:
    // 0x1de0e4: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1de0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1de0e8: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x1de0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x1de0ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1de0ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1de0f0: 0xae03028c  sw          $v1, 0x28C($s0)
    ctx->pc = 0x1de0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 652), GPR_U32(ctx, 3));
    // 0x1de0f4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1de0f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1de0f8: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1de0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1de0fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1DE0FCu;
    SET_GPR_U32(ctx, 31, 0x1DE104u);
    ctx->pc = 0x1DE100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE0FCu;
    // 0x1de100: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1DE0FCu, 0x1DE104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE104u;
label_1de104:
    // 0x1de104: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1de104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1de108: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1DE108u;
    SET_GPR_U32(ctx, 31, 0x1DE110u);
    ctx->pc = 0x1DE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE108u;
    // 0x1de10c: 0x2484e130  addiu       $a0, $a0, -0x1ED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1DE108u, 0x1DE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE110u;
label_1de110:
    // 0x1de110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1de110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de114: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de11c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE11Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE11Cu;
        // 0x1de120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE11Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE124u;
    // 0x1de124: 0x0  nop
    ctx->pc = 0x1de124u;
    // NOP
    // 0x1de128: 0x0  nop
    ctx->pc = 0x1de128u;
    // NOP
    // 0x1de12c: 0x0  nop
    ctx->pc = 0x1de12cu;
    // NOP
    ctx->pc = 0x1de130u;
}
