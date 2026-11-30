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

// Function: sub_0019D440
// Address: 0x19d440 - 0x19d640
void sub_0019D440_0x19d440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D440_0x19d440");
#endif

    switch (ctx->pc) {
        case 0x19d4a0u: goto label_19d4a0;
        case 0x19d4d4u: goto label_19d4d4;
        case 0x19d508u: goto label_19d508;
        case 0x19d520u: goto label_19d520;
        case 0x19d538u: goto label_19d538;
        case 0x19d550u: goto label_19d550;
        case 0x19d564u: goto label_19d564;
        case 0x19d594u: goto label_19d594;
        case 0x19d5f0u: goto label_19d5f0;
        default: break;
    }

    ctx->pc = 0x19d440u;

    // 0x19d440: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19d440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19d444: 0x2403fee0  addiu       $v1, $zero, -0x120
    ctx->pc = 0x19d444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967008));
    // 0x19d448: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19d448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19d44c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19d44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19d450: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19d450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19d454: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19d454u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d458: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19d458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19d45c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x19d45cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d460: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19d460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19d464: 0x2405ff40  addiu       $a1, $zero, -0xC0
    ctx->pc = 0x19d464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967104));
    // 0x19d468: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19d468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19d46c: 0x24040120  addiu       $a0, $zero, 0x120
    ctx->pc = 0x19d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x19d470: 0xa7a30060  sh          $v1, 0x60($sp)
    ctx->pc = 0x19d470u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d474: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x19d474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d478: 0xa7a30068  sh          $v1, 0x68($sp)
    ctx->pc = 0x19d478u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d47c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19d47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d480: 0x240300c0  addiu       $v1, $zero, 0xC0
    ctx->pc = 0x19d480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x19d484: 0xa7a50062  sh          $a1, 0x62($sp)
    ctx->pc = 0x19d484u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 98), (uint16_t)GPR_U32(ctx, 5));
    // 0x19d488: 0xa7a5006e  sh          $a1, 0x6E($sp)
    ctx->pc = 0x19d488u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 110), (uint16_t)GPR_U32(ctx, 5));
    // 0x19d48c: 0xa7a40064  sh          $a0, 0x64($sp)
    ctx->pc = 0x19d48cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 4));
    // 0x19d490: 0xa7a4006c  sh          $a0, 0x6C($sp)
    ctx->pc = 0x19d490u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 4));
    // 0x19d494: 0xa7a30066  sh          $v1, 0x66($sp)
    ctx->pc = 0x19d494u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d498: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x19D498u;
    {
        const bool branch_taken_0x19d498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D498u;
        // 0x19d49c: 0xa7a3006a  sh          $v1, 0x6A($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 106), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d498) {
            ctx->pc = 0x19D600u;
            goto label_19d600;
        }
    }
    ctx->pc = 0x19D4A0u;
label_19d4a0:
    // 0x19d4a0: 0x6210004  bgez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D4A0u;
    {
        const bool branch_taken_0x19d4a0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x19D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4A0u;
        // 0x19d4a4: 0x32220003  andi        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4a0) {
            ctx->pc = 0x19D4B4u;
            goto label_19d4b4;
        }
    }
    ctx->pc = 0x19D4A8u;
    // 0x19d4a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D4A8u;
    {
        const bool branch_taken_0x19d4a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19d4a8) {
            ctx->pc = 0x19D4B4u;
            goto label_19d4b4;
        }
    }
    ctx->pc = 0x19D4B0u;
    // 0x19d4b0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x19d4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_19d4b4:
    // 0x19d4b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x19d4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19d4b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x19d4b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x19d4bc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x19D4BCu;
    {
        const bool branch_taken_0x19d4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4BCu;
        // 0x19d4c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4bc) {
            ctx->pc = 0x19D4ECu;
            goto label_19d4ec;
        }
    }
    ctx->pc = 0x19D4C4u;
    // 0x19d4c4: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x19d4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x19d4c8: 0x27a60062  addiu       $a2, $sp, 0x62
    ctx->pc = 0x19d4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    // 0x19d4cc: 0xc067590  jal         func_19D640
    ctx->pc = 0x19D4CCu;
    SET_GPR_U32(ctx, 31, 0x19D4D4u);
    ctx->pc = 0x19D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D4CCu;
    // 0x19d4d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D640u, 0x19D4CCu, 0x19D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D4D4u;
