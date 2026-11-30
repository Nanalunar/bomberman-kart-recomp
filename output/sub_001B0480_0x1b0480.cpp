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

// Function: sub_001B0480
// Address: 0x1b0480 - 0x1b06c0
void sub_001B0480_0x1b0480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0480_0x1b0480");
#endif

    switch (ctx->pc) {
        case 0x1b049cu: goto label_1b049c;
        case 0x1b04a4u: goto label_1b04a4;
        case 0x1b04acu: goto label_1b04ac;
        case 0x1b04c4u: goto label_1b04c4;
        case 0x1b04f0u: goto label_1b04f0;
        case 0x1b0504u: goto label_1b0504;
        case 0x1b0510u: goto label_1b0510;
        case 0x1b051cu: goto label_1b051c;
        case 0x1b0524u: goto label_1b0524;
        case 0x1b052cu: goto label_1b052c;
        case 0x1b0540u: goto label_1b0540;
        case 0x1b054cu: goto label_1b054c;
        case 0x1b0558u: goto label_1b0558;
        case 0x1b0574u: goto label_1b0574;
        case 0x1b05ccu: goto label_1b05cc;
        case 0x1b05e8u: goto label_1b05e8;
        case 0x1b0604u: goto label_1b0604;
        case 0x1b061cu: goto label_1b061c;
        case 0x1b0638u: goto label_1b0638;
        case 0x1b0640u: goto label_1b0640;
        case 0x1b0654u: goto label_1b0654;
        case 0x1b066cu: goto label_1b066c;
        case 0x1b0674u: goto label_1b0674;
        case 0x1b0688u: goto label_1b0688;
        case 0x1b069cu: goto label_1b069c;
        case 0x1b06a8u: goto label_1b06a8;
        default: break;
    }

    ctx->pc = 0x1b0480u;

    // 0x1b0480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b0480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b0484: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b0484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b0488: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b048c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b0490: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b0490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0494: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B0494u;
    SET_GPR_U32(ctx, 31, 0x1B049Cu);
    ctx->pc = 0x1B0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0494u;
    // 0x1b0498: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B0494u, 0x1B049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B049Cu;
label_1b049c:
    // 0x1b049c: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1B049Cu;
    SET_GPR_U32(ctx, 31, 0x1B04A4u);
    ctx->pc = 0x1B04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B049Cu;
    // 0x1b04a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1B049Cu, 0x1B04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04A4u;
label_1b04a4:
    // 0x1b04a4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B04A4u;
    SET_GPR_U32(ctx, 31, 0x1B04ACu);
    ctx->pc = 0x1B04A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04A4u;
    // 0x1b04a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B04A4u, 0x1B04ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04ACu;
label_1b04ac:
    // 0x1b04ac: 0xae020184  sw          $v0, 0x184($s0)
    ctx->pc = 0x1b04acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 2));
    // 0x1b04b0: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x1b04b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1b04b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B04B4u;
    {
        const bool branch_taken_0x1b04b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b04b4) {
            ctx->pc = 0x1B04C4u;
            goto label_1b04c4;
        }
    }
    ctx->pc = 0x1B04BCu;
    // 0x1b04bc: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1B04BCu;
    {
        const bool branch_taken_0x1b04bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B04BCu;
        // 0x1b04c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b04bc) {
            ctx->pc = 0x1B06ACu;
            goto label_1b06ac;
        }
    }
    ctx->pc = 0x1B04C4u;
