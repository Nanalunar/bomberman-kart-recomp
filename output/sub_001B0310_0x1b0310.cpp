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

// Function: sub_001B0310
// Address: 0x1b0310 - 0x1b0390
void sub_001B0310_0x1b0310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0310_0x1b0310");
#endif

    switch (ctx->pc) {
        case 0x1b0324u: goto label_1b0324;
        case 0x1b033cu: goto label_1b033c;
        case 0x1b0344u: goto label_1b0344;
        case 0x1b034cu: goto label_1b034c;
        case 0x1b035cu: goto label_1b035c;
        case 0x1b0364u: goto label_1b0364;
        case 0x1b036cu: goto label_1b036c;
        case 0x1b0374u: goto label_1b0374;
        default: break;
    }

    ctx->pc = 0x1b0310u;

    // 0x1b0310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b0314: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0318: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b0318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b031c: 0xc049250  jal         func_124940
    ctx->pc = 0x1B031Cu;
    SET_GPR_U32(ctx, 31, 0x1B0324u);
    ctx->pc = 0x1B0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B031Cu;
    // 0x1b0320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1B031Cu, 0x1B0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0324u;
label_1b0324:
    // 0x1b0324: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b0324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b0328: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B0328u;
    {
        const bool branch_taken_0x1b0328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0328u;
        // 0x1b032c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0328) {
            ctx->pc = 0x1B0344u;
            goto label_1b0344;
        }
    }
    ctx->pc = 0x1B0330u;
    // 0x1b0330: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b0330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b0334: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1B0334u;
    SET_GPR_U32(ctx, 31, 0x1B033Cu);
    ctx->pc = 0x1B0338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0334u;
    // 0x1b0338: 0x24840390  addiu       $a0, $a0, 0x390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1B0334u, 0x1B033Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B033Cu;
label_1b033c:
    // 0x1b033c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1B033Cu;
    {
        const bool branch_taken_0x1b033c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B033Cu;
        // 0x1b0340: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b033c) {
            ctx->pc = 0x1B0378u;
            goto label_1b0378;
        }
    }
    ctx->pc = 0x1B0344u;
label_1b0344:
    // 0x1b0344: 0xc049248  jal         func_124920
    ctx->pc = 0x1B0344u;
    SET_GPR_U32(ctx, 31, 0x1B034Cu);
    ctx->pc = 0x124920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124920u, 0x1B0344u, 0x1B034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B034Cu;
label_1b034c:
    // 0x1b034c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B034Cu;
    {
        const bool branch_taken_0x1b034c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B034Cu;
        // 0x1b0350: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b034c) {
            ctx->pc = 0x1B0364u;
            goto label_1b0364;
        }
    }
    ctx->pc = 0x1B0354u;
    // 0x1b0354: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1B0354u;
    SET_GPR_U32(ctx, 31, 0x1B035Cu);
    ctx->pc = 0x1B0358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0354u;
    // 0x1b0358: 0x24840390  addiu       $a0, $a0, 0x390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1B0354u, 0x1B035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B035Cu;
label_1b035c:
    // 0x1b035c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B035Cu;
    {
        const bool branch_taken_0x1b035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b035c) {
            ctx->pc = 0x1B0374u;
            goto label_1b0374;
        }
    }
    ctx->pc = 0x1B0364u;
label_1b0364:
    // 0x1b0364: 0xc069f70  jal         func_1A7DC0
    ctx->pc = 0x1B0364u;
    SET_GPR_U32(ctx, 31, 0x1B036Cu);
    ctx->pc = 0x1A7DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A7DC0u, 0x1B0364u, 0x1B036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B036Cu;
label_1b036c:
    // 0x1b036c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1B036Cu;
    SET_GPR_U32(ctx, 31, 0x1B0374u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1B036Cu, 0x1B0374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0374u;
label_1b0374:
    // 0x1b0374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b0378:
    // 0x1b0378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b0378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b037c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B037Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B037Cu;
        // 0x1b0380: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B037Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0384u;
    // 0x1b0384: 0x0  nop
    ctx->pc = 0x1b0384u;
    // NOP
    // 0x1b0388: 0x0  nop
    ctx->pc = 0x1b0388u;
    // NOP
    // 0x1b038c: 0x0  nop
    ctx->pc = 0x1b038cu;
    // NOP
    ctx->pc = 0x1b0390u;
}
