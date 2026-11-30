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

// Function: sub_0016F500
// Address: 0x16f500 - 0x16f5b0
void sub_0016F500_0x16f500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F500_0x16f500");
#endif

    switch (ctx->pc) {
        case 0x16f54cu: goto label_16f54c;
        case 0x16f55cu: goto label_16f55c;
        case 0x16f564u: goto label_16f564;
        case 0x16f57cu: goto label_16f57c;
        default: break;
    }

    ctx->pc = 0x16f500u;

    // 0x16f500: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x16f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x16f504: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x16f504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x16f508: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x16f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x16f50c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x16f50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x16f510: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x16f510u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f514: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16f514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x16f518: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16f518u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f51c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x16f51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x16f520: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x16f524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x16f528: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x16f528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f52c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x16f52cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x16f530: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x16f530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f534: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x16F534u;
    {
        const bool branch_taken_0x16f534 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F534u;
        // 0x16f538: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f534) {
            ctx->pc = 0x16F568u;
            goto label_16f568;
        }
    }
    ctx->pc = 0x16F53Cu;
    // 0x16f53c: 0x72c3c  dsll32      $a1, $a3, 16
    ctx->pc = 0x16f53cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) << (32 + 16));
    // 0x16f540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f544: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16F544u;
    SET_GPR_U32(ctx, 31, 0x16F54Cu);
    ctx->pc = 0x16F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F544u;
    // 0x16f548: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16F544u, 0x16F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F54Cu;
label_16f54c:
    // 0x16f54c: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x16f54cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x16f550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f554: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16F554u;
    SET_GPR_U32(ctx, 31, 0x16F55Cu);
    ctx->pc = 0x16F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F554u;
    // 0x16f558: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16F554u, 0x16F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F55Cu;
label_16f55c:
    // 0x16f55c: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16F55Cu;
    SET_GPR_U32(ctx, 31, 0x16F564u);
    ctx->pc = 0x16F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F55Cu;
    // 0x16f560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16F55Cu, 0x16F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F564u;
label_16f564:
    // 0x16f564: 0xaf8291d8  sw          $v0, -0x6E28($gp)
    ctx->pc = 0x16f564u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939096), GPR_U32(ctx, 2));
label_16f568:
    // 0x16f568: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x16f568u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x16f56c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x16f56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f570: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16f570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f574: 0xc05bcc8  jal         func_16F320
    ctx->pc = 0x16F574u;
    SET_GPR_U32(ctx, 31, 0x16F57Cu);
    ctx->pc = 0x16F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F574u;
    // 0x16f578: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F320u, 0x16F574u, 0x16F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F57Cu;
label_16f57c:
    // 0x16f57c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x16f57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16f580: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x16f580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16f584: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x16f584u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16f588: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x16f588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x16f58c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x16f58cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f590: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x16f590u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x16f594: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16f594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f598: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x16f598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f59c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x16f59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x16F5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F5A0u;
        // 0x16f5a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F5A8u;
    // 0x16f5a8: 0x0  nop
    ctx->pc = 0x16f5a8u;
    // NOP
    // 0x16f5ac: 0x0  nop
    ctx->pc = 0x16f5acu;
    // NOP
    ctx->pc = 0x16f5b0u;
}