label_1b04c4:
    // 0x1b04c4: 0xa20005ee  sb          $zero, 0x5EE($s0)
    ctx->pc = 0x1b04c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1518), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b04c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b04cc: 0xa20005f2  sb          $zero, 0x5F2($s0)
    ctx->pc = 0x1b04ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1522), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04d0: 0xa20005ef  sb          $zero, 0x5EF($s0)
    ctx->pc = 0x1b04d0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1519), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04d4: 0xa20005f3  sb          $zero, 0x5F3($s0)
    ctx->pc = 0x1b04d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1523), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04d8: 0xa20005f0  sb          $zero, 0x5F0($s0)
    ctx->pc = 0x1b04d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1520), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04dc: 0xa20005f4  sb          $zero, 0x5F4($s0)
    ctx->pc = 0x1b04dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1524), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04e0: 0xa20005f1  sb          $zero, 0x5F1($s0)
    ctx->pc = 0x1b04e0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1521), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04e4: 0xa20005f5  sb          $zero, 0x5F5($s0)
    ctx->pc = 0x1b04e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1525), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b04e8: 0xc049240  jal         func_124900
    ctx->pc = 0x1B04E8u;
    SET_GPR_U32(ctx, 31, 0x1B04F0u);
    ctx->pc = 0x1B04ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04E8u;
    // 0x1b04ec: 0xa20005f8  sb          $zero, 0x5F8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1528), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1B04E8u, 0x1B04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B04F0u;
label_1b04f0:
    // 0x1b04f0: 0xae020170  sw          $v0, 0x170($s0)
    ctx->pc = 0x1b04f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 2));
    // 0x1b04f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b04f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1b04f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1b04f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1b04fc: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1B04FCu;
    SET_GPR_U32(ctx, 31, 0x1B0504u);
    ctx->pc = 0x1B0500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B04FCu;
    // 0x1b0500: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1B04FCu, 0x1B0504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0504u;
label_1b0504:
    // 0x1b0504: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x1b0504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x1b0508: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0508u;
    SET_GPR_U32(ctx, 31, 0x1B0510u);
    ctx->pc = 0x1B050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0508u;
    // 0x1b050c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0508u, 0x1B0510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0510u;
label_1b0510:
    // 0x1b0510: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1b0510u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0514: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B0514u;
    {
        const bool branch_taken_0x1b0514 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b0514) {
            ctx->pc = 0x1B0538u;
            goto label_1b0538;
        }
    }
    ctx->pc = 0x1B051Cu;
label_1b051c:
    // 0x1b051c: 0xc07520c  jal         func_1D4830
    ctx->pc = 0x1B051Cu;
    SET_GPR_U32(ctx, 31, 0x1B0524u);
    ctx->pc = 0x1B0520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B051Cu;
    // 0x1b0520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4830u, 0x1B051Cu, 0x1B0524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0524u;
label_1b0524:
    // 0x1b0524: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B0524u;
    SET_GPR_U32(ctx, 31, 0x1B052Cu);
    ctx->pc = 0x1B0528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0524u;
    // 0x1b0528: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B0524u, 0x1B052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B052Cu;
label_1b052c:
    // 0x1b052c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1b052cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b0530: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B0530u;
    {
        const bool branch_taken_0x1b0530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b0530) {
            ctx->pc = 0x1B051Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b051c;
        }
    }
    ctx->pc = 0x1B0538u;
label_1b0538:
    // 0x1b0538: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1B0538u;
    SET_GPR_U32(ctx, 31, 0x1B0540u);
    ctx->pc = 0x1B053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0538u;
    // 0x1b053c: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1B0538u, 0x1B0540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0540u;
label_1b0540:
    // 0x1b0540: 0xe60005e4  swc1        $f0, 0x5E4($s0)
    ctx->pc = 0x1b0540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1508), bits); }
    // 0x1b0544: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1B0544u;
    SET_GPR_U32(ctx, 31, 0x1B054Cu);
    ctx->pc = 0x1B0548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0544u;
    // 0x1b0548: 0x240400b4  addiu       $a0, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1B0544u, 0x1B054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B054Cu;
label_1b054c:
    // 0x1b054c: 0xe60005e8  swc1        $f0, 0x5E8($s0)
    ctx->pc = 0x1b054cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1512), bits); }
    // 0x1b0550: 0xc074f9c  jal         func_1D3E70
    ctx->pc = 0x1B0550u;
    SET_GPR_U32(ctx, 31, 0x1B0558u);
    ctx->pc = 0x1B0554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0550u;
    // 0x1b0554: 0xc60c05e4  lwc1        $f12, 0x5E4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E70u, 0x1B0550u, 0x1B0558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0558u;
