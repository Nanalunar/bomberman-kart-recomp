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

// Function: sub_0019F4B0
// Address: 0x19f4b0 - 0x19f5d0
void sub_0019F4B0_0x19f4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F4B0_0x19f4b0");
#endif

    switch (ctx->pc) {
        case 0x19f4c8u: goto label_19f4c8;
        case 0x19f4ecu: goto label_19f4ec;
        case 0x19f51cu: goto label_19f51c;
        case 0x19f534u: goto label_19f534;
        case 0x19f540u: goto label_19f540;
        case 0x19f554u: goto label_19f554;
        case 0x19f55cu: goto label_19f55c;
        case 0x19f574u: goto label_19f574;
        case 0x19f580u: goto label_19f580;
        case 0x19f590u: goto label_19f590;
        case 0x19f598u: goto label_19f598;
        case 0x19f5a0u: goto label_19f5a0;
        case 0x19f5a8u: goto label_19f5a8;
        case 0x19f5b0u: goto label_19f5b0;
        case 0x19f5b8u: goto label_19f5b8;
        default: break;
    }

    ctx->pc = 0x19f4b0u;

    // 0x19f4b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19f4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19f4b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f4b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19f4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19f4bc: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x19f4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x19f4c0: 0xc067da4  jal         func_19F690
    ctx->pc = 0x19F4C0u;
    SET_GPR_U32(ctx, 31, 0x19F4C8u);
    ctx->pc = 0x19F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F4C0u;
    // 0x19f4c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F690u, 0x19F4C0u, 0x19F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F4C8u;
label_19f4c8:
    // 0x19f4c8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x19F4C8u;
    {
        const bool branch_taken_0x19f4c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f4c8) {
            ctx->pc = 0x19F5B8u;
            goto label_19f5b8;
        }
    }
    ctx->pc = 0x19F4D0u;
    // 0x19f4d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x19f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f4d4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F4D4u;
    {
        const bool branch_taken_0x19f4d4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x19F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4D4u;
        // 0x19f4d8: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f4d4) {
            ctx->pc = 0x19F4ECu;
            goto label_19f4ec;
        }
    }
    ctx->pc = 0x19F4DCu;
    // 0x19f4dc: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19f4e0: 0x2442f810  addiu       $v0, $v0, -0x7F0
    ctx->pc = 0x19f4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965264));
    // 0x19f4e4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x19F4E4u;
    {
        const bool branch_taken_0x19f4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4E4u;
        // 0x19f4e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f4e4) {
            ctx->pc = 0x19F598u;
            goto label_19f598;
        }
    }
    ctx->pc = 0x19F4ECu;
label_19f4ec:
    // 0x19f4ec: 0x2442f5d0  addiu       $v0, $v0, -0xA30
    ctx->pc = 0x19f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964688));
    // 0x19f4f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19f4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19f4f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x19f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19f4f8: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x19F4F8u;
    {
        const bool branch_taken_0x19f4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f4f8) {
            ctx->pc = 0x19F598u;
            goto label_19f598;
        }
    }
    ctx->pc = 0x19F500u;
    // 0x19f500: 0x86030020  lh          $v1, 0x20($s0)
    ctx->pc = 0x19f500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x19f504: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f508: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x19F508u;
    {
        const bool branch_taken_0x19f508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19f508) {
            ctx->pc = 0x19F554u;
            goto label_19f554;
        }
    }
    ctx->pc = 0x19F510u;
    // 0x19f510: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19f510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19f514: 0xc051ee8  jal         func_147BA0
    ctx->pc = 0x19F514u;
    SET_GPR_U32(ctx, 31, 0x19F51Cu);
    ctx->pc = 0x19F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F514u;
    // 0x19f518: 0x86050022  lh          $a1, 0x22($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147BA0u, 0x19F514u, 0x19F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F51Cu;
label_19f51c:
    // 0x19f51c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x19f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x19f520: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x19f520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19f524: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F524u;
    {
        const bool branch_taken_0x19f524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F524u;
        // 0x19f528: 0x2403fff8  addiu       $v1, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f524) {
            ctx->pc = 0x19F540u;
            goto label_19f540;
        }
    }
    ctx->pc = 0x19F52Cu;
    // 0x19f52c: 0xc04e44c  jal         func_139130
    ctx->pc = 0x19F52Cu;
    SET_GPR_U32(ctx, 31, 0x19F534u);
    ctx->pc = 0x139130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139130u, 0x19F52Cu, 0x19F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F534u;
