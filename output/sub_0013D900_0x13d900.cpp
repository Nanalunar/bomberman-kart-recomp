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

// Function: sub_0013D900
// Address: 0x13d900 - 0x13d9f0
void sub_0013D900_0x13d900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D900_0x13d900");
#endif

    switch (ctx->pc) {
        case 0x13d910u: goto label_13d910;
        case 0x13d92cu: goto label_13d92c;
        case 0x13d94cu: goto label_13d94c;
        case 0x13d96cu: goto label_13d96c;
        case 0x13d974u: goto label_13d974;
        case 0x13d998u: goto label_13d998;
        case 0x13d9b4u: goto label_13d9b4;
        case 0x13d9c8u: goto label_13d9c8;
        case 0x13d9d4u: goto label_13d9d4;
        default: break;
    }

    ctx->pc = 0x13d900u;

    // 0x13d900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13d904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13d908: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D908u;
    SET_GPR_U32(ctx, 31, 0x13D910u);
    ctx->pc = 0x13D90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D908u;
    // 0x13d90c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D908u, 0x13D910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D910u;
label_13d910:
    // 0x13d910: 0x3403ea92  ori         $v1, $zero, 0xEA92
    ctx->pc = 0x13d910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60050);
    // 0x13d914: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13d914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13d918: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x13d918u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d91c: 0x1840001c  blez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x13D91Cu;
    {
        const bool branch_taken_0x13d91c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x13d91c) {
            ctx->pc = 0x13D990u;
            goto label_13d990;
        }
    }
    ctx->pc = 0x13D924u;
    // 0x13d924: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D924u;
    SET_GPR_U32(ctx, 31, 0x13D92Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D924u, 0x13D92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D92Cu;
label_13d92c:
    // 0x13d92c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d930: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d930u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d934: 0x9422ea92  lhu         $v0, -0x156E($at)
    ctx->pc = 0x13d934u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x13d938: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x13d938u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x13d93c: 0x1420000b  bnez        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13D93Cu;
    {
        const bool branch_taken_0x13d93c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d93c) {
            ctx->pc = 0x13D96Cu;
            goto label_13d96c;
        }
    }
    ctx->pc = 0x13D944u;
    // 0x13d944: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D944u;
    SET_GPR_U32(ctx, 31, 0x13D94Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D944u, 0x13D94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D94Cu;
label_13d94c:
    // 0x13d94c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d94cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d950: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d950u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d954: 0x9423ea92  lhu         $v1, -0x156E($at)
    ctx->pc = 0x13d954u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x13d958: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d95c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x13d95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x13d960: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d960u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d964: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13D964u;
    {
        const bool branch_taken_0x13d964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D964u;
        // 0x13d968: 0xa423ea92  sh          $v1, -0x156E($at) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 1), 4294961810), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d964) {
            ctx->pc = 0x13D990u;
            goto label_13d990;
        }
    }
    ctx->pc = 0x13D96Cu;
label_13d96c:
    // 0x13d96c: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D96Cu;
    SET_GPR_U32(ctx, 31, 0x13D974u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D96Cu, 0x13D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D974u;
label_13d974:
    // 0x13d974: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d978: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d978u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d97c: 0x9423ea92  lhu         $v1, -0x156E($at)
    ctx->pc = 0x13d97cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x13d980: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d984: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x13d984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x13d988: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d988u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d98c: 0xa423ea92  sh          $v1, -0x156E($at)
    ctx->pc = 0x13d98cu;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961810), (uint16_t)GPR_U32(ctx, 3));
label_13d990:
    // 0x13d990: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D990u;
    SET_GPR_U32(ctx, 31, 0x13D998u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D990u, 0x13D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D998u;
label_13d998:
    // 0x13d998: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d99c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d99cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d9a0: 0x9423ea92  lhu         $v1, -0x156E($at)
    ctx->pc = 0x13d9a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294961810)));
    // 0x13d9a4: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x13D9A4u;
    {
        const bool branch_taken_0x13d9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9A4u;
        // 0x13d9a8: 0x3410ffff  ori         $s0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9a4) {
            ctx->pc = 0x13D9D4u;
            goto label_13d9d4;
        }
    }
    ctx->pc = 0x13D9ACu;
    // 0x13d9ac: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x13D9ACu;
    SET_GPR_U32(ctx, 31, 0x13D9B4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x13D9ACu, 0x13D9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D9B4u;
label_13d9b4:
    // 0x13d9b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x13d9b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x13d9b8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x13d9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x13d9bc: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x13d9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x13d9c0: 0xc0570e0  jal         func_15C380
    ctx->pc = 0x13D9C0u;
    SET_GPR_U32(ctx, 31, 0x13D9C8u);
    ctx->pc = 0x13D9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D9C0u;
    // 0x13d9c4: 0xa430ea92  sh          $s0, -0x156E($at) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961810), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C380u, 0x13D9C0u, 0x13D9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D9C8u;
label_13d9c8:
    // 0x13d9c8: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13d9cc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x13D9CCu;
    SET_GPR_U32(ctx, 31, 0x13D9D4u);
    ctx->pc = 0x13D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D9CCu;
    // 0x13d9d0: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x13D9CCu, 0x13D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D9D4u;
label_13d9d4:
    // 0x13d9d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13d9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x13D9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9DCu;
        // 0x13d9e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D9E4u;
    // 0x13d9e4: 0x0  nop
    ctx->pc = 0x13d9e4u;
    // NOP
    // 0x13d9e8: 0x0  nop
    ctx->pc = 0x13d9e8u;
    // NOP
    // 0x13d9ec: 0x0  nop
    ctx->pc = 0x13d9ecu;
    // NOP
    ctx->pc = 0x13d9f0u;
}
