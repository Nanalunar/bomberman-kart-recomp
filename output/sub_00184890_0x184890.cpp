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

// Function: sub_00184890
// Address: 0x184890 - 0x184950
void sub_00184890_0x184890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184890_0x184890");
#endif

    switch (ctx->pc) {
        case 0x1848d0u: goto label_1848d0;
        case 0x1848e4u: goto label_1848e4;
        case 0x1848ecu: goto label_1848ec;
        case 0x1848fcu: goto label_1848fc;
        case 0x18492cu: goto label_18492c;
        default: break;
    }

    ctx->pc = 0x184890u;

    // 0x184890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x184890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x184894: 0x240626b0  addiu       $a2, $zero, 0x26B0
    ctx->pc = 0x184894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9904));
    // 0x184898: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x184898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18489c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18489cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1848a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1848a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1848a4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1848a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1848a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1848a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1848ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1848acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1848b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1848b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1848b4: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x1848b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x1848b8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x1848b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x1848bc: 0x24844740  addiu       $a0, $a0, 0x4740
    ctx->pc = 0x1848bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18240));
    // 0x1848c0: 0x24a53fe0  addiu       $a1, $a1, 0x3FE0
    ctx->pc = 0x1848c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16352));
    // 0x1848c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1848c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1848c8: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x1848C8u;
    SET_GPR_U32(ctx, 31, 0x1848D0u);
    ctx->pc = 0x1848CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848C8u;
    // 0x1848cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x1848C8u, 0x1848D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848D0u;
label_1848d0:
    // 0x1848d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1848d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1848d4: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1848D4u;
    {
        const bool branch_taken_0x1848d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1848d4) {
            ctx->pc = 0x184934u;
            goto label_184934;
        }
    }
    ctx->pc = 0x1848DCu;
    // 0x1848dc: 0xc051a90  jal         func_146A40
    ctx->pc = 0x1848DCu;
    SET_GPR_U32(ctx, 31, 0x1848E4u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x1848DCu, 0x1848E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848E4u;
label_1848e4:
    // 0x1848e4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1848E4u;
    SET_GPR_U32(ctx, 31, 0x1848ECu);
    ctx->pc = 0x1848E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848E4u;
    // 0x1848e8: 0xae022690  sw          $v0, 0x2690($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 9872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1848E4u, 0x1848ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848ECu;
label_1848ec:
    // 0x1848ec: 0xae022694  sw          $v0, 0x2694($s0)
    ctx->pc = 0x1848ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 9876), GPR_U32(ctx, 2));
    // 0x1848f0: 0x8e052694  lw          $a1, 0x2694($s0)
    ctx->pc = 0x1848f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9876)));
    // 0x1848f4: 0xc060f20  jal         func_183C80
    ctx->pc = 0x1848F4u;
    SET_GPR_U32(ctx, 31, 0x1848FCu);
    ctx->pc = 0x1848F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1848F4u;
    // 0x1848f8: 0x8e042690  lw          $a0, 0x2690($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 9872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183C80u, 0x1848F4u, 0x1848FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1848FCu;
label_1848fc:
    // 0x1848fc: 0xa61226a2  sh          $s2, 0x26A2($s0)
    ctx->pc = 0x1848fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9890), (uint16_t)GPR_U32(ctx, 18));
    // 0x184900: 0x24030258  addiu       $v1, $zero, 0x258
    ctx->pc = 0x184900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x184904: 0xa61126a0  sh          $s1, 0x26A0($s0)
    ctx->pc = 0x184904u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9888), (uint16_t)GPR_U32(ctx, 17));
    // 0x184908: 0xa600269c  sh          $zero, 0x269C($s0)
    ctx->pc = 0x184908u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9884), (uint16_t)GPR_U32(ctx, 0));
    // 0x18490c: 0xa600269e  sh          $zero, 0x269E($s0)
    ctx->pc = 0x18490cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9886), (uint16_t)GPR_U32(ctx, 0));
    // 0x184910: 0xa60326a4  sh          $v1, 0x26A4($s0)
    ctx->pc = 0x184910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9892), (uint16_t)GPR_U32(ctx, 3));
    // 0x184914: 0xa60026a6  sh          $zero, 0x26A6($s0)
    ctx->pc = 0x184914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9894), (uint16_t)GPR_U32(ctx, 0));
    // 0x184918: 0x860426a2  lh          $a0, 0x26A2($s0)
    ctx->pc = 0x184918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 9890)));
    // 0x18491c: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18491Cu;
    {
        const bool branch_taken_0x18491c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x184920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18491Cu;
        // 0x184920: 0x2403005a  addiu       $v1, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18491c) {
            ctx->pc = 0x184930u;
            goto label_184930;
        }
    }
    ctx->pc = 0x184924u;
    // 0x184924: 0xc061338  jal         func_184CE0
    ctx->pc = 0x184924u;
    SET_GPR_U32(ctx, 31, 0x18492Cu);
    ctx->pc = 0x184CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184CE0u, 0x184924u, 0x18492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18492Cu;
label_18492c:
    // 0x18492c: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x18492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_184930:
    // 0x184930: 0xa60326a6  sh          $v1, 0x26A6($s0)
    ctx->pc = 0x184930u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 9894), (uint16_t)GPR_U32(ctx, 3));
label_184934:
    // 0x184934: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x184934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x184938: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x184938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18493c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18493cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184940: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x184940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184944: 0x3e00008  jr          $ra
    ctx->pc = 0x184944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184944u;
        // 0x184948: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18494Cu;
    // 0x18494c: 0x0  nop
    ctx->pc = 0x18494cu;
    // NOP
    ctx->pc = 0x184950u;
}