label_19f534:
    // 0x19f534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f538: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19F538u;
    {
        const bool branch_taken_0x19f538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F538u;
        // 0x19f53c: 0xa3829214  sb          $v0, -0x6DEC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294939156), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f538) {
            ctx->pc = 0x19F598u;
            goto label_19f598;
        }
    }
    ctx->pc = 0x19F540u;
label_19f540:
    // 0x19f540: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19f544: 0x2442f7b0  addiu       $v0, $v0, -0x850
    ctx->pc = 0x19f544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965168));
    // 0x19f548: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x19f548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x19f54c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19F54Cu;
    {
        const bool branch_taken_0x19f54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F54Cu;
        // 0x19f550: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f54c) {
            ctx->pc = 0x19F598u;
            goto label_19f598;
        }
    }
    ctx->pc = 0x19F554u;
label_19f554:
    // 0x19f554: 0xc051f40  jal         func_147D00
    ctx->pc = 0x19F554u;
    SET_GPR_U32(ctx, 31, 0x19F55Cu);
    ctx->pc = 0x19F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F554u;
    // 0x19f558: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147D00u, 0x19F554u, 0x19F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F55Cu;
label_19f55c:
    // 0x19f55c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19F55Cu;
    {
        const bool branch_taken_0x19f55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F55Cu;
        // 0x19f560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f55c) {
            ctx->pc = 0x19F574u;
            goto label_19f574;
        }
    }
    ctx->pc = 0x19F564u;
    // 0x19f564: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x19f564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x19f568: 0x2442f810  addiu       $v0, $v0, -0x7F0
    ctx->pc = 0x19f568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965264));
    // 0x19f56c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x19F56Cu;
    {
        const bool branch_taken_0x19f56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F56Cu;
        // 0x19f570: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f56c) {
            ctx->pc = 0x19F598u;
            goto label_19f598;
        }
    }
    ctx->pc = 0x19F574u;
label_19f574:
    // 0x19f574: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x19f574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x19f578: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x19F578u;
    SET_GPR_U32(ctx, 31, 0x19F580u);
    ctx->pc = 0x19F57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F578u;
    // 0x19f57c: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x19F578u, 0x19F580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F580u;
label_19f580:
    // 0x19f580: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19f580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f584: 0x240500df  addiu       $a1, $zero, 0xDF
    ctx->pc = 0x19f584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 223));
    // 0x19f588: 0xc04b3d8  jal         func_12CF60
    ctx->pc = 0x19F588u;
    SET_GPR_U32(ctx, 31, 0x19F590u);
    ctx->pc = 0x19F58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F588u;
    // 0x19f58c: 0x240600c4  addiu       $a2, $zero, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF60u, 0x19F588u, 0x19F590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F590u;
label_19f590:
    // 0x19f590: 0xc04fb48  jal         func_13ED20
    ctx->pc = 0x19F590u;
    SET_GPR_U32(ctx, 31, 0x19F598u);
    ctx->pc = 0x13ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ED20u, 0x19F590u, 0x19F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F598u;
label_19f598:
    // 0x19f598: 0xc048034  jal         func_1200D0
    ctx->pc = 0x19F598u;
    SET_GPR_U32(ctx, 31, 0x19F5A0u);
    ctx->pc = 0x19F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F598u;
    // 0x19f59c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200D0u, 0x19F598u, 0x19F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5A0u;
label_19f5a0:
    // 0x19f5a0: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x19F5A0u;
    SET_GPR_U32(ctx, 31, 0x19F5A8u);
    ctx->pc = 0x19F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5A0u;
    // 0x19f5a4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x19F5A0u, 0x19F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5A8u;
label_19f5a8:
    // 0x19f5a8: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F5A8u;
    SET_GPR_U32(ctx, 31, 0x19F5B0u);
    ctx->pc = 0x19F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F5A8u;
    // 0x19f5ac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F5A8u, 0x19F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F5B0u;
label_19f5b0:
    // 0x19f5b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19F5B0u;
    {
        const bool branch_taken_0x19f5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5B0u;
        // 0x19f5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f5b0) {
            ctx->pc = 0x19F5BCu;
            goto label_19f5bc;
        }
    }
    ctx->pc = 0x19F5B8u;
label_19f5b8:
    // 0x19f5b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f5b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f5bc:
    // 0x19f5bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f5c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19f5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x19F5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F5C4u;
        // 0x19f5c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F5CCu;
    // 0x19f5cc: 0x0  nop
    ctx->pc = 0x19f5ccu;
    // NOP
    ctx->pc = 0x19f5d0u;
}
