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

// Function: sub_001324C0
// Address: 0x1324c0 - 0x1325b0
void sub_001324C0_0x1324c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001324C0_0x1324c0");
#endif

    switch (ctx->pc) {
        case 0x1324dcu: goto label_1324dc;
        case 0x1324e8u: goto label_1324e8;
        case 0x1324f0u: goto label_1324f0;
        case 0x1324fcu: goto label_1324fc;
        case 0x132504u: goto label_132504;
        case 0x132510u: goto label_132510;
        case 0x132518u: goto label_132518;
        case 0x13252cu: goto label_13252c;
        case 0x132534u: goto label_132534;
        case 0x132548u: goto label_132548;
        default: break;
    }

    ctx->pc = 0x1324c0u;

    // 0x1324c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1324c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1324c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1324c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1324c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1324c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1324cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1324ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1324d0: 0x8c900a6c  lw          $s0, 0xA6C($a0)
    ctx->pc = 0x1324d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2668)));
    // 0x1324d4: 0xc04e430  jal         func_1390C0
    ctx->pc = 0x1324D4u;
    SET_GPR_U32(ctx, 31, 0x1324DCu);
    ctx->pc = 0x1324D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324D4u;
    // 0x1324d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1390C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390C0u, 0x1324D4u, 0x1324DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324DCu;
label_1324dc:
    // 0x1324dc: 0x8e240a6c  lw          $a0, 0xA6C($s1)
    ctx->pc = 0x1324dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    // 0x1324e0: 0xc051bc4  jal         func_146F10
    ctx->pc = 0x1324E0u;
    SET_GPR_U32(ctx, 31, 0x1324E8u);
    ctx->pc = 0x1324E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324E0u;
    // 0x1324e4: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F10u, 0x1324E0u, 0x1324E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324E8u;
label_1324e8:
    // 0x1324e8: 0xc04e434  jal         func_1390D0
    ctx->pc = 0x1324E8u;
    SET_GPR_U32(ctx, 31, 0x1324F0u);
    ctx->pc = 0x1390D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390D0u, 0x1324E8u, 0x1324F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324F0u;
label_1324f0:
    // 0x1324f0: 0x8e240a6c  lw          $a0, 0xA6C($s1)
    ctx->pc = 0x1324f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    // 0x1324f4: 0xc051b48  jal         func_146D20
    ctx->pc = 0x1324F4u;
    SET_GPR_U32(ctx, 31, 0x1324FCu);
    ctx->pc = 0x1324F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324F4u;
    // 0x1324f8: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D20u, 0x1324F4u, 0x1324FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324FCu;
label_1324fc:
    // 0x1324fc: 0xc04e438  jal         func_1390E0
    ctx->pc = 0x1324FCu;
    SET_GPR_U32(ctx, 31, 0x132504u);
    ctx->pc = 0x1390E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1390E0u, 0x1324FCu, 0x132504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132504u;
label_132504:
    // 0x132504: 0x8e240a6c  lw          $a0, 0xA6C($s1)
    ctx->pc = 0x132504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2668)));
    // 0x132508: 0xc051b58  jal         func_146D60
    ctx->pc = 0x132508u;
    SET_GPR_U32(ctx, 31, 0x132510u);
    ctx->pc = 0x13250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132508u;
    // 0x13250c: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D60u, 0x132508u, 0x132510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132510u;
label_132510:
    // 0x132510: 0xc04bfd8  jal         func_12FF60
    ctx->pc = 0x132510u;
    SET_GPR_U32(ctx, 31, 0x132518u);
    ctx->pc = 0x132514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132510u;
    // 0x132514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12FF60u, 0x132510u, 0x132518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132518u;
