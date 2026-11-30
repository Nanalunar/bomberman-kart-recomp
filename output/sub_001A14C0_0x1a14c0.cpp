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

// Function: sub_001A14C0
// Address: 0x1a14c0 - 0x1a1550
void sub_001A14C0_0x1a14c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A14C0_0x1a14c0");
#endif

    switch (ctx->pc) {
        case 0x1a14d8u: goto label_1a14d8;
        case 0x1a14e8u: goto label_1a14e8;
        case 0x1a1500u: goto label_1a1500;
        case 0x1a1518u: goto label_1a1518;
        case 0x1a1520u: goto label_1a1520;
        case 0x1a1528u: goto label_1a1528;
        case 0x1a1534u: goto label_1a1534;
        default: break;
    }

    ctx->pc = 0x1a14c0u;

    // 0x1a14c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a14c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a14c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a14c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a14c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a14c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a14cc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x1a14ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1a14d0: 0xc068114  jal         func_1A0450
    ctx->pc = 0x1A14D0u;
    SET_GPR_U32(ctx, 31, 0x1A14D8u);
    ctx->pc = 0x1A14D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A14D0u;
    // 0x1a14d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0450u, 0x1A14D0u, 0x1A14D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A14D8u;
label_1a14d8:
    // 0x1a14d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A14D8u;
    {
        const bool branch_taken_0x1a14d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a14d8) {
            ctx->pc = 0x1A14E8u;
            goto label_1a14e8;
        }
    }
    ctx->pc = 0x1A14E0u;
    // 0x1a14e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A14E0u;
    {
        const bool branch_taken_0x1a14e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A14E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14E0u;
        // 0x1a14e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14e0) {
            ctx->pc = 0x1A1538u;
            goto label_1a1538;
        }
    }
    ctx->pc = 0x1A14E8u;
label_1a14e8:
    // 0x1a14e8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1a14e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1a14ec: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1a14ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1a14f0: 0x1482000d  bne         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A14F0u;
    {
        const bool branch_taken_0x1a14f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a14f0) {
            ctx->pc = 0x1A1528u;
            goto label_1a1528;
        }
    }
    ctx->pc = 0x1A14F8u;
    // 0x1a14f8: 0xc068120  jal         func_1A0480
    ctx->pc = 0x1A14F8u;
    SET_GPR_U32(ctx, 31, 0x1A1500u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x1A14F8u, 0x1A1500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1500u;
label_1a1500:
    // 0x1a1500: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a1500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1a1504: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a1504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a1508: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A1508u;
    {
        const bool branch_taken_0x1a1508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1508) {
            ctx->pc = 0x1A1528u;
            goto label_1a1528;
        }
    }
    ctx->pc = 0x1A1510u;
    // 0x1a1510: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x1A1510u;
    SET_GPR_U32(ctx, 31, 0x1A1518u);
    ctx->pc = 0x1A1514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1510u;
    // 0x1a1514: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x1A1510u, 0x1A1518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1518u;
label_1a1518:
    // 0x1a1518: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A1518u;
    SET_GPR_U32(ctx, 31, 0x1A1520u);
    ctx->pc = 0x1A151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1518u;
    // 0x1a151c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A1518u, 0x1A1520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1520u;
label_1a1520:
    // 0x1a1520: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1520u;
    {
        const bool branch_taken_0x1a1520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1520u;
        // 0x1a1524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1520) {
            ctx->pc = 0x1A1538u;
            goto label_1a1538;
        }
    }
    ctx->pc = 0x1A1528u;
label_1a1528:
    // 0x1a1528: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a1528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a152c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A152Cu;
    SET_GPR_U32(ctx, 31, 0x1A1534u);
    ctx->pc = 0x1A1530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A152Cu;
    // 0x1a1530: 0x24841550  addiu       $a0, $a0, 0x1550 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A152Cu, 0x1A1534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1534u;
label_1a1534:
    // 0x1a1534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a1534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a1538:
    // 0x1a1538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a153c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a153cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1540: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1540u;
        // 0x1a1544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1548u;
    // 0x1a1548: 0x0  nop
    ctx->pc = 0x1a1548u;
    // NOP
    // 0x1a154c: 0x0  nop
    ctx->pc = 0x1a154cu;
    // NOP
    ctx->pc = 0x1a1550u;
}
