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

// Function: sub_00128740
// Address: 0x128740 - 0x1287d0
void sub_00128740_0x128740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128740_0x128740");
#endif

    switch (ctx->pc) {
        case 0x128768u: goto label_128768;
        case 0x128770u: goto label_128770;
        case 0x128798u: goto label_128798;
        default: break;
    }

    ctx->pc = 0x128740u;

    // 0x128740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x128740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x128744: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x128744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x128748: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x128748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x12874c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12874cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x128750: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x128750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128754: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x128754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x128758: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x128758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12875c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12875cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x128760: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x128760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128764: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x128764u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_128768:
    // 0x128768: 0xc04e308  jal         func_138C20
    ctx->pc = 0x128768u;
    SET_GPR_U32(ctx, 31, 0x128770u);
    ctx->pc = 0x12876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128768u;
    // 0x12876c: 0x8e4405d4  lw          $a0, 0x5D4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138C20u, 0x128768u, 0x128770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128770u;
label_128770:
    // 0x128770: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x128770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x128774: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x128774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x128778: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x128778u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12877c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x12877cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128780: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128780u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128784: 0x2512021  addu        $a0, $s2, $s1
    ctx->pc = 0x128784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x128788: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x128788u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x12878c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x12878cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x128790: 0xc04a3bc  jal         func_128EF0
    ctx->pc = 0x128790u;
    SET_GPR_U32(ctx, 31, 0x128798u);
    ctx->pc = 0x128794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128790u;
    // 0x128794: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x128EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128EF0u, 0x128790u, 0x128798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128798u;
label_128798:
    // 0x128798: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x128798u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12879c: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x12879cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1287a0: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1287A0u;
    {
        const bool branch_taken_0x1287a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1287A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287A0u;
        // 0x1287a4: 0x26310140  addiu       $s1, $s1, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1287a0) {
            ctx->pc = 0x128768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128768;
        }
    }
    ctx->pc = 0x1287A8u;
    // 0x1287a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1287a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1287ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1287acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1287b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1287b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1287b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1287b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1287b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1287b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1287bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1287BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1287C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1287BCu;
        // 0x1287c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1287BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1287C4u;
    // 0x1287c4: 0x0  nop
    ctx->pc = 0x1287c4u;
    // NOP
    // 0x1287c8: 0x0  nop
    ctx->pc = 0x1287c8u;
    // NOP
    // 0x1287cc: 0x0  nop
    ctx->pc = 0x1287ccu;
    // NOP
    ctx->pc = 0x1287d0u;
}
