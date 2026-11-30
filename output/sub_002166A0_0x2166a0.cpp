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

// Function: sub_002166A0
// Address: 0x2166a0 - 0x216770
void sub_002166A0_0x2166a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002166A0_0x2166a0");
#endif

    switch (ctx->pc) {
        case 0x2166e8u: goto label_2166e8;
        case 0x2166f4u: goto label_2166f4;
        case 0x216700u: goto label_216700;
        case 0x21670cu: goto label_21670c;
        case 0x216730u: goto label_216730;
        case 0x21673cu: goto label_21673c;
        default: break;
    }

    ctx->pc = 0x2166a0u;

    // 0x2166a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2166a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2166a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2166a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2166a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2166a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2166ac: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x2166acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x2166b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2166b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2166b4: 0x878292d8  lh          $v0, -0x6D28($gp)
    ctx->pc = 0x2166b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939352)));
    // 0x2166b8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2166b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2166bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2166bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2166c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2166c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2166c4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2166C4u;
    {
        const bool branch_taken_0x2166c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2166c4) {
            ctx->pc = 0x216730u;
            goto label_216730;
        }
    }
    ctx->pc = 0x2166CCu;
    // 0x2166cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2166ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2166d0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2166D0u;
    {
        const bool branch_taken_0x2166d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2166d0) {
            ctx->pc = 0x216700u;
            goto label_216700;
        }
    }
    ctx->pc = 0x2166D8u;
    // 0x2166d8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2166D8u;
    {
        const bool branch_taken_0x2166d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2166d8) {
            ctx->pc = 0x2166E8u;
            goto label_2166e8;
        }
    }
    ctx->pc = 0x2166E0u;
    // 0x2166e0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2166E0u;
    {
        const bool branch_taken_0x2166e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2166e0) {
            ctx->pc = 0x216758u;
            goto label_216758;
        }
    }
    ctx->pc = 0x2166E8u;
label_2166e8:
    // 0x2166e8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2166e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2166ec: 0xc0859ec  jal         func_2167B0
    ctx->pc = 0x2166ECu;
    SET_GPR_U32(ctx, 31, 0x2166F4u);
    ctx->pc = 0x2167B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2167B0u, 0x2166ECu, 0x2166F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2166F4u;
label_2166f4:
    // 0x2166f4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2166f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2166f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2166F8u;
    {
        const bool branch_taken_0x2166f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2166f8) {
            ctx->pc = 0x216758u;
            goto label_216758;
        }
    }
    ctx->pc = 0x216700u;
label_216700:
    // 0x216700: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x216700u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216704: 0xc0859ec  jal         func_2167B0
    ctx->pc = 0x216704u;
    SET_GPR_U32(ctx, 31, 0x21670Cu);
    ctx->pc = 0x2167B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2167B0u, 0x216704u, 0x21670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21670Cu;
label_21670c:
    // 0x21670c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21670cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216710: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x216710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x216714: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x216714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x216718: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x216718u;
    {
        const bool branch_taken_0x216718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216718) {
            ctx->pc = 0x216758u;
            goto label_216758;
        }
    }
    ctx->pc = 0x216720u;
    // 0x216720: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x216720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216724: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x216724u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216728: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x216728u;
    {
        const bool branch_taken_0x216728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x216728) {
            ctx->pc = 0x216758u;
            goto label_216758;
        }
    }
    ctx->pc = 0x216730u;
label_216730:
    // 0x216730: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x216730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x216734: 0xc0859ec  jal         func_2167B0
    ctx->pc = 0x216734u;
    SET_GPR_U32(ctx, 31, 0x21673Cu);
    ctx->pc = 0x2167B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2167B0u, 0x216734u, 0x21673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21673Cu;
label_21673c:
    // 0x21673c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x21673cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x216740: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x216740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x216744: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x216744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x216748: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x216748u;
    {
        const bool branch_taken_0x216748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x216748) {
            ctx->pc = 0x216758u;
            goto label_216758;
        }
    }
    ctx->pc = 0x216750u;
    // 0x216750: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x216750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x216754: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x216754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_216758:
    // 0x216758: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21675c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21675cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x216760: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x216760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x216764: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x216764u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x216768: 0x3e00008  jr          $ra
    ctx->pc = 0x216768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x216770u;
}
