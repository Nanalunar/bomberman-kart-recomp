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

// Function: sub_00202930
// Address: 0x202930 - 0x2029a0
void sub_00202930_0x202930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202930_0x202930");
#endif

    switch (ctx->pc) {
        case 0x202960u: goto label_202960;
        case 0x202968u: goto label_202968;
        case 0x202978u: goto label_202978;
        case 0x202980u: goto label_202980;
        case 0x20298cu: goto label_20298c;
        default: break;
    }

    ctx->pc = 0x202930u;

    // 0x202930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202934: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x202934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x202938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20293c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x20293cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x202940: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x202940u;
    {
        const bool branch_taken_0x202940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x202940) {
            ctx->pc = 0x20298Cu;
            goto label_20298c;
        }
    }
    ctx->pc = 0x202948u;
    // 0x202948: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x202948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x20294c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20294Cu;
    {
        const bool branch_taken_0x20294c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x20294c) {
            ctx->pc = 0x202968u;
            goto label_202968;
        }
    }
    ctx->pc = 0x202954u;
    // 0x202954: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202958: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202958u;
    SET_GPR_U32(ctx, 31, 0x202960u);
    ctx->pc = 0x20295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202958u;
    // 0x20295c: 0x24842b40  addiu       $a0, $a0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202958u, 0x202960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202960u;
label_202960:
    // 0x202960: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x202960u;
    {
        const bool branch_taken_0x202960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202960u;
        // 0x202964: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202960) {
            ctx->pc = 0x202990u;
            goto label_202990;
        }
    }
    ctx->pc = 0x202968u;
label_202968:
    // 0x202968: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202968u;
    {
        const bool branch_taken_0x202968 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x202968) {
            ctx->pc = 0x202980u;
            goto label_202980;
        }
    }
    ctx->pc = 0x202970u;
    // 0x202970: 0xc080a20  jal         func_202880
    ctx->pc = 0x202970u;
    SET_GPR_U32(ctx, 31, 0x202978u);
    ctx->pc = 0x202974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202970u;
    // 0x202974: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202880u, 0x202970u, 0x202978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202978u;
label_202978:
    // 0x202978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x202978u;
    {
        const bool branch_taken_0x202978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202978) {
            ctx->pc = 0x20298Cu;
            goto label_20298c;
        }
    }
    ctx->pc = 0x202980u;
label_202980:
    // 0x202980: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202980u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202984: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202984u;
    SET_GPR_U32(ctx, 31, 0x20298Cu);
    ctx->pc = 0x202988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202984u;
    // 0x202988: 0x24842780  addiu       $a0, $a0, 0x2780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202984u, 0x20298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20298Cu;
label_20298c:
    // 0x20298c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20298cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_202990:
    // 0x202990: 0x3e00008  jr          $ra
    ctx->pc = 0x202990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202990u;
        // 0x202994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202998u;
    // 0x202998: 0x0  nop
    ctx->pc = 0x202998u;
    // NOP
    // 0x20299c: 0x0  nop
    ctx->pc = 0x20299cu;
    // NOP
    ctx->pc = 0x2029a0u;
}
