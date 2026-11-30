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

// Function: sub_00126810
// Address: 0x126810 - 0x126890
void sub_00126810_0x126810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126810_0x126810");
#endif

    switch (ctx->pc) {
        case 0x126834u: goto label_126834;
        case 0x126844u: goto label_126844;
        case 0x126860u: goto label_126860;
        case 0x126870u: goto label_126870;
        default: break;
    }

    ctx->pc = 0x126810u;

    // 0x126810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x126810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x126814: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x126814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x126818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x126818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12681c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12681cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x126820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126824: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x126824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126828: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x126828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x12682c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x12682Cu;
    SET_GPR_U32(ctx, 31, 0x126834u);
    ctx->pc = 0x126830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12682Cu;
    // 0x126830: 0x26260030  addiu       $a2, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x12682Cu, 0x126834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126834u;
label_126834:
    // 0x126834: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x126834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x126838: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x126838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12683c: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x12683Cu;
    SET_GPR_U32(ctx, 31, 0x126844u);
    ctx->pc = 0x126840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12683Cu;
    // 0x126840: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x12683Cu, 0x126844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126844u;
label_126844:
    // 0x126844: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x126844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x126848: 0x262400f0  addiu       $a0, $s1, 0xF0
    ctx->pc = 0x126848u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
    // 0x12684c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x12684cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x126850: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x126850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126854: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126854u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x126858: 0xc04608c  jal         func_118230
    ctx->pc = 0x126858u;
    SET_GPR_U32(ctx, 31, 0x126860u);
    ctx->pc = 0x12685Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126858u;
    // 0x12685c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x126858u, 0x126860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126860u;
label_126860:
    // 0x126860: 0x262400e0  addiu       $a0, $s1, 0xE0
    ctx->pc = 0x126860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 224));
    // 0x126864: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x126864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126868: 0xc04604a  jal         func_118128
    ctx->pc = 0x126868u;
    SET_GPR_U32(ctx, 31, 0x126870u);
    ctx->pc = 0x12686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126868u;
    // 0x12686c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x126868u, 0x126870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126870u;
label_126870:
    // 0x126870: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x126870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x126874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126878: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126878u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12687c: 0x3e00008  jr          $ra
    ctx->pc = 0x12687Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12687Cu;
        // 0x126880: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12687Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126884u;
    // 0x126884: 0x0  nop
    ctx->pc = 0x126884u;
    // NOP
    // 0x126888: 0x0  nop
    ctx->pc = 0x126888u;
    // NOP
    // 0x12688c: 0x0  nop
    ctx->pc = 0x12688cu;
    // NOP
    ctx->pc = 0x126890u;
}
