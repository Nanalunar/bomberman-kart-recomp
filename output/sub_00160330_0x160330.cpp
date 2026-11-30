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

// Function: sub_00160330
// Address: 0x160330 - 0x1603f0
void sub_00160330_0x160330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160330_0x160330");
#endif

    switch (ctx->pc) {
        case 0x160348u: goto label_160348;
        case 0x160398u: goto label_160398;
        case 0x1603a0u: goto label_1603a0;
        case 0x1603b4u: goto label_1603b4;
        case 0x1603c0u: goto label_1603c0;
        case 0x1603c8u: goto label_1603c8;
        case 0x1603d4u: goto label_1603d4;
        default: break;
    }

    ctx->pc = 0x160330u;

    // 0x160330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x160334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x160334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x160338: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x160338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x16033c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x16033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x160340: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x160340u;
    SET_GPR_U32(ctx, 31, 0x160348u);
    ctx->pc = 0x160344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160340u;
    // 0x160344: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x160340u, 0x160348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160348u;
label_160348:
    // 0x160348: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x160348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x16034c: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x16034Cu;
    {
        const bool branch_taken_0x16034c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x16034c) {
            ctx->pc = 0x1603D4u;
            goto label_1603d4;
        }
    }
    ctx->pc = 0x160354u;
    // 0x160354: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x160354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x160358: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x160358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x16035c: 0x1483001d  bne         $a0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x16035Cu;
    {
        const bool branch_taken_0x16035c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x16035c) {
            ctx->pc = 0x1603D4u;
            goto label_1603d4;
        }
    }
    ctx->pc = 0x160364u;
    // 0x160364: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x160364u;
    {
        const bool branch_taken_0x160364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x160364) {
            ctx->pc = 0x1603C8u;
            goto label_1603c8;
        }
    }
    ctx->pc = 0x16036Cu;
    // 0x16036c: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x16036cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x160370: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x160370u;
    {
        const bool branch_taken_0x160370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x160370) {
            ctx->pc = 0x1603A0u;
            goto label_1603a0;
        }
    }
    ctx->pc = 0x160378u;
    // 0x160378: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x160378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16037c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x16037cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x160380: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x160380u;
    {
        const bool branch_taken_0x160380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x160380) {
            ctx->pc = 0x1603A0u;
            goto label_1603a0;
        }
    }
    ctx->pc = 0x160388u;
    // 0x160388: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x160388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x16038c: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x16038cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x160390: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x160390u;
    SET_GPR_U32(ctx, 31, 0x160398u);
    ctx->pc = 0x160394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160390u;
    // 0x160394: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x160390u, 0x160398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160398u;
label_160398:
    // 0x160398: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x160398u;
    {
        const bool branch_taken_0x160398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160398u;
        // 0x16039c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160398) {
            ctx->pc = 0x1603D8u;
            goto label_1603d8;
        }
    }
    ctx->pc = 0x1603A0u;
label_1603a0:
    // 0x1603a0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x1603a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1603a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1603a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1603a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1603a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1603ac: 0xc04acf4  jal         func_12B3D0
    ctx->pc = 0x1603ACu;
    SET_GPR_U32(ctx, 31, 0x1603B4u);
    ctx->pc = 0x1603B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1603ACu;
    // 0x1603b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B3D0u, 0x1603ACu, 0x1603B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603B4u;
label_1603b4:
    // 0x1603b4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1603b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1603b8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1603B8u;
    SET_GPR_U32(ctx, 31, 0x1603C0u);
    ctx->pc = 0x1603BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1603B8u;
    // 0x1603bc: 0x248402c0  addiu       $a0, $a0, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1603B8u, 0x1603C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603C0u;
label_1603c0:
    // 0x1603c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1603C0u;
    {
        const bool branch_taken_0x1603c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1603c0) {
            ctx->pc = 0x1603D4u;
            goto label_1603d4;
        }
    }
    ctx->pc = 0x1603C8u;
label_1603c8:
    // 0x1603c8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x1603c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1603cc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1603CCu;
    SET_GPR_U32(ctx, 31, 0x1603D4u);
    ctx->pc = 0x1603D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1603CCu;
    // 0x1603d0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1603CCu, 0x1603D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1603D4u;
label_1603d4:
    // 0x1603d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1603d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1603d8:
    // 0x1603d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1603d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1603dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1603DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1603E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1603DCu;
        // 0x1603e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1603DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1603E4u;
    // 0x1603e4: 0x0  nop
    ctx->pc = 0x1603e4u;
    // NOP
    // 0x1603e8: 0x0  nop
    ctx->pc = 0x1603e8u;
    // NOP
    // 0x1603ec: 0x0  nop
    ctx->pc = 0x1603ecu;
    // NOP
    ctx->pc = 0x1603f0u;
}