label_1b0558:
    // 0x1b0558: 0xa20005f7  sb          $zero, 0x5F7($s0)
    ctx->pc = 0x1b0558u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1527), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b055c: 0xa20005ec  sb          $zero, 0x5EC($s0)
    ctx->pc = 0x1b055cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1516), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0560: 0xa20005ed  sb          $zero, 0x5ED($s0)
    ctx->pc = 0x1b0560u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1517), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0564: 0xa20005f6  sb          $zero, 0x5F6($s0)
    ctx->pc = 0x1b0564u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1526), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b0568: 0x8e040170  lw          $a0, 0x170($s0)
    ctx->pc = 0x1b0568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 368)));
    // 0x1b056c: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B056Cu;
    SET_GPR_U32(ctx, 31, 0x1B0574u);
    ctx->pc = 0x1B0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B056Cu;
    // 0x1b0570: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B056Cu, 0x1B0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0574u;
label_1b0574:
    // 0x1b0574: 0x3c034580  lui         $v1, 0x4580
    ctx->pc = 0x1b0574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17792 << 16));
    // 0x1b0578: 0x3c0243b4  lui         $v0, 0x43B4
    ctx->pc = 0x1b0578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17332 << 16));
    // 0x1b057c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x1b057cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1b0580: 0x260401a0  addiu       $a0, $s0, 0x1A0
    ctx->pc = 0x1b0580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x1b0584: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1b0584u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1b0588: 0x0  nop
    ctx->pc = 0x1b0588u;
    // NOP
    // 0x1b058c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1b058cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1b0590: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b0590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b0594: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b0594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b0598: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1b0598u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1b059c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1b059cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1b05a0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x1b05a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x1b05a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b05a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b05a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x1b05a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x1b05ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b05acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b05b0: 0xae000178  sw          $zero, 0x178($s0)
    ctx->pc = 0x1b05b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 0));
    // 0x1b05b4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1b05b4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1b05b8: 0xae030190  sw          $v1, 0x190($s0)
    ctx->pc = 0x1b05b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 3));
    // 0x1b05bc: 0xae030194  sw          $v1, 0x194($s0)
    ctx->pc = 0x1b05bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 404), GPR_U32(ctx, 3));
    // 0x1b05c0: 0xae030198  sw          $v1, 0x198($s0)
    ctx->pc = 0x1b05c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 408), GPR_U32(ctx, 3));
    // 0x1b05c4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B05C4u;
    SET_GPR_U32(ctx, 31, 0x1B05CCu);
    ctx->pc = 0x1B05C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05C4u;
    // 0x1b05c8: 0xae03019c  sw          $v1, 0x19C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 412), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B05C4u, 0x1B05CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05CCu;
label_1b05cc:
    // 0x1b05cc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b05d0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b05d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b05d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b05d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b05d8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b05d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b05dc: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b05dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b05e0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B05E0u;
    SET_GPR_U32(ctx, 31, 0x1B05E8u);
    ctx->pc = 0x1B05E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05E0u;
    // 0x1b05e4: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B05E0u, 0x1B05E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B05E8u;
label_1b05e8:
    // 0x1b05e8: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b05e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b05ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b05ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b05f0: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b05f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b05f4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b05f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b05f8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b05f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b05fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B05FCu;
    SET_GPR_U32(ctx, 31, 0x1B0604u);
    ctx->pc = 0x1B0600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B05FCu;
    // 0x1b0600: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B05FCu, 0x1B0604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0604u;
label_1b0604:
    // 0x1b0604: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b0604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b0608: 0x260401d0  addiu       $a0, $s0, 0x1D0
    ctx->pc = 0x1b0608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    // 0x1b060c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b060cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b0610: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b0610u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b0614: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B0614u;
    SET_GPR_U32(ctx, 31, 0x1B061Cu);
    ctx->pc = 0x1B0618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0614u;
    // 0x1b0618: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B0614u, 0x1B061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B061Cu;
