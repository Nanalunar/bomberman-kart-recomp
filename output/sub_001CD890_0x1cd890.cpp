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

// Function: sub_001CD890
// Address: 0x1cd890 - 0x1cd920
void sub_001CD890_0x1cd890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CD890_0x1cd890");
#endif

    switch (ctx->pc) {
        case 0x1cd8d4u: goto label_1cd8d4;
        case 0x1cd8f4u: goto label_1cd8f4;
        default: break;
    }

    ctx->pc = 0x1cd890u;

    // 0x1cd890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cd890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cd894: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1cd894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1cd898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cd898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cd89c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1cd89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1cd8a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cd8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cd8a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cd8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cd8a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1cd8a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cd8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cd8b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cd8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1cd8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1cd8b8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cd8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cd8c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1cd8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1cd8c4: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x1cd8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x1cd8c8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1cd8c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1cd8cc: 0xc074f64  jal         func_1D3D90
    ctx->pc = 0x1CD8CCu;
    SET_GPR_U32(ctx, 31, 0x1CD8D4u);
    ctx->pc = 0x1CD8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD8CCu;
    // 0x1cd8d0: 0x46800320  cvt.s.w     $f12, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3D90u, 0x1CD8CCu, 0x1CD8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD8D4u;
label_1cd8d4:
    // 0x1cd8d4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1cd8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1cd8d8: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x1cd8d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1cd8dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cd8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cd8e0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x1cd8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1cd8e4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1cd8e4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1cd8e8: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1cd8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1cd8ec: 0xc064870  jal         func_1921C0
    ctx->pc = 0x1CD8ECu;
    SET_GPR_U32(ctx, 31, 0x1CD8F4u);
    ctx->pc = 0x1CD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD8ECu;
    // 0x1cd8f0: 0x262502cc  addiu       $a1, $s1, 0x2CC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 716));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1921C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1921C0u, 0x1CD8ECu, 0x1CD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD8F4u;
label_1cd8f4:
    // 0x1cd8f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cd8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cd8f8: 0xa22302cc  sb          $v1, 0x2CC($s1)
    ctx->pc = 0x1cd8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 716), (uint8_t)GPR_U32(ctx, 3));
    // 0x1cd8fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cd8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cd900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cd900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cd904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cd904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cd908: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cd908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cd90c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CD90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD90Cu;
        // 0x1cd910: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD914u;
    // 0x1cd914: 0x0  nop
    ctx->pc = 0x1cd914u;
    // NOP
    // 0x1cd918: 0x0  nop
    ctx->pc = 0x1cd918u;
    // NOP
    // 0x1cd91c: 0x0  nop
    ctx->pc = 0x1cd91cu;
    // NOP
    ctx->pc = 0x1cd920u;
}
