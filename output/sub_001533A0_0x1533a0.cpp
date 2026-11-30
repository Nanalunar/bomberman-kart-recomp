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

// Function: sub_001533A0
// Address: 0x1533a0 - 0x153470
void sub_001533A0_0x1533a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001533A0_0x1533a0");
#endif

    switch (ctx->pc) {
        case 0x1533bcu: goto label_1533bc;
        case 0x1533c4u: goto label_1533c4;
        case 0x1533ccu: goto label_1533cc;
        case 0x1533d8u: goto label_1533d8;
        case 0x1533e0u: goto label_1533e0;
        case 0x1533e8u: goto label_1533e8;
        case 0x153428u: goto label_153428;
        case 0x153434u: goto label_153434;
        case 0x15344cu: goto label_15344c;
        case 0x153458u: goto label_153458;
        default: break;
    }

    ctx->pc = 0x1533a0u;

    // 0x1533a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1533a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1533a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1533a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1533a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1533a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1533ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1533acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1533b0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1533b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1533b4: 0xc046658  jal         func_119960
    ctx->pc = 0x1533B4u;
    SET_GPR_U32(ctx, 31, 0x1533BCu);
    ctx->pc = 0x1533B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533B4u;
    // 0x1533b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x1533B4u, 0x1533BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533BCu;
label_1533bc:
    // 0x1533bc: 0xc04665c  jal         func_119970
    ctx->pc = 0x1533BCu;
    SET_GPR_U32(ctx, 31, 0x1533C4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x1533BCu, 0x1533C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533C4u;
label_1533c4:
    // 0x1533c4: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1533C4u;
    SET_GPR_U32(ctx, 31, 0x1533CCu);
    ctx->pc = 0x1533C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533C4u;
    // 0x1533c8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1533C4u, 0x1533CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533CCu;
label_1533cc:
    // 0x1533cc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1533ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1533d0: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1533D0u;
    SET_GPR_U32(ctx, 31, 0x1533D8u);
    ctx->pc = 0x1533D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533D0u;
    // 0x1533d4: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1533D0u, 0x1533D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533D8u;
label_1533d8:
    // 0x1533d8: 0xc052e34  jal         func_14B8D0
    ctx->pc = 0x1533D8u;
    SET_GPR_U32(ctx, 31, 0x1533E0u);
    ctx->pc = 0x1533DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533D8u;
    // 0x1533dc: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x1533D8u, 0x1533E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533E0u;
label_1533e0:
    // 0x1533e0: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1533E0u;
    SET_GPR_U32(ctx, 31, 0x1533E8u);
    ctx->pc = 0x1533E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1533E0u;
    // 0x1533e4: 0x2228824  and         $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1533E0u, 0x1533E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1533E8u;
label_1533e8:
    // 0x1533e8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x1533e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1533ec: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x1533ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x1533f0: 0x2238824  and         $s1, $s1, $v1
    ctx->pc = 0x1533f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x1533f4: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1533F4u;
    {
        const bool branch_taken_0x1533f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1533f4) {
            ctx->pc = 0x153458u;
            goto label_153458;
        }
    }
    ctx->pc = 0x1533FCu;
    // 0x1533fc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1533fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x153400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153404: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x153404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x153408: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x153408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15340c: 0x90841d38  lbu         $a0, 0x1D38($a0)
    ctx->pc = 0x15340cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7480)));
    // 0x153410: 0x14830011  bne         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x153410u;
    {
        const bool branch_taken_0x153410 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x153410) {
            ctx->pc = 0x153458u;
            goto label_153458;
        }
    }
    ctx->pc = 0x153418u;
    // 0x153418: 0x8e02047c  lw          $v0, 0x47C($s0)
    ctx->pc = 0x153418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1148)));
    // 0x15341c: 0xae020488  sw          $v0, 0x488($s0)
    ctx->pc = 0x15341cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1160), GPR_U32(ctx, 2));
    // 0x153420: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x153420u;
    SET_GPR_U32(ctx, 31, 0x153428u);
    ctx->pc = 0x153424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153420u;
    // 0x153424: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x153420u, 0x153428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153428u;
label_153428:
    // 0x153428: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x153428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15342c: 0xc050a90  jal         func_142A40
    ctx->pc = 0x15342Cu;
    SET_GPR_U32(ctx, 31, 0x153434u);
    ctx->pc = 0x153430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15342Cu;
    // 0x153430: 0x26040430  addiu       $a0, $s0, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142A40u, 0x15342Cu, 0x153434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153434u;
label_153434:
    // 0x153434: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x153434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x153438: 0x26040488  addiu       $a0, $s0, 0x488
    ctx->pc = 0x153438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1160));
    // 0x15343c: 0x2605048c  addiu       $a1, $s0, 0x48C
    ctx->pc = 0x15343cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1164));
    // 0x153440: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x153440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x153444: 0xc054640  jal         func_151900
    ctx->pc = 0x153444u;
    SET_GPR_U32(ctx, 31, 0x15344Cu);
    ctx->pc = 0x153448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153444u;
    // 0x153448: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151900u, 0x153444u, 0x15344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15344Cu;
label_15344c:
    // 0x15344c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x15344cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x153450: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x153450u;
    SET_GPR_U32(ctx, 31, 0x153458u);
    ctx->pc = 0x153454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153450u;
    // 0x153454: 0x24843100  addiu       $a0, $a0, 0x3100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x153450u, 0x153458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153458u;
label_153458:
    // 0x153458: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x153458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15345c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x15345cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x153460: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x153460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153464: 0x3e00008  jr          $ra
    ctx->pc = 0x153464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153464u;
        // 0x153468: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15346Cu;
    // 0x15346c: 0x0  nop
    ctx->pc = 0x15346cu;
    // NOP
    ctx->pc = 0x153470u;
}
