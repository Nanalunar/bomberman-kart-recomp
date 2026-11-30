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

// Function: sub_001CA730
// Address: 0x1ca730 - 0x1ca7f0
void sub_001CA730_0x1ca730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA730_0x1ca730");
#endif

    switch (ctx->pc) {
        case 0x1ca75cu: goto label_1ca75c;
        case 0x1ca768u: goto label_1ca768;
        case 0x1ca774u: goto label_1ca774;
        case 0x1ca780u: goto label_1ca780;
        case 0x1ca794u: goto label_1ca794;
        case 0x1ca7d4u: goto label_1ca7d4;
        default: break;
    }

    ctx->pc = 0x1ca730u;

    // 0x1ca730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ca730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ca734: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ca734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ca738: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ca738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ca73c: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x1ca73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1ca740: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca744: 0xaca20080  sw          $v0, 0x80($a1)
    ctx->pc = 0x1ca744u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 2));
    // 0x1ca748: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ca748u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca74c: 0xaca200a0  sw          $v0, 0xA0($a1)
    ctx->pc = 0x1ca74cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 160), GPR_U32(ctx, 2));
    // 0x1ca750: 0xaca000c0  sw          $zero, 0xC0($a1)
    ctx->pc = 0x1ca750u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 192), GPR_U32(ctx, 0));
    // 0x1ca754: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1CA754u;
    SET_GPR_U32(ctx, 31, 0x1CA75Cu);
    ctx->pc = 0x1CA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA754u;
    // 0x1ca758: 0xaca200e0  sw          $v0, 0xE0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1CA754u, 0x1CA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA75Cu;
label_1ca75c:
    // 0x1ca75c: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1ca75cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1ca760: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1CA760u;
    SET_GPR_U32(ctx, 31, 0x1CA768u);
    ctx->pc = 0x1CA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA760u;
    // 0x1ca764: 0x24040800  addiu       $a0, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1CA760u, 0x1CA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA768u;
label_1ca768:
    // 0x1ca768: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1ca768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1ca76c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1CA76Cu;
    SET_GPR_U32(ctx, 31, 0x1CA774u);
    ctx->pc = 0x1CA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA76Cu;
    // 0x1ca770: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1CA76Cu, 0x1CA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA774u;
label_1ca774:
    // 0x1ca774: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1ca774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1ca778: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1CA778u;
    SET_GPR_U32(ctx, 31, 0x1CA780u);
    ctx->pc = 0x1CA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA778u;
    // 0x1ca77c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1CA778u, 0x1CA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA780u;
label_1ca780:
    // 0x1ca780: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1ca780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1ca784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ca784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca788: 0x8e0502ec  lw          $a1, 0x2EC($s0)
    ctx->pc = 0x1ca788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
    // 0x1ca78c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ca78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca790: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1ca790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
label_1ca794:
    // 0x1ca794: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x1ca794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1ca798: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1ca798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1ca79c: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x1ca79cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x1ca7a0: 0x28820080  slti        $v0, $a0, 0x80
    ctx->pc = 0x1ca7a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x1ca7a4: 0xace30014  sw          $v1, 0x14($a3)
    ctx->pc = 0x1ca7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 3));
    // 0x1ca7a8: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1ca7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1ca7ac: 0xace30024  sw          $v1, 0x24($a3)
    ctx->pc = 0x1ca7acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 3));
    // 0x1ca7b0: 0xace30034  sw          $v1, 0x34($a3)
    ctx->pc = 0x1ca7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 3));
    // 0x1ca7b4: 0xace30044  sw          $v1, 0x44($a3)
    ctx->pc = 0x1ca7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 68), GPR_U32(ctx, 3));
    // 0x1ca7b8: 0xace30054  sw          $v1, 0x54($a3)
    ctx->pc = 0x1ca7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 84), GPR_U32(ctx, 3));
    // 0x1ca7bc: 0xace30064  sw          $v1, 0x64($a3)
    ctx->pc = 0x1ca7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 3));
    // 0x1ca7c0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1CA7C0u;
    {
        const bool branch_taken_0x1ca7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7C0u;
        // 0x1ca7c4: 0xace30074  sw          $v1, 0x74($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca7c0) {
            ctx->pc = 0x1CA794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca794;
        }
    }
    ctx->pc = 0x1CA7C8u;
    // 0x1ca7c8: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1ca7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1ca7cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1CA7CCu;
    SET_GPR_U32(ctx, 31, 0x1CA7D4u);
    ctx->pc = 0x1CA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA7CCu;
    // 0x1ca7d0: 0x2484a7f0  addiu       $a0, $a0, -0x5810 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1CA7CCu, 0x1CA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA7D4u;
label_1ca7d4:
    // 0x1ca7d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ca7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca7d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ca7d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA7E0u;
        // 0x1ca7e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA7E8u;
    // 0x1ca7e8: 0x0  nop
    ctx->pc = 0x1ca7e8u;
    // NOP
    // 0x1ca7ec: 0x0  nop
    ctx->pc = 0x1ca7ecu;
    // NOP
    ctx->pc = 0x1ca7f0u;
}
