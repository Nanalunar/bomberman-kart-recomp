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

// Function: sub_00126720
// Address: 0x126720 - 0x1267c0
void sub_00126720_0x126720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126720_0x126720");
#endif

    switch (ctx->pc) {
        case 0x126748u: goto label_126748;
        case 0x126758u: goto label_126758;
        case 0x126760u: goto label_126760;
        case 0x126770u: goto label_126770;
        case 0x126784u: goto label_126784;
        case 0x12678cu: goto label_12678c;
        case 0x12679cu: goto label_12679c;
        default: break;
    }

    ctx->pc = 0x126720u;

    // 0x126720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x126720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x126724: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x126724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x126728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x126728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12672c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12672cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x126730: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x126730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126734: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x126734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x126738: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x126738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12673c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x12673cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126740: 0xc049944  jal         func_126510
    ctx->pc = 0x126740u;
    SET_GPR_U32(ctx, 31, 0x126748u);
    ctx->pc = 0x126744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126740u;
    // 0x126744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x126740u, 0x126748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126748u;
label_126748:
    // 0x126748: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x126748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12674c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12674cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126750: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x126750u;
    SET_GPR_U32(ctx, 31, 0x126758u);
    ctx->pc = 0x126754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126750u;
    // 0x126754: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x126750u, 0x126758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126758u;
label_126758:
    // 0x126758: 0xc04994c  jal         func_126530
    ctx->pc = 0x126758u;
    SET_GPR_U32(ctx, 31, 0x126760u);
    ctx->pc = 0x12675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126758u;
    // 0x12675c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126530u, 0x126758u, 0x126760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126760u;
label_126760:
    // 0x126760: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x126760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x126764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126768: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x126768u;
    SET_GPR_U32(ctx, 31, 0x126770u);
    ctx->pc = 0x12676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126768u;
    // 0x12676c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x126768u, 0x126770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126770u;
label_126770:
    // 0x126770: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x126770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x126774: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x126774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126778: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x126778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x12677c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x12677Cu;
    SET_GPR_U32(ctx, 31, 0x126784u);
    ctx->pc = 0x126780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12677Cu;
    // 0x126780: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x12677Cu, 0x126784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126784u;
label_126784:
    // 0x126784: 0xc049948  jal         func_126520
    ctx->pc = 0x126784u;
    SET_GPR_U32(ctx, 31, 0x12678Cu);
    ctx->pc = 0x126788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126784u;
    // 0x126788: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x126784u, 0x12678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12678Cu;
label_12678c:
    // 0x12678c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12678cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126790: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x126790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126794: 0xc04604a  jal         func_118128
    ctx->pc = 0x126794u;
    SET_GPR_U32(ctx, 31, 0x12679Cu);
    ctx->pc = 0x126798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126794u;
    // 0x126798: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x126794u, 0x12679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12679Cu;
label_12679c:
    // 0x12679c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12679cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1267a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1267a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1267a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1267a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1267a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1267a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1267ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1267ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1267B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1267ACu;
        // 0x1267b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1267ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1267B4u;
    // 0x1267b4: 0x0  nop
    ctx->pc = 0x1267b4u;
    // NOP
    // 0x1267b8: 0x0  nop
    ctx->pc = 0x1267b8u;
    // NOP
    // 0x1267bc: 0x0  nop
    ctx->pc = 0x1267bcu;
    // NOP
    ctx->pc = 0x1267c0u;
}
