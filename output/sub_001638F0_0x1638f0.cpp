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

// Function: sub_001638F0
// Address: 0x1638f0 - 0x1639a0
void sub_001638F0_0x1638f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001638F0_0x1638f0");
#endif

    switch (ctx->pc) {
        case 0x16390cu: goto label_16390c;
        case 0x16391cu: goto label_16391c;
        case 0x16392cu: goto label_16392c;
        case 0x16393cu: goto label_16393c;
        case 0x16394cu: goto label_16394c;
        case 0x163958u: goto label_163958;
        case 0x163964u: goto label_163964;
        case 0x163970u: goto label_163970;
        case 0x163978u: goto label_163978;
        case 0x163984u: goto label_163984;
        default: break;
    }

    ctx->pc = 0x1638f0u;

    // 0x1638f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1638f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1638f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1638f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1638f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1638f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1638fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1638fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163900: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x163900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x163904: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x163904u;
    SET_GPR_U32(ctx, 31, 0x16390Cu);
    ctx->pc = 0x163908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163904u;
    // 0x163908: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x163904u, 0x16390Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16390Cu;
label_16390c:
    // 0x16390c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x16390Cu;
    {
        const bool branch_taken_0x16390c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16390c) {
            ctx->pc = 0x163984u;
            goto label_163984;
        }
    }
    ctx->pc = 0x163914u;
    // 0x163914: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x163914u;
    SET_GPR_U32(ctx, 31, 0x16391Cu);
    ctx->pc = 0x163918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163914u;
    // 0x163918: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x163914u, 0x16391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16391Cu;
label_16391c:
    // 0x16391c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x16391Cu;
    {
        const bool branch_taken_0x16391c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16391c) {
            ctx->pc = 0x163984u;
            goto label_163984;
        }
    }
    ctx->pc = 0x163924u;
    // 0x163924: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x163924u;
    SET_GPR_U32(ctx, 31, 0x16392Cu);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x163924u, 0x16392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16392Cu;
label_16392c:
    // 0x16392c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x16392Cu;
    {
        const bool branch_taken_0x16392c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16392c) {
            ctx->pc = 0x163984u;
            goto label_163984;
        }
    }
    ctx->pc = 0x163934u;
    // 0x163934: 0xc056f44  jal         func_15BD10
    ctx->pc = 0x163934u;
    SET_GPR_U32(ctx, 31, 0x16393Cu);
    ctx->pc = 0x15BD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BD10u, 0x163934u, 0x16393Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16393Cu;
label_16393c:
    // 0x16393c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x16393Cu;
    {
        const bool branch_taken_0x16393c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16393c) {
            ctx->pc = 0x163984u;
            goto label_163984;
        }
    }
    ctx->pc = 0x163944u;
    // 0x163944: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x163944u;
    SET_GPR_U32(ctx, 31, 0x16394Cu);
    ctx->pc = 0x163948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163944u;
    // 0x163948: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x163944u, 0x16394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16394Cu;
label_16394c:
    // 0x16394c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x16394cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x163950: 0xc04ee38  jal         func_13B8E0
    ctx->pc = 0x163950u;
    SET_GPR_U32(ctx, 31, 0x163958u);
    ctx->pc = 0x163954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163950u;
    // 0x163954: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B8E0u, 0x163950u, 0x163958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163958u;
label_163958:
    // 0x163958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16395c: 0xc052090  jal         func_148240
    ctx->pc = 0x16395Cu;
    SET_GPR_U32(ctx, 31, 0x163964u);
    ctx->pc = 0x163960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16395Cu;
    // 0x163960: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148240u, 0x16395Cu, 0x163964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163964u;
label_163964:
    // 0x163964: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x163964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x163968: 0xc0520a0  jal         func_148280
    ctx->pc = 0x163968u;
    SET_GPR_U32(ctx, 31, 0x163970u);
    ctx->pc = 0x16396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163968u;
    // 0x16396c: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148280u, 0x163968u, 0x163970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163970u;
label_163970:
    // 0x163970: 0xc0484ac  jal         func_1212B0
    ctx->pc = 0x163970u;
    SET_GPR_U32(ctx, 31, 0x163978u);
    ctx->pc = 0x1212B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1212B0u, 0x163970u, 0x163978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163978u;
label_163978:
    // 0x163978: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x163978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x16397c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x16397Cu;
    SET_GPR_U32(ctx, 31, 0x163984u);
    ctx->pc = 0x163980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16397Cu;
    // 0x163980: 0x248438a0  addiu       $a0, $a0, 0x38A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x16397Cu, 0x163984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163984u;
label_163984:
    // 0x163984: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x163984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163988: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x163988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16398c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16398cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163990: 0x3e00008  jr          $ra
    ctx->pc = 0x163990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163990u;
        // 0x163994: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163998u;
    // 0x163998: 0x0  nop
    ctx->pc = 0x163998u;
    // NOP
    // 0x16399c: 0x0  nop
    ctx->pc = 0x16399cu;
    // NOP
    ctx->pc = 0x1639a0u;
}