label_1b061c:
    // 0x1b061c: 0x8e110184  lw          $s1, 0x184($s0)
    ctx->pc = 0x1b061cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1b0620: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b0620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b0624: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1b0624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1b0628: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B0628u;
    {
        const bool branch_taken_0x1b0628 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0628u;
        // 0x1b062c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0628) {
            ctx->pc = 0x1B0638u;
            goto label_1b0638;
        }
    }
    ctx->pc = 0x1B0630u;
    // 0x1b0630: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1B0630u;
    {
        const bool branch_taken_0x1b0630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0630u;
        // 0x1b0634: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0630) {
            ctx->pc = 0x1B06ACu;
            goto label_1b06ac;
        }
    }
    ctx->pc = 0x1B0638u;
label_1b0638:
    // 0x1b0638: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1B0638u;
    SET_GPR_U32(ctx, 31, 0x1B0640u);
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1B0638u, 0x1B0640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0640u;
label_1b0640:
    // 0x1b0640: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1b0640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b0644: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b0644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0648: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x1b0648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1b064c: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1B064Cu;
    SET_GPR_U32(ctx, 31, 0x1B0654u);
    ctx->pc = 0x1B0650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B064Cu;
    // 0x1b0650: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1B064Cu, 0x1B0654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0654u;
label_1b0654:
    // 0x1b0654: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1b0654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1b0658: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b0658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b065c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B065Cu;
    {
        const bool branch_taken_0x1b065c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B065Cu;
        // 0x1b0660: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b065c) {
            ctx->pc = 0x1B066Cu;
            goto label_1b066c;
        }
    }
    ctx->pc = 0x1B0664u;
    // 0x1b0664: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B0664u;
    {
        const bool branch_taken_0x1b0664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0664u;
        // 0x1b0668: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0664) {
            ctx->pc = 0x1B06ACu;
            goto label_1b06ac;
        }
    }
    ctx->pc = 0x1B066Cu;
label_1b066c:
    // 0x1b066c: 0xc074cf8  jal         func_1D33E0
    ctx->pc = 0x1B066Cu;
    SET_GPR_U32(ctx, 31, 0x1B0674u);
    ctx->pc = 0x1B0670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B066Cu;
    // 0x1b0670: 0xae0005e0  sw          $zero, 0x5E0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1504), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D33E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D33E0u, 0x1B066Cu, 0x1B0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0674u;
label_1b0674:
    // 0x1b0674: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x1b0674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1b0678: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b0678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b067c: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x1b067cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1b0680: 0xc06f420  jal         func_1BD080
    ctx->pc = 0x1B0680u;
    SET_GPR_U32(ctx, 31, 0x1B0688u);
    ctx->pc = 0x1B0684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0680u;
    // 0x1b0684: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD080u, 0x1B0680u, 0x1B0688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0688u;
label_1b0688:
    // 0x1b0688: 0x7a220040  lq          $v0, 0x40($s1)
    ctx->pc = 0x1b0688u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1b068c: 0x7e020610  sq          $v0, 0x610($s0)
    ctx->pc = 0x1b068cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 1552), GPR_VEC(ctx, 2));
    // 0x1b0690: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x1b0690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1b0694: 0xc05fc58  jal         func_17F160
    ctx->pc = 0x1B0694u;
    SET_GPR_U32(ctx, 31, 0x1B069Cu);
    ctx->pc = 0x1B0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0694u;
    // 0x1b0698: 0xae020600  sw          $v0, 0x600($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1536), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F160u, 0x1B0694u, 0x1B069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B069Cu;
label_1b069c:
    // 0x1b069c: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1b069cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1b06a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B06A0u;
    SET_GPR_U32(ctx, 31, 0x1B06A8u);
    ctx->pc = 0x1B06A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B06A0u;
    // 0x1b06a4: 0x248406c0  addiu       $a0, $a0, 0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B06A0u, 0x1B06A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B06A8u;
label_1b06a8:
    // 0x1b06a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b06a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b06ac:
    // 0x1b06ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b06acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b06b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b06b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b06b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b06b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b06b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B06B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B06BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B06B8u;
        // 0x1b06bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B06B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B06C0u;
}
