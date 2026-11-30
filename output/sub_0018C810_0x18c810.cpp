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

// Function: sub_0018C810
// Address: 0x18c810 - 0x18c8f0
void sub_0018C810_0x18c810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C810_0x18c810");
#endif

    switch (ctx->pc) {
        case 0x18c850u: goto label_18c850;
        case 0x18c878u: goto label_18c878;
        case 0x18c884u: goto label_18c884;
        case 0x18c8acu: goto label_18c8ac;
        default: break;
    }

    ctx->pc = 0x18c810u;

    // 0x18c810: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x18c810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x18c814: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x18c814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18c818: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18c818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18c81c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18c820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18c824: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18c824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c828: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18c828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18c82c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18c82cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c830: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18c830u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18c834: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x18c834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c838: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x18c838u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18c83c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18c83cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18c840: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x18c840u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x18c844: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x18c844u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x18c848: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C848u;
    SET_GPR_U32(ctx, 31, 0x18C850u);
    ctx->pc = 0x18C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C848u;
    // 0x18c84c: 0xa0820003  sb          $v0, 0x3($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C848u, 0x18C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C850u;
label_18c850:
    // 0x18c850: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c854: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C854u;
    {
        const bool branch_taken_0x18c854 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C854u;
        // 0x18c858: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c854) {
            ctx->pc = 0x18C868u;
            goto label_18c868;
        }
    }
    ctx->pc = 0x18C85Cu;
    // 0x18c85c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18C85Cu;
    {
        const bool branch_taken_0x18c85c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c85c) {
            ctx->pc = 0x18C868u;
            goto label_18c868;
        }
    }
    ctx->pc = 0x18C864u;
    // 0x18c864: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18c864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18c868:
    // 0x18c868: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C868u;
    {
        const bool branch_taken_0x18c868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C868u;
        // 0x18c86c: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c868) {
            ctx->pc = 0x18C878u;
            goto label_18c878;
        }
    }
    ctx->pc = 0x18C870u;
    // 0x18c870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18C870u;
    {
        const bool branch_taken_0x18c870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C870u;
        // 0x18c874: 0xe6540004  swc1        $f20, 0x4($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c870) {
            ctx->pc = 0x18C87Cu;
            goto label_18c87c;
        }
    }
    ctx->pc = 0x18C878u;
label_18c878:
    // 0x18c878: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x18c878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
label_18c87c:
    // 0x18c87c: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C87Cu;
    SET_GPR_U32(ctx, 31, 0x18C884u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C87Cu, 0x18C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C884u;
label_18c884:
    // 0x18c884: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18c884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c888: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C888u;
    {
        const bool branch_taken_0x18c888 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x18C88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C888u;
        // 0x18c88c: 0x30830001  andi        $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c888) {
            ctx->pc = 0x18C89Cu;
            goto label_18c89c;
        }
    }
    ctx->pc = 0x18C890u;
    // 0x18c890: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18C890u;
    {
        const bool branch_taken_0x18c890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c890) {
            ctx->pc = 0x18C89Cu;
            goto label_18c89c;
        }
    }
    ctx->pc = 0x18C898u;
    // 0x18c898: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x18c898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_18c89c:
    // 0x18c89c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C89Cu;
    {
        const bool branch_taken_0x18c89c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C89Cu;
        // 0x18c8a0: 0x4600a007  neg.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c89c) {
            ctx->pc = 0x18C8ACu;
            goto label_18c8ac;
        }
    }
    ctx->pc = 0x18C8A4u;
    // 0x18c8a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18C8A4u;
    {
        const bool branch_taken_0x18c8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8A4u;
        // 0x18c8a8: 0xe6540008  swc1        $f20, 0x8($s2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c8a4) {
            ctx->pc = 0x18C8B0u;
            goto label_18c8b0;
        }
    }
    ctx->pc = 0x18C8ACu;
label_18c8ac:
    // 0x18c8ac: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x18c8acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_18c8b0:
    // 0x18c8b0: 0x7a240000  lq          $a0, 0x0($s1)
    ctx->pc = 0x18c8b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18c8b4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18c8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18c8b8: 0x7e440020  sq          $a0, 0x20($s2)
    ctx->pc = 0x18c8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 32), GPR_VEC(ctx, 4));
    // 0x18c8bc: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x18c8bcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18c8c0: 0x7e440030  sq          $a0, 0x30($s2)
    ctx->pc = 0x18c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 48), GPR_VEC(ctx, 4));
    // 0x18c8c4: 0xa6400040  sh          $zero, 0x40($s2)
    ctx->pc = 0x18c8c4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 64), (uint16_t)GPR_U32(ctx, 0));
    // 0x18c8c8: 0xa6430042  sh          $v1, 0x42($s2)
    ctx->pc = 0x18c8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 66), (uint16_t)GPR_U32(ctx, 3));
    // 0x18c8cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18c8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18c8d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18c8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18c8d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18c8d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18c8d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18c8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c8dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18c8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x18C8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C8E0u;
        // 0x18c8e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C8E8u;
    // 0x18c8e8: 0x0  nop
    ctx->pc = 0x18c8e8u;
    // NOP
    // 0x18c8ec: 0x0  nop
    ctx->pc = 0x18c8ecu;
    // NOP
    ctx->pc = 0x18c8f0u;
}
