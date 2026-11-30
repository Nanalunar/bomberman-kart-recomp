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

// Function: sub_00189350
// Address: 0x189350 - 0x189420
void sub_00189350_0x189350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189350_0x189350");
#endif

    switch (ctx->pc) {
        case 0x18936cu: goto label_18936c;
        case 0x189374u: goto label_189374;
        case 0x1893fcu: goto label_1893fc;
        case 0x18940cu: goto label_18940c;
        default: break;
    }

    ctx->pc = 0x189350u;

    // 0x189350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189358: 0x90a20013  lbu         $v0, 0x13($a1)
    ctx->pc = 0x189358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x18935c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18935Cu;
    {
        const bool branch_taken_0x18935c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18935c) {
            ctx->pc = 0x189374u;
            goto label_189374;
        }
    }
    ctx->pc = 0x189364u;
    // 0x189364: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x189364u;
    SET_GPR_U32(ctx, 31, 0x18936Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x189364u, 0x18936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18936Cu;
label_18936c:
    // 0x18936c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x18936Cu;
    {
        const bool branch_taken_0x18936c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18936Cu;
        // 0x189370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18936c) {
            ctx->pc = 0x189410u;
            goto label_189410;
        }
    }
    ctx->pc = 0x189374u;
label_189374:
    // 0x189374: 0x94a30052  lhu         $v1, 0x52($a1)
    ctx->pc = 0x189374u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x189378: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x189378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x18937c: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x18937cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x189380: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x189380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x189384: 0xa4a30052  sh          $v1, 0x52($a1)
    ctx->pc = 0x189384u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x189388: 0x94a30052  lhu         $v1, 0x52($a1)
    ctx->pc = 0x189388u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x18938c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x18938cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x189390: 0x0  nop
    ctx->pc = 0x189390u;
    // NOP
    // 0x189394: 0x0  nop
    ctx->pc = 0x189394u;
    // NOP
    // 0x189398: 0x1010  mfhi        $v0
    ctx->pc = 0x189398u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18939c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x18939cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1893a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1893a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1893a4: 0xa4a20050  sh          $v0, 0x50($a1)
    ctx->pc = 0x1893a4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x1893a8: 0x84a20050  lh          $v0, 0x50($a1)
    ctx->pc = 0x1893a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 80)));
    // 0x1893ac: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1893acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1893b0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1893B0u;
    {
        const bool branch_taken_0x1893b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1893B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1893B0u;
        // 0x1893b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1893b0) {
            ctx->pc = 0x1893BCu;
            goto label_1893bc;
        }
    }
    ctx->pc = 0x1893B8u;
    // 0x1893b8: 0xa4a20050  sh          $v0, 0x50($a1)
    ctx->pc = 0x1893b8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 80), (uint16_t)GPR_U32(ctx, 2));
label_1893bc:
    // 0x1893bc: 0xc4a1001c  lwc1        $f1, 0x1C($a1)
    ctx->pc = 0x1893bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1893c0: 0xc4a00014  lwc1        $f0, 0x14($a1)
    ctx->pc = 0x1893c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1893c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1893c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1893c8: 0xe4a00014  swc1        $f0, 0x14($a1)
    ctx->pc = 0x1893c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x1893cc: 0xe4a00018  swc1        $f0, 0x18($a1)
    ctx->pc = 0x1893ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x1893d0: 0x94a20052  lhu         $v0, 0x52($a1)
    ctx->pc = 0x1893d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 82)));
    // 0x1893d4: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x1893d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1893d8: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1893D8u;
    {
        const bool branch_taken_0x1893d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1893d8) {
            ctx->pc = 0x189400u;
            goto label_189400;
        }
    }
    ctx->pc = 0x1893E0u;
    // 0x1893e0: 0x90a20013  lbu         $v0, 0x13($a1)
    ctx->pc = 0x1893e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19)));
    // 0x1893e4: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x1893e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1893e8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1893E8u;
    {
        const bool branch_taken_0x1893e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1893e8) {
            ctx->pc = 0x1893FCu;
            goto label_1893fc;
        }
    }
    ctx->pc = 0x1893F0u;
    // 0x1893f0: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x1893f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1893f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1893F4u;
    {
        const bool branch_taken_0x1893f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1893F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1893F4u;
        // 0x1893f8: 0xa0a20013  sb          $v0, 0x13($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1893f4) {
            ctx->pc = 0x189400u;
            goto label_189400;
        }
    }
    ctx->pc = 0x1893FCu;
label_1893fc:
    // 0x1893fc: 0xa0a00013  sb          $zero, 0x13($a1)
    ctx->pc = 0x1893fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 19), (uint8_t)GPR_U32(ctx, 0));
label_189400:
    // 0x189400: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x189400u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x189404: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x189404u;
    SET_GPR_U32(ctx, 31, 0x18940Cu);
    ctx->pc = 0x189408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189404u;
    // 0x189408: 0x248492a0  addiu       $a0, $a0, -0x6D60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x189404u, 0x18940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18940Cu;
label_18940c:
    // 0x18940c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18940cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_189410:
    // 0x189410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189414: 0x3e00008  jr          $ra
    ctx->pc = 0x189414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189414u;
        // 0x189418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18941Cu;
    // 0x18941c: 0x0  nop
    ctx->pc = 0x18941cu;
    // NOP
    ctx->pc = 0x189420u;
}
