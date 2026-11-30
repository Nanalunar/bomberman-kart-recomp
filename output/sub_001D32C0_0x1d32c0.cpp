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

// Function: sub_001D32C0
// Address: 0x1d32c0 - 0x1d3380
void sub_001D32C0_0x1d32c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D32C0_0x1d32c0");
#endif

    switch (ctx->pc) {
        case 0x1d32d4u: goto label_1d32d4;
        case 0x1d330cu: goto label_1d330c;
        case 0x1d3324u: goto label_1d3324;
        case 0x1d333cu: goto label_1d333c;
        case 0x1d3354u: goto label_1d3354;
        default: break;
    }

    ctx->pc = 0x1d32c0u;

    // 0x1d32c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d32c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d32c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d32c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d32c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d32c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d32cc: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1D32CCu;
    SET_GPR_U32(ctx, 31, 0x1D32D4u);
    ctx->pc = 0x1D32D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32CCu;
    // 0x1d32d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1D32CCu, 0x1D32D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32D4u;
label_1d32d4:
    // 0x1d32d4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1d32d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d32d8: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D32D8u;
    {
        const bool branch_taken_0x1d32d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32d8) {
            ctx->pc = 0x1D3354u;
            goto label_1d3354;
        }
    }
    ctx->pc = 0x1D32E0u;
    // 0x1d32e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1d32e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d32e4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D32E4u;
    {
        const bool branch_taken_0x1d32e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32e4) {
            ctx->pc = 0x1D333Cu;
            goto label_1d333c;
        }
    }
    ctx->pc = 0x1D32ECu;
    // 0x1d32ec: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1d32ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d32f0: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D32F0u;
    {
        const bool branch_taken_0x1d32f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32f0) {
            ctx->pc = 0x1D3324u;
            goto label_1d3324;
        }
    }
    ctx->pc = 0x1D32F8u;
    // 0x1d32f8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1d32f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d32fc: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D32FCu;
    {
        const bool branch_taken_0x1d32fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d32fc) {
            ctx->pc = 0x1D330Cu;
            goto label_1d330c;
        }
    }
    ctx->pc = 0x1D3304u;
    // 0x1d3304: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D3304u;
    {
        const bool branch_taken_0x1d3304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3304u;
        // 0x1d3308: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3304) {
            ctx->pc = 0x1D3370u;
            goto label_1d3370;
        }
    }
    ctx->pc = 0x1D330Cu;
label_1d330c:
    // 0x1d330c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d330cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3310: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1d3310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d3314: 0x2442a7d0  addiu       $v0, $v0, -0x5830
    ctx->pc = 0x1d3314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944720));
    // 0x1d3318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d331c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1D331Cu;
    {
        const bool branch_taken_0x1d331c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D331Cu;
        // 0x1d3320: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d331c) {
            ctx->pc = 0x1D336Cu;
            goto label_1d336c;
        }
    }
    ctx->pc = 0x1D3324u;
label_1d3324:
    // 0x1d3324: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3328: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1d3328u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d332c: 0x2442a870  addiu       $v0, $v0, -0x5790
    ctx->pc = 0x1d332cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944880));
    // 0x1d3330: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3334: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1D3334u;
    {
        const bool branch_taken_0x1d3334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3334u;
        // 0x1d3338: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3334) {
            ctx->pc = 0x1D336Cu;
            goto label_1d336c;
        }
    }
    ctx->pc = 0x1D333Cu;
label_1d333c:
    // 0x1d333c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d333cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3340: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1d3340u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d3344: 0x2442a850  addiu       $v0, $v0, -0x57B0
    ctx->pc = 0x1d3344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944848));
    // 0x1d3348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d334c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1D334Cu;
    {
        const bool branch_taken_0x1d334c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D334Cu;
        // 0x1d3350: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d334c) {
            ctx->pc = 0x1D336Cu;
            goto label_1d336c;
        }
    }
    ctx->pc = 0x1D3354u;
label_1d3354:
    // 0x1d3354: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1d3354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1d3358: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1d3358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1d335c: 0x2442a890  addiu       $v0, $v0, -0x5770
    ctx->pc = 0x1d335cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944912));
    // 0x1d3360: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d3360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d3364: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d3364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3368: 0x0  nop
    ctx->pc = 0x1d3368u;
    // NOP
label_1d336c:
    // 0x1d336c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d336cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3370:
    // 0x1d3370: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3374: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3374u;
        // 0x1d3378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D337Cu;
    // 0x1d337c: 0x0  nop
    ctx->pc = 0x1d337cu;
    // NOP
    ctx->pc = 0x1d3380u;
}
