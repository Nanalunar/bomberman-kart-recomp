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

// Function: sub_002413E0
// Address: 0x2413e0 - 0x241510
void sub_002413E0_0x2413e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002413E0_0x2413e0");
#endif

    switch (ctx->pc) {
        case 0x2413fcu: goto label_2413fc;
        case 0x24143cu: goto label_24143c;
        case 0x2414ccu: goto label_2414cc;
        default: break;
    }

    ctx->pc = 0x2413e0u;

    // 0x2413e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2413e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2413e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2413e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2413e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2413e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2413ec: 0xa7809578  sh          $zero, -0x6A88($gp)
    ctx->pc = 0x2413ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940024), (uint16_t)GPR_U32(ctx, 0));
    // 0x2413f0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2413f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2413f4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2413F4u;
    {
        const bool branch_taken_0x2413f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2413f4) {
            ctx->pc = 0x24148Cu;
            goto label_24148c;
        }
    }
    ctx->pc = 0x2413FCu;
label_2413fc:
    // 0x2413fc: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2413fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241400: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241400u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241404: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x241404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x241408: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x241408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x24140c: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x24140cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x241410: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241414: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x241414u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x241418: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x241418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24141c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24141cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241420: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x241420u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x241424: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x241424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x241428: 0x24420c10  addiu       $v0, $v0, 0xC10
    ctx->pc = 0x241428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3088));
    // 0x24142c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24142cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x241430: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x241430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x241434: 0xc094130  jal         func_2504C0
    ctx->pc = 0x241434u;
    SET_GPR_U32(ctx, 31, 0x24143Cu);
    ctx->pc = 0x2504C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2504C0u, 0x241434u, 0x24143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24143Cu;
label_24143c:
    // 0x24143c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24143cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241440: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241440u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241444: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241448: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x241448u;
    {
        const bool branch_taken_0x241448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x241448) {
            ctx->pc = 0x24147Cu;
            goto label_24147c;
        }
    }
    ctx->pc = 0x241450u;
    // 0x241450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241454: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x241454u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241458: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241458u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24145c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x24145cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x241460: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x241460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x241464: 0x244239e0  addiu       $v0, $v0, 0x39E0
    ctx->pc = 0x241464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14816));
    // 0x241468: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24146c: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x24146cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x241470: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x241470u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x241474: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x241474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x241478: 0xa7829578  sh          $v0, -0x6A88($gp)
    ctx->pc = 0x241478u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940024), (uint16_t)GPR_U32(ctx, 2));
label_24147c:
    // 0x24147c: 0x0  nop
    ctx->pc = 0x24147cu;
    // NOP
    // 0x241480: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x241480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x241484: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x241484u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x241488: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x241488u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24148c:
    // 0x24148c: 0x0  nop
    ctx->pc = 0x24148cu;
    // NOP
    // 0x241490: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x241490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x241494: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x241494u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x241498: 0x2842000c  slti        $v0, $v0, 0xC
    ctx->pc = 0x241498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x24149c: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x24149Cu;
    {
        const bool branch_taken_0x24149c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24149c) {
            ctx->pc = 0x2413FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2413fc;
        }
    }
    ctx->pc = 0x2414A4u;
    // 0x2414a4: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x2414a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x2414a8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2414a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2414ac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2414acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2414b0: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x2414b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2414b4: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x2414B4u;
    {
        const bool branch_taken_0x2414b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2414b4) {
            ctx->pc = 0x2414F8u;
            goto label_2414f8;
        }
    }
    ctx->pc = 0x2414BCu;
    // 0x2414bc: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2414bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2414c0: 0x8c240c40  lw          $a0, 0xC40($at)
    ctx->pc = 0x2414c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x270C40u));
    // 0x2414c4: 0xc094130  jal         func_2504C0
    ctx->pc = 0x2414C4u;
    SET_GPR_U32(ctx, 31, 0x2414CCu);
    ctx->pc = 0x2504C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2504C0u, 0x2414C4u, 0x2414CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2414CCu;
label_2414cc:
    // 0x2414cc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2414ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2414d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2414d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2414d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2414d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2414d8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2414D8u;
    {
        const bool branch_taken_0x2414d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2414d8) {
            ctx->pc = 0x2414F8u;
            goto label_2414f8;
        }
    }
    ctx->pc = 0x2414E0u;
    // 0x2414e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2414e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2414e4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2414e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2414e8: 0xa42239f8  sh          $v0, 0x39F8($at)
    ctx->pc = 0x2414e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2939F8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2939F8u, _value); } while (0);
    // 0x2414ec: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x2414ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x2414f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2414f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2414f4: 0xa7829578  sh          $v0, -0x6A88($gp)
    ctx->pc = 0x2414f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294940024), (uint16_t)GPR_U32(ctx, 2));
label_2414f8:
    // 0x2414f8: 0x87829578  lh          $v0, -0x6A88($gp)
    ctx->pc = 0x2414f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940024)));
    // 0x2414fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2414fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241500: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241504: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x241504u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x241508: 0x3e00008  jr          $ra
    ctx->pc = 0x241508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241510u;
}
