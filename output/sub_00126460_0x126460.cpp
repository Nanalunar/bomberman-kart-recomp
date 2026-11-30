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

// Function: sub_00126460
// Address: 0x126460 - 0x1264e0
void sub_00126460_0x126460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126460_0x126460");
#endif

    switch (ctx->pc) {
        case 0x126484u: goto label_126484;
        case 0x126494u: goto label_126494;
        case 0x1264b0u: goto label_1264b0;
        case 0x1264c0u: goto label_1264c0;
        default: break;
    }

    ctx->pc = 0x126460u;

    // 0x126460: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x126460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x126464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x126464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x126468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x126468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12646c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12646cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126470: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x126470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126474: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x126474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126478: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x126478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12647c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x12647Cu;
    SET_GPR_U32(ctx, 31, 0x126484u);
    ctx->pc = 0x126480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12647Cu;
    // 0x126480: 0x26260030  addiu       $a2, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x12647Cu, 0x126484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126484u;
label_126484:
    // 0x126484: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x126484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x126488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x126488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12648c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x12648Cu;
    SET_GPR_U32(ctx, 31, 0x126494u);
    ctx->pc = 0x126490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12648Cu;
    // 0x126490: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x12648Cu, 0x126494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126494u;
label_126494:
    // 0x126494: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x126494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x126498: 0x26240090  addiu       $a0, $s1, 0x90
    ctx->pc = 0x126498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x12649c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x12649cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1264a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1264a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1264a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1264a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1264a8: 0xc04608c  jal         func_118230
    ctx->pc = 0x1264A8u;
    SET_GPR_U32(ctx, 31, 0x1264B0u);
    ctx->pc = 0x1264ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264A8u;
    // 0x1264ac: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x1264A8u, 0x1264B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264B0u;
label_1264b0:
    // 0x1264b0: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x1264b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x1264b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1264b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1264b8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1264B8u;
    SET_GPR_U32(ctx, 31, 0x1264C0u);
    ctx->pc = 0x1264BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1264B8u;
    // 0x1264bc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1264B8u, 0x1264C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1264C0u;
label_1264c0:
    // 0x1264c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1264c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1264c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1264c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1264c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1264c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1264cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1264CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1264D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1264CCu;
        // 0x1264d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1264CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1264D4u;
    // 0x1264d4: 0x0  nop
    ctx->pc = 0x1264d4u;
    // NOP
    // 0x1264d8: 0x0  nop
    ctx->pc = 0x1264d8u;
    // NOP
    // 0x1264dc: 0x0  nop
    ctx->pc = 0x1264dcu;
    // NOP
    ctx->pc = 0x1264e0u;
}
