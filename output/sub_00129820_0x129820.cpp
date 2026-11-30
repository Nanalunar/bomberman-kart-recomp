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

// Function: sub_00129820
// Address: 0x129820 - 0x1298c0
void sub_00129820_0x129820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129820_0x129820");
#endif

    switch (ctx->pc) {
        case 0x12983cu: goto label_12983c;
        case 0x129844u: goto label_129844;
        case 0x1298acu: goto label_1298ac;
        default: break;
    }

    ctx->pc = 0x129820u;

    // 0x129820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x129820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x129824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x129824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x129828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x129828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12982c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12982Cu;
    {
        const bool branch_taken_0x12982c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x129830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12982Cu;
        // 0x129830: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12982c) {
            ctx->pc = 0x129844u;
            goto label_129844;
        }
    }
    ctx->pc = 0x129834u;
    // 0x129834: 0xc046118  jal         func_118460
    ctx->pc = 0x129834u;
    SET_GPR_U32(ctx, 31, 0x12983Cu);
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x129834u, 0x12983Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12983Cu;
label_12983c:
    // 0x12983c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12983Cu;
    {
        const bool branch_taken_0x12983c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12983Cu;
        // 0x129840: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12983c) {
            ctx->pc = 0x1298B4u;
            goto label_1298b4;
        }
    }
    ctx->pc = 0x129844u;
label_129844:
    // 0x129844: 0x24a70010  addiu       $a3, $a1, 0x10
    ctx->pc = 0x129844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x129848: 0xfa000000  sqc2        $vf0, 0x0($s0)
    ctx->pc = 0x129848u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[0]));
    // 0x12984c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12984cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x129850: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x129850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x129854: 0x46082b  sltu        $at, $v0, $a2
    ctx->pc = 0x129854u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x129858: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x129858u;
    {
        const bool branch_taken_0x129858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x129858) {
            ctx->pc = 0x129864u;
            goto label_129864;
        }
    }
    ctx->pc = 0x129860u;
    // 0x129860: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x129860u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_129864:
    // 0x129864: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x129864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x129868: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x129868u;
    {
        const bool branch_taken_0x129868 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x12986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129868u;
        // 0x12986c: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x129868) {
            ctx->pc = 0x12987Cu;
            goto label_12987c;
        }
    }
    ctx->pc = 0x129870u;
    // 0x129870: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x129870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x129874: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x129874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x129878: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x129878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12987c:
    // 0x12987c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x12987cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x129880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x129884: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x129884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129888: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x129888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x12988c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x12988cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129890: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x129890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x129894: 0xc4400060  lwc1        $f0, 0x60($v0)
    ctx->pc = 0x129894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x129898: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x129898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12989c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x12989cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1298a0: 0xc4400068  lwc1        $f0, 0x68($v0)
    ctx->pc = 0x1298a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1298a4: 0xc04a510  jal         func_129440
    ctx->pc = 0x1298A4u;
    SET_GPR_U32(ctx, 31, 0x1298ACu);
    ctx->pc = 0x1298A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298A4u;
    // 0x1298a8: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129440u, 0x1298A4u, 0x1298ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298ACu;
label_1298ac:
    // 0x1298ac: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1298acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1298b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1298b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1298b4:
    // 0x1298b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1298b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1298b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1298B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1298BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1298B8u;
        // 0x1298bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1298B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1298C0u;
}
