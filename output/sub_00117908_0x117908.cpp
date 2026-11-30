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

// Function: sub_00117908
// Address: 0x117908 - 0x117a38
void sub_00117908_0x117908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00117908_0x117908");
#endif

    switch (ctx->pc) {
        case 0x11794cu: goto label_11794c;
        case 0x11795cu: goto label_11795c;
        case 0x117968u: goto label_117968;
        case 0x117978u: goto label_117978;
        case 0x117988u: goto label_117988;
        case 0x1179a8u: goto label_1179a8;
        case 0x1179dcu: goto label_1179dc;
        case 0x1179ecu: goto label_1179ec;
        case 0x1179f8u: goto label_1179f8;
        case 0x117a08u: goto label_117a08;
        case 0x117a18u: goto label_117a18;
        default: break;
    }

    ctx->pc = 0x117908u;

    // 0x117908: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x117908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x11790c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x11790cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x117910: 0xffb40100  sd          $s4, 0x100($sp)
    ctx->pc = 0x117910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 20));
    // 0x117914: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x117914u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x117918: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x117918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x11791c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x11791cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117920: 0xffb100d0  sd          $s1, 0xD0($sp)
    ctx->pc = 0x117920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 17));
    // 0x117924: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x117924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x117928: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x117928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x11792c: 0x78c00  sll         $s1, $a3, 16
    ctx->pc = 0x11792cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x117930: 0x68400  sll         $s0, $a2, 16
    ctx->pc = 0x117930u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x117934: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x117934u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x117938: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x117938u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x11793c: 0xffb300f0  sd          $s3, 0xF0($sp)
    ctx->pc = 0x11793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 19));
    // 0x117940: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x117940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x117944: 0xc045d1a  jal         func_117468
    ctx->pc = 0x117944u;
    SET_GPR_U32(ctx, 31, 0x11794Cu);
    ctx->pc = 0x117948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117944u;
    // 0x117948: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x117944u, 0x11794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11794Cu;
label_11794c:
    // 0x11794c: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x11794cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x117950: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117954: 0xc045d64  jal         func_117590
    ctx->pc = 0x117954u;
    SET_GPR_U32(ctx, 31, 0x11795Cu);
    ctx->pc = 0x117958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117954u;
    // 0x117958: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x117954u, 0x11795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11795Cu;
label_11795c:
    // 0x11795c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11795cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117960: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x117960u;
    SET_GPR_U32(ctx, 31, 0x117968u);
    ctx->pc = 0x117964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117960u;
    // 0x117964: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x117960u, 0x117968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117968u;
label_117968:
    // 0x117968: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x117968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11796c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11796cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117970: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117970u;
    SET_GPR_U32(ctx, 31, 0x117978u);
    ctx->pc = 0x117974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117970u;
    // 0x117974: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117970u, 0x117978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117978u;
label_117978:
    // 0x117978: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x117978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11797c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11797cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117980: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117980u;
    SET_GPR_U32(ctx, 31, 0x117988u);
    ctx->pc = 0x117984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117980u;
    // 0x117984: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117980u, 0x117988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117988u;
label_117988:
    // 0x117988: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x117988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x11798c: 0xdfb40100  ld          $s4, 0x100($sp)
    ctx->pc = 0x11798cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x117990: 0xdfb300f0  ld          $s3, 0xF0($sp)
    ctx->pc = 0x117990u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x117994: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x117994u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x117998: 0xdfb100d0  ld          $s1, 0xD0($sp)
    ctx->pc = 0x117998u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x11799c: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x11799cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1179a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1179A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1179A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1179A0u;
        // 0x1179a4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1179A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1179A8u;
label_1179a8:
    // 0x1179a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1179a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1179ac: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x1179acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x1179b0: 0xffb000c0  sd          $s0, 0xC0($sp)
    ctx->pc = 0x1179b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 16));
    // 0x1179b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1179b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179b8: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x1179b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1179bc: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x1179bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x1179c0: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x1179c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x1179c4: 0x46007546  mov.s       $f21, $f14
    ctx->pc = 0x1179c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[14]);
    // 0x1179c8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x1179c8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x1179cc: 0xffb100d0  sd          $s1, 0xD0($sp)
    ctx->pc = 0x1179ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 17));
    // 0x1179d0: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1179d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1179d4: 0xc045d44  jal         func_117510
    ctx->pc = 0x1179D4u;
    SET_GPR_U32(ctx, 31, 0x1179DCu);
    ctx->pc = 0x1179D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1179D4u;
    // 0x1179d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117510u, 0x1179D4u, 0x1179DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179DCu;
label_1179dc:
    // 0x1179dc: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x1179dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1179e0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1179e0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1179e4: 0xc045d8e  jal         func_117638
    ctx->pc = 0x1179E4u;
    SET_GPR_U32(ctx, 31, 0x1179ECu);
    ctx->pc = 0x1179E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1179E4u;
    // 0x1179e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x1179E4u, 0x1179ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179ECu;
label_1179ec:
    // 0x1179ec: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1179ecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1179f0: 0xc045dd8  jal         func_117760
    ctx->pc = 0x1179F0u;
    SET_GPR_U32(ctx, 31, 0x1179F8u);
    ctx->pc = 0x1179F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1179F0u;
    // 0x1179f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117760u, 0x1179F0u, 0x1179F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1179F8u;
label_1179f8:
    // 0x1179f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1179f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1179fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1179fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a00: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117A00u;
    SET_GPR_U32(ctx, 31, 0x117A08u);
    ctx->pc = 0x117A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A00u;
    // 0x117a04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117A00u, 0x117A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A08u;
label_117a08:
    // 0x117a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x117a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x117a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x117a10: 0xc0460a6  jal         func_118298
    ctx->pc = 0x117A10u;
    SET_GPR_U32(ctx, 31, 0x117A18u);
    ctx->pc = 0x117A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x117A10u;
    // 0x117a14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x117A10u, 0x117A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x117A18u;
label_117a18:
    // 0x117a18: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x117a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x117a1c: 0xdfb200e0  ld          $s2, 0xE0($sp)
    ctx->pc = 0x117a1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x117a20: 0xdfb100d0  ld          $s1, 0xD0($sp)
    ctx->pc = 0x117a20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x117a24: 0xdfb000c0  ld          $s0, 0xC0($sp)
    ctx->pc = 0x117a24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x117a28: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x117a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x117a2c: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x117a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x117a30: 0x3e00008  jr          $ra
    ctx->pc = 0x117A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117A30u;
        // 0x117a34: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117A38u;
}