label_19d4d4:
    // 0x19d4d4: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x19d4d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19d4d8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x19d4d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d4dc: 0x87a20062  lh          $v0, 0x62($sp)
    ctx->pc = 0x19d4dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x19d4e0: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x19d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x19d4e4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x19D4E4u;
    {
        const bool branch_taken_0x19d4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4E4u;
        // 0x19d4e8: 0xa6820002  sh          $v0, 0x2($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4e4) {
            ctx->pc = 0x19D578u;
            goto label_19d578;
        }
    }
    ctx->pc = 0x19D4ECu;
label_19d4ec:
    // 0x19d4ec: 0x0  nop
    ctx->pc = 0x19d4ecu;
    // NOP
    // 0x19d4f0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x19d4f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d4f4: 0x1447000a  bne         $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x19D4F4u;
    {
        const bool branch_taken_0x19d4f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x19D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4F4u;
        // 0x19d4f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4f4) {
            ctx->pc = 0x19D520u;
            goto label_19d520;
        }
    }
    ctx->pc = 0x19D4FCu;
    // 0x19d4fc: 0x27a50064  addiu       $a1, $sp, 0x64
    ctx->pc = 0x19d4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x19d500: 0xc067590  jal         func_19D640
    ctx->pc = 0x19D500u;
    SET_GPR_U32(ctx, 31, 0x19D508u);
    ctx->pc = 0x19D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D500u;
    // 0x19d504: 0x27a60066  addiu       $a2, $sp, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D640u, 0x19D500u, 0x19D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D508u;
label_19d508:
    // 0x19d508: 0x87a20064  lh          $v0, 0x64($sp)
    ctx->pc = 0x19d508u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x19d50c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x19d50cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d510: 0x87a20066  lh          $v0, 0x66($sp)
    ctx->pc = 0x19d510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 102)));
    // 0x19d514: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x19d514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x19d518: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x19D518u;
    {
        const bool branch_taken_0x19d518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D518u;
        // 0x19d51c: 0xa6820002  sh          $v0, 0x2($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d518) {
            ctx->pc = 0x19D578u;
            goto label_19d578;
        }
    }
    ctx->pc = 0x19D520u;
label_19d520:
    // 0x19d520: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x19d520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19d524: 0x1447000a  bne         $v0, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x19D524u;
    {
        const bool branch_taken_0x19d524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x19D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D524u;
        // 0x19d528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d524) {
            ctx->pc = 0x19D550u;
            goto label_19d550;
        }
    }
    ctx->pc = 0x19D52Cu;
    // 0x19d52c: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x19d52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x19d530: 0xc067590  jal         func_19D640
    ctx->pc = 0x19D530u;
    SET_GPR_U32(ctx, 31, 0x19D538u);
    ctx->pc = 0x19D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D530u;
    // 0x19d534: 0x27a6006a  addiu       $a2, $sp, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D640u, 0x19D530u, 0x19D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D538u;
label_19d538:
    // 0x19d538: 0x87a20068  lh          $v0, 0x68($sp)
    ctx->pc = 0x19d538u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x19d53c: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x19d53cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d540: 0x87a2006a  lh          $v0, 0x6A($sp)
    ctx->pc = 0x19d540u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 106)));
    // 0x19d544: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x19d544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x19d548: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19D548u;
    {
        const bool branch_taken_0x19d548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D548u;
        // 0x19d54c: 0xa6820002  sh          $v0, 0x2($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d548) {
            ctx->pc = 0x19D578u;
            goto label_19d578;
        }
    }
    ctx->pc = 0x19D550u;
label_19d550:
    // 0x19d550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19d550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d554: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x19d554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x19d558: 0x27a6006e  addiu       $a2, $sp, 0x6E
    ctx->pc = 0x19d558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x19d55c: 0xc067590  jal         func_19D640
    ctx->pc = 0x19D55Cu;
    SET_GPR_U32(ctx, 31, 0x19D564u);
    ctx->pc = 0x19D560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D55Cu;
    // 0x19d560: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D640u, 0x19D55Cu, 0x19D564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D564u;
