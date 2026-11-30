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

// Function: sub_00212400
// Address: 0x212400 - 0x212540
void sub_00212400_0x212400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212400_0x212400");
#endif

    switch (ctx->pc) {
        case 0x21244cu: goto label_21244c;
        case 0x2124a8u: goto label_2124a8;
        case 0x2124b8u: goto label_2124b8;
        case 0x2124c0u: goto label_2124c0;
        case 0x2124d0u: goto label_2124d0;
        case 0x2124dcu: goto label_2124dc;
        case 0x2124fcu: goto label_2124fc;
        default: break;
    }

    ctx->pc = 0x212400u;

    // 0x212400: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x212400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x212404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x212404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x212408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21240c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x21240cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x212410: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212414: 0xa4201cf4  sh          $zero, 0x1CF4($at)
    ctx->pc = 0x212414u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281CF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281CF4u, _value); } while (0);
    // 0x212418: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21241c: 0xa4201d28  sh          $zero, 0x1D28($at)
    ctx->pc = 0x21241cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D28u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D28u, _value); } while (0);
    // 0x212420: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212424: 0xa4201d3a  sh          $zero, 0x1D3A($at)
    ctx->pc = 0x212424u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D3Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D3Au, _value); } while (0);
    // 0x212428: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212428u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21242c: 0xa4201d4c  sh          $zero, 0x1D4C($at)
    ctx->pc = 0x21242cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D4Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D4Cu, _value); } while (0);
    // 0x212430: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212434: 0xa4201d80  sh          $zero, 0x1D80($at)
    ctx->pc = 0x212434u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D80u, _value); } while (0);
    // 0x212438: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212438u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x21243c: 0xa4201d5e  sh          $zero, 0x1D5E($at)
    ctx->pc = 0x21243cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D5Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D5Eu, _value); } while (0);
    // 0x212440: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x212440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212444: 0xc084950  jal         func_212540
    ctx->pc = 0x212444u;
    SET_GPR_U32(ctx, 31, 0x21244Cu);
    ctx->pc = 0x212540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212540u, 0x212444u, 0x21244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21244Cu;
label_21244c:
    // 0x21244c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21244cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212450: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x212450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212454: 0x12030032  beq         $s0, $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x212454u;
    {
        const bool branch_taken_0x212454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x212454) {
            ctx->pc = 0x212520u;
            goto label_212520;
        }
    }
    ctx->pc = 0x21245Cu;
    // 0x21245c: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x21245cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212460: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x212460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x212464: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x212464u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x212468: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x212468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21246c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21246Cu;
    {
        const bool branch_taken_0x21246c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x21246c) {
            ctx->pc = 0x2124A8u;
            goto label_2124a8;
        }
    }
    ctx->pc = 0x212474u;
    // 0x212474: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x212474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212478: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212478u;
    {
        const bool branch_taken_0x212478 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212478) {
            ctx->pc = 0x2124A8u;
            goto label_2124a8;
        }
    }
    ctx->pc = 0x212480u;
    // 0x212480: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x212480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212484: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x212484u;
    {
        const bool branch_taken_0x212484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212484) {
            ctx->pc = 0x2124A8u;
            goto label_2124a8;
        }
    }
    ctx->pc = 0x21248Cu;
    // 0x21248c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21248cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212490: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212490u;
    {
        const bool branch_taken_0x212490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212490) {
            ctx->pc = 0x2124A8u;
            goto label_2124a8;
        }
    }
    ctx->pc = 0x212498u;
    // 0x212498: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212498u;
    {
        const bool branch_taken_0x212498 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x212498) {
            ctx->pc = 0x2124A8u;
            goto label_2124a8;
        }
    }
    ctx->pc = 0x2124A0u;
    // 0x2124a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2124A0u;
    {
        const bool branch_taken_0x2124a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124a0) {
            ctx->pc = 0x2124C0u;
            goto label_2124c0;
        }
    }
    ctx->pc = 0x2124A8u;
label_2124a8:
    // 0x2124a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2124a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2124acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2124b0: 0xc0821ac  jal         func_2086B0
    ctx->pc = 0x2124B0u;
    SET_GPR_U32(ctx, 31, 0x2124B8u);
    ctx->pc = 0x2086B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086B0u, 0x2124B0u, 0x2124B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2124B8u;
label_2124b8:
    // 0x2124b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2124B8u;
    {
        const bool branch_taken_0x2124b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124b8) {
            ctx->pc = 0x2124D0u;
            goto label_2124d0;
        }
    }
    ctx->pc = 0x2124C0u;
label_2124c0:
    // 0x2124c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2124c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2124c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2124c8: 0xc0821ac  jal         func_2086B0
    ctx->pc = 0x2124C8u;
    SET_GPR_U32(ctx, 31, 0x2124D0u);
    ctx->pc = 0x2086B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086B0u, 0x2124C8u, 0x2124D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2124D0u;
label_2124d0:
    // 0x2124d0: 0xa3808604  sb          $zero, -0x79FC($gp)
    ctx->pc = 0x2124d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 0));
    // 0x2124d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2124D4u;
    {
        const bool branch_taken_0x2124d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124d4) {
            ctx->pc = 0x2124FCu;
            goto label_2124fc;
        }
    }
    ctx->pc = 0x2124DCu;
label_2124dc:
    // 0x2124dc: 0x86030448  lh          $v1, 0x448($s0)
    ctx->pc = 0x2124dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1096)));
    // 0x2124e0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2124e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2124e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2124e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2124e8: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2124E8u;
    {
        const bool branch_taken_0x2124e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2124e8) {
            ctx->pc = 0x212518u;
            goto label_212518;
        }
    }
    ctx->pc = 0x2124F0u;
    // 0x2124f0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2124f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2124f4: 0xc0821d8  jal         func_208760
    ctx->pc = 0x2124F4u;
    SET_GPR_U32(ctx, 31, 0x2124FCu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x2124F4u, 0x2124FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2124FCu;
label_2124fc:
    // 0x2124fc: 0x0  nop
    ctx->pc = 0x2124fcu;
    // NOP
    // 0x212500: 0x8603044a  lh          $v1, 0x44A($s0)
    ctx->pc = 0x212500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1098)));
    // 0x212504: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x212504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x212508: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x212508u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21250c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212510: 0x1483fff2  bne         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x212510u;
    {
        const bool branch_taken_0x212510 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x212510) {
            ctx->pc = 0x2124DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2124dc;
        }
    }
    ctx->pc = 0x212518u;
label_212518:
    // 0x212518: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x212518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21251c: 0xa3838604  sb          $v1, -0x79FC($gp)
    ctx->pc = 0x21251cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936068), (uint8_t)GPR_U32(ctx, 3));
label_212520:
    // 0x212520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x212520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212524: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212528: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x212528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21252c: 0x3e00008  jr          $ra
    ctx->pc = 0x21252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21252Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212534u;
    // 0x212534: 0x0  nop
    ctx->pc = 0x212534u;
    // NOP
    // 0x212538: 0x0  nop
    ctx->pc = 0x212538u;
    // NOP
    // 0x21253c: 0x0  nop
    ctx->pc = 0x21253cu;
    // NOP
    ctx->pc = 0x212540u;
}
