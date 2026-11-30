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

// Function: sub_00182510
// Address: 0x182510 - 0x182610
void sub_00182510_0x182510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182510_0x182510");
#endif

    switch (ctx->pc) {
        case 0x182534u: goto label_182534;
        case 0x182544u: goto label_182544;
        case 0x182564u: goto label_182564;
        case 0x182594u: goto label_182594;
        case 0x1825a4u: goto label_1825a4;
        case 0x1825b4u: goto label_1825b4;
        case 0x1825d0u: goto label_1825d0;
        case 0x1825f0u: goto label_1825f0;
        default: break;
    }

    ctx->pc = 0x182510u;

    // 0x182510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x182510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x182514: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x182514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x182518: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x182518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18251c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18251cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x182520: 0x84b10180  lh          $s1, 0x180($a1)
    ctx->pc = 0x182520u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 384)));
    // 0x182524: 0x6200007  bltz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x182524u;
    {
        const bool branch_taken_0x182524 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x182528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182524u;
        // 0x182528: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182524) {
            ctx->pc = 0x182544u;
            goto label_182544;
        }
    }
    ctx->pc = 0x18252Cu;
    // 0x18252c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18252Cu;
    SET_GPR_U32(ctx, 31, 0x182534u);
    ctx->pc = 0x182530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18252Cu;
    // 0x182530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18252Cu, 0x182534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182534u;
label_182534:
    // 0x182534: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x182534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182538: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x182538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18253c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x18253Cu;
    SET_GPR_U32(ctx, 31, 0x182544u);
    ctx->pc = 0x182540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18253Cu;
    // 0x182540: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x18253Cu, 0x182544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182544u;
label_182544:
    // 0x182544: 0xa6000198  sh          $zero, 0x198($s0)
    ctx->pc = 0x182544u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 408), (uint16_t)GPR_U32(ctx, 0));
    // 0x182548: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x182548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x18254c: 0x8e0501c4  lw          $a1, 0x1C4($s0)
    ctx->pc = 0x18254cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x182550: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x182550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x182554: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x182554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x182558: 0x260601a0  addiu       $a2, $s0, 0x1A0
    ctx->pc = 0x182558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x18255c: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x18255Cu;
    SET_GPR_U32(ctx, 31, 0x182564u);
    ctx->pc = 0x182560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18255Cu;
    // 0x182560: 0x26070150  addiu       $a3, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x18255Cu, 0x182564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182564u;
label_182564:
    // 0x182564: 0xae0201cc  sw          $v0, 0x1CC($s0)
    ctx->pc = 0x182564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 2));
    // 0x182568: 0x8e0201cc  lw          $v0, 0x1CC($s0)
    ctx->pc = 0x182568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 460)));
    // 0x18256c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18256Cu;
    {
        const bool branch_taken_0x18256c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18256c) {
            ctx->pc = 0x18257Cu;
            goto label_18257c;
        }
    }
    ctx->pc = 0x182574u;
    // 0x182574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x182574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182578: 0xa6020198  sh          $v0, 0x198($s0)
    ctx->pc = 0x182578u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 408), (uint16_t)GPR_U32(ctx, 2));
label_18257c:
    // 0x18257c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18257cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x182580: 0x3c0240e0  lui         $v0, 0x40E0
    ctx->pc = 0x182580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16608 << 16));
    // 0x182584: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x182584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x182588: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x182588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x18258c: 0xc046384  jal         func_118E10
    ctx->pc = 0x18258Cu;
    SET_GPR_U32(ctx, 31, 0x182594u);
    ctx->pc = 0x182590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18258Cu;
    // 0x182590: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18258Cu, 0x182594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182594u;
label_182594:
    // 0x182594: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x182594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x182598: 0x26060100  addiu       $a2, $s0, 0x100
    ctx->pc = 0x182598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    // 0x18259c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x18259Cu;
    SET_GPR_U32(ctx, 31, 0x1825A4u);
    ctx->pc = 0x1825A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18259Cu;
    // 0x1825a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x18259Cu, 0x1825A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825A4u;
label_1825a4:
    // 0x1825a4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1825a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1825a8: 0x26060150  addiu       $a2, $s0, 0x150
    ctx->pc = 0x1825a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x1825ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x1825ACu;
    SET_GPR_U32(ctx, 31, 0x1825B4u);
    ctx->pc = 0x1825B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1825ACu;
    // 0x1825b0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1825ACu, 0x1825B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825B4u;
label_1825b4:
    // 0x1825b4: 0x8e0501c4  lw          $a1, 0x1C4($s0)
    ctx->pc = 0x1825b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x1825b8: 0x3c024130  lui         $v0, 0x4130
    ctx->pc = 0x1825b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16688 << 16));
    // 0x1825bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1825bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1825c0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1825c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1825c4: 0x260601a0  addiu       $a2, $s0, 0x1A0
    ctx->pc = 0x1825c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1825c8: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x1825C8u;
    SET_GPR_U32(ctx, 31, 0x1825D0u);
    ctx->pc = 0x1825CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1825C8u;
    // 0x1825cc: 0x27a70040  addiu       $a3, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x1825C8u, 0x1825D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825D0u;
label_1825d0:
    // 0x1825d0: 0xae0201cc  sw          $v0, 0x1CC($s0)
    ctx->pc = 0x1825d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 2));
    // 0x1825d4: 0x8e0201cc  lw          $v0, 0x1CC($s0)
    ctx->pc = 0x1825d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 460)));
    // 0x1825d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1825D8u;
    {
        const bool branch_taken_0x1825d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1825DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825D8u;
        // 0x1825dc: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1825d8) {
            ctx->pc = 0x1825E8u;
            goto label_1825e8;
        }
    }
    ctx->pc = 0x1825E0u;
    // 0x1825e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1825e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1825e4: 0xa6020198  sh          $v0, 0x198($s0)
    ctx->pc = 0x1825e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 408), (uint16_t)GPR_U32(ctx, 2));
label_1825e8:
    // 0x1825e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1825E8u;
    SET_GPR_U32(ctx, 31, 0x1825F0u);
    ctx->pc = 0x1825ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1825E8u;
    // 0x1825ec: 0x24842270  addiu       $a0, $a0, 0x2270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1825E8u, 0x1825F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1825F0u;
label_1825f0:
    // 0x1825f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1825f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1825f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1825f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1825f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1825f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1825fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1825FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1825FCu;
        // 0x182600: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1825FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182604u;
    // 0x182604: 0x0  nop
    ctx->pc = 0x182604u;
    // NOP
    // 0x182608: 0x0  nop
    ctx->pc = 0x182608u;
    // NOP
    // 0x18260c: 0x0  nop
    ctx->pc = 0x18260cu;
    // NOP
    ctx->pc = 0x182610u;
}