label_19d564:
    // 0x19d564: 0x87a2006c  lh          $v0, 0x6C($sp)
    ctx->pc = 0x19d564u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x19d568: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x19d568u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d56c: 0x87a2006e  lh          $v0, 0x6E($sp)
    ctx->pc = 0x19d56cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x19d570: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x19d570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x19d574: 0xa6820002  sh          $v0, 0x2($s4)
    ctx->pc = 0x19d574u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 2));
label_19d578:
    // 0x19d578: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x19d578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x19d57c: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x19d57cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d580: 0x0  nop
    ctx->pc = 0x19d580u;
    // NOP
    // 0x19d584: 0x0  nop
    ctx->pc = 0x19d584u;
    // NOP
    // 0x19d588: 0x1010  mfhi        $v0
    ctx->pc = 0x19d588u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x19d58c: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x19D58Cu;
    SET_GPR_U32(ctx, 31, 0x19D594u);
    ctx->pc = 0x19D590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D58Cu;
    // 0x19d590: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x19D58Cu, 0x19D594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D594u;
label_19d594:
    // 0x19d594: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x19d594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x19d598: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x19d598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x19d59c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x19d59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x19d5a0: 0x34620005  ori         $v0, $v1, 0x5
    ctx->pc = 0x19d5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x19d5a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x19d5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d5a8: 0x450019  multu       $v0, $a1
    ctx->pc = 0x19d5a8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x19d5ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x19d5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19d5b0: 0x0  nop
    ctx->pc = 0x19d5b0u;
    // NOP
    // 0x19d5b4: 0x3010  mfhi        $a2
    ctx->pc = 0x19d5b4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x19d5b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19d5bc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x19d5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19d5c0: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x19d5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x19d5c4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x19d5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x19d5c8: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x19d5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x19d5cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x19d5ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x19d5d0: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x19d5d0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x19d5d4: 0x0  nop
    ctx->pc = 0x19d5d4u;
    // NOP
    // 0x19d5d8: 0x0  nop
    ctx->pc = 0x19d5d8u;
    // NOP
    // 0x19d5dc: 0x1810  mfhi        $v1
    ctx->pc = 0x19d5dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x19d5e0: 0xa6830006  sh          $v1, 0x6($s4)
    ctx->pc = 0x19d5e0u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x19d5e4: 0xa682000a  sh          $v0, 0xA($s4)
    ctx->pc = 0x19d5e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x19d5e8: 0xc0674a0  jal         func_19D280
    ctx->pc = 0x19D5E8u;
    SET_GPR_U32(ctx, 31, 0x19D5F0u);
    ctx->pc = 0x19D5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D5E8u;
    // 0x19d5ec: 0xa2800014  sb          $zero, 0x14($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D280u, 0x19D5E8u, 0x19D5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D5F0u;
label_19d5f0:
    // 0x19d5f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x19d5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19d5f4: 0x26940016  addiu       $s4, $s4, 0x16
    ctx->pc = 0x19d5f4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 22));
    // 0x19d5f8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x19d5f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x19d5fc: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x19d5fcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_19d600:
    // 0x19d600: 0x108c3c  dsll32      $s1, $s0, 16
    ctx->pc = 0x19d600u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 16));
    // 0x19d604: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x19d604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x19d608: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x19d608u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x19d60c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19d60cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19d610: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x19d610u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d614: 0x1460ffa2  bnez        $v1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x19D614u;
    {
        const bool branch_taken_0x19d614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d614) {
            ctx->pc = 0x19D4A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d4a0;
        }
    }
    ctx->pc = 0x19D61Cu;
    // 0x19d61c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19d61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19d620: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19d620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19d624: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19d624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19d628: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19d628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19d62c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19d62cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19d630: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19d630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19d634: 0x3e00008  jr          $ra
    ctx->pc = 0x19D634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D634u;
        // 0x19d638: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D63Cu;
    // 0x19d63c: 0x0  nop
    ctx->pc = 0x19d63cu;
    // NOP
    ctx->pc = 0x19d640u;
}
