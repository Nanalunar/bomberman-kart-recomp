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

// Function: sub_001026D8
// Address: 0x1026d8 - 0x102780
void sub_001026D8_0x1026d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001026D8_0x1026d8");
#endif

    switch (ctx->pc) {
        case 0x102710u: goto label_102710;
        case 0x102724u: goto label_102724;
        case 0x102740u: goto label_102740;
        default: break;
    }

    ctx->pc = 0x1026d8u;

    // 0x1026d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1026d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1026dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1026dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1026e0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1026e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1026e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1026e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1026e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1026ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1026ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1026f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1026f4: 0x40106000  mfc0        $s0, Status
    ctx->pc = 0x1026f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ctx->cop0_status);
    // 0x1026f8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1026f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1026fc: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x1026fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x102700: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x102700u;
    {
        const bool branch_taken_0x102700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x102700) {
            ctx->pc = 0x102710u;
            goto label_102710;
        }
    }
    ctx->pc = 0x102708u;
    // 0x102708: 0xc042a38  jal         func_10A8E0
    ctx->pc = 0x102708u;
    SET_GPR_U32(ctx, 31, 0x102710u);
    ctx->pc = 0x10A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A8E0u, 0x102708u, 0x102710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102710u;
label_102710:
    // 0x102710: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x102710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x102714: 0x3484ffc0  ori         $a0, $a0, 0xFFC0
    ctx->pc = 0x102714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65472);
    // 0x102718: 0x2242824  and         $a1, $s1, $a0
    ctx->pc = 0x102718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x10271c: 0xc04098c  jal         func_102630
    ctx->pc = 0x10271Cu;
    SET_GPR_U32(ctx, 31, 0x102724u);
    ctx->pc = 0x102720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10271Cu;
    // 0x102720: 0x2442024  and         $a0, $s2, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102630u, 0x10271Cu, 0x102724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102724u;
label_102724:
    // 0x102724: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x102724u;
    {
        const bool branch_taken_0x102724 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x102728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102724u;
        // 0x102728: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102724) {
            ctx->pc = 0x102740u;
            goto label_102740;
        }
    }
    ctx->pc = 0x10272Cu;
    // 0x10272c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10272cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102730: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102730u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102734: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102738: 0x8042a4a  j           func_10A928
    ctx->pc = 0x102738u;
    ctx->pc = 0x10273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102738u;
    // 0x10273c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A928u;
    sub_0010A928_0x10a928(rdram, ctx, runtime); return;
    ctx->pc = 0x102740u;
label_102740:
    // 0x102740: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102740u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x102744: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x102744u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x102748: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x102748u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10274c: 0x3e00008  jr          $ra
    ctx->pc = 0x10274Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10274Cu;
        // 0x102750: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10274Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102754u;
    // 0x102754: 0x0  nop
    ctx->pc = 0x102754u;
    // NOP
    // 0x102758: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x102758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10275c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x10275cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x102760: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x102760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x102764: 0x804098c  j           func_102630
    ctx->pc = 0x102764u;
    ctx->pc = 0x102768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102764u;
    // 0x102768: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102630u;
    sub_00102630_0x102630(rdram, ctx, runtime); return;
    ctx->pc = 0x10276Cu;
    // 0x10276c: 0x0  nop
    ctx->pc = 0x10276cu;
    // NOP
    // 0x102770: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x102770u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
    // 0x102774: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x102774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x102778: 0x3e00008  jr          $ra
    ctx->pc = 0x102778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102778u;
        // 0x10277c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102780u;
}
