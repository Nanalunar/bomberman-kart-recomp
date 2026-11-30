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

// Function: sub_00133740
// Address: 0x133740 - 0x133820
void sub_00133740_0x133740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133740_0x133740");
#endif

    switch (ctx->pc) {
        case 0x13376cu: goto label_13376c;
        case 0x133780u: goto label_133780;
        case 0x133788u: goto label_133788;
        case 0x1337b8u: goto label_1337b8;
        case 0x1337c8u: goto label_1337c8;
        case 0x1337dcu: goto label_1337dc;
        default: break;
    }

    ctx->pc = 0x133740u;

    // 0x133740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x133740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x133744: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x133744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x133748: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x133748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13374c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13374cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x133750: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x133750u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133758: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x133758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13375c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13375cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x133760: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x133760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133764: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133764u;
    SET_GPR_U32(ctx, 31, 0x13376Cu);
    ctx->pc = 0x133768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133764u;
    // 0x133768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133764u, 0x13376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13376Cu;
label_13376c:
    // 0x13376c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x13376cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x133770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x133770u;
    {
        const bool branch_taken_0x133770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133770u;
        // 0x133774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133770) {
            ctx->pc = 0x133780u;
            goto label_133780;
        }
    }
    ctx->pc = 0x133778u;
    // 0x133778: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x133778u;
    {
        const bool branch_taken_0x133778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133778u;
        // 0x13377c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133778) {
            ctx->pc = 0x1337F8u;
            goto label_1337f8;
        }
    }
    ctx->pc = 0x133780u;
label_133780:
    // 0x133780: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x133780u;
    SET_GPR_U32(ctx, 31, 0x133788u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x133780u, 0x133788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133788u;
label_133788:
    // 0x133788: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x133788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x13378c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13378Cu;
    {
        const bool branch_taken_0x13378c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x133790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13378Cu;
        // 0x133790: 0x24041970  addiu       $a0, $zero, 0x1970 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13378c) {
            ctx->pc = 0x1337C0u;
            goto label_1337c0;
        }
    }
    ctx->pc = 0x133794u;
    // 0x133794: 0x3c040013  lui         $a0, 0x13
    ctx->pc = 0x133794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19 << 16));
    // 0x133798: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x133798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x13379c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x13379cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1337a0: 0x24843370  addiu       $a0, $a0, 0x3370
    ctx->pc = 0x1337a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13168));
    // 0x1337a4: 0x24a53450  addiu       $a1, $a1, 0x3450
    ctx->pc = 0x1337a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13392));
    // 0x1337a8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1337a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1337ac: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1337acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337b0: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1337B0u;
    SET_GPR_U32(ctx, 31, 0x1337B8u);
    ctx->pc = 0x1337B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1337B0u;
    // 0x1337b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1337B0u, 0x1337B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1337B8u;
label_1337b8:
    // 0x1337b8: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x1337b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x1337bc: 0x24041970  addiu       $a0, $zero, 0x1970
    ctx->pc = 0x1337bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
label_1337c0:
    // 0x1337c0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1337C0u;
    SET_GPR_U32(ctx, 31, 0x1337C8u);
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1337C0u, 0x1337C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1337C8u;
label_1337c8:
    // 0x1337c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1337c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1337ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1337d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337d4: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x1337D4u;
    SET_GPR_U32(ctx, 31, 0x1337DCu);
    ctx->pc = 0x1337D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1337D4u;
    // 0x1337d8: 0x24061970  addiu       $a2, $zero, 0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x1337D4u, 0x1337DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1337DCu;
label_1337dc:
    // 0x1337dc: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x1337dcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1337e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1337e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1337e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1337e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1337e8: 0x7e040a80  sq          $a0, 0xA80($s0)
    ctx->pc = 0x1337e8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 2688), GPR_VEC(ctx, 4));
    // 0x1337ec: 0xae120a90  sw          $s2, 0xA90($s0)
    ctx->pc = 0x1337ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2704), GPR_U32(ctx, 18));
    // 0x1337f0: 0xae110a94  sw          $s1, 0xA94($s0)
    ctx->pc = 0x1337f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2708), GPR_U32(ctx, 17));
    // 0x1337f4: 0xa2030b56  sb          $v1, 0xB56($s0)
    ctx->pc = 0x1337f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2902), (uint8_t)GPR_U32(ctx, 3));
label_1337f8:
    // 0x1337f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1337f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1337fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1337fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133800: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x133800u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133804: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133808: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13380c: 0x3e00008  jr          $ra
    ctx->pc = 0x13380Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13380Cu;
        // 0x133810: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13380Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133814u;
    // 0x133814: 0x0  nop
    ctx->pc = 0x133814u;
    // NOP
    // 0x133818: 0x0  nop
    ctx->pc = 0x133818u;
    // NOP
    // 0x13381c: 0x0  nop
    ctx->pc = 0x13381cu;
    // NOP
    ctx->pc = 0x133820u;
}
