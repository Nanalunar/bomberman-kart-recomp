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

// Function: sub_001EF550
// Address: 0x1ef550 - 0x1ef610
void sub_001EF550_0x1ef550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EF550_0x1ef550");
#endif

    switch (ctx->pc) {
        case 0x1ef57cu: goto label_1ef57c;
        case 0x1ef594u: goto label_1ef594;
        case 0x1ef5b0u: goto label_1ef5b0;
        case 0x1ef5c8u: goto label_1ef5c8;
        case 0x1ef5e4u: goto label_1ef5e4;
        case 0x1ef5f0u: goto label_1ef5f0;
        default: break;
    }

    ctx->pc = 0x1ef550u;

    // 0x1ef550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ef550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ef554: 0x3c03c1a0  lui         $v1, 0xC1A0
    ctx->pc = 0x1ef554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49568 << 16));
    // 0x1ef558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ef558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ef55c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ef55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ef560: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ef560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ef564: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ef564u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef568: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ef568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef56c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef56cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef570: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef570u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef574: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF574u;
    SET_GPR_U32(ctx, 31, 0x1EF57Cu);
    ctx->pc = 0x1EF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF574u;
    // 0x1ef578: 0x26040260  addiu       $a0, $s0, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF574u, 0x1EF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF57Cu;
label_1ef57c:
    // 0x1ef57c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1ef57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1ef580: 0x26040250  addiu       $a0, $s0, 0x250
    ctx->pc = 0x1ef580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    // 0x1ef584: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ef584u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef588: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef58c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF58Cu;
    SET_GPR_U32(ctx, 31, 0x1EF594u);
    ctx->pc = 0x1EF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF58Cu;
    // 0x1ef590: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF58Cu, 0x1EF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF594u;
label_1ef594:
    // 0x1ef594: 0x3c03c1a0  lui         $v1, 0xC1A0
    ctx->pc = 0x1ef594u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49568 << 16));
    // 0x1ef598: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ef598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ef59c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1ef59cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef5a0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef5a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef5a4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef5a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef5a8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF5A8u;
    SET_GPR_U32(ctx, 31, 0x1EF5B0u);
    ctx->pc = 0x1EF5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5A8u;
    // 0x1ef5ac: 0x26040240  addiu       $a0, $s0, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF5A8u, 0x1EF5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5B0u;
label_1ef5b0:
    // 0x1ef5b0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1ef5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1ef5b4: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1ef5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1ef5b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ef5b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef5bc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef5bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef5c0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF5C0u;
    SET_GPR_U32(ctx, 31, 0x1EF5C8u);
    ctx->pc = 0x1EF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5C0u;
    // 0x1ef5c4: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF5C0u, 0x1EF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5C8u;
label_1ef5c8:
    // 0x1ef5c8: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x1ef5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x1ef5cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ef5ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ef5d0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1ef5d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1ef5d4: 0x3c02bfc0  lui         $v0, 0xBFC0
    ctx->pc = 0x1ef5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49088 << 16));
    // 0x1ef5d8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1ef5d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1ef5dc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EF5DCu;
    SET_GPR_U32(ctx, 31, 0x1EF5E4u);
    ctx->pc = 0x1EF5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5DCu;
    // 0x1ef5e0: 0x260402b0  addiu       $a0, $s0, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EF5DCu, 0x1EF5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5E4u;
label_1ef5e4:
    // 0x1ef5e4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1ef5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1ef5e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1EF5E8u;
    SET_GPR_U32(ctx, 31, 0x1EF5F0u);
    ctx->pc = 0x1EF5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EF5E8u;
    // 0x1ef5ec: 0x2484f610  addiu       $a0, $a0, -0x9F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1EF5E8u, 0x1EF5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EF5F0u;
label_1ef5f0:
    // 0x1ef5f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ef5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ef5f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ef5f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ef5f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ef5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ef5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EF5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EF600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EF5FCu;
        // 0x1ef600: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EF5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EF604u;
    // 0x1ef604: 0x0  nop
    ctx->pc = 0x1ef604u;
    // NOP
    // 0x1ef608: 0x0  nop
    ctx->pc = 0x1ef608u;
    // NOP
    // 0x1ef60c: 0x0  nop
    ctx->pc = 0x1ef60cu;
    // NOP
    ctx->pc = 0x1ef610u;
}
