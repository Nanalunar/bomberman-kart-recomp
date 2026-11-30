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

// Function: sub_00232690
// Address: 0x232690 - 0x2327b0
void sub_00232690_0x232690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232690_0x232690");
#endif

    switch (ctx->pc) {
        case 0x2326e8u: goto label_2326e8;
        case 0x23270cu: goto label_23270c;
        case 0x232768u: goto label_232768;
        default: break;
    }

    ctx->pc = 0x232690u;

    // 0x232690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x232690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x232694: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x232694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x232698: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x232698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23269c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2326a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2326a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2326a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2326a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2326a8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x2326a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x2326ac: 0xa7a50060  sh          $a1, 0x60($sp)
    ctx->pc = 0x2326acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 5));
    // 0x2326b0: 0xa7a60070  sh          $a2, 0x70($sp)
    ctx->pc = 0x2326b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 6));
    // 0x2326b4: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x2326b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x2326b8: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x2326b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2326bc: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2326bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2326c0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x2326c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x2326c4: 0x87a30052  lh          $v1, 0x52($sp)
    ctx->pc = 0x2326c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x2326c8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x2326c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2326cc: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x2326ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2326d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2326d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2326d4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2326d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2326d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2326d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2326dc: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2326dcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2326e0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2326E0u;
    {
        const bool branch_taken_0x2326e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2326e0) {
            ctx->pc = 0x232770u;
            goto label_232770;
        }
    }
    ctx->pc = 0x2326E8u;
label_2326e8:
    // 0x2326e8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x2326e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2326ec: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x2326ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2326f0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2326f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2326f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2326f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2326f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2326f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2326fc: 0x8fa70080  lw          $a3, 0x80($sp)
    ctx->pc = 0x2326fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x232700: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x232700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232704: 0xc08b7ac  jal         func_22DEB0
    ctx->pc = 0x232704u;
    SET_GPR_U32(ctx, 31, 0x23270Cu);
    ctx->pc = 0x22DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DEB0u, 0x232704u, 0x23270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23270Cu;
label_23270c:
    // 0x23270c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x23270cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x232710: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x232710u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x232714: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x232714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x232718: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x232718u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23271c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x23271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x232720: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232720u;
    {
        const bool branch_taken_0x232720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x232720) {
            ctx->pc = 0x232734u;
            goto label_232734;
        }
    }
    ctx->pc = 0x232728u;
    // 0x232728: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x232728u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23272c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x23272Cu;
    {
        const bool branch_taken_0x23272c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23272c) {
            ctx->pc = 0x232790u;
            goto label_232790;
        }
    }
    ctx->pc = 0x232734u;
label_232734:
    // 0x232734: 0x0  nop
    ctx->pc = 0x232734u;
    // NOP
    // 0x232738: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x232738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23273c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23273cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232740: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x232740u;
    {
        const bool branch_taken_0x232740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x232740) {
            ctx->pc = 0x232768u;
            goto label_232768;
        }
    }
    ctx->pc = 0x232748u;
    // 0x232748: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x232748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x23274c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23274cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x232750: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x232750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x232754: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x232754u;
    {
        const bool branch_taken_0x232754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x232754) {
            ctx->pc = 0x232768u;
            goto label_232768;
        }
    }
    ctx->pc = 0x23275Cu;
    // 0x23275c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23275cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232760: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x232760u;
    {
        const bool branch_taken_0x232760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x232760) {
            ctx->pc = 0x232790u;
            goto label_232790;
        }
    }
    ctx->pc = 0x232768u;
label_232768:
    // 0x232768: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x232768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x23276c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x23276cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_232770:
    // 0x232770: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x232770u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x232774: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x232774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x232778: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x232778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23277c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23277cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x232780: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x232780u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x232784: 0x1020ffd8  beqz        $at, . + 4 + (-0x28 << 2)
    ctx->pc = 0x232784u;
    {
        const bool branch_taken_0x232784 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x232784) {
            ctx->pc = 0x2326E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2326e8;
        }
    }
    ctx->pc = 0x23278Cu;
    // 0x23278c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23278cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232790:
    // 0x232790: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x232790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x232794: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x232794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x232798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23279c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23279cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2327a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2327a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2327a4: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x2327a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2327a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2327A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2327A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2327B0u;
}
