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

// Function: sub_00175910
// Address: 0x175910 - 0x175990
void sub_00175910_0x175910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175910_0x175910");
#endif

    switch (ctx->pc) {
        case 0x17595cu: goto label_17595c;
        case 0x175974u: goto label_175974;
        default: break;
    }

    ctx->pc = 0x175910u;

    // 0x175910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x175914: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x175914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x175918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x175918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17591c: 0x94a2025a  lhu         $v0, 0x25A($a1)
    ctx->pc = 0x17591cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 602)));
    // 0x175920: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x175920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175924: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x175924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x175928: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x175928u;
    {
        const bool branch_taken_0x175928 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x17592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175928u;
        // 0x17592c: 0x3062001f  andi        $v0, $v1, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x175928) {
            ctx->pc = 0x17593Cu;
            goto label_17593c;
        }
    }
    ctx->pc = 0x175930u;
    // 0x175930: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x175930u;
    {
        const bool branch_taken_0x175930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175930) {
            ctx->pc = 0x17593Cu;
            goto label_17593c;
        }
    }
    ctx->pc = 0x175938u;
    // 0x175938: 0x2442ffe0  addiu       $v0, $v0, -0x20
    ctx->pc = 0x175938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
label_17593c:
    // 0x17593c: 0xa602025a  sh          $v0, 0x25A($s0)
    ctx->pc = 0x17593cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 602), (uint16_t)GPR_U32(ctx, 2));
    // 0x175940: 0x9603025a  lhu         $v1, 0x25A($s0)
    ctx->pc = 0x175940u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 602)));
    // 0x175944: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175944u;
    {
        const bool branch_taken_0x175944 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x175948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175944u;
        // 0x175948: 0x31103  sra         $v0, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175944) {
            ctx->pc = 0x175954u;
            goto label_175954;
        }
    }
    ctx->pc = 0x17594Cu;
    // 0x17594c: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x17594cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x175950: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x175950u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_175954:
    // 0x175954: 0xc049250  jal         func_124940
    ctx->pc = 0x175954u;
    SET_GPR_U32(ctx, 31, 0x17595Cu);
    ctx->pc = 0x175958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175954u;
    // 0x175958: 0xa202025c  sb          $v0, 0x25C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 604), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x175954u, 0x17595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17595Cu;
label_17595c:
    // 0x17595c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17595cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175960: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x175960u;
    {
        const bool branch_taken_0x175960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x175964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175960u;
        // 0x175964: 0x3c040017  lui         $a0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175960) {
            ctx->pc = 0x175974u;
            goto label_175974;
        }
    }
    ctx->pc = 0x175968u;
    // 0x175968: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x175968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17596c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x17596Cu;
    SET_GPR_U32(ctx, 31, 0x175974u);
    ctx->pc = 0x175970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17596Cu;
    // 0x175970: 0x24845990  addiu       $a0, $a0, 0x5990 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x17596Cu, 0x175974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175974u;
label_175974:
    // 0x175974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x175974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x175978: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x175978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17597c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17597cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175980: 0x3e00008  jr          $ra
    ctx->pc = 0x175980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175980u;
        // 0x175984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175988u;
    // 0x175988: 0x0  nop
    ctx->pc = 0x175988u;
    // NOP
    // 0x17598c: 0x0  nop
    ctx->pc = 0x17598cu;
    // NOP
    ctx->pc = 0x175990u;
}
