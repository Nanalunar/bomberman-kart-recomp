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

// Function: sub_001618D0
// Address: 0x1618d0 - 0x161980
void sub_001618D0_0x1618d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001618D0_0x1618d0");
#endif

    switch (ctx->pc) {
        case 0x1618e8u: goto label_1618e8;
        case 0x1618f4u: goto label_1618f4;
        case 0x161904u: goto label_161904;
        case 0x16190cu: goto label_16190c;
        case 0x161928u: goto label_161928;
        case 0x161940u: goto label_161940;
        case 0x16194cu: goto label_16194c;
        case 0x161960u: goto label_161960;
        default: break;
    }

    ctx->pc = 0x1618d0u;

    // 0x1618d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1618d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1618d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1618d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1618d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1618d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1618dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1618dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618e0: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1618E0u;
    SET_GPR_U32(ctx, 31, 0x1618E8u);
    ctx->pc = 0x1618E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618E0u;
    // 0x1618e4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1618E0u, 0x1618E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618E8u;
label_1618e8:
    // 0x1618e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1618e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618ec: 0xc047600  jal         func_11D800
    ctx->pc = 0x1618ECu;
    SET_GPR_U32(ctx, 31, 0x1618F4u);
    ctx->pc = 0x1618F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618ECu;
    // 0x1618f0: 0x24050044  addiu       $a1, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x1618ECu, 0x1618F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618F4u;
label_1618f4:
    // 0x1618f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1618f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1618f8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1618f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1618fc: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1618FCu;
    SET_GPR_U32(ctx, 31, 0x161904u);
    ctx->pc = 0x161900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618FCu;
    // 0x161900: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1618FCu, 0x161904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161904u;
label_161904:
    // 0x161904: 0xc046650  jal         func_119940
    ctx->pc = 0x161904u;
    SET_GPR_U32(ctx, 31, 0x16190Cu);
    ctx->pc = 0x161908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161904u;
    // 0x161908: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x161904u, 0x16190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16190Cu;
label_16190c:
    // 0x16190c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x16190cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x161910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161914: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x161914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161918: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x161918u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x16191c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16191cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x161920: 0xc047618  jal         func_11D860
    ctx->pc = 0x161920u;
    SET_GPR_U32(ctx, 31, 0x161928u);
    ctx->pc = 0x161924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161920u;
    // 0x161924: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x161920u, 0x161928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161928u;
label_161928:
    // 0x161928: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x161928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x16192c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161930: 0x26261c24  addiu       $a2, $s1, 0x1C24
    ctx->pc = 0x161930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 7204));
    // 0x161934: 0x26271ccc  addiu       $a3, $s1, 0x1CCC
    ctx->pc = 0x161934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 7372));
    // 0x161938: 0xc050d50  jal         func_143540
    ctx->pc = 0x161938u;
    SET_GPR_U32(ctx, 31, 0x161940u);
    ctx->pc = 0x16193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161938u;
    // 0x16193c: 0x24080007  addiu       $t0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143540u, 0x161938u, 0x161940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161940u;
label_161940:
    // 0x161940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x161940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161944: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x161944u;
    SET_GPR_U32(ctx, 31, 0x16194Cu);
    ctx->pc = 0x161948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161944u;
    // 0x161948: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x161944u, 0x16194Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16194Cu;
label_16194c:
    // 0x16194c: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x16194cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x161950: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x161950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x161954: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x161954u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161958: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x161958u;
    SET_GPR_U32(ctx, 31, 0x161960u);
    ctx->pc = 0x16195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161958u;
    // 0x16195c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x161958u, 0x161960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161960u;
label_161960:
    // 0x161960: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161960u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161964: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x161964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x161968: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x161968u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16196c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x16196cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161970: 0x3e00008  jr          $ra
    ctx->pc = 0x161970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161970u;
        // 0x161974: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161978u;
    // 0x161978: 0x0  nop
    ctx->pc = 0x161978u;
    // NOP
    // 0x16197c: 0x0  nop
    ctx->pc = 0x16197cu;
    // NOP
    ctx->pc = 0x161980u;
}
