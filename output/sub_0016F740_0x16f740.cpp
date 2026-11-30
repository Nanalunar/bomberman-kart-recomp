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

// Function: sub_0016F740
// Address: 0x16f740 - 0x16f7f0
void sub_0016F740_0x16f740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F740_0x16f740");
#endif

    switch (ctx->pc) {
        case 0x16f774u: goto label_16f774;
        case 0x16f784u: goto label_16f784;
        case 0x16f78cu: goto label_16f78c;
        default: break;
    }

    ctx->pc = 0x16f740u;

    // 0x16f740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16f740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16f744: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x16f744u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x16f748: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x16f748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x16f74c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x16f74cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x16f750: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x16f750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x16f754: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x16f754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x16f758: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x16f758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f75c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x16f75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x16f760: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x16f760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f764: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16f764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x16f768: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x16f768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f76c: 0xc050aa8  jal         func_142AA0
    ctx->pc = 0x16F76Cu;
    SET_GPR_U32(ctx, 31, 0x16F774u);
    ctx->pc = 0x16F770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F76Cu;
    // 0x16f770: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AA0u, 0x16F76Cu, 0x16F774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F774u;
label_16f774:
    // 0x16f774: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x16f774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x16f778: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x16f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f77c: 0xc050ab4  jal         func_142AD0
    ctx->pc = 0x16F77Cu;
    SET_GPR_U32(ctx, 31, 0x16F784u);
    ctx->pc = 0x16F780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F77Cu;
    // 0x16f780: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142AD0u, 0x16F77Cu, 0x16F784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F784u;
label_16f784:
    // 0x16f784: 0xc050acc  jal         func_142B30
    ctx->pc = 0x16F784u;
    SET_GPR_U32(ctx, 31, 0x16F78Cu);
    ctx->pc = 0x16F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F784u;
    // 0x16f788: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142B30u, 0x16F784u, 0x16F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F78Cu;
label_16f78c:
    // 0x16f78c: 0x9444000e  lhu         $a0, 0xE($v0)
    ctx->pc = 0x16f78cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x16f790: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x16f790u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x16f794: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16f794u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16f798: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x16f798u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16f79c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F79Cu;
    {
        const bool branch_taken_0x16f79c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F79Cu;
        // 0x16f7a0: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f79c) {
            ctx->pc = 0x16F7ACu;
            goto label_16f7ac;
        }
    }
    ctx->pc = 0x16F7A4u;
    // 0x16f7a4: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x16f7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x16f7a8: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16f7a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_16f7ac:
    // 0x16f7ac: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x16f7acu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f7b0: 0x94440010  lhu         $a0, 0x10($v0)
    ctx->pc = 0x16f7b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x16f7b4: 0x94430016  lhu         $v1, 0x16($v0)
    ctx->pc = 0x16f7b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
    // 0x16f7b8: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x16f7b8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x16f7bc: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x16f7bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16f7c0: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16F7C0u;
    {
        const bool branch_taken_0x16f7c0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x16F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7C0u;
        // 0x16f7c4: 0x41b03  sra         $v1, $a0, 12 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7c0) {
            ctx->pc = 0x16F7D0u;
            goto label_16f7d0;
        }
    }
    ctx->pc = 0x16F7C8u;
    // 0x16f7c8: 0x24830fff  addiu       $v1, $a0, 0xFFF
    ctx->pc = 0x16f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4095));
    // 0x16f7cc: 0x31b03  sra         $v1, $v1, 12
    ctx->pc = 0x16f7ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 12));
label_16f7d0:
    // 0x16f7d0: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x16f7d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x16f7d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x16f7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16f7d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x16f7d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16f7dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x16f7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16f7e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x16f7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f7e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16f7e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x16F7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7E8u;
        // 0x16f7ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F7F0u;
}