label_132518:
    // 0x132518: 0xa2200b59  sb          $zero, 0xB59($s1)
    ctx->pc = 0x132518u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2905), (uint8_t)GPR_U32(ctx, 0));
    // 0x13251c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x132520: 0xa2200b56  sb          $zero, 0xB56($s1)
    ctx->pc = 0x132520u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2902), (uint8_t)GPR_U32(ctx, 0));
    // 0x132524: 0xc04c13c  jal         func_1304F0
    ctx->pc = 0x132524u;
    SET_GPR_U32(ctx, 31, 0x13252Cu);
    ctx->pc = 0x132528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132524u;
    // 0x132528: 0xa2220b64  sb          $v0, 0xB64($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 2916), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1304F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1304F0u, 0x132524u, 0x13252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13252Cu;
label_13252c:
    // 0x13252c: 0xc04e498  jal         func_139260
    ctx->pc = 0x13252Cu;
    SET_GPR_U32(ctx, 31, 0x132534u);
    ctx->pc = 0x139260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139260u, 0x13252Cu, 0x132534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132534u;
label_132534:
    // 0x132534: 0x26230b68  addiu       $v1, $s1, 0xB68
    ctx->pc = 0x132534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2920));
    // 0x132538: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x132538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13253c: 0x713023  subu        $a2, $v1, $s1
    ctx->pc = 0x13253cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x132540: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x132540u;
    SET_GPR_U32(ctx, 31, 0x132548u);
    ctx->pc = 0x132544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132540u;
    // 0x132544: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x132540u, 0x132548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132548u;
label_132548:
    // 0x132548: 0xae300a6c  sw          $s0, 0xA6C($s1)
    ctx->pc = 0x132548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2668), GPR_U32(ctx, 16));
    // 0x13254c: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x13254cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x132550: 0xae230700  sw          $v1, 0x700($s1)
    ctx->pc = 0x132550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1792), GPR_U32(ctx, 3));
    // 0x132554: 0xae300714  sw          $s0, 0x714($s1)
    ctx->pc = 0x132554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1812), GPR_U32(ctx, 16));
    // 0x132558: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x132558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x13255c: 0xae230240  sw          $v1, 0x240($s1)
    ctx->pc = 0x13255cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 576), GPR_U32(ctx, 3));
    // 0x132560: 0xae300268  sw          $s0, 0x268($s1)
    ctx->pc = 0x132560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 616), GPR_U32(ctx, 16));
    // 0x132564: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x132564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x132568: 0xae230380  sw          $v1, 0x380($s1)
    ctx->pc = 0x132568u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 896), GPR_U32(ctx, 3));
    // 0x13256c: 0xae3003a8  sw          $s0, 0x3A8($s1)
    ctx->pc = 0x13256cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 936), GPR_U32(ctx, 16));
    // 0x132570: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x132570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x132574: 0xae2304c0  sw          $v1, 0x4C0($s1)
    ctx->pc = 0x132574u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1216), GPR_U32(ctx, 3));
    // 0x132578: 0xae3004e8  sw          $s0, 0x4E8($s1)
    ctx->pc = 0x132578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1256), GPR_U32(ctx, 16));
    // 0x13257c: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x13257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x132580: 0xae230600  sw          $v1, 0x600($s1)
    ctx->pc = 0x132580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1536), GPR_U32(ctx, 3));
    // 0x132584: 0xae300628  sw          $s0, 0x628($s1)
    ctx->pc = 0x132584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1576), GPR_U32(ctx, 16));
    // 0x132588: 0x8e2317c4  lw          $v1, 0x17C4($s1)
    ctx->pc = 0x132588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 6084)));
    // 0x13258c: 0xae230750  sw          $v1, 0x750($s1)
    ctx->pc = 0x13258cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1872), GPR_U32(ctx, 3));
    // 0x132590: 0xae30074c  sw          $s0, 0x74C($s1)
    ctx->pc = 0x132590u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1868), GPR_U32(ctx, 16));
    // 0x132594: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x132594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13259c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13259cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1325a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1325A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1325A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325A0u;
        // 0x1325a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1325A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1325A8u;
    // 0x1325a8: 0x0  nop
    ctx->pc = 0x1325a8u;
    // NOP
    // 0x1325ac: 0x0  nop
    ctx->pc = 0x1325acu;
    // NOP
    ctx->pc = 0x1325b0u;
}
