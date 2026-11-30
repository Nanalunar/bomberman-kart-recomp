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

// Function: sub_001E86A0
// Address: 0x1e86a0 - 0x1e8720
void sub_001E86A0_0x1e86a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E86A0_0x1e86a0");
#endif

    switch (ctx->pc) {
        case 0x1e86c4u: goto label_1e86c4;
        case 0x1e86f8u: goto label_1e86f8;
        default: break;
    }

    ctx->pc = 0x1e86a0u;

    // 0x1e86a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e86a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e86a4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e86a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e86a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e86a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e86ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e86acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e86b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e86b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e86b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e86b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e86b8: 0xac2021e8  sw          $zero, 0x21E8($at)
    ctx->pc = 0x1e86b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2C21E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C21E8u, _value); } while (0);
    // 0x1e86bc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E86BCu;
    {
        const bool branch_taken_0x1e86bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E86BCu;
        // 0x1e86c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e86bc) {
            ctx->pc = 0x1E86F0u;
            goto label_1e86f0;
        }
    }
    ctx->pc = 0x1E86C4u;
label_1e86c4:
    // 0x1e86c4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e86c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e86c8: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e86c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e86cc: 0x24422040  addiu       $v0, $v0, 0x2040
    ctx->pc = 0x1e86ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8256));
    // 0x1e86d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e86d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e86d4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1e86d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e86d8: 0xc42021e8  lwc1        $f0, 0x21E8($at)
    ctx->pc = 0x1e86d8u;
    { uint32_t bits = FAST_READ32(0x2C21E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e86dc: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1e86dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1e86e0: 0xc4410128  lwc1        $f1, 0x128($v0)
    ctx->pc = 0x1e86e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e86e4: 0x3c01002c  lui         $at, 0x2C
    ctx->pc = 0x1e86e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
    // 0x1e86e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e86e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e86ec: 0xe42021e8  swc1        $f0, 0x21E8($at)
    ctx->pc = 0x1e86ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x2C21E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2C21E8u, _value); } while (0); }
label_1e86f0:
    // 0x1e86f0: 0xc07a190  jal         func_1E8640
    ctx->pc = 0x1E86F0u;
    SET_GPR_U32(ctx, 31, 0x1E86F8u);
    ctx->pc = 0x1E8640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8640u, 0x1E86F0u, 0x1E86F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E86F8u;
label_1e86f8:
    // 0x1e86f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1e86f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1e86fc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1e86fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e8700: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E8700u;
    {
        const bool branch_taken_0x1e8700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8700u;
        // 0x1e8704: 0x3c01002c  lui         $at, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8700) {
            ctx->pc = 0x1E86C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e86c4;
        }
    }
    ctx->pc = 0x1E8708u;
    // 0x1e8708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e8708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e870c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e870cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8710: 0xc42021e8  lwc1        $f0, 0x21E8($at)
    ctx->pc = 0x1e8710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 8680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e8714: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8718: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8718u;
        // 0x1e871c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8720u;
}
