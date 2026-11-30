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

// Function: sub_0019F910
// Address: 0x19f910 - 0x19f990
void sub_0019F910_0x19f910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F910_0x19f910");
#endif

    switch (ctx->pc) {
        case 0x19f930u: goto label_19f930;
        case 0x19f938u: goto label_19f938;
        case 0x19f94cu: goto label_19f94c;
        case 0x19f954u: goto label_19f954;
        case 0x19f96cu: goto label_19f96c;
        case 0x19f974u: goto label_19f974;
        case 0x19f980u: goto label_19f980;
        default: break;
    }

    ctx->pc = 0x19f910u;

    // 0x19f910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f914: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x19f914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x19f918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f91c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x19f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x19f920: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F920u;
    {
        const bool branch_taken_0x19f920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F920u;
        // 0x19f924: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f920) {
            ctx->pc = 0x19F938u;
            goto label_19f938;
        }
    }
    ctx->pc = 0x19F928u;
    // 0x19f928: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F928u;
    SET_GPR_U32(ctx, 31, 0x19F930u);
    ctx->pc = 0x19F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F928u;
    // 0x19f92c: 0x2484f8d0  addiu       $a0, $a0, -0x730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F928u, 0x19F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F930u;
label_19f930:
    // 0x19f930: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19F930u;
    {
        const bool branch_taken_0x19f930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F930u;
        // 0x19f934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f930) {
            ctx->pc = 0x19F984u;
            goto label_19f984;
        }
    }
    ctx->pc = 0x19F938u;
label_19f938:
    // 0x19f938: 0x4610006  bgez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F938u;
    {
        const bool branch_taken_0x19f938 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x19F93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F938u;
        // 0x19f93c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f938) {
            ctx->pc = 0x19F954u;
            goto label_19f954;
        }
    }
    ctx->pc = 0x19F940u;
    // 0x19f940: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x19f940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19f944: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19F944u;
    SET_GPR_U32(ctx, 31, 0x19F94Cu);
    ctx->pc = 0x19F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F944u;
    // 0x19f948: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19F944u, 0x19F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F94Cu;
label_19f94c:
    // 0x19f94c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19F94Cu;
    {
        const bool branch_taken_0x19f94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F94Cu;
        // 0x19f950: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f94c) {
            ctx->pc = 0x19F984u;
            goto label_19f984;
        }
    }
    ctx->pc = 0x19F954u;
label_19f954:
    // 0x19f954: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x19f954u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x19f958: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x19f958u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x19f95c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x19f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19f960: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x19f960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19f964: 0xc0585e0  jal         func_161780
    ctx->pc = 0x19F964u;
    SET_GPR_U32(ctx, 31, 0x19F96Cu);
    ctx->pc = 0x19F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F964u;
    // 0x19f968: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161780u, 0x19F964u, 0x19F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F96Cu;
label_19f96c:
    // 0x19f96c: 0xc04fdb8  jal         func_13F6E0
    ctx->pc = 0x19F96Cu;
    SET_GPR_U32(ctx, 31, 0x19F974u);
    ctx->pc = 0x13F6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E0u, 0x19F96Cu, 0x19F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F974u;
label_19f974:
    // 0x19f974: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f978: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F978u;
    SET_GPR_U32(ctx, 31, 0x19F980u);
    ctx->pc = 0x19F97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F978u;
    // 0x19f97c: 0x2484f990  addiu       $a0, $a0, -0x670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F978u, 0x19F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F980u;
label_19f980:
    // 0x19f980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f984:
    // 0x19f984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f988: 0x3e00008  jr          $ra
    ctx->pc = 0x19F988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F988u;
        // 0x19f98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F990u;
}
