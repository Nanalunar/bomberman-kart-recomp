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

// Function: sub_001F08D0
// Address: 0x1f08d0 - 0x1f0990
void sub_001F08D0_0x1f08d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F08D0_0x1f08d0");
#endif

    switch (ctx->pc) {
        case 0x1f08f4u: goto label_1f08f4;
        case 0x1f0900u: goto label_1f0900;
        case 0x1f0910u: goto label_1f0910;
        case 0x1f0918u: goto label_1f0918;
        case 0x1f0934u: goto label_1f0934;
        case 0x1f094cu: goto label_1f094c;
        case 0x1f0958u: goto label_1f0958;
        case 0x1f096cu: goto label_1f096c;
        default: break;
    }

    ctx->pc = 0x1f08d0u;

    // 0x1f08d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f08d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f08d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f08d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f08d8: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1f08d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1f08dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f08dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f08e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f08e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f08e4: 0xdf828550  ld          $v0, -0x7AB0($gp)
    ctx->pc = 0x1f08e4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935888)));
    // 0x1f08e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f08e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08ec: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1F08ECu;
    SET_GPR_U32(ctx, 31, 0x1F08F4u);
    ctx->pc = 0x1F08F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08ECu;
    // 0x1f08f0: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1F08ECu, 0x1F08F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08F4u;
label_1f08f4:
    // 0x1f08f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f08f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f08f8: 0xc047600  jal         func_11D800
    ctx->pc = 0x1F08F8u;
    SET_GPR_U32(ctx, 31, 0x1F0900u);
    ctx->pc = 0x1F08FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08F8u;
    // 0x1f08fc: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1F08F8u, 0x1F0900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0900u;
label_1f0900:
    // 0x1f0900: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0904: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1f0904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1f0908: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1F0908u;
    SET_GPR_U32(ctx, 31, 0x1F0910u);
    ctx->pc = 0x1F090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0908u;
    // 0x1f090c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1F0908u, 0x1F0910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0910u;
label_1f0910:
    // 0x1f0910: 0xc046650  jal         func_119940
    ctx->pc = 0x1F0910u;
    SET_GPR_U32(ctx, 31, 0x1F0918u);
    ctx->pc = 0x1F0914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0910u;
    // 0x1f0914: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1F0910u, 0x1F0918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0918u;
label_1f0918:
    // 0x1f0918: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1f0918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f091c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f091cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0920: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f0924: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1f0924u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1f0928: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f0928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f092c: 0xc047618  jal         func_11D860
    ctx->pc = 0x1F092Cu;
    SET_GPR_U32(ctx, 31, 0x1F0934u);
    ctx->pc = 0x1F0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F092Cu;
    // 0x1f0930: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1F092Cu, 0x1F0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0934u;
label_1f0934:
    // 0x1f0934: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x1f0934u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1f0938: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f093c: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x1f093cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1f0940: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1f0940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1f0944: 0xc050d50  jal         func_143540
    ctx->pc = 0x1F0944u;
    SET_GPR_U32(ctx, 31, 0x1F094Cu);
    ctx->pc = 0x1F0948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0944u;
    // 0x1f0948: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x1F0944u, 0x1F094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F094Cu;
label_1f094c:
    // 0x1f094c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f094cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0950: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1F0950u;
    SET_GPR_U32(ctx, 31, 0x1F0958u);
    ctx->pc = 0x1F0954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0950u;
    // 0x1f0954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1F0950u, 0x1F0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0958u;
label_1f0958:
    // 0x1f0958: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x1f0958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f095c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1f095cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f0960: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f0960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0964: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1F0964u;
    SET_GPR_U32(ctx, 31, 0x1F096Cu);
    ctx->pc = 0x1F0968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0964u;
    // 0x1f0968: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1F0964u, 0x1F096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F096Cu;
label_1f096c:
    // 0x1f096c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f096cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0970: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f0970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0978: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f097c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F097Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F097Cu;
        // 0x1f0980: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F097Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0984u;
    // 0x1f0984: 0x0  nop
    ctx->pc = 0x1f0984u;
    // NOP
    // 0x1f0988: 0x0  nop
    ctx->pc = 0x1f0988u;
    // NOP
    // 0x1f098c: 0x0  nop
    ctx->pc = 0x1f098cu;
    // NOP
    ctx->pc = 0x1f0990u;
}
